import random

dict = {
    "Snake" : -1, 
    "Water" : 0, 
    "Gun" : 1,
}

ict = {
    -1 : "Snake", 
     0 : "Water", 
     1 : "Gun" ,
}

def game_evaluator(a,b):
    if random_integer == n:
        print(f"Computer: {computer_choice}\nYou     : {your_choice}\nDraw.")
    else:
        if random_integer == 1 and n == -1:
            print(f"Computer: {computer_choice}\nYou     : {your_choice}\nYou Lose!")
        elif random_integer == 1 and n == 0:
            print(f"Computer: {computer_choice}\nYou     : {your_choice}\nYou Win!")
        elif random_integer == 0 and n == 1:
            print(f"Computer: {computer_choice}\nYou     : {your_choice}\nYou Lose!")
        elif random_integer == 0 and n -1:
            print(f"Computer: {computer_choice}\nYou     : {your_choice}\nYou Win!")
        elif random_integer == -1 and n == 0:
            print(f"Computer: {computer_choice}\nYou     : {your_choice}\nYou Lose!")
        elif random_integer == -1 and n == 1:
            print(f"Computer: {computer_choice}\nYou     : {your_choice}\nYou Win!")


random_integer = int(random.uniform(-1, 1))

computer_choice = ict[random_integer]

print(dict)

n =  int(input("Enter choice: "))
print("")

your_choice = ict[n]

game_evaluator(a=random_integer, b=n)



