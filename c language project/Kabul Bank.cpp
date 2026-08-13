#include<stdio.h>
#include<stdlib.h>
int balance=0;

void show_manu(void);

int show_balance();
int add_amount();
int withdraw_amount();
int main(){
	int password,num,num1,num2,num3;
	while(1){
	
	printf("Enter password:");
	scanf("%d",&password);
	if(password==123){
		
		 show_manu();
		printf("\t\t\t\tWelcome To Kabul Bank\n");
		printf("\t\t\t\tFor chicking Balance 1.\n");
		printf("\t\t\t\tFor adding amount to account 2.\n");
	//	printf("For deposite amount 3.\n ");
		printf("\t\t\t\tFor withdraw amount  3.\n");
		printf("-------------------------------------------------------------\n\n");
    
		printf("\t\t\tSelect the operation:");
		scanf("%d",&num);
		system("cls");
	}
		if(num==1){
			num1=show_balance();
			printf("Total amount in the account:%d\n",num1);
			
		}
		else if(num==2){
			
			num2=add_amount();
			printf("Your add amount %d \n",num2);
			
		}
		else if(num==3){
			
			num3=withdraw_amount();
			printf("withdraw:%d",num3);
		}
		 
	}
	
	
}
void show_manu(void){
	

}
int show_balance(){
	
	return balance;
}
int add_amount(){
	
	int amount;
	printf("Enter amount to add the account: ");
	scanf("%d",&amount);
	if(amount<0){
		
		printf("Enter the positive number");
	}
	else if(amount>0){
		
		balance=balance+amount;
		
		return balance;
	}
}
int withdraw_amount(){
	
	int amount;
	printf("Select the amount to widraw: ");
	scanf("%d",&amount);{
		
		if(amount<0){
			printf("select the positive amount\n");
		}
		else if(amount>balance){
			printf("Your amount is not enough\n");
		}
		else if(amount<=balance){
			
			balance=balance-amount;
			return amount;
		}
	}
	
}
