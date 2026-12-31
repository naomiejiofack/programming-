#normal morning route is from mendong(carrefour banane) to titi garage,which costs 500FCFA
#normal afternoon route is from titi garage to entree simbock, cots=500, the from entree simbock
#to carrefour banane, cost=100FCFA, total=600FCFA
#total normal daily fare=1100FCFA
#for backup route, i add 100f to the normal cost in the morning, which becomes 600FCFA
#backup route fare=1200FCFA
#personal rule: on fridays after sport i walk up to the central post before boarding a taxi, saves 100FCFA

# personal constants
neighbourhood="Mendong"
school="IUGEE titi garage"
normal_daily_fare=1100
backup_fare=1200
transport_mode="shared taxi"

#get number of days travelled in both cases
normal_route_days=int(input("How many days did you travel using the normal route:"))
backup_route_days=int(input("How many days did you travel using the backup route:"))
#calculate total weekly cost
#personal rule: save 100FCFA on fridays
total_weekly_cost=(normal_route_days*normal_daily_fare)+(backup_route_days*backup_fare)-100
#calculate average cost per day
average_cost_per_day=total_weekly_cost/(normal_route_days+backup_route_days)
#display transport summary
print("TRANSPORT SUMMARY")
print(f"Total weekly cost:{total_weekly_cost}FCFA")
print(f"Average cost per day:{average_cost_per_day}FCFA")
if total_weekly_cost>5500:
  money_overspent=total_weekly_cost-5500 
  print(f"Money overspent:{money_overspent}FCFA")
else:
  money_saved=5500-total_weekly_cost
  print(f"Money saved:{money_saved}FCFA")





