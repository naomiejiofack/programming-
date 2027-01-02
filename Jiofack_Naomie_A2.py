#the choosen meal is jollof rice
#dictionary storing the ingredients and their values
Jollof_rice={"tomato":1,"rice":1.5,"salt":2,"water":4,"maggi":3}
#list storing the corresponding quantities
quantities=["sachet","kg","spoons","cups","cubes"]
#list storing the costs
costs=[125,1350,0,0,50]
#initialising costs
original_cost=0
new_cost=0
#requesting for number of extra guests
guests=int(input("How many extra guests are coming:"))
#personal household quick: we never cook with pepper no matter the guests because i dont like it
#printing original quantities
print("original quantities:")
for value in Jollof_rice.values():
    print(value)
    #calculating original costs
for cost in costs:
    original_cost=original_cost+cost
#scaling quantities according to guests and calculation new cost and extra cost
if guests==0:
    print("The quantities remain thesame")
    print("No extra cost")
    Jollof_rice={"tomato":1,"rice":1.5,"salt":2,"water":4,"maggi":3}
    quantities=["sachet","kg","spoons","cups","cubes"]
    costs=[125,1350,0,0,50]
   
elif guests>0 and guests<=5:
    print("New scaled quantities:")
    for value in Jollof_rice.values():
     print(value)
    Jollof_rice={"tomato":2,"rice":3,"salt":4,"water":6,"maggi":5}
    quantities=["sachet","kg","spoons","cups","cubes"]
    costs=[250,2700,0,0,75]
    for cost in costs:
        new_cost=new_cost+cost
    extra_cost=new_cost-original_cost
    print("Original cost:",original_cost)
    print("new cost:",new_cost)
    print("Extra cost:",extra_cost,"FCFA")

else:   
  Jollof_rice={"tomato":5,"rice":6,"salt":6,"water":10,"maggi":10}
  quantities=["sachet","kg","spoons","cups","cubes"]
  costs=[625,5400,0,0,150]
  for cost in costs:
      new_cost=new_cost+cost
  extra_cost=new_cost-original_cost
  print("Original cost:",original_cost)
  print("new cost:",new_cost)
  print("Extra cost:",extra_cost,"FCFA")