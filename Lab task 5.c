#include <stdio.h>

int main(){

	int Dep, Spec, Sub;
	printf("Please enter your department.\n1 for Engineering. \n2 for Medicine.\n--> ");
	scanf("%d", &Dep);

	switch(Dep){
		case 1: printf("You have chosen Engineering.\n");
				printf("Please enter your specialization.\n1 for Computer Science.\n2 for Mechanical.\n--> ");
				scanf("%d",&Spec);
				
				switch(Spec){
					case 1:
							printf("You have chosen Computer science.\n.Your subjects are OOP and Data science");
					
					break;
						
					case 2:
							printf("You have chosen Mechanical.\nYour subjects are Calculus and Physics");
					break;

					default: printf("Invalid input");
				}
		break;
		
		case 2:
				printf("You have chosen Medicine\n.");
				printf("Please enter your specialization.\n1 for MBBS.\n2 for DSA.\n--> ");
				scanf("%d",&Spec);
				
				switch(Spec){
					case 1:
						printf("You have chosen MBBS.\nYour subject is Anatomy");
					break;
					
					case 2:
						printf("You have chosen DSA.\nYour subject is Biology");	
					break;
					default: printf("Invalid input")
					
				}
		break;
		
		default: printf("Invalid input");
	
		}


return 0;
}

