with open("donkey.txt", "r+") as file:
    data = file.read()
    new_data = data.replace("Donkey", "donkey").replace("donkey", "######")
    file.seek(0)
    file.write(new_data)