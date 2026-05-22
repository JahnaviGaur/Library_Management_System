#include <iostream>
using namespace std;
class Library{
private:
    int bookID;
    string bookName;
    string author;
    bool issued;
public:
    void addBook(){
        cout<<"Enter Book ID: ";
        cin>> bookID;
        cin.ignore();

        cout<< "Enter Book Name: ";
        getline(cin, bookName);

        cout<<"Enter Author name: ";
        getline(cin, author);

        issued = false;
        cout<<"Book added Successfully!"<< endl;
    }
    void displayBook(){
        cout<<"Book ID: "<<bookID<<endl;
        cout<<"Book name: "<<bookName<<endl;
        cout<<"Author: "<<author<<endl;

        if(issued)
           cout<<"Status: Issued"<<endl;
        else
           cout<<"Status: Available"<<endl;
        cout<<endl;
    }
    int getBookID(){
        return bookID;
    }
    void issueBook(){
        if(!issued){
            issued = true;
            cout<<"Book Issued Successfully!"<<endl;
        }else{
            cout<<"Book Already Issued!"<<endl;
        }
    }
    void returnBook(){
        if(issued){
            issued = false;
            cout<<"Book returned Successfully!"<<endl;
        }else{
            cout<<"Book was not issued!"<<endl;
        }
    }
};
int main(){
    Library b[100];
    int total = 0;
    int choice, id;
    bool found;
    do{
        cout<<"----> Library Management System <----"<<endl;
        cout<<"1. Add Book"<<endl;
        cout<<"2. Display Book"<<endl;
        cout<<"3. Search Book"<<endl;
        cout<<"4. Issue Book"<<endl;
        cout<<"5. Return Book"<<endl;
        cout<<"6. Exit"<<endl;
        cout<<"Enter choice: "<<endl;
        cin>>choice;

        switch(choice){
            case 1:
                b[total].addBook();
                total++;
                break;

            case 2:
                for(int i=0; i< total; i++){
                    b[i].displayBook();
                }
                break;

            case 3:
                cout<<"Enter Book ID to Search: ";
                cin>> id;
                found = false;
                for(int i=0; i<total; i++){
                    if(b[i].getBookID() == id){
                        b[i].displayBook();
                        found = true;
                        break;
                    }
                }
                if(!found)
                    cout<<"Book Not found!"<<endl;
                break;

            case 4:
                cout<<"Enter Book ID to Issue: ";
                cin>> id;
                found = false;
                for(int i=0; i<total; i++){
                    if(b[i].getBookID() == id){
                        b[i].issueBook();
                        found = true;
                        break;
                    }
                }
                if(!found)
                    cout<<"Book Not found!"<<endl;
                break;

            case 5:
                cout<<"Enter Book ID to Return: ";
                cin>> id;
                found = false;
                for(int i=0; i<total; i++){
                    if(b[i].getBookID() == id){
                        b[i].returnBook();
                        found = true;
                        break;
                    }
                }
                if(!found)
                    cout<<"Book Not found!"<<endl;
                break;
            case 6:
                cout<<"Exiting Program "<<endl;
                break;

            default:
                cout<<"Invalid Choice !"<<endl;
        }
    }while(choice != 6);
    return 0;
}