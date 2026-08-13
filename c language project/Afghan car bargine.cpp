#include<stdio.h>
#include<stdlib.h>
//      Global Variable which accessable in all function
int Total_amount=0,Total_Rakshi=0,Total_Motarcycle=0,Total_cycle=0,Total_Corulla=0,Total_Tudy=0;
int Total_Rakshi_amount=0,Total_Motarcycle_amount=0,Total_cycle_amount=0,Total_corulla_amount=0,Total_Tudy_amount=0;

void show_manu(void);
void Rakshi();
void Motarcycle();
void cycle();
void Corulla();
void Tudy();
void cars();
void show_Status();

int  main(){
	       
	       int num;
	      while(1){
		  
	        show_manu();
	       	printf("choice the cars:");
	        scanf("%d",&num);
	        
	        if(num==1){
	        	
	        	Rakshi();
			}
			else if(num==2){
				
				Motarcycle();
			}
			else if(num==3){
				
				cycle();
			}
			else if(num==4){
				
				Corulla();
			}
			else if(num==5){
				
				Tudy();
			}
			else if(num==6){
				
				 cars();
			}
			else if(num==7){
				
				show_Status();
			}
			else if(num==8){
				
				exit(0);
			}
			else if(num==9){
				
				system("cls");
			}
			

	       
	      
}

}
void show_manu(void){

	printf("\t\t\t\tWelcome To Afghan Car Bargine\n");
	printf("\t\t______________________________________________________________\n");
	printf(" \t\t\t\t Here is The Manu choice The car\n");
	printf("\t\t\t\t  .1 For  Rakshi \n");
	printf("\t\t\t\t  .2 For Motarcycle\n");
	printf("\t\t\t\t  .3 For cycle\n");
	printf("\t\t\t\t  .4 For Corulla \n");
	printf("\t\t\t\t  .5 For Tudy \n");
	printf("\t\t\t\t  .6 For Bargine adding cars\n");
	printf("\t\t\t\t  .7 For Status \n");
	printf("\t\t\t\t  .8 For exit\n");
	printf("\t\t\t\t   9.For clear system\n");
}

void Rakshi(){
	int amount;
	printf("Inter the Rakshi count :price[$3000]:");
	scanf("%d",&amount);
	
	if(amount>Total_Rakshi ){
		
		printf("Rakshi is Finish in the Bargine\n");
	}
	else if(amount<=Total_Rakshi){
		
		Total_Rakshi_amount=amount*3000;
		Total_Rakshi-=amount;
		Total_Rakshi_amount=Total_Rakshi_amount+amount;
		Total_amount+=Total_Rakshi_amount;
		printf("%d Rakshi selling amount:%d$",amount,Total_Rakshi_amount);
		
	}
}
void Motarcycle(){
	int number;
	printf("Inter the Motarcycle count :price[$300]:");
	scanf("%d",&number);
	
	if(number>Total_Motarcycle){
		
		printf("Motarcycle is Finish in the Bargine\n");
	}
	else if(number<=Total_Motarcycle){
		Total_Motarcycle_amount=number*300;
		Total_Motarcycle-=number;
		Total_amount+=Total_Motarcycle_amount;
		
		printf("%d Motarcycle selling amount:%d$",number,Total_Motarcycle_amount);
		
	
		
	}
}
void cycle(){
	int number;
	printf("Inter the Cycle count :price[$100]:");
	scanf("%d",&number);
	
	if(number>Total_cycle){
		
		printf("Cycle is Finisth in the Bargine");
	}
	else if(number<=Total_cycle){
		
		Total_cycle_amount=number*100;
		Total_cycle-=number;
	     Total_amount+=Total_cycle_amount;
		printf("%d Cycle selling amount:%d$",number,Total_cycle_amount);
		
		
		
		
	}
}

void Corulla(){
	    int number;
		printf("Inter the Corulla count :price[$5000]:");
    	scanf("%d",&number);
    	
    	if(number>Total_Corulla){
    		
    		printf("Corulla is Finish in the Bargine\n");
		}
    	else if(number<=Total_Corulla){
    		
    		Total_corulla_amount=number*5000;
    		Total_Corulla-=number;
    		Total_amount+=Total_corulla_amount;
    		printf("%d Corulla selling amount:%d$",number,Total_corulla_amount);
    		
    		
		}
	    
}

void Tudy(){
	int number;
	printf("Inter the Tudy count :price[$7000]:");
    scanf("%d",&number);
    
    if(number>Total_Tudy){
    	
    	printf("Tudys Finish in the Bargine\n");
	}
	else if(number<=Total_Tudy){
		
		Total_Tudy_amount=number*7000;
		Total_Tudy-=number;
		 Total_amount+=Total_Tudy_amount;
		printf("%d Tudys selling amount:%d$",number,Total_Tudy_amount);
		
		
    		
	}
}
void cars(){
	int choice,add;
	printf(" 1.For add Rashki \n 2.For add Motarcycle \n 3. For add cycle \n 4.For corulla \n 5. For Tudy \n");
	
	printf("Select the car To add the Bargine:");
	scanf("%d",&choice);
	
	if(choice==1){
		
		printf("add the Rakshi to Bargine:");
		scanf("%d",&add);
		Total_Rakshi+=add;
		printf("Your add %d cars in the Bargine\n",add);
	}
	else if(choice==2){
	     
		 printf("add the Motarcycle to Bargine:");
		 scanf("%d",&add);
		 
		 Total_Motarcycle+=add;
		 
		 printf("Your add %d Motarcycle in the Bargine\n",add);
		 
		
	}
	else if(choice==3){
		printf("add the cycle to Bargine:");
		scanf("%d",&add);
		
		Total_cycle+=add;
		printf("Your add %d cycle to the Bargine\n",add);
	}
	else if(choice==4){
		
		printf("add the corulla to Bargine:");
		scanf("%d",&add);
		
		Total_Corulla+=add;
		printf("Your add %d Corulla to the Bargine\n",add);
		
	}
	else if(choice==5){
		
		printf("add the Tudy to Bargine:");
		scanf("%d",&add);
		
		Total_Tudy+=add;
		
		printf("Your add %d Tudy To Bargine\n",add);
	}
	else 
	printf("Invilid \n");
	
	
	

}
void show_Status(){
	
	int choice;
	printf(" 1.for Total amount\n 2. for Total cars\n 3.for Total every cars amount\n");
	
	printf("Select the options:");
	scanf("%d",&choice);
	
	if(choice==1){
		printf("Your Total amount of Bargine:%d",Total_amount);
		
	}
	else if(choice==2){
		
		printf("Total Rakshi in The Bargine:%d\n Total Motarcycle in The Bargine:%d \n Total cycle in the Bargine:%d\nTotal Corulla in The Bargine:%d \nTotal Tudys in the Bargine:%d\n",Total_Rakshi,Total_Motarcycle,Total_cycle,Total_Corulla,Total_Tudy);
	}
	else if(choice==3){
		
		printf("Your Total Rakshis amount:%d\n Your Total Motarcycle amount:%d\nYour Total cycle amount:%d\n Your Total corulla amount:%d\nYour Total Tudy amount:%d\n",Total_Rakshi_amount,Total_Motarcycle_amount,Total_cycle_amount,Total_corulla_amount,Total_Tudy_amount);
		
	}
	else 
	printf("Invilid ");
	
	
}




