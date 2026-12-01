#include <stdio.h>
#include <io.h>

struct Student{

    char name[50];
    int index;

    //for scores
    int maths;
    int phyc;
    int chem;
    float avg;
};// struct Student close




int main(){
    printf("willkommen\n");
    FILE *fptr = NULL;

    // check if file exists and add column headings if it doesn't

    if (_access("meritlist.csv",0) == 0){
        fptr = fopen("meritlist.csv","a");

    //printf("File found\n");
    }else{
    //  printf("File not found. New file created\n");
        fptr = fopen("meritlist.csv","a");
        fprintf(fptr,"NAME,INDEX,MATH,PHYC,CHEM,AVG\n");
    }


    struct Student s1;
    char choice = 'y';

    while (choice == 'y' || choice == 'Y'){

    printf("Enter student details : \nname(ONLY ONE NAME) : ");
    scanf("%s",&s1.name);

    printf("\nindex(eg. 1647) : ");
    scanf("%d",&s1.index);

    printf("\nmath score(eg. 50) : ");
    scanf("%d",&s1.maths);


    printf("\nphysics score(eg. 60) : ");
    scanf("%d",&s1.phyc);

    printf("\nchemistry score(eg. 70) : ");
    scanf("%d",&s1.chem);

    s1.avg = (s1.maths + s1.phyc + s1.chem) / 3.0;


    // now to put the data into the csv file
    fprintf(fptr,"%s,%d,%d,%d,%d,%.2f\n",s1.name,s1.index,s1.maths,s1.phyc,s1.chem,s1.avg);


    printf("\nAdd another student? (y/n)\nEnter choice : ");
    scanf(" %c",&choice);
    }//while loop close

    //close file
    fclose(fptr);
    return 0;
}//main() close
