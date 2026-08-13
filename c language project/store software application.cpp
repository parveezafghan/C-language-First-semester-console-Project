#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>

int Total_amount=0;
int Ben=0; int suger=0;int rice=0,Oil=0,Wheat=0;  


void show(void);
void Bens();
void Suger();
void Rice();
void oil();
void wheat();
void Total_amount1();
void Total_status();
void Delet_Data();
void Adding_things();



int main(){
	int select;
	while(1){
	
	show();
	printf("Select the items:");
	scanf("%d",&select);
	
	if(select==1){
		Bens();

	}
	else if(select==2){
		
		Suger();
	}
	else if(select==3){
		Rice();
	}
	else if (select==4){
		oil();
	}
	else if(select==5){
		wheat();
		
	}
	else if(select==6){
		Total_amount1();
	}
	else if(select==8){
		Total_status();
	}
	else if(select==11){
		Delet_Data();
	}
	else if(select==7){
		exit(0);
	}
	else if(select==10){
		system("cls");
	}
	else if(select==9){
		
		 Adding_things();
	}
	system("\n\npause");
	
	
	}
}
void show(void){
	
	printf("\t\t\t\tWelcome To super Store\a\n");
	printf("\t\t_________________________________________________\n\n");
	printf("\t\t\t\t Your store Manue\n");
	printf("\t\t\t\t 1. Bens\n \t\t\t\t 2. Suger\n \t\t\t\t 3. Rice\t\t\t\t\n \t\t\t\t 4. oil \n\t\t\t\t 5. wheat\n\t\t\t \t 6.Total amount\n\t\t\t\t 7.For exit software\n\t\t\t\t 8.For Total status\n\t\t\t\t 9.For Adding things To Store\n\t\t\t\t 10. clear screen\n\t\t\t\t11.For Delet DATA\n");
	printf("\t\t___________________________________________________\n\n");	
	

	
	

	

	
	
}
void Bens(){
	
	int amount;
		int num;
		printf("How Many KG of Bens You want To Order one KG  price is :[100]:");
		scanf("%d",&num);
		
		if(num>Ben){
				printf("Your choice is out of Range\n");
			printf("Bens is finish in the Store please add The Bens To store\n");
		}
		else if(num<=Ben){
		
		amount=num*100;
		Total_amount+=amount;
		printf("Your TOtal amount of of [%d] KG of Bens is :%d",num,amount);
		Ben-=num;
    }
}
void Suger(){
	int num,amount;
	
	printf("How Many KG of Suger You want To Order one KG  price is :[150]:");
	scanf("%d",&num);
    if(num>suger){
    	printf("Your choice is out of Range\n");
    	printf("Suger finish in The Store please add The Suger To store\n");
	}
	else if(num<suger){
	
    amount=num*150;
    Total_amount+=amount;
    printf("Your TOtal amount of of [%d] KG of Suger is :%d",num,amount);
    suger-=num;
}
}

void Rice(){
	int num,amount;
	
	printf("How Many KG of Rices You want To Order one KG  price is :[180]:");
	scanf("%d",&num);
	if(num>rice){
		printf("Your choice is out of Range\n");
		printf("Rice is finist in The Stor please add The Rice To store\n");
	}
	else if(num<=rice){
	
	amount=num*180;
	Total_amount+=amount;
	printf("Your TOtal amount of of [%d] KG of Rices is :%d",num,amount);
	rice-=num;
}
}
void oil(){
	
	int num,amount;
	printf("How Many litters  oil You want To Order one litters  oil  price is :[60]:");
    scanf("%d",&num);
    
    if(num>Oil){
    	printf("Your choice is out of Range\n");
    	printf("oil finish in The Store please add The oil To store\n");
	}
	else if(num<=Oil){
		
		amount=num*60;
		Total_amount+=amount;
		printf("Your TOtal amount of of [%d] litters of Rices is :%d",num,amount);
		Oil-=num;
	}
	
}
void wheat(){
	
	int num,amount;
	printf("How Many KG of  Wheats You want To Order one KG  Wheat  price is :[40]:");
	scanf("%d",&num);
	
	if(num>Wheat){
		printf("Your choice is out of Range\n");
		printf("Wheat is finish in the Store please add The Wheat to store\n");
	}
	else if(num<=Wheat){
		
		amount=num*40;
		Total_amount+=amount;
		printf("Your TOtal amount of of [%d] KG of Wheat price is :%d",num,amount);
		Wheat-=num;
	}
}
void Total_amount1(){
	printf("Your Total amount is From selling :%d",Total_amount);
	
}
void Total_status(){
	
	printf("Total Bens in KG in The store:%d\n",Ben);
	printf("Total suger in KG in The store:%d\n",suger);
	printf("Total Rice in KG in The store:%d\n",rice);
	printf("Total oil in latter in The store:%d\n",Oil);
	printf("Total Wheat in KG in The store:%d\n",Wheat);
}
void Delet_Data(){
	  Ben=0;
	  suger=0;
	  rice=0;
	  Oil=0;
	  Wheat=0;
	  Total_amount=0;
}

void Adding_things(){
	int add;
	printf("1.For aditing Bens To store\n");
	printf("2.For aditing suger To store\n");
	printf("3.For aditiong rices To store\n");
	printf("4.For aditing oil To store\n");
	printf("5.For aditing Wheat To store\n");
	printf("Select the things You want To add please:");
	scanf("%d",&add);
	
	if(add==1){
		printf("How many KG of  Bens You want To add: ");
		scanf("%d",&add);
		Ben+=add;
		printf("You are add [%d] KG Bens To store\n",add);
		
	}
	else if(add==2){
		printf("How many KG of suger  You want To add: ");
		scanf("%d",&add);
		suger+=add;
		printf("You are add [%d] KG suger To store\n",add);
		
	}
	else if(add==3){
		printf("How many KG of  Rices  You want To add: ");
		scanf("%d",&add);
		rice+=add;
		printf("You are add [%d] KG Rices To store\n",add);
	}
	else if(add==4){
		printf("How many of litter Oil  You want To add: ");
		scanf("%d",&add);
		Oil+=add;
		printf("You are add [%d] litters oil To store\n",add);
	}
	else if(add==5){
		printf("How many KG of  Wheats  You want To add: ");
		scanf("%d",&add);
		Wheat+=add;
		printf("You are add [%d] KG Wheat  To store\n",add);
	}
	else 
	printf("invilide choice\n");
}
