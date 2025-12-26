tuple = (1 , 4, 9, 16, 25, 36, 49, 64, 81, 100)

n = int(input("Enter n: "))

i = 0
flag = 0

while i < 9:
    if(tuple[i] == n):
        flag = 1
    i += 1

if(flag == 1):
    print("Found.")
else:
    print("Not found")