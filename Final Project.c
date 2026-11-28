#include<stdio.h>
#include<string.h>
#define MAX_SIZE 3
int NUM_GENDER = 0;
struct man
{
    char first_name[20];
    char last_name[20];
    int age;
    float height;
    char likes[200];
    char occupation[50];
    float desired_height;
} boy[3];



void read_input(struct man boy[])
{
    for(int i=0; i<MAX_SIZE; i++)
    {
        printf("\t\tMan no.%d:\n", i+1);
        printf("Enter your first name: ");
        scanf("%s", boy[i].first_name);
        printf("Enter your last name: ");
        scanf("%s", boy[i].last_name);
        printf("Enter your age: ");
        scanf("%d", &boy[i].age);
        printf("Enter your height in feet: ");
        scanf("%f", &boy[i].height);
        printf("Enter your likes: ");

        scanf("%s", boy[i].likes);
        printf("Enter your occupation: ");
        scanf("%s", boy[i].occupation);
        printf("Enter your desired height of your soulmate: ");
        scanf("%f", &boy[i].desired_height);
        printf("\n\n\n\n\n");
    }
}
void print_output(struct man boy[])
{
    for(int i=0; i<MAX_SIZE; i++)
    {
        printf("\t\tMan no.%d:\n", i+1);
        printf("First name: %s\n", boy[i].first_name);
        printf("Last name: %s\n", boy[i].last_name);
        printf("Age: %d\n", boy[i].age);
        printf("Height: %f\n", boy[i].height);
        printf("Likes: %s\n", boy[i].likes);
        printf("Occupation: %s\n", boy[i].occupation);
        printf("Desired height of your soulmate: %f\n", boy[i].desired_height);
        printf("\n\n\n\n\n");
    }
}

struct women
{
    char first_name[20];
    char last_name[20];
    int age;
    float height;
    char likes[200];
    char occupation[50];
    float desired_height;
} girl[3];

