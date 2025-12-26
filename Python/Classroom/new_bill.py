data = {
    'Laptop' : 1200.0,
    'Mouse' : 25.0,
    'Keyboard' : 75.0,
    'USB Drive' : 10.0
}

print('Enter quantity:')

qty = {}
for item in data:
    qty[item] = int(input(f'{item}: '))

print('\n')

title = 'Retail Bill'
print(title.center(60))
print('-'*60)
print(f'{'Items':<30}{'Qty':<10}{'Price':<10}{'Total':<10}')
print('-'*60)

grand_total = 0

for item, price in data.items():
    total = qty[item]*price
    print(f'{item:<30}{qty[item]:<10}{price:<10.2f}{total:<10.2f}')
    grand_total+= total

print('-'*60)
print(f'{'Total Amount:':<50}{grand_total:>10.2f}')
print('-'*60)
print('Thank You For Your Purchase!'.center(60))