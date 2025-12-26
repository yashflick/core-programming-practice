a = int (input("a: "))
b = int (input("b: "))
c = int (input("c: "))

if(a > b and b > c):
    print("A")
elif(b > a and b > c):
    print("B")
else:
    print("C")
