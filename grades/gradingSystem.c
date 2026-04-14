#include<stdio.h>
#define N 10
//student details
char name[20];
int adm;
int total_points;
char grade;

char *subjects[] = {"Math", "Eng", "Kisw", "Bio", "Chem", "phy", "Agri/Bust", "Hist/geo", "Cre"};


int max_subjects = 7;
int sub_points[9];


//function definitions

int students_points();

void print_details();

int calc_total_points();



//function iniatializing

/*fn to calculate points*/
int calc_total_points(void){
     total_points = 0;

    for (int i = 0; i < N; i++)
    {
      total_points += sub_points[i++];
        

    }
    printf("Total points are: %d\n",total_points);
    
}


/*fn to assign points to each subjects*/
int students_points(void){
    
    char **ptr = &subjects[0];

    for (int  i = 0; i < 9; i++)
    {
        
        printf("Enter grade for subject:  %s\n",*(ptr + i));
        for (int  j = 0; j < 9; j++)
        {
            printf("The points for the subject is =  ");
            scanf("%d", &sub_points[j]);
            break;
        }
        
        
        
    }
    
}

/*stdudents details function*/
void print_details(void){

    printf("Enter students details: \n");
    scanf("%s,%d,%d,%c", &name,&adm,&total_points,&grade);

    printf("Name: %c",name );
    printf("Adm : %d", adm);
    printf("points:%d ", total_points);
    printf("Mean Grade: %c \n", grade);
}



int main(){

   
   students_points();
   calc_total_points();
   //print_details();
    return 0;
}


