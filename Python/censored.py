censored_words = ["donkey", "idiot", "stupid", "dumb"]

with open("censored.txt", "r+") as file:
    data = file.read()
    new_data = data
    for w in censored_words:
        new_data = new_data.replace(w, "#"*len(w))
    file.seek(0)
    file.write(new_data)
