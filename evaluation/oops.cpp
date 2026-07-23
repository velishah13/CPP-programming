#include<iostream>
using namespace std;
#include<string>

class Book{

private:
    int book_id;
    string title;
    string author;
    string availability;

public:

    Book(){};

    Book(int book_id, string title, string author, string availability){
        this->book_id = book_id;
        this->title = title;
        this->author = author;
        this->availability = availability;
    }

    int getBook_id(){
        return book_id;
    }

    string getTitle(){
        return title;
    }

    string getAuthor(){
        return author;
    }

    string getAvailability(){
        return availability;
    }

};

class Library : public Book {

private:
    Book books[10];
    

public:
    Library(){};
    
    int count = 0;

    void addBook(){
        if(count>=10){
            cout<<"\nlibrary is full"<<endl;
        }
        int id;
        string title, author;
        cout<<"\nenter book details - "<<endl;
        cout <<"\nenter book ID: ";
        cin>>id;
        cout <<"\nenter title: ";
        cin>>title;
        cout <<"\nenter author: ";
        cin>>author;
        books[count] = Book(id, title, author, "available");
        count++;
        cout<<"\nbook added!!!"<<endl;
    }

    void displayBook(){
        if(count==0){
            cout<<"\nthere are no books in library"<<endl;
        }
        for(int i=0;i<count;i++){
            cout<<"\nID - "<<books[i].getBook_id()<<endl;
            cout<<"title - "<<books[i].getTitle()<<endl;
            cout<<"author - "<<books[i].getAuthor()<<endl;
            cout<<"status - "<<books[i].getAvailability()<<endl;
        }
    }

    void searchBook(string titleSearch) {
        int found = 0;
        for (int i = 0;i<count;i++) {
            if (books[i].getTitle()==titleSearch){
                cout<<"\nbook found!!!"<<endl;
                cout<<"ID - "<<books[i].getBook_id()<<endl;
                cout<<"author - "<<books[i].getAuthor()<<endl;
                cout<<"status - "<<books[i].getAvailability()<<endl;
                found = 1;
                break; 
            }
        }
        if (found==0) {
            cout<<"\nbook not found!"<<endl;
        }
    }


};

int  main(){

    Library l;
    int choice;
    while(choice!=4){
        cout<<"\nLIBRARY MANAGEMENT\n";
        cout<<"CHOICE - 1)Add book\n2)Display Books\n3)Search book\n4)Exit - ";
        cin>>choice;

        if(choice==1){
            l.addBook();
        }

        else if(choice==2){
            l.displayBook();
        }

        else if(choice==3){
            string title;
            cout<<"enter title to search"<<endl;
            cin>>title;
            l.searchBook(title);
        }

        else if(choice==4){
            cout<<"\nexiting program"<<endl;
        }

        else{
            cout<<"\ninvalid choice"<<endl;
        }
    }
    return 0;

}