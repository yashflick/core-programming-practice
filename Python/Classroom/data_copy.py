file1 = open('example.txt', 'r')
file2 = open('data.txt', 'w')

data = file1.read()

file2.write(data)

file1.close()
file2.close()

print('Data Copied Successfully!')