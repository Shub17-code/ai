#include<iostream>

using namespace std;

int main()
{
    int fever, cough, headache;

    cout << "===== Medical Expert System =====\n";

    cout << "Do you have fever? (1 = Yes, 0 = No): ";
    cin >> fever;

    cout << "Do you have cough? (1 = Yes, 0 = No): ";
    cin >> cough;

    cout << "Do you have headache? (1 = Yes, 0 = No): ";
    cin >> headache;

    cout << "\nDiagnosis:\n";

    // Fever + Cough + Headache
    if(fever == 1 && cough == 1 && headache == 1)
    {
        cout << "You may have Severe Viral Infection.\n";
    }

    // Fever + Cough
    else if(fever == 1 && cough == 1)
    {
        cout << "You may have Flu or Viral Infection.\n";
    }

    // Fever + Headache
    else if(fever == 1 && headache == 1)
    {
        cout << "You may have Fever or Migraine.\n";
    }

    // Cough + Headache
    else if(cough == 1 && headache == 1)
    {
        cout << "You may have Throat Infection or Cold.\n";
    }

    // Only Fever
    else if(fever == 1)
    {
        cout << "You may have Mild Fever.\n";
    }

    // Only Cough
    else if(cough == 1)
    {
        cout << "You may have Cold or Allergy.\n";
    }

    // Only Headache
    else if(headache == 1)
    {
        cout << "You may be stressed or tired.\n";
    }

    // No Symptoms
    else
    {
        cout << "You seem healthy.\n";
    }

    cout << "\nPlease consult a doctor for proper treatment.";

    return 0;
}