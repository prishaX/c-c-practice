#include <iostream>
#include <string>

using namespace std;

class StoreItem
{
    protected:
    string bookName;
    public: 
    StoreItem(string bookName){
        this->bookName=bookName;
    }
    virtual void describe() = 0;
    virtual void purchaseBook(int purchasedBook) = 0;
    virtual ~StoreItem(){}
    virtual void addBook(int booknumber)=0;
};

class Physics : public StoreItem
{   
    string authorName;
    int *bookNumbers;
    int n;
    public: 
    Physics(string bookName,string authorname,int *bookNumbers,int n) : StoreItem(bookName) {
        this->authorName=authorname;
        this->n=n;
        this->bookNumbers=new int[n];
        for (int i=0;i<n;i++){
        this->bookNumbers[i]=bookNumbers[i];
        }
    }
    void describe () override {
    cout<<"Book Name: "<<bookName<<"\n"<<"Author: "<<authorName<<"\n"<<"Available Book Numbers: ";
    for (int i=0;i<n;i++){
        cout<<bookNumbers[i]<<" ";
     }
    }
    void addBook(int n){
        
    }
    void purchaseBook(int purchasedBook){
        for (int i=0;i<n;i++){
            if (bookNumbers[i]==purchasedBook){
                for (int j=i;j<n-1;j++){
                    bookNumbers[j]=bookNumbers[j+1];
                }
                n--;
            }
        }
        
    }
    ~Physics() override {
    delete[] bookNumbers;
    }
    void addBook(int bookNumber) {
    int* newBookNumbers = new int[n + 1];

    for (int i = 0; i < n; i++) {
        newBookNumbers[i] = bookNumbers[i];
    }

    newBookNumbers[n] = bookNumber;

    delete[] bookNumbers;

    bookNumbers = newBookNumbers;
    n++;
}
};

class Mathematics : public StoreItem
{
    string authorName;
    int *bookNumbers;
    int n;
    public: 
    Mathematics(string bookName,string authorname,int *bookNumbers,int n) : StoreItem(bookName) {
        this->authorName=authorname;
        this->n=n;
        this->bookNumbers=new int[n];
        for (int i=0;i<n;i++){
        this->bookNumbers[i]=bookNumbers[i];
        }
    }
    void describe () override {
    cout<<"Book Name: "<<bookName<<"\n"<<"Author: "<<authorName<<"\n"<<"Available Book Numbers: ";
    for (int i=0;i<n;i++){
        cout<<bookNumbers[i]<<" ";
    }
    }
    void purchaseBook(int purchasedBook){
        for (int i=0;i<n;i++){
            if (bookNumbers[i]==purchasedBook){
                for (int j=i;j<n-1;j++){
                    bookNumbers[j]=bookNumbers[j+1];
                }
                n--;
            }
        }
        
    }
    void addBook(int bookNumber) {
    int* newBookNumbers = new int[n + 1];

    for (int i = 0; i < n; i++) {
        newBookNumbers[i] = bookNumbers[i];
    }

    newBookNumbers[n] = bookNumber;

    delete[] bookNumbers;

    bookNumbers = newBookNumbers;
    n++;
}
};

class Chemistry : public StoreItem
{
    string authorName;
    int *bookNumbers;
    int n;
    public: 
    Chemistry(string bookName,string authorname,int *bookNumbers,int n) : StoreItem(bookName) {
        this->authorName=authorname;
        this->n=n;
        this->bookNumbers=new int[n];
        for (int i=0;i<n;i++){
        this->bookNumbers[i]=bookNumbers[i];
        }
    }
    void describe () override {
    cout<<"Book Name: "<<bookName<<"\n"<<"Author: "<<authorName<<"\n"<<"Available Book Numbers: ";
    for (int i=0;i<n;i++){
        cout<<bookNumbers[i]<<" ";
    }
    }
    void purchaseBook(int purchasedBook){
        for (int i=0;i<n;i++){
            if (bookNumbers[i]==purchasedBook){
                for (int j=i;j<n-1;j++){
                    bookNumbers[j]=bookNumbers[j+1];
                }
                n--;
            }
        }
        
    }
    void addBook(int bookNumber) {
    int* newBookNumbers = new int[n + 1];

    for (int i = 0; i < n; i++) {
        newBookNumbers[i] = bookNumbers[i];
    }

    newBookNumbers[n] = bookNumber;

    delete[] bookNumbers;

    bookNumbers = newBookNumbers;
    n++;
}
};

class Biology : public StoreItem
{
    string authorName;
    int *bookNumbers;
    int n;
    public: 
    Biology(string bookName,string authorname,int *bookNumbers,int n) : StoreItem(bookName) {
        this->authorName=authorname;
        this->n=n;
        this->bookNumbers=new int[n];
        for (int i=1;i<=n;i++){
        this->bookNumbers[i]=bookNumbers[i];
        }
    }
    void describe () override {
    cout<<"Book Name: "<<bookName<<"\n"<<"Author: "<<authorName<<"\n"<<"Available Book Numbers: ";
    for (int i=0;i<n;i++){
        cout<<bookNumbers[i]<<" ";
    }
    }
    void purchaseBook(int purchasedBook)override{
        for (int i=0;i<n;i++){
            if (bookNumbers[i]==purchasedBook){
                for (int j=i;j<n-1;j++){
                    bookNumbers[j]=bookNumbers[j+1];
                }
                n--;
            }
        }
        
    }
    void addBook(int bookNumber) {
    int* newBookNumbers = new int[n + 1];

    for (int i = 0; i < n; i++) {
        newBookNumbers[i] = bookNumbers[i];
    }

    newBookNumbers[n] = bookNumber;

    delete[] bookNumbers;

    bookNumbers = newBookNumbers;
    n++;
}
};

// DO NOT MODIFY THE CODE BELOW.

int main()
{
    int subject;
    cin >> subject;

    string bookName, authorName;
    cin >> bookName;
    cin >> authorName;

    int n;
    cin >> n;

    int *bookNumbers = new int[n];

    for (int i = 0; i < n; i++)
        cin >> bookNumbers[i];

    StoreItem *book = nullptr;

    switch (subject)
    {
    case 1:
        book = new Physics(bookName, authorName, bookNumbers, n);
        break;

    case 2:
        book = new Mathematics(bookName, authorName, bookNumbers, n);
        break;

    case 3:
        book = new Chemistry(bookName, authorName, bookNumbers, n);
        break;

    case 4:
        book = new Biology(bookName, authorName, bookNumbers, n);
        break;
    }

    delete[] bookNumbers;

    cout << "Initial Inventory:" << endl;
    book->describe();

    int purchasedBook;
    cin >> purchasedBook;
    book->purchaseBook(purchasedBook);

    int newBook;
    cin >> newBook;
    book->addBook(newBook);

    cout << endl;
    cout << "Updated Inventory:" << endl;
    book->describe();

    delete book;

    return 0;
}