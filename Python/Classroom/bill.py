#              Retail Bill
# _____________________________________

# Item                 QTY    Price   Total
# ________________________________________



# Total Amount:                           

# __________________________________________

# Thank You For Your Purchase!




data = {
    'Laptop' : 1200.0,
    'Mouse' : 25.0,
    'Keyboard' : 75.0,
    'USB Drive' : 10.0
}

devices = list(data.keys())
price = list(data.values())
items = list(data.items())

qty = []
print('Enter quantity: ')

for i in range(len(devices)):
    n = int(input(f'{devices[i]} : '))
    qty.append(n)

print(end='\n\n')
i= 0

s = 'Retail Bill'
print(s.center(60, ' '))
print(''.ljust(60, '-'))
print('Items'.ljust(30,' '), 'Qty'.ljust(10,' '), 'Price'.ljust(10,' '), 'Total'.ljust(10, ' '))
print(''.ljust(60, '-'))

for k, v in items:
    print(k.ljust(30, ' '), str(qty[i]).ljust(10, ' '), str(v).ljust(10, ' '), str(v*qty[i]).ljust(10, ' '))
    i+=1
print(''.ljust(60, '-'))
print('Total Amount:'.ljust(55, ' '), '4800'.rjust(0, ' '))
print(''.ljust(60, '-'))
print('Thank You For Your Purchase!'.center(60, ' '))



# print(items.items)