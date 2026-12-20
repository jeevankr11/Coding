num = int(input("Enter the number: "))
print(num)
print("Which type do you want to print:")
print("Type 1 for straight.")
i = int(input("Type 2 for reverse."))
if i == 1:
    for number in range(num+1):
        for data in range(number):
            print("*", end="")
        print("\n")
elif i==2:
    for number in range(num, 0, -1):
        for data in range(number, 0, -1):
            print("*", end="")
        print("\n")
else:
    print("wrong Input.")