void girls_input(struct women girl[])
{
    for(int i=0; i<MAX_SIZE; i++)
    {
        printf("\t\tWomen no.%d:\n", i+1);
        printf("Enter your first name: ");
        scanf("%s", girl[i].first_name);
        printf("Enter your last name: ");
        scanf("%s", girl[i].last_name);
        printf("Enter your age: ");
        scanf("%d", &girl[i].age);
        printf("Enter your height in feet: ");
        scanf("%f", &girl[i].height);
        printf("Enter your likes: ");
        scanf("%s", girl[i].likes);

        printf("Enter your occupation: ");
        scanf("%s", girl[i].occupation);
        printf("Enter your desired height of your soulmate: ");
        scanf("%f", &girl[i].desired_height);
        printf("\n\n\n\n\n");
    }
}
void girls_output(struct women girl[])
{
    for(int i=0; i<MAX_SIZE; i++)
    {
        printf("\t\tWomen no.%d:\n", i+1);
        printf("First name: %s\n", girl[i].first_name);
        printf("Last name: %s\n", girl[i].last_name);
        printf("Age: %d\n", girl[i].age);
        printf("Height: %f\n", girl[i].height);
        printf("Likes: %s\n", girl[i].likes);
        printf("Occupation: %s\n", girl[i].occupation);
        printf("Desired height of your soulmate: %f\n", girl[i].desired_height);
        printf("\n\n\n\n\n");
    }
}
//Search and Deleting a boy
void search_delete_boy(struct man boy[])
{
    char name[20];
    printf("Enter the name of the boy you want to search and delete: ");
    scanf("%s", name);
    int i;
    for(i=0 ; i<3 ; i++)
    {
        if(strcmp(boy[i].first_name,name)==0)
        {
            printf("The boy found and deleted\n");
            printf("First name: %s\n", boy[i].first_name);
            printf("Last name: %s\n", boy[i].last_name);
            printf("Age: %d\n", boy[i].age);
            printf("Height: %f\n", boy[i].height);
            printf("Likes: %s\n", boy[i].likes);
            printf("Occupation: %s\n", boy[i].occupation);
            printf("Desired height of your soulmate: %f\n", boy[i].desired_height);
            printf("\n\n\n\n\n");
            break;
        }
    }
    if(i == 3)
    {
        printf("The boy not found.\n");
    }
    else
    {
        for(int j =i ; j < 3-1 ; j++)
        {
            boy[j]=boy[j+1];
        }
    }
}
//Search and Deleting a girl
void search_delete_girl(struct women girl[])
{
    char name[20];
    printf("Enter the name of the girl you want to search and delete: ");
    scanf("%s", name);
    int i;
    for(i=0 ; i<3 ; i++)
    {
        if(strcmp(girl[i].first_name,name)==0)
        {
            printf("First name: %s\n", girl[i].first_name);
            printf("Last name: %s\n", girl[i].last_name);
            printf("Age: %d\n", girl[i].age);
            printf("Height: %f\n", girl[i].height);
            printf("Likes: %s\n", girl[i].likes);
            printf("Occupation: %s\n", girl[i].occupation);
            printf("Desired height of your soulmate: %f\n", girl[i].desired_height);
            printf("\n\n\n\n\n");
            printf("The girl found and deleted\n");
            break;
        }
    }
    if(i == 3)
    {
        printf("The girl not found.\n");
    }
    else
    {
        for(int j =i ; j < 3-1 ; j++)
        {
            girl[j]=girl[j+1];
        }
    }
}
// Add a new boy
void add_new_boy(struct man boy[])
{
    printf("Enter the details of new boy\n");
    char first_name[20];
    char last_name[20];
    int age;
    float height;
    char likes[20];
    char occupation[20];
    float desired_height;
    printf("Enter your first name: ");
    scanf("%s", first_name);
    printf("Enter your last name: ");
    scanf("%s", last_name);
    printf("Enter your age: ");
    scanf("%d", &age);
    printf("Enter your height in feet: ");
    scanf("%f", &height);
    printf("Enter your likes: ");

    scanf("%s", likes);
    printf("Enter your occupation: ");
    scanf("%s", occupation);
    printf("Enter your desired height of your soulmate: ");
    scanf("%f", &desired_height);
    printf("\n\n\n\n\n");
    printf("New boy added.\n");
}
void add_new_girl(struct women girl[])
{
    printf("Enter the details of new girl\n");
    char first_name[20];
    char last_name[20];
    int age;
    float height;
    char likes[20];
    char occupation[20];
    float desired_height;
    printf("Enter your first name: ");
    scanf("%s", first_name);
    printf("Enter your last name: ");
    scanf("%s", last_name);
    printf("Enter your age: ");
    scanf("%d", &age);
    printf("Enter your height in feet: ");
    scanf("%f", &height);
    printf("Enter your likes: ");
    scanf("%s", likes);

    printf("Enter your occupation: ");
    scanf("%s", occupation);
    printf("Enter your desired height of your soulmate: ");
    scanf("%f", &desired_height);
    printf("\n\n\n\n\n");
    printf("New girl added.\n");
}
//Love Calculator
int lovecalculator(int age1, int age2, int height1, int height2)
{
    int love;
    int diff1 = age1 - age2 ;
    int diff2 = height1 - height2;
    love = (diff1 - diff2)*10;
    return love;
}
int main()
{

    char username[100];
    char password[50];
    char pass[50] ="@112233";
    printf("Enter your username:");
    gets(username);
    printf("Enter your password : ");
    scanf("%s", password);
    if( strcmp(password,pass) == 0)
    {
        printf("You have successfully logged in.\n");

        FILE *file;
        struct man boy1[MAX_SIZE];
        struct women girl1[MAX_SIZE];
        int i;

        file = fopen("details.txt","w");
        if(file == NULL)
        {
            printf("File is not existed.\n");
        }
        else
        {
            printf("File is opened.\n");
            read_input(boy);
            girls_input(girl);
            print_output(boy);
            girls_output(girl);
            {
                fprintf(file,"Boys information is here :\n\n");
                for(i = 0; i < 3 ; i++)
                {
                    fprintf(file,"Information of Boy %d\n\n",i+1);
                    fprintf(file,"-------------------\n");
                    fprintf(file,"First Name : %s\nLast name : %s\nAge : %d\nHeight : %.2f\nLikes : %s\nOccupation : %s\nDesired Height : %.2f\n\n\n", boy[i].first_name, boy[i].last_name, boy[i].age,boy[i].height, boy[i].likes,boy[i].occupation,boy[i].desired_height);
                }
                fprintf(file,"Girl's Information is here : \n\n");
                for(i = 0; i < 3; i++)
                {
                    fprintf(file, "Information of Girl %d\n",i+1);
                    fprintf(file, "-------------------\n");
                    fprintf(file,"First Name : %s\nLast name : %s\nAge : %d\nHeight : %.2f\nLikes : %s\nOccupation : %s\nDesired Height : %.2f\n\n\n", girl[i].first_name, girl[i].last_name, girl[i].age,girl[i].height,girl[i].likes,girl[i].occupation,girl[i].desired_height);
                }
                fprintf(file,"Thanks for your information\n");
                fclose(file);
            }

        }

        //check for perfect match
        for(int i=0; i < 3; i++)
        {
            for(int j =0; j < 3; j++)
            {
                if(boy[i].desired_height == girl[j].height)
                {
                    printf("\n%s and %s are perfect for each other\n", boy[i].first_name,girl[j].first_name );

                    int love = lovecalculator(boy[i].age, girl[j].age,boy[i].height,girl[i].height);
                    printf("Love score between %s and %s : %d\n", boy[i].first_name,girl[j].first_name,love);


                }

            }

        }


    }


    else
    {
        printf("Invalid password.\n");
    }
    int choice;
    printf("\n1. Search and delete a boy and add a new boy\n2. Search and delete a girl and add a new girl\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
    switch(choice)
    {
    case 1:
        search_delete_boy(boy);
        add_new_boy(boy);
        break;
    case 2:
        search_delete_girl(girl);
        add_new_girl(girl);
        break;
    default:
        printf("Invalid choice\n");
        break;

    }




}
