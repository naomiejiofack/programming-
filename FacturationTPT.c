/*Name: Jiofack Temgoua Naomie Ethel
Programming concepts C/C++
This program manages the invoice of a company Toiture Pour Tous, it allows staff to enter 
customer information, select a roof type and roofing material,calculate an invoice in FCFA,
record the payment method and keep track of the number and combined value of invoices */
#include<stdio.h>
#include<string.h>
#define VAT 0.1925
#define price1 18000
#define price2 22500
#define price3 15000
#define price4 12500
#define price5 9500
#define price6 15500
#define price7 20000
#define CompanyName "Toiture-Pour-Tous(TPT-CM)"
#define CompanyAddress "Rue des Manguiers, Bonamoussadi, Douala, Cameroun"
#define Telephone "+237 693 741 106"
#define material1 "Elastic waterproof membrane"
#define material2 "PVC waterproof membrane"
#define material3 "Bituminous roofing sheet"
#define material4 "Liquid waterproof coating"
#define material5 "Metal roofing sheet(standard)"
#define material6 "Aluminium roofing sheet"
#define material7 "Tile roofing"
//variabe declaration
char paymentmethod;
int menuoption;
char surname[26];
char firstname[26];
char phonenumber[10];
char address[90];
int roofingmaterialID;
int invoicenumber=0;
int numberofInvoices=0;
double roofarea;
double price;
double subtotal;
double VATamount;
double total;
double accumulatedTotal=0;
int rooftypeID;
int option[3]={1,2,3};
char description[3][100]={"Create and display a new roofing invoice\n",
"Display the number of invoices processed and the total value of all invoices",
"Exit the program"};
char materialname[100];
char lifespan[100];
char paymentmethodName[100];
char rooftypeName[100];
//function prototypes
void DisplayWelcomeMessage();
int InputMenuChoice();
char *InputSurname(); // user surname 
char *InputFirstname();//user first name
char *InputPhoneNumber(); //user telephone number
char *InputAddress();//user address
int InputRoofTypeID(); // user choose ID
void InputFlatRoofMaterialID();//user choose ID
void InputPitchedRoofMaterialID();//user choose ID
double InputRoofArea();//user input area
char InputPaymentMethod();//user choose payment method
double GetPrice(int roofingmaterialID);//getting price
double CalculateSubtotal(double roofarea, double price);//calculating subtotal
double CalculateVATAmount(double subtotal);//calculating VAT amount
double CalculateTotal(double subtotal,double VATamount);//calculating total
int GetInvoiceNumber(int invoicenumber);//increment invoice number
double CalculateTotalValueOfInvoices(double total,double accumulatedTotal);//calculate accumulated total
int CalculateNumberOfInvoices(int numberofInvoices);//calculate number of invoices
char *GetMaterialName(int roofingmaterialID);//get corresponding material name
char *GetMaterialLifespan(int roofingmaterialID);//input life span
char *GetPaymentMethodName(char paymentmethod);//get corresponding payment method name
char *GetRoofTypeName(int rooftypeID);//get correspomding roof type name
//display functions
void DisplayInvoice(int invoicenumber,char surname[26],char firstname[26],char phonenumber[10],char address[90],char materialname[100],
char lifespan[100],char paymentmethodName[100],char rooftypeName[100],double roofarea,double price,double subtotal,double VATamount,
double total);
void DisplaySessionSummary(int numberofInvoices,double accumulatedTotal);
//main function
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
				//calculating subtotal
				subtotal= CalculateSubtotal(roofarea,price);
				//calculating VAT amount
				VATamount=CalculateVATAmount(subtotal);
				//calculating total
				total=CalculateTotal(subtotal,VATamount);
				//getting invoice number
				invoicenumber= GetInvoiceNumber(invoicenumber);
				//calculating accumulated total
				accumulatedTotal=CalculateTotalValueOfInvoices(total,accumulatedTotal);
					//getting total number of invoices
					numberofInvoices=CalculateNumberOfInvoices(numberofInvoices);
					//getting material name
					strcpy(materialname,GetMaterialName(roofingmaterialID));
					//getting material lifespan
					strcpy(lifespan,GetMaterialLifespan(roofingmaterialID));
					//getting payment method name
					strcpy(paymentmethodName,GetPaymentMethodName(paymentmethod));
					//getting roof type name
					strcpy(rooftypeName,GetRoofTypeName(rooftypeID));
					//display
			DisplayInvoice(invoicenumber,surname,firstname,phonenumber,address,materialname,lifespan,paymentmethodName,rooftypeName,roofarea,price,
			subtotal,VATamount,total);
			break;
			
			case 2:
			DisplaySessionSummary(numberofInvoices,accumulatedTotal);
				break;
				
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
		return price1;
	}
		else if(roofingmaterialID==2){
		return price2;
	}
	else if(roofingmaterialID==3){
		return price3;
	}
	else if(roofingmaterialID==4){
		return price4;
	}
	else if(roofingmaterialID==5){
		return price5;
	}
	else if(roofingmaterialID==6){
		return price6;
	}
	else if(roofingmaterialID==7){
		return price7;
	}
	
	
}
//receiving the roof area and price and calculating the subtotal
double CalculateSubtotal(double roofarea, double price){
	subtotal=roofarea*price;
	return subtotal;
}
//receiving the subtotal and calculating the VAT amount
double CalculateVATAmount(double subtotal){
	VATamount= VAT*subtotal;
	return VATamount;
}
//receiving the subtotal and VAT amount and calculating the total
double CalculateTotal(double subtotal,double VATamount){
	total=subtotal+VATamount;
	return total;
}
//receiving the current invoice number and incrementing
int GetInvoiceNumber(int invoicenumber){
	invoicenumber+=1;
	return invoicenumber;
}
//receiving the invoice total and accumulated value of previous invoices and returning the updated accumulated value
double CalculateTotalValueOfInvoices(double total,double accumulatedTotal){
	accumulatedTotal=accumulatedTotal+total;
	return accumulatedTotal;
}
//receiving current number of invoices and incrementing 
int CalculateNumberOfInvoices(int numberofInvoices){
	numberofInvoices+=1;
	return numberofInvoices;
}
//receiving the materialID and returning the material name
char *GetMaterialName(int roofingmaterialID){
	if(roofingmaterialID==1)
	return material1;
	else if(roofingmaterialID==2)
	return material2;
	else if(roofingmaterialID==3)
	return material3;
	else if(roofingmaterialID==4)
	return material4;
	else if(roofingmaterialID==5)
	return material5;
	else if(roofingmaterialID==6)
	return material6;
	else if(roofingmaterialID==7)
	return material7;
}
//receiving the materialID and returning the material lifespan
char *GetMaterialLifespan(int roofingmaterialID){
	if(roofingmaterialID==1)
	return "Approx. 20 years";
	else if(roofingmaterialID==2)
	return "Approx. 10 years";
	else if(roofingmaterialID==3)
	return  "Approx. 7 years";
	else if(roofingmaterialID==4)
	return  "Approx. 5 years";
	else if(roofingmaterialID==5)
	return  "Approx. 3 years";
	else if(roofingmaterialID==6)
	return  "Approx. 2 years";
	else if(roofingmaterialID==7)
	return  "Approx. 1 year";
}
//receiving the payment method character and returning the payment method name
char *GetPaymentMethodName(char paymentmethod){
	if(paymentmethod=='m'|| paymentmethod=='M'){
		return "Mobile Money";
	}
	else if(paymentmethod=='c'||paymentmethod=='C'){
		return "Cash";
	}
	else if(paymentmethod=='b'||paymentmethod=='B'){
		return "Bank Transfer";
	}
}
char *GetRoofTypeName(int rooftypeID){
	if(rooftypeID==1)
	return "Flat Roof";
	else if(rooftypeID==2)
	return "Pitched Roof";
}
//displaying imvoice
void DisplayInvoice(int invoicenumber,char surname[26],char firstname[26],char phonenumber[10],char address[90],char materialname[100],
char lifespan[100],char paymentmethodName[100],char rooftypeName[100],double roofarea,double price,double subtotal,double VATamount,
double total){
	printf("\n\n");
	printf(" %s\n%s|%s\n",CompanyName,CompanyAddress,Telephone);
	printf("----------------------------\n");
	printf("INVOICE #%04d\n",invoicenumber);
	printf("Customer: %s %s\n",surname,firstname);
	printf("Telephone: %s\n",phonenumber);
	printf("Address: %s\n",address);
	printf("Roof type: %s\n",rooftypeName);
	printf("Material: %s\n",materialname);
	printf("Estimated lifespan: %s\n",lifespan);
	printf("Area: %.2fm^2\n",roofarea);
	printf("Price per m^2: %.2fFCFA\n",price);
	printf("Subtotal: %.2fFCFA\n",subtotal);
	printf("VAT(19.25%): %.2fFCFA\n",VATamount);
	printf("TOTAL: %.2fFCFA\n",total);
	printf("Payment Method: %s\n",paymentmethodName);
}
//displaying session summary
void DisplaySessionSummary(int numberofInvoices,double accumulatedTotal){
	printf("Total number of invoices: %d\n",numberofInvoices);
	printf("Accumulated Invoice amount: %.2fFCFA\n",accumulatedTotal);
}



