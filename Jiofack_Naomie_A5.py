#function calculate personal contribution for internet
def calculate_internet_contribution(internet_bill=25000,family_members=4):
    """We have a wifi box at home, this calculates how much each person gives for it"""
    personal_contribution=internet_bill/family_members
    return personal_contribution
# function calculate total expenditures
def calculate_total_expeditures(internet_bill,water_bill,electricity_bill):
    """calculates the total expenditures"""
    total_expenditures=internet_bill+water_bill+electricity_bill
    return total_expenditures
# function determine if budget was respected
def check_budget(total_exepnditures,budget):
    """checks if the fixed budget is respected"""
    if total_exepnditures <=budget:
        message="Budget respected"
    else:
        message="Budget exceed"
    return message    
#main function
def main():
    #gets input from the user
    internet_bill=25000
    budget=int(input("Enter the budget:"))
    water_bill=int(input("Enter how much is spent on water:"))
    electricity_bill=int(input("Enter how much is spent on electricity:"))
    family_members=4
    #prints data entered 
    print("Budget:",budget,"FCFA")
    print("Internet bill:",internet_bill,"FCFA")
    print("Water bill:",water_bill,"FCFA")
    print("Electricity bill:",electricity_bill,"FCFA")
    #function calls and printing
    contribution=calculate_internet_contribution(internet_bill=25000,family_members=4)
    print("Personal contribution each for internet:",contribution,"FCFA")
    total_expenditures=calculate_total_expeditures(internet_bill,water_bill,electricity_bill)
    print("Total Expenditures:",total_expenditures,"FCFA")
    message=check_budget(total_expenditures,budget)
    print(message)
main()

 
