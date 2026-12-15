print("Which operator do you want to use (+, -, *, /) : ")
op=input()
print("Enter first number: ")
num1=int(input())
print("Enter second number: ")
num2=int(input())

if op== '+':
    if num1 == 56 and num2 == 9:
        print("The sum of both number is : 77")
    else:
        print("The sum of both number is : ", num1+num2)
elif op== '-':
    print("The difference of both number is : ", num1-num2)
elif op == '*':
    if num1 == 45 and num2 == 3:
        print("The product of both number is : 555")
    else:
        print("The product of both number is : ", num1*num2)
elif op == '/':
    if num2 == 0:
        print("Can't divide by Zero.")
    elif num1 == 56 and num2 == 4:
        print("The division of both number is : 4")
    else:
        print("The division of both number is :", float(num1/num2))
else:
    print("You have not entered any operator.")