import mysql.connector

# b. Set connection with mysql.connector.connect
conn = mysql.connector.connect(
    host="localhost",
    user="root",          
    password="Jeevan@9122"   
)
cursor = conn.cursor()

# a. Create a database SELECTION_DB
cursor.execute("CREATE DATABASE IF NOT EXISTS SELECTION_DB")

# Connect to the newly created database
conn.database = "SELECTION_DB"

# c. Create a table EMP_SELECTION
cursor.execute("""
    CREATE TABLE IF NOT EXISTS EMP_SELECTION (
        FIRST_NAME VARCHAR(50),
        LAST_NAME VARCHAR(50),
        AGE INT,
        GENDER CHAR(1),
        INCOME FLOAT
    )
""")
print("Database and EMP_SELECTION table verified/created.")

# d(i). Change table structure - add a column 'address'
try:
    cursor.execute("ALTER TABLE EMP_SELECTION ADD COLUMN address VARCHAR(100)")
    print("Column 'address' added successfully.")
except mysql.connector.Error as err:
    # If the script is run multiple times, it will catch the error that the column already exists
    print(f"Note: {err}") 

# d(ii). Execute SQL INSERT statement to create a record
insert_query = """
    INSERT INTO EMP_SELECTION (FIRST_NAME, LAST_NAME, AGE, GENDER, INCOME, address) 
    VALUES ('Jeevan', 'Kumar', 23, 'M', 35000.0, 'IBM, Nagpur')
"""
cursor.execute(insert_query)
conn.commit()
print("New record inserted successfully.")

# To test the delete function, let's insert a minor as well
cursor.execute("INSERT INTO EMP_SELECTION (FIRST_NAME, LAST_NAME, AGE, GENDER, INCOME, address) VALUES ('Test', 'Minor', 16, 'F', 0, 'Nagpur')")
conn.commit()

# d(iii). Run query to update records (GENDER 'M', increase AGE by 1)
update_query = "UPDATE EMP_SELECTION SET AGE = AGE + 1 WHERE GENDER = 'M'"
cursor.execute(update_query)
conn.commit()
print(f"{cursor.rowcount} record(s) updated (Male Age increased by 1).")

# d(iv). Delete all records where AGE is less than 18
delete_query = "DELETE FROM EMP_SELECTION WHERE AGE < 18"
cursor.execute(delete_query)
conn.commit()
print(f"{cursor.rowcount} record(s) deleted (Age < 18).")

# Close connections
cursor.close()
conn.close()