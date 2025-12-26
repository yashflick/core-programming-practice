class Account:

    def __init__(self, balance, account_number):
        self.balance = balance
        self.accno = account_number

    def print_balance(self):
        print("A/C",self.accno, "has a balance of",self.balance)

    def debit(self, x):
        self.balance -= x
        self.print_balance()
    
    def credit(self, x):
        self.balance += x
        self.print_balance()

ac1 = Account(1200, 331582890204)
ac1.credit(400)

ac2 = Account(553, 444009012308)
ac2.debit(53)



    