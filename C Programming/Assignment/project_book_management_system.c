#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct Book {
	int id;
	char name[50];
	char author[50];
	char category[30];
	float price;
	float rating;
}Book;

Book *books = NULL; 
int count=0;


void addBook() {
	
	books=(Book*)realloc(books, (count+1) * sizeof(Book));
	printf("\nEnter Book ID: ");
	scanf("%d", &books[count].id);
	
	printf("Enter Book Name: ");
	getchar();
	gets(books[count].name);
	
	printf("Enter Author Name: ");
	gets(books[count].author);
	
	printf("Enter Category: ");
	gets(books[count].category);
	
	printf("Enter Price: ");
	scanf("%f", &books[count].price);
	
	printf("Enter Rating: ");
	scanf("%f", &books[count].rating);
	
	count++;
	printf("\n Book Added Successfully! \n");
	}
	
	void displayBook(Book b) {
	printf("\n ID: %d\n Name: %s\n Author: %s\n Category: %s\n Price: %.2f\n Rating: %.1f\n", b.id, b.name, b.author, b.category, b.price, b.rating);
	}
	
	void displayAll() {
		if(count==0) {
			printf("\n No Books Available \n"); 
			return;
    	}
		for(int i=0; i<count; i++)
			displayBook(books[i]);
	}
	void searchByID() {
		int id;
		printf("\n Enter Book ID to Search: ");
		scanf("%d", &id);
		
		for(int i=0; i<count; i++) {
			if(books[i].id==id) {
				return;
			}	
		}
		printf("\n Book Not Found \n");
		
	}
	void searchByName() {
		char name[50];
		printf("\n Enter Book Name to Search: ");
		getchar();
		gets(name);
		
		for(int i=0; i<count; i++) {
			if(strcmp(books[i].name, name)==0) {
				displayBook(books[i]);
				return;
			}
		}
		printf("\n Book Not Found \n");
	}
	void removeBook() {
		int id, index=-1;
		printf("\n Enter Book Id to Remove: ");
		scanf("%d", &id);
		
		for(int i=0; i<count; i++) {
			if(books[i].id==id) {
				index=i;
				break;
			}
		}
		if(index==-1){
			printf("\n Book Not Found \n");
			return;
		}
		for(int i=index; i<count-1; i++)
			books[i]=books[i+1];
			count--;
			books=(Book*)realloc(books, count *sizeof(Book));
				printf("Book Removed Successfully! \n");
		}
		void showAuthorsBooks() {
			char author[50];
			printf("\n Enter Author Name: ");
			getchar();
			gets(author);
			
			int found=0;
			for(int i=0; i<count; i++) {
				if(strcmp(books[i].author, author)==0) {
					displayBook(books[i]);
					found=1;
				}
			}
			if(!found)
				printf("\n No Books Found for this Author \n");
			}
			void showCategoryBooks() {
				char cat[30];
				printf("\n Enter Category: ");
				getchar();
				gets(cat);
				
				int found=0;
				for(int i=0; i<count; i++) {
					if(strcmp(books[i].category, cat)==0) {
						displayBook(books[i]);
						found=1;
					}
				}
				if(!found)
					printf("\n No Books Found in this Category \n");
			}
			void updateBook() {
			int id;
			printf("\n Enter Book Id to Update : ");
			scanf("%d",&id);
			
			for(int i=0; i<count; i++) {
				if(books[i].id==id) {
					printf("Enter new Price ");
					scanf("%f",&books[i].price);
					
					printf("Enter new Rating: ");
					scanf("%f",&books[i].rating);
					printf("\n Book Updated Successfully!\n");
					return;
				}
			} 
			printf("\n Book not Found\n");
			}
			void sortBooks() {
				for(int i=0; i<count-1; i++) {
					for(int j=i+1; j<count; j++) {
						if(books[i].price < books[j].price) {
							Book temp=books[i];
							books[i]=books[j];
							books[j]=temp;	
						}
					}
				}	
				printf("\n Books Sorted by Price(High to Low):\n");
				displayAll();
			}
			int main() {
				int choice;
				
				do {
					printf("\n*** BOOK MANAGEMENT SYSTEM ***");
						printf("\n 1. Add Book");
						printf("\n 2. Remove Book");
						printf("\n 3. Search by Id");
						printf("\n 4. Search by Name");
						printf("\n 5. Show Authors Books");
						printf("\n 6. Show Category Books");
						printf("\n 7. Update Book");
						printf("\n 8. Display Sorted Books(by Price)");
						printf("\n 9. Display All Books");
					    printf("\n 0. Exit ");
						printf("\n Enter Choice: ");
						scanf("%d", &choice);
						
						switch(choice) {
							case 1: addBook();
								break;
								
							case 2: removeBook();
								break;
								
							case 3: searchByID();
								break;
								
							case 4: searchByName();
								break;
								
							case 5: showAuthorsBooks();
								break;
								
							case 6: showCategoryBooks();
								break;
								
							case 7: updateBook();
								break;
								
							case 8: sortBooks();
								break;
								
							case 9: displayAll();
								break;
								
							case 0: printf("\n Existing...\n");
								break;
								
							default: printf("\n Invalid Choice!\n");
						}
			}
			while(choice!=0);
			
			free(books);
			return 0;
		}		