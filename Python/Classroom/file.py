with open('example.txt', 'r') as f:
    data = f.read()
    print(data)
    f.seek(0)
    line1 = f.readline()
    print(line1)
    lines = f.readlines()
    print(lines)