#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <iomanip>
#include <cstring>

using namespace std;

// --- CLASSES ---

class Customer {
public:
    char custID[20];
    char name[50];
    char address[100];
    char mobile[15];
    char email[50];

    Customer() {}
    void input() {
        cout << "Enter Customer ID: "; cin >> custID;
        cin.ignore();
        cout << "Enter Name: "; cin.getline(name, 50);
        cout << "Enter Address: "; cin.getline(address, 100);
        
        bool validMobile = false;
        while (!validMobile) {
            cout << "Enter Mobile Number (10 digits): "; cin >> mobile;
            if (strlen(mobile) == 10) validMobile = true;
            else cout << "Error: Mobile number must be exactly 10 digits!\n";
        }
        cout << "Enter Email Address: "; cin >> email;
    }
    
    void display() const {
        cout << left << setw(15) << custID << setw(20) << name << setw(15) << mobile << email << endl;
    }
};

class Vehicle {
public:
    char vehicleID[20];
    char regNo[20];
    char model[50];
    char manufacturer[50];
    int year;
    char fuelType[20];
    char custID[20];

    Vehicle() {}
    void input(const char* ownerID) {
        strcpy(custID, ownerID);
        cout << "Enter Vehicle ID: "; cin >> vehicleID;
        cout << "Enter Registration Number: "; cin >> regNo;
        cin.ignore();
        cout << "Enter Model: "; cin.getline(model, 50);
        cout << "Enter Manufacturer: "; cin.getline(manufacturer, 50);
        cout << "Enter Year of Manufacture: "; cin >> year;
        cout << "Enter Fuel Type: "; cin >> fuelType;
    }

    void display() const {
        cout << left << setw(15) << vehicleID << setw(15) << regNo << setw(15) << model << setw(10) << year << custID << endl;
    }
};

class Service {
public:
    char serviceID[20];
    char custID[20];
    char vehicleID[20];
    char mechanicID[20];
    char serviceDate[20];
    char serviceType[50];
    double labourCharges;
    double sparePartsCost;
    double totalBill;

    Service() {}
    void calculateTotal() {
        totalBill = labourCharges + sparePartsCost;
    }

    void input(const char* cID, const char* vID) {
        strcpy(custID, cID);
        strcpy(vehicleID, vID);
        cout << "Enter Service ID: "; cin >> serviceID;
        cout << "Enter Mechanic ID: "; cin >> mechanicID;
        cout << "Enter Service Date (DD/MM/YYYY): "; cin >> serviceDate;
        cin.ignore();
        cout << "Enter Service Type: "; cin.getline(serviceType, 50);
        
        do {
            cout << "Enter Labour Charges: "; cin >> labourCharges;
            if (labourCharges < 0) cout << "Error: Cannot be negative!\n";
        } while (labourCharges < 0);

        do {
            cout << "Enter Spare Parts Cost: "; cin >> sparePartsCost;
            if (sparePartsCost < 0) cout << "Error: Cannot be negative!\n";
        } while (sparePartsCost < 0);

        calculateTotal();
    }

    void display() const {
        cout << left << setw(15) << serviceID << setw(15) << serviceDate << setw(20) << serviceType << "Rs. " << totalBill << endl;
    }
};

// --- GLOBAL VECTORS TO HOLD DATA IN MEMORY ---
vector<Customer> customers;
vector<Vehicle> vehicles;
vector<Service> services;

// --- FILE HANDLING FUNCTIONS ---
void loadFiles() {
    ifstream cFile("customers.dat", ios::binary);
    if (cFile) {
        Customer c;
        while (cFile.read((char*)&c, sizeof(Customer))) customers.push_back(c);
        cFile.close();
    }

    ifstream vFile("vehicles.dat", ios::binary);
    if (vFile) {
        Vehicle v;
        while (vFile.read((char*)&v, sizeof(Vehicle))) vehicles.push_back(v);
        vFile.close();
    }

    ifstream sFile("services.dat", ios::binary);
    if (sFile) {
        Service s;
        while (sFile.read((char*)&s, sizeof(Service))) services.push_back(s);
        sFile.close();
    }
}

void saveFiles() {
    ofstream cFile("customers.dat", ios::binary | ios::trunc);
    for (const auto& c : customers) cFile.write((char*)&c, sizeof(Customer));
    cFile.close();

    ofstream vFile("vehicles.dat", ios::binary | ios::trunc);
    for (const auto& v : vehicles) vFile.write((char*)&v, sizeof(Vehicle));
    vFile.close();

    ofstream sFile("services.dat", ios::binary | ios::trunc);
    for (const auto& s : services) sFile.write((char*)&s, sizeof(Service));
    sFile.close();
}

// --- HELPER FUNCTIONS ---
int findCustomer(const char* id) {
    for (size_t i = 0; i < customers.size(); i++) {
        if (strcmp(customers[i].custID, id) == 0) return i;
    }
    return -1;
}

int findVehicle(const char* reg) {
    for (size_t i = 0; i < vehicles.size(); i++) {
        if (strcmp(vehicles[i].regNo, reg) == 0) return i;
    }
    return -1;
}

bool vehicleExists(const char* reg) {
    return findVehicle(reg) != -1;
}

// --- MENU FUNCTIONS ---
void addCustomer() {
    Customer c;
    c.input();
    if (findCustomer(c.custID) != -1) {
        cout << "Error: Customer ID already exists!\n";
    } else {
        customers.push_back(c);
        cout << "Customer registered successfully!\n";
    }
}

void addVehicle() {
    char cID[20];
    cout << "Enter Customer ID for this vehicle: "; cin >> cID;
    if (findCustomer(cID) == -1) {
        cout << "Error: Customer not found. Register customer first!\n";
        return;
    }
    Vehicle v;
    v.input(cID);
    if (vehicleExists(v.regNo)) {
        cout << "Error: Vehicle Registration Number must be unique!\n";
    } else {
        vehicles.push_back(v);
        cout << "Vehicle registered successfully!\n";
    }
}

void recordService() {
    char reg[20];
    cout << "Enter Vehicle Registration Number: "; cin >> reg;
    int vIndex = findVehicle(reg);
    if (vIndex == -1) {
        cout << "Error: Vehicle not found!\n";
        return;
    }
    Service s;
    s.input(vehicles[vIndex].custID, vehicles[vIndex].vehicleID);
    services.push_back(s);
    cout << "Service recorded successfully! Total Bill: Rs. " << s.totalBill << "\n";
}

void displayAllCustomers() {
    cout << "\n--- CUSTOMER LIST ---\n";
    cout << left << setw(15) << "ID" << setw(20) << "Name" << setw(15) << "Mobile" << "Email" << endl;
    cout << "--------------------------------------------------------------\n";
    for (const auto& c : customers) c.display();
}

void displayAllVehicles() {
    cout << "\n--- VEHICLE LIST ---\n";
    cout << left << setw(15) << "Vehicle ID" << setw(15) << "Reg No" << setw(15) << "Model" << setw(10) << "Year" << "Owner ID" << endl;
    cout << "--------------------------------------------------------------\n";
    for (const auto& v : vehicles) v.display();
}

void displayServiceHistory() {
    char reg[20];
    cout << "Enter Vehicle Registration Number: "; cin >> reg;
    int vIndex = findVehicle(reg);
    if (vIndex == -1) {
        cout << "Error: Vehicle not found!\n";
        return;
    }
    cout << "\n--- SERVICE HISTORY FOR " << reg << " ---\n";
    cout << left << setw(15) << "Service ID" << setw(15) << "Date" << setw(20) << "Type" << "Total Bill" << endl;
    cout << "--------------------------------------------------------------\n";
    for (const auto& s : services) {
        if (strcmp(s.vehicleID, vehicles[vIndex].vehicleID) == 0) {
            s.display();
        }
    }
}

void deleteService() {
    char sID[20];
    cout << "Enter Service ID to delete: "; cin >> sID;
    for (auto it = services.begin(); it != services.end(); ++it) {
        if (strcmp(it->serviceID, sID) == 0) {
            services.erase(it);
            cout << "Service record deleted successfully!\n";
            return;
        }
    }
    cout << "Error: Service ID not found!\n";
}

int main() {
    loadFiles();
    int choice;

    do {
        cout << "\n=============================================\n";
        cout << "    VEHICLE SERVICE MANAGEMENT SYSTEM\n";
        cout << "=============================================\n";
        cout << "1. Register New Customer\n";
        cout << "2. Register New Vehicle\n";
        cout << "3. Record Vehicle Service\n";
        cout << "4. Search Vehicle by Registration Number\n";
        cout << "5. Search Customer by Customer ID\n";
        cout << "6. Display All Customers\n";
        cout << "7. Display All Vehicles\n";
        cout << "8. Display Complete Service History of a Vehicle\n";
        cout << "9. Delete a Service Record\n";
        cout << "10. Exit (Save Data)\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addCustomer(); break;
            case 2: addVehicle(); break;
            case 3: recordService(); break;
            case 4: 
                {
                    char reg[20]; cout << "Enter Reg No: "; cin >> reg;
                    int idx = findVehicle(reg);
                    if(idx != -1) vehicles[idx].display();
                    else cout << "Not found!\n";
                }
                break;
            case 5:
                {
                    char cid[20]; cout << "Enter Customer ID: "; cin >> cid;
                    int idx = findCustomer(cid);
                    if(idx != -1) customers[idx].display();
                    else cout << "Not found!\n";
                }
                break;
            case 6: displayAllCustomers(); break;
            case 7: displayAllVehicles(); break;
            case 8: displayServiceHistory(); break;
            case 9: deleteService(); break;
            case 10: 
                saveFiles(); 
                cout << "Data saved successfully. Exiting program...\n"; 
                break;
            default: cout << "Invalid choice! Try again.\n";
        }
    } while (choice != 10);

    return 0;
}