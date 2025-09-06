#include<stdio.h>
#include<string.h>
 //
    int const E1 = 10;  
    int const E2 = 12;  
    int const E3 = 15;  
    int const M1 = 20;  
    int const M2 = 25;  
 // Function used to calculate the gross pay 
double gross_pay (int total_hour, int category)
{
    double gross;
    if (total_hour <= 40)
    {
        gross = total_hour * category;
    }
    else 
    {
        gross = 40 * category;
    }
    return gross;
}
// Function used to calculate the over pay of E1, E2, E3. 
double overtime_pay(int total_hour, int category )
{
    double overtime;
    if (total_hour > 40)
    {
        overtime = (total_hour - 40) * 1.5 * category;
    }
    return overtime;
}  
// Function used to enter the output; then calculate the gross pay, overtime pay, net pay;
// then print out the output and store them into file employees.dat   
void input_calculate_output (FILE *myFilePointer)
{
    char Continue ;
    int condition = 1;
    do{
        char name[100]; 
		char category[2];
		char nic[100];
        int total_hour;
        int stop;
        
        // Employee information.
        printf("Name: "); scanf(" %[^\n]s", name);
        printf("NIC: "); scanf(" %s", nic); 
        printf("Category: "); scanf(" %s", category);
        printf("Total Hours: "); scanf("%d", &total_hour);
        
        // Calculate and put out the screen
        if (total_hour <= 60)
        {
            // Calculate gross pay for each case.
            double Gross_pay;
            if (strcmp(category, "E1") == 0)
            {
                Gross_pay = gross_pay(total_hour, E1);
            } 
			else if (strcmp(category, "E2") == 0)
            {
                Gross_pay = gross_pay(total_hour, E2);
            } 
			else if (strcmp(category, "E3") == 0)
            {
                Gross_pay = gross_pay(total_hour, E3);
            }
			else if (strcmp(category, "M1") == 0)
            {
                Gross_pay = gross_pay(total_hour, M1);
            }
			else if (strcmp(category, "M2") == 0)
            {
                Gross_pay = gross_pay(total_hour, M2);
            }
            // If the input is invalid.
            else if ((strcmp(category, "E1") != 0) &&
                     (strcmp(category, "E2") != 0) &&
			         (strcmp(category, "E3") != 0) &&
			         (strcmp(category, "M1") != 0) && 
			         (strcmp(category, "M2") != 0) )
			{	
			    //Presentation structure.
			    int m = condition;
                for (int j = 0; j < m; j++)
                {
				printf("\t\t\tZEN ICT SOLUTIONS\n");
                int n = 60;
                for (int i = 0; i <= n ; i++)
                {
                    printf ("=");
                }
                    printf ("\n");
				}
			    // 
				printf("\nINPUT NOT VALID!!");
			    stop = -1;
			}
            // Calculate over pay for each case if the input is valid. 
            if ( stop != -1)
            {
            	double Overtime_pay;
                if ((strcmp(category, "E1") == 0) && total_hour > 40)
                {
                    Overtime_pay = overtime_pay(total_hour, E1);
                } 
			    else if ((strcmp(category, "E2") == 0) && total_hour > 40)
                {
                    Overtime_pay = overtime_pay(total_hour, E2);
                } 
			    else if ((strcmp(category, "E3") == 0) && total_hour > 40)
                {
                    Overtime_pay = overtime_pay(total_hour, E3);
                }
		            else if (((strcmp (category, "E1") == 0) || 
			                  (strcmp (category, "E2") == 0) || 
					          (strcmp (category, "E3") == 0)) && total_hour <= 40 )
                {
			        Overtime_pay = 00.00;	
			    }
		 	        else if ( (strcmp(category, "M1") == 0) || (strcmp(category, "M2") == 0) )
			    {
			        Overtime_pay = 00.00;	
			    }
			    // Calculate net pay. 
                double Net_pay;
                    Net_pay = Gross_pay + Overtime_pay;
                //Presentation structure.
                int m = condition;
                for (int j = 0; j < m; j++)
                {
				printf("\t\t\tZEN ICT SOLUTIONS\n");
                int n = 60;
                for (int i = 0; i <= n ; i++)
                {
                    printf ("=");
                }
				}
                // Print out employee information and their gross pay, over pay, net pay. 
                printf("\nName: %s", name);
                printf("\nNIC: %s", nic);
                printf("\nCategory: %s", category);
                printf("\nTotal Hours: %d\n", total_hour);
			    printf("Gross Pay: $ %.2lf\n", Gross_pay);
			    printf("Overtime Pay: $ %.2lf\n", Overtime_pay);
			    printf("Net Pay: $ %.2lf\n", Net_pay);
                // Print out employee information and their gross pay, over pay, net pay into file employees.dat.
                fprintf(myFilePointer, "\nName: %s", name);
                fprintf(myFilePointer, "\nNIC: %s", nic);
                fprintf(myFilePointer, "\nCategory: %s", category);
                fprintf(myFilePointer, "\nTotal Hours: %d\n", total_hour);
                fprintf(myFilePointer, "Gross Pay: $ %.2lf\n", Gross_pay);
                fprintf(myFilePointer, "Overtime Pay: $ %.2lf\n", Overtime_pay);
                fprintf(myFilePointer, "Net Pay: $ %.2lf\n", Net_pay);
		    }
			else { }	
        }
        else
        {
        	    // Presentation structure
                int m = condition;
                for (int j = 0; j < m; j++)
                {
				printf("\t\t\tZEN ICT SOLUTIONS\n");
                int n = 60;
                for (int i = 0; i <= n ; i++)
                {
                    printf ("=");
                }
                    printf ("\n");
				}
			// The total hour input is exceed 60 hours.
            printf("\nINPUT NOT VALID!!");
        }
        printf("\nContinue (Y/N)?: "); scanf(" %c", &Continue );
        printf("\n");
        condition = 0;
    }
	while (Continue  == 'Y' || Continue  == 'y');
	  
    
}
int main() 
{
	// Open file 
    FILE *myFilePointer;
    myFilePointer = fopen("employees.dat", "w");
    // Presentation structure on flie 
    fprintf(myFilePointer, "\t\tZEN ICT SOLUTIONS SDN BHD\n");
    int n = 60;
    for (int i; i <= n ; i++)
    {
    fprintf (myFilePointer, "=");
	}
    // Call back function 
    input_calculate_output(myFilePointer);
    // Close file 
    fclose(myFilePointer);

    return 0;
}