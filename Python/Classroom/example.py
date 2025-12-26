import pandas as pd

data = {
    "name": ["A", "B"],
    "age": [20, 25]
}

df = pd.DataFrame(data)
df.to_csv('data.csv', index=False)
print('Data Written')
df_read = pd.read_csv('data.csv')
print(df_read)