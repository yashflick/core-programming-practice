import pickle
data = {
    'Name' : 'Yash Sharma',
    'Roll No' : 252402070,
}

with open('new.txt', 'wb+') as f:
    pickle.dump(data, f)
    f.seek(0)
    print('Data Written Successfully!')
    content = pickle.load(f)
    print(content)