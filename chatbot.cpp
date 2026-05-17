#include<iostream>

using namespace std;

int main()
{
    string message;

    cout << "===== Customer Support Chatbot =====\n";

    while(true)
    {
        cout << "\nYou: ";

        getline(cin, message);

        // Greeting
        if(message == "hello" || message == "hi")
        {
            cout << "Bot: Hello! How can I help you?";
        }

        // Product inquiry
        else if(message == "product")
        {
            cout << "Bot: We have laptops, mobiles, and headphones.";
        }

        // Price inquiry
        else if(message == "price")
        {
            cout << "Bot: Prices start from Rs. 1000.";
        }

        // Delivery inquiry
        else if(message == "delivery")
        {
            cout << "Bot: Delivery takes 3 to 5 days.";
        }

        // Exit
        else if(message == "bye")
        {
            cout << "Bot: Thank you for visiting!";

            break;
        }

        // Unknown message
        else
        {
            cout << "Bot: Sorry, I didn't understand.";
        }
    }

    return 0;
}