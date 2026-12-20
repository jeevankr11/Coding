import random
n= random.randint(1,100)
i=1
print("Your total number of Guess is 10.")
while (i<=10):
    num = int(input("Guess the number: \n"))
    if num == n:
        print("You won.")
        print("You have taken", i ,"attempt to guess the number.")
        break
    elif num < n:
        print("The number is higher than your.")
    elif num > n:
        print("The number is lower than your.")
    if i<10:
        print("Your number of guess available is " ,10-i)
        print("Pleae try again")
    else:
        print("Game Over.")
        print("The correct number is ", n)
    i=i+1
