n = int(input('Enter n: '))

def check_prime(n):
    if n < 2:
        return False
    if n == 2:
        return True
    
    for i in range(2, int(n**0.5) + 1):
        if n%i ==0:
            return False
    
    return True

x = check_prime(n)

if x:
    print('Prime')
else:
    print('Not Prime')

