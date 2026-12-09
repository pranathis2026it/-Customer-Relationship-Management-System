#include <iostream>
#include <string>
using namespace std;

class Customer
{
    int id;
    string name, phone, email;

public:
    void addCustomer()
    {
        cout << "Enter Customer ID: ";
        cin >> id;

        cin.ignore();

        cout << "Enter Customer Name: ";
        getline(cin, name);

        cout << "Enter Phone Number: ";
        getline(cin, phone);

        cout << "Enter Email: ";
        getline(cin, email);

        cout << "\nCustomer Added Successfully!\n";
    }

    void displayCustomer()
    {
        cout << "\nCustomer ID: " << id;
        cout << "\nCustomer Name: " << name;
        cout << "\nPhone Number: " << phone;
        cout << "\nEmail: " << email << endl;
    }

    int getID()
    {
        return id;
    }

    void updateCustomer()
    {
        cin.ignore();

        cout << "Enter New Name: ";
        getline(cin, name);

        cout << "Enter New Phone Number: ";
        getline(cin, phone);

        cout << "Enter New Email: ";
        getline(cin, email);

        cout << "Customer Updated Successfully!\n";
    }
};

int main()
{
    Customer c[50];
    int choice, count = 0, id, found;

    do
    {
        cout << "\n===== CUSTOMER RELATIONSHIP MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Customer\n";
        cout << "2. Display Customers\n";
        cout << "3. Search Customer\n";
        cout << "4. Update Customer\n";
        cout << "5. Delete Customer\n";
        cout << "6. Exit\n";

        cout << "Enter Your Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                if(count < 50)
                {
                    c[count].addCustomer();
                    count++;
                }
                else
                    cout << "Customer Limit Reached!\n";
                break;

            case 2:
                if(count == 0)
                    cout << "No Customers Found!\n";

                for(int i = 0; i < count; i++)
                    c[i].displayCustomer();
                break;

            case 3:
                cout << "Enter Customer ID to Search: ";
                cin >> id;

                found = 0;

                for(int i = 0; i < count; i++)
                {
                    if(c[i].getID() == id)
                    {
                        c[i].displayCustomer();
                        found = 1;
                        break;
                    }
                }

                if(!found)
                    cout << "Customer Not Found!\n";
                break;

            case 4:
                cout << "Enter Customer ID to Update: ";
                cin >> id;

                found = 0;

                for(int i = 0; i < count; i++)
                {
                    if(c[i].getID() == id)
                    {
                        c[i].updateCustomer();
                        found = 1;
                        break;
                    }
                }

                if(!found)
                    cout << "Customer Not Found!\n";
                break;

            case 5:
                cout << "Enter Customer ID to Delete: ";
                cin >> id;

                found = 0;

                for(int i = 0; i < count; i++)
                {
                    if(c[i].getID() == id)
                    {
                        for(int j = i; j < count - 1; j++)
                            c[j] = c[j + 1];

                        count--;
                        found = 1;

                        cout << "Customer Deleted Successfully!\n";
                        break;
                    }
                }

                if(!found)
                    cout << "Customer Not Found!\n";
                break;

            case 6:
                cout << "Thank You!\n";
                break;

            default:
                cout << "Invalid Choice!\n";
        }

    } while(choice != 6);

    return 0;
}
