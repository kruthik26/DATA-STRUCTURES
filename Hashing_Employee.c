#include <stdio.h>
#define MAX 100

int HT[MAX];
int m;

void initialize(){
    int i;
    for(i = 0; i < m; i++){
        HT[i] = -1;
    }
}

void insert(){
    int key,index, i;

    printf("Enter the 4-digit Employee Key: ");
    scanf("%d", &key);
    index = key % m;

    for(i = 0; i < m; i++){
        int address = (index + i) % m;
        if(HT[address] == -1){
            HT[address] = key;
            printf("Employee key %d inserted at address %d\n",key, address);
            return;
        }
    }

    printf("Hash Table is Full! Insertion not possible.\n");
}

void search(){
    int key, index, i;

    printf("Enter the Employee Key to search: ");
    scanf("%d", &key);

    index = key % m;

    for(i = 0; i < m; i++){
        int address = (index + i) % m;

        if(HT[address] == key){
            printf("Employee key %d found at address %d\n",key, address);
            return;
        }
        if(HT[address] == -1){
            break;
        }
    }
    printf("Employee key not found!\n");
}

void display(){
    int i;
    printf("\nHash Table Contents:\n");
    printf("Address\tEmployee Key\n");

    for(i = 0; i < m; i++){
        printf("%d\t", i);

        if(HT[i] == -1)
            printf("Empty\n");
        else
            printf("%d\n", HT[i]);
    }
}

int main(){
    int choice;

    printf("Enter the size of Hash Table: ");
    scanf("%d", &m);

    if(m <= 0 || m > MAX){
        printf("Invalid Hash Table Size!\n");
        return 0;
    }

    initialize();

    while(1){
        printf("\n----- HASHING OPERATIONS -----\n");
        printf("1. Insert Employee Key\n");
        printf("2. Search Employee Key\n");
        printf("3. Display Hash Table\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice){
            case 1:
                insert();
                break;

            case 2:
                search();
                break;

            case 3:
                display();
                break;

            case 4:
                return 0;

            default:
                printf("Invalid Choice!\n");
        }
    }

    return 0;
}
