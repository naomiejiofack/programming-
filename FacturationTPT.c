/*Name: Jiofack Temgoua Naomie Ethel
Programming concepts C/C++
This program manages the invoice of a company Toiture Pour Tous, it allows staff to enter 
customer information, select a roof type and roofing material,calculate an invoice in FCFA,
record the payment method and keep track of the number and combined value of invoices */
#include<stdio.h>
#include<string.h>
char paymentmethod;
int menuoption;
char surname[26];
char firstname[26];
char phonenumber[10];
char address[90];
int roofingmaterialID;
double roofarea;
double price;
int rooftypeID;
int option[3]={1,2,3};
char description[3][100]={"Create and display a new roofing invoice\n",
"Display the number of invoices processed and the total value of all invoices",
"Exit the program"};
//function prototypes
void DisplayWelcomeMessage();
int InputMenuChoice();
char *InputSurname();
char *InputFirstname();
char *InputPhoneNumber();
char *InputAddress();
int InputRoofTypeID();
void InputFlatRoofMaterialID();
void InputPitchedRoofMaterialID();
double InputRoofArea();
char InputPaymentMethod();
double GetPrice(int roofingmaterialID);
int main(){
	int i;
	//calling display welcome message function
	DisplayWelcomeMessage();
	//display menu option until 3 is entered 
	do{
	printf("Option     Description\n\n");
	for(i=0;i<3;i++){
		printf("%d        %s\n",option[i],description[i]);
	}
	// get menu option using input menu choice function
	menuoption=InputMenuChoice();
	switch(menuoption){
		case 1:
			//calling input functions
			strcpy(surname,InputSurname());
				strcpy(firstname,InputFirstname());
				strcpy(phonenumber,InputPhoneNumber());
				strcpy(address,InputAddress());
				rooftypeID=InputRoofTypeID();
				// getting roofing materialID for flat roof or pitched roof
				if(rooftypeID==1){
					InputFlatRoofMaterialID();
				}
				else if(rooftypeID==2){
					InputPitchedRoofMaterialID();
				}
				//getting roof area
				roofarea=InputRoofArea();
				//getting payment method
				paymentmethod=InputPaymentMethod();
				//getting price
				price=GetPrice(roofingmaterialID);
				printf("%.2f\n",price);
	}
}
while(menuoption!=3);
	return 0;
}
//displaying welcome message
void DisplayWelcomeMessage(){
	printf("Welcome to Toiture Pour Tous\n");
}
//input, validation and return of menu option
int InputMenuChoice(){
	printf("\nEnter Menu Option\n");
	//scanf returns 1 when an integer is successfully recorded
	while(scanf("%d",&menuoption)!=1 || menuoption!=1 && menuoption!=2&&menuoption!=3){
		printf("Invalid Menu Option!\n");
		//helps clear unwanted characters each time it reads 
		while(getchar()!='\n');
	}
	return menuoption;
}
//input, validation and return of menu customer surname
char *InputSurname(){
	printf("Enter your surname\n");
	scanf("%s",&surname);
	while(strlen(surname)>25 || strlen(surname)<2 ){
			printf("Invalid surname!\n");
			scanf("%s",&surname);
	}
	return surname;
}
//input, validation and return of customer first name
char *InputFirstname(){
	printf("Enter your first name\n");
	scanf("%s",&firstname);
	while(strlen(firstname)>25 || strlen(firstname)<2 ){
			printf("Invalid first name!\n");
			scanf("%s",&firstname);
	}
	return firstname;
}
//input, validation and return of telephone number
char *InputPhoneNumber(){
		printf("Enter your phone number\n");
		scanf("%s",&phonenumber);
		while(strlen(phonenumber)<9 || strlen(phonenumber)>9 ){
			printf("Invalid telephone number!\n");
				scanf("%s",&phonenumber);
		}
		return phonenumber;
}
//input, validation and return of address
char *InputAddress(){
	printf("Enter your address\n");
	scanf("%s",&address);
	while(strlen(address)<10 || strlen(address)>80 ){
			printf("Invalid customer address!\n");
	scanf("%s",&address);
	}
	return address;
}
//input, validation and return of roof type ID
int InputRoofTypeID(){
	int rooftypeID;
	printf("Enter roof type ID(1 for flat roof or 2 for pitched roof )\n");
	scanf("%d",&rooftypeID);
		while(rooftypeID!=1 && rooftypeID!=2){
		printf("Invalid roof type ID!\n");
			scanf("%d",&rooftypeID);
	}
	return rooftypeID;
}
//input and validation  of roofing material ID 
void InputFlatRoofMaterialID(){
		printf("Enter roofing material ID(1,2,3 or 4)\n");
	scanf("%d",&roofingmaterialID);
		while(roofingmaterialID!=1 && roofingmaterialID!=2 && roofingmaterialID!=3 && roofingmaterialID!=4){
		printf("Invalid roofing material ID!\n");
			scanf("%d",&roofingmaterialID);
	}
}
//input and validation of roofing material ID 
void InputPitchedRoofMaterialID(){
		printf("Enter roofing material ID(5,6 or 7)\n");
	scanf("%d",&roofingmaterialID);
		while(roofingmaterialID!=5 && roofingmaterialID!=6 && roofingmaterialID!=7 ){
		printf("Invalid roofing material ID!\n");
			scanf("%d",&roofingmaterialID);
	}
}
//input, validation and return of roof area
double InputRoofArea(){
	printf("Enter roof area\n");
	scanf("%lf",&roofarea);
	while(roofarea<=0){
		printf("Invalid roof area!\n");
		scanf("%lf",&roofarea);
	}
	return roofarea;
}
//input, validation and return of payment method
char InputPaymentMethod(){
	printf("Enter payment method(m/M for mobile money, B/b for bank transfer, c/C for cash)\n");
	scanf(" %c",&paymentmethod);
	while(paymentmethod !='M' && paymentmethod!='m' && paymentmethod!='B' && paymentmethod!='b' 
	&&paymentmethod!='C' && paymentmethod!='c' ){
		printf("Invalid payment method!\n");
		scanf(" %c",&paymentmethod);
	}
	return paymentmethod;
}
//receiving roofing material ID as parameter and returning price
double GetPrice(int roofingmaterialID){
	if(roofingmaterialID==1){
		price=18000;
		return price;
	}
		else if(roofingmaterialID==2){
		price=22500;
		return price;
	}
	else if(roofingmaterialID==3){
		price=15000;
		return price;
	}
	else if(roofingmaterialID==4){
		price=12500;
		return price;
	}
	else if(roofingmaterialID==5){
		price=9500;
		return price;
	}
	else if(roofingmaterialID==6){
		price=15500;
		return price;
	}
	else if(roofingmaterialID==7){
		price=20000;
		return price;
	}
	
	
}


