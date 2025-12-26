a = int(input('Enter a: '))
b = int(input('Enter b: '))

def swap(a, b):
    print(f'Before swap :  a = {a}, b = {b}')

    temp = a
    a = b
    b = temp

    print (f'After swap: a = {a}, b = {b}')

swap(a,b)