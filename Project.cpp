#include<iostream>
#include<string>

class Book
{
    public:
    int Bookid,quantity;
    std:: string Bookname,Author,category;
    double price;
    bool status;
};

class Library
{
    public:
    Book books[100];
    int totalbooks=0;
    void showmenu()
    {
        std:: cout<<"\n\nWelcome to the Library management system!\n";
        std:: cout<<"\nThere are multiple function available for data management.\n";
        std:: cout<<"The functions are as follows:\n";
        std:: cout<<"1.addBook() fucntion which will add a book to the exesting list.\n";
        std:: cout<<"2.displayBook() function will display books to check the authencity of the data.\n";
        std:: cout<<"3.searchBook() function will search the perticular book from the list.\n";
        std:: cout<<"4.issueBook() function will list the issued or neing issued book.\n";
        std:: cout<<"5.returnBook() function will list the books returned.\n";
        std:: cout<<"6.deleteBook() function will delete the data of the requested book from the existing list.\n";
        std:: cout<<"\n\nHere the information for the function and its explaination ends thanks for taking time to read this.\n\n";
        std::cout << "\n------------------------\n";
    }
    void addBook()
    {
        std:: cout<<"\nEnter the book id: ";
        std:: cin>>books[totalbooks].Bookid;
        std:: cin.ignore();
        std:: cout<<"\nEnter the book name: ";
        std:: getline(std:: cin,books[totalbooks].Bookname);
        std:: cout<<"\nEnter the author name: ";
        std:: getline(std:: cin,books[totalbooks].Author);
        std:: cout<<"\nEnter the category: ";
        std:: getline(std:: cin,books[totalbooks].category);
        std:: cout<<"\nEnter the price: ";
        std:: cin>>books[totalbooks].price;
        std:: cout<<"\nEnter the quantity: ";
        std:: cin>>books[totalbooks].quantity;
        books[totalbooks].status=false;
        std::cout << "\n------------------------\n";
        totalbooks++;
    }
    void display()
    {
        for(int i=0;i<totalbooks;i++)
        {
            std:: cout<<"\nBook id: "<<books[i].Bookid;
            std:: cout<<"\nBook Name: "<<books[i].Bookname;
            std:: cout<<"\nBook author: "<<books[i].Author;
            std:: cout<<"\nBook category: "<<books[i].category;
            std:: cout<<"\nBook price: "<<books[i].price;
            std:: cout<<"\nBook quantity: "<<books[i].quantity;
            std:: cout<<"\nStatus: ";
            if(books[i].status)
            std:: cout<<"Issued.";
            else
            std:: cout<<"Available.";
        std:: cout<<"\n";
        std::cout << "\n------------------------\n";
        }
    }
    void searchBook ()
    {
        bool found;
        int searchID;
        std:: cout<<"Enter the book id to find the book details: ";
        std:: cin>>searchID;
        found=false;
        for(int i=0;i<totalbooks;i++)
        {
            if(books[i].Bookid == searchID)
            {
                found=true; 
                std:: cout<<"\nBook id: "<<books[i].Bookid<<"\nBook name: "<<books[i].Bookname<<"\nAuthor: "<<books[i].Author<<"\nCategory: "<<books[i].category<<"\nPrice: "<<books[i].price<<"\nQuantity: "<<books[i].quantity;
                break;
            }
        }
        if(found==false)
        {
            std:: cout<<"This book dosen't exists.";
        }
    };
    void issueBook()
    {
        int bookid;
        bool found;
        std:: cout<<"\nEnter the book id to check whether the book is available or issued: ";
        std:: cin>>bookid;
        found=false;
        for(int i=0;i<totalbooks;i++)
        {
            if(books[i].Bookid==bookid)
            {
                found=true;
                if(books[i].status)
                {
                    std:: cout<<"\nThis book is already issued.";
                    break;
                }
                else
                {
                    books[i].status=true;
                    std:: cout<<"\nBook issued successfully.";
                    break;
                }
            }
        }
        if(!found)
        {
            std:: cout<<"This book dosen't exist.";
        }
    };
    void returnBook()
    {
        bool found=false;  //this shows book available
        int bookid;
        std:: cout<<"\n\nTell book ID of the book you want to return: ";
        std:: cin>>bookid;
        for(int i=0;i<totalbooks;i++)
        {
            if(books[i].Bookid==bookid)
            {
                found=true;
                if(books[i].status==true)
                {
                    books[i].status=false;
                    std:: cout<<"\nThank you. The book has been returned successfully.";
                }
                else
                {
                    std:: cout<<"\nOur records show that this book has already been returned.";
                }
                break;
            }
        }
        if(!found)
        {
            std:: cout<<"\nThe book with this book ID does not exist.";
        }
    };
    void deleteBook()
    {
        bool found=false;
        int bookid,index;
        std:: cout<<"\nEnter the book ID to delete book: ";
        std:: cin>>bookid;
        for(int i=0;i<totalbooks;i++)
        {
            if(books[i].Bookid==bookid)
            {
                index=i;
                found=true;
                for(int j=index;j<=totalbooks-2;j++)
                {
                    books[j]=books[j+1];
                }
                std:: cout<<"\nThe book was successfully deleted.";
                totalbooks--;
                break;
            }
        }
        if(!found)
        {
            std:: cout<<"\nBook not found try another book ID please.";
        }
    };


};


int main()
{
    Library list;
    list.showmenu();
    std:: string choice;
    do
    {
        list.addBook();
        std:: cout<<"\nDo you still want to continue adding book, yes or no? -> ";
        std:: cin>>choice;
    } while(choice == "yes");
    list.display();
    list.searchBook();
    list.issueBook();
    list.returnBook();
    list.deleteBook();
    return 0;
}