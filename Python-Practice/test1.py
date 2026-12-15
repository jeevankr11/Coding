print("What is your age: ")
age = int(input())

if age>0 and age<100:
    if age>18 :
        print("You are eligible for DL.")
    elif age==18:
        print("You are eligible but with trial.")
    else:
        print("Your are not eligible for DL.")
else:
    print("You havent entered real age.")