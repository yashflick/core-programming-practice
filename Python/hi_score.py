import random

def game():
    score = random.randint(1,55)
    print(score)
    return score

score = game()


try:
    with open("hi_score.txt", "r+") as file:
        data = file.read()
        if data.strip():
            high_score = int(data)
        else:
            high_score = 0

        if score > high_score:
            file.seek(0)
            file.write(str(score))
            file.truncate()

except FileNotFoundError:
    with open("hi_score.txt", "w"):
        file.write(str(score))