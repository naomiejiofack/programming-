#get inputs
wake_up_time=input("Did you wake up late or early ?:")
weather_condition=input("Is it rainy or sunny?:")
battery_percentage=int(input("what percentage is your phone?:"))
day_of_the_week=input("is it a week or a weekend day:").strip().lower()
homework=input("Do you have any homework?:").strip().lower()
#conditional statements
if wake_up_time=="late" and weather_condition=="sunny" and battery_percentage<=20:
    print("charge your phone and get ready") 
elif day_of_the_week=="weekend" and homework=="no":
   print("Enjoy your weekend and relax")
if wake_up_time=="late" and weather_condition=="rainy":
    if battery_percentage<=20:
        print("the day does not start well,it is raining, charge your phone and get ready")
elif wake_up_time=="early" and weather_condition=="sunny" and battery_percentage>50:
    print("your day starts well, get ready")
elif weather_condition=="rainy" or battery_percentage>50:    
    print("take an umbrella")   
else:
    print("follow your plans for the day")

  #best day: wake up early, sunny day, phone charged
  # worst day: wake up late, rainy day, phone low  
  # weekend: no homework
