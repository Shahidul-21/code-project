#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

class Product
{
public:
    int id;
    int quantity;
    string name;
    float price;

    void addProduct()
    {
        cout << "\nEnter Product ID: ";
        cin >> id;
        cin.ignore();

        cout << "Enter Product Name: ";
        getline(cin, name);

        cout << "Enter Product Price: ";
        cin >> price;

        cout << "Enter Product Quantity: ";
        cin >> quantity;
    }
};

int main()
{
    string username, password;

    cout << "=================================================\n";
    cout << "    PRODUCT INVENTORY & SALES MANAGEMENT SYSTEM\n";
    cout << "=================================================\n";

    cout << "\nAdmin Login\n";
    cout << "Username: ";
    cin >> username;

    cout << "Password: ";
    cin >> password;

    if (username != "admin" || password != "1234")
    {
        cout << "\nInvalid Username or Password!\n";
        return 0;
    }

    Product products[100];
    int totalProducts = 0;
    int choice;

    do
    {
        cout << "\n\n========== MAIN MENU ==========\n";
        cout << "1. Add Product\n";
        cout << "2. Show All Products\n";
        cout << "3. Search Product\n";
        cout << "4. Update Product\n";
        cout << "5. Delete Product\n";
        cout << "6. Sell Product\n";
        cout << "7. Total Inventory Value\n";
        cout << "8. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            if (totalProducts >= 100)
            {
                cout << "\nStorage Full!";
                break;
            }

            products[totalProducts].addProduct();
            totalProducts++;

            cout << "\nProduct Added Successfully!";
            break;
        }

        case 2:
        {
            if (totalProducts == 0)
            {
                cout << "\nNo Products Available!";
                break;
            }

            cout << "\n";
            cout << left
                 << setw(10) << "ID"
                 << setw(25) << "NAME"
                 << setw(15) << "PRICE"
                 << setw(10) << "QTY" << endl;

            cout << string(60, '-') << endl;

            for (int i = 0; i < totalProducts; i++)
            {
                cout << left
                     << setw(10) << products[i].id
                     << setw(25) << products[i].name
                     << setw(15) << products[i].price
                     << setw(10) << products[i].quantity
                     << endl;
            }
            break;
        }

        case 3:
        {
            int searchId;
            bool found = false;

            cout << "\nEnter Product ID to Search: ";
            cin >> searchId;

            for (int i = 0; i < totalProducts; i++)
            {
                if (products[i].id == searchId)
                {
                    cout << "\nProduct Found\n";
                    cout << "ID       : " << products[i].id << endl;
                    cout << "Name     : " << products[i].name << endl;
                    cout << "Price    : " << products[i].price << endl;
                    cout << "Quantity : " << products[i].quantity << endl;

                    found = true;
                    break;
                }
            }

            if (!found)
            {
                cout << "\nProduct Not Found!";
            }

            break;
        }

        case 4:
        {
            int updateId;
            bool found = false;

            cout << "\nEnter Product ID to Update: ";
            cin >> updateId;

            for (int i = 0; i < totalProducts; i++)
            {
                if (products[i].id == updateId)
                {
                    cout << "Enter New Price: ";
                    cin >> products[i].price;

                    cout << "Enter New Quantity: ";
                    cin >> products[i].quantity;

                    cout << "\nProduct Updated Successfully!";
                    found = true;
                    break;
                }
            }

            if (!found)
            {
                cout << "\nProduct Not Found!";
            }

            break;
        }

        case 5:
        {
            int deleteId;
            bool found = false;

            cout << "\nEnter Product ID to Delete: ";
            cin >> deleteId;

            for (int i = 0; i < totalProducts; i++)
            {
                if (products[i].id == deleteId)
                {
                    for (int j = i; j < totalProducts - 1; j++)
                    {
                        products[j] = products[j + 1];
                    }

                    totalProducts--;

                    cout << "\nProduct Deleted Successfully!";
                    found = true;
                    break;
                }
            }

            if (!found)
            {
                cout << "\nProduct Not Found!";
            }

            break;
        }

        case 6:
        {
            int sellId, sellQuantity;
            bool found = false;

            cout << "\nEnter Product ID: ";
            cin >> sellId;

            for (int i = 0; i < totalProducts; i++)
            {
                if (products[i].id == sellId)
                {
                    cout << "Enter Quantity to Sell: ";
                    cin >> sellQuantity;

                    if (sellQuantity <= products[i].quantity)
                    {
                        products[i].quantity -= sellQuantity;
                        cout << "\nSale Completed Successfully!";
                    }
                    else
                    {
                        cout << "\nInsufficient Stock!";
                    }

                    found = true;
                    break;
                }
            }

            if (!found)
            {
                cout << "\nProduct Not Found!";
            }

            break;
        }

        case 7:
        {
            float totalValue = 0;

            for (int i = 0; i < totalProducts; i++)
            {
                totalValue += products[i].price * products[i].quantity;
            }

            cout << "\nTotal Inventory Value = "
                 << totalValue << " BDT\n";

            break;
        }

        case 8:
        {
            cout << "\nThank You For Using The System!\n";
            break;
        }

        default:
        {
            cout << "\nInvalid Choice!";
        }
        }

    }
    while (choice != 8);

    return 0;
}
