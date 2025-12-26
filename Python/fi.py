data = True
word = "twinkle"

with open("poem.txt", "r") as file:
    while data:
        data = file.readline()
        if word in data.lower():
            print("Found.")
        else :
            print("Not found.")