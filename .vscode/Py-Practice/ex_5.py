def getdate():
    import datetime
    return datetime.datetime.now()

def log(k):
    if k==1:
        c=int(input("Enter 1 for Exercise and 2 for food: "))
        if c==1:
            value=input("Type Here\n")
            with open("Harry-ex.txt", "a") as op:
                op.write(str([str(getdate())])+": "+value+"\n")
            print("Successfully Written.")
        elif c==2:
            value=input("Type Here\n")
            with open("Harry-food.txt", "a") as op:
                op.write(str([str(getdate())])+": "+value+"\n")
            print("Successfully Written")
        else:
            print("Invalid Input.")
       
    elif k==2:
        c=int(input("Enter 1 for Exercise and 2 for food: "))
        if c==1:        
            value=input("Type Here\n")
            with open("Rohan-ex.txt", "a") as op:
                op.write(str([str(getdate())])+": "+value+"\n")
            print("Successfully Written")
        elif c==2:
            value=input("Type Here\n")
            with open("Rohan-food.txt", "a") as op:
                op.write(str([str(getdate())])+": "+value+"\n")
            print("Successfully Written")
        else:
            print("Invalid Input.")
    elif k==3:
        c=int(input("Enter 1 for Exercise and 2 for food: "))
        if c==1:
            value=input("Type Here.")
            with open("Hammad-ex.txt", "a") as op:
                op.write(str([str(getdate())])+": "+value+"\n")
            print("Successfully Written.")        
        elif c==2:
            value=input("Type Here.")
            with open("Hammad-food.txt", "a") as op:
                op.write(str([str(getdate())])+": "+value+"\n")
            print("Successfully Written.")
        else:
            print("Invalid Input.")   
    else:
            print("Invalid Input.")

def retrive(k):
    if k==1:
        c=int(input("Enter 1 for Exercise and 2 for food: "))
        if c==1:
            with open("Harry-ex.txt") as op:
                for i in op:
                    print(i, end="")
        elif c==2:
            with open("Harry-food.txt") as op:
                for i in op:
                    print(i, end="")
        else:
            print("Invalid Input.")
    elif k==2:
        c=int(input("Enter 1 for Exercise and 2 for food: "))
        if c==1:
            with open("Rohan-ex.txt") as op:
                for i in op:
                    print(i, end="")
        elif c==2:
            with open("Rohan-food.txt") as op:
                for i in op:
                    print(i, end="")
        else:
            print("Invalid Input.")
    elif k==3:
        c=int(input("Enter 1 for Exercise and 2 for food: "))
        if c==1:
            with open("Hammad-ex.txt") as op:
                for i in op:
                    print(i, end="")
        elif c==2:
            with open("Hammad-food.txt") as op:
                for i in op:
                    print(i, end="")
        else:
            print("Invalid Input.")
    else:
        print("Invalid input")

print("\t\t\t ---Health Management Seystem---")
a=int(input("Press 1 for log and 2 for retrive."))
if a==1:
    b=int(input("Enter 1 for Harry, 2 for Rohan and 3 for Hammad: "))
    log(b)
elif a==2:
    b=int(input("Enter 1 for Harry, 2 for Rohan and 3 for Hammad: "))
    retrive(b)