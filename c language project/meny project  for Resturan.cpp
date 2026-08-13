#include<stdio.h>
#include<stdlib.h>
int Total_amount=0;
void show_manu(){

//	system("cls");
	printf("\t\t\t Welcome To AFghan Resturant\n");
	printf("\t-------------------------------------------------\n");
	printf("\t\t\t Here is The manu\n");
	printf("\t\t\t 1.For Kabuly palow\n");
	printf("\t\t\t 2.For Checkin\n");
	printf("\t\t\t 3.For strick meat\n");
	printf("\t\t\t 4.For fish\n");
	printf("\t\t\t 5.For pizza\n");
	printf("\t\t\t 6.For kabab\n");
	printf("\t\t\t 7.For exit \n");
	printf("\t\t\t 8.For Total amount\n");
	printf("\t\t\t 9.For clear screan\n");
	
}

void Kabuly_palow(){
	int plate,amount;
	printf("how many plate Your want To order one plate by[150]AF:");
	scanf("%d",&plate);
    amount=plate*150;
    Total_amount+=amount;
   //f amount=amount+plate;
    printf("total amount of [%d] plate is :%dAF\n",plate,amount);
    //printf("total%d\n",Total_amount);
}
void Checkin_food(){
	int food,amount;
	printf("how many checkin Your want To order one checkin by[200]AF:");
	scanf("%d",&food);
	
	amount=food*200;
	printf("Total amount fo [%d]checkin is :%dAF\n",food,amount);
	Total_amount+=amount;
	printf("total%d\n",Total_amount);
	
}
void strick_meat(){
	int food,amount;
	printf("how many plate strick meat You are want To order one plate strck meat by [350]AF\n");
	scanf("%d",&food);
	
	amount=food*350;
	Total_amount+=amount;
	printf("Total amount of [%d] plate is :%dAF\n",food,amount);
}
void fish_food(){
	int food,amount;
	printf("how many fish you want To order one fish by [60]AF");
	scanf("%d",&food);
	
	amount=food*60;
	Total_amount+=amount;
	printf("Total amount of [%d] fish is :%dAF\n",food,amount);
	
}

void pizza_food(){
	int food,amount;
	printf("how many pizza you are want To order one pizza by [600]AF:");
	scanf("%d",&food);
	
	amount=food*600;
	Total_amount+=amount;
	
	printf("Total amount of [%d] pizza is :%dAF",food,amount);
}
void Kabab_food(){
	int food,amount;
	
	printf("how many plate kabab you want To order one plate by[150]AF");
	scanf("%d",&food);
	
	amount=food*150;
	Total_amount+=amount;
	printf("Total amount of [%d]plate kabab is :%dAF",food,amount);
}
void Total(){
	
	printf("Total amount of Resturant is :%d",Total_amount);
}

int main(){
	int chose;
	while(1){
	
	show_manu();
	printf("chose The Food:");
	scanf("%d",&chose);
	
	if(chose==1){
		Kabuly_palow();
	}
	else if(chose==2){
		Checkin_food();
	}
	else if(chose==3){
		strick_meat();
	}
	else if(chose==4){
		fish_food();
	}
	else if(chose==5){
		pizza_food();
	}
	else if(chose==6){
		Kabab_food();
	}
	else if(chose==7){
		exit(0);
	}
	else if (chose==8){
		Total();
	}
	else if(chose==9){
		system("cls");
	}
}
}
