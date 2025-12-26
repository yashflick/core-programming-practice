# n = input('Enter n: ')

# match(n):
#     case 'M':
#         print('Monday')
#     case 'F':
#         print('Friday')
#     case _:
#         print('Nody')

# d = {
#     'Monday' : 1,
#     'Tuesday' : 2,
#     'Wednesday' : 3
# }

# print(d.fromkeys(d, 3))
# print(d.get('Monday'))
# print(d.get('Orange'))
# print(type(d.items()))
# print(d.keys())
# print(d.update({'Friday' : 5}))
# print(d)
# d.pop('Monday')

# s1 = {1,2,3,4}
# s2 = {4,5,6}

# s1.update(s2)
# print(s1)
# print(s1.difference(s2))


# s = 'Yash Sharma'

# print(s.count('a'))
# print(s.endswith('h'))
# print(s.find('j'))
# print(s.find('r'))
# print(s.index('j'))
# print(s.index('r'))

# import keyword

# print(keyword.kwlist)           # prints list of all reserved keywords
# print(len(keyword.kwlist))      # prints the number of keywords



# d = {
#     'Monday' : 1,
#     'Tuesday' : 2,
#     'Wednesday' : 3
# }

# d['Monday'] = 7
# print(d)
# d.update({'Monday' : 9})
# print(d)


# print(d["Monday"]*9)

# s = 'Yash Sharma'
# s = s.replace(' ', '')
# s = s.lower()
# count = {}

# for ch in s:
#     if ch in count:
#         count[ch] +=1
#     else:
#         count[ch]  = 1
# print(count)
# print(s)


# def add(*nums):
#     sum = 0
#     for n in nums:
#         sum += n

#     return sum

# print(add(1,2,3,4,5))




# d = {
#     'Monday' : 1,
#     'Tuesday' : 2,
#     'Wednesday' : 3
# }
# print(sum(d.values()))

# import pandas

# data = {
#     'Name': ['Yash', 'Sahil', 'Manish'],
#     'Age' : [19, 22, 60],
# }

# df = pandas.DataFrame(data)
# df.to_csv('pookie.csv', index= False)

# print('Data entered')

# df_read =  pandas.read_csv('pookie.csv')
# print(df_read)



import numpy as np

a = np.array([1,2,3,4]).reshape(2,2)
b = np.array([[1,2], [3,4]])
print(b)
print(a)

# with open('pookie.pkl', 'wb+') as f:
#     pickle.dump(data, f)
#     print('Data dumped')

#     f.seek(0)
#     loaded_data = pickle.load(f)
#     print(loaded_data)