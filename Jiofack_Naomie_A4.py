
#get budget for the expense
budget=int(input("Enter your budget for expenses:"))
#initialising counters
total_amount=0
count_snacks=0
count_expenses=0
highest_single_expense=0
#creating expense list
expense=[]
#creating an infinite loop that stops with word "done" to collect expenses
while True:
 #get item
 item=input("Enter item name:")
 #stop with key word
 if item=="done":
   break
 #get category
 category=input("Enter item category:")
 #get amount
 amount=int(input("Enter amount:"))
 #skipping invalid amounts
 if amount<=0:
   continue
 #storing item, category and amount in the exepense list
 expense.append([item,category,amount])
 #counting number of expenses
 count_expenses+=1
 #counting number of times spent on snacks
 if category=="snacks":
     count_snacks+=1
     #counting total amount spent
 total_amount=total_amount+amount
 #stopping if toatl amount exceeds budget
 if total_amount>budget:
    break
 #printing all expenses
for expenses in expense:
   print(expenses)
   #searching for highest single expense
   if expenses[2]> highest_single_expense:
     highest_single_expense=expenses[2]
#printing summary
print("Highest single expense:",highest_single_expense,"FCFA")
print("Total Spent:",total_amount,"FCFA")
print(f"Remaning balance:{budget-total_amount} FCFA")
print(f"you spent money {count_snacks} time(s) on snacks")

 #reflection
 #last week, i went to the market on thursday and bought soap that costs 1000FCFA, chocolate for 
#900 Fcfa, purchase data for 2000 fcfa, bought plantain for 1000 fcfa
# i  equally got my hair done for 10000fcfa
