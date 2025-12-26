line = 1
word = "Python"

with open("python.txt", "r") as file:
    for data in file:
        if word in data:
            print(f"Found at line{line}")
        line += 1
        