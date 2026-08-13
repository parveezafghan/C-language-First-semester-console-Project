#include<stdio.h>
float balance=0;
void show_manu();
void show_balance();
void deposite_balance();
void widraw_balance();

int main(){
	int select;
     while (1){
  
  
     show_manu();

	
     printf("select the operation:");
     scanf("%d",&select);
     
     if(select==1){
     	show_balance();
	 }
	 else if(select==2){
	 	
	 	deposite_balance();
	 }
	 else if(select==3){
	 	
	 	 widraw_balance();
	 }
	
}
}

void show_manu(){
	
	printf("\t\t\t\tWelcome To Bank\n\n");
	printf("\t\t------------------------------------------------------\n");
	printf("\t\t\t\t Here is The manu\n");
	printf("\t\t\t\t1.For check amount in the account\n");
	printf("\t\t\t\t2.For deposite amount \n");
	printf("\t\t\t\t3.For widraw amount\n");
}
void show_balance(){
	
	printf("Your Total amount in the account %f\n",balance);
}
void deposite_balance(){
	int amount;
	printf("Select the amount To add the account please:");
	scanf("%d",&amount);
	
	if(amount<0){
		
		printf("Enter the positive amount please %d\n",amount);
	}
	else 
//	amount+=balance;
    balance=balance+amount;
	printf("Your deposite amount is %d",amount);
}
void widraw_balance(){
	int amount;
	printf("Select The amount To widraw  For your account:");
	scanf("%d",&amount);
	
	if(amount>balance){
		
		printf("Your amount is not Enough in the account your current balance is {%f}",balance);
	}
	else if (amount<balance){
		
		balance=balance-amount;
		
		printf("Your widraw amount is %d\n And Your remind amount is %f",amount,balance);
	}
	else 
	printf("invilide \n");
}






