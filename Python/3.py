class Account:
    def __init__(self, acc_no, acc_pass):
        self.accno = acc_no
        self.__accpass = acc_pass   #  __ make the attribute private

a = Account("35642199780", 123450)

print(a.accno, a.accpass)
print(type(a.accpass))