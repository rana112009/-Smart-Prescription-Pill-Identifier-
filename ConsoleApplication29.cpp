// ConsoleApplication29.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
#include <fstream>
#include <windows.h>

using namespace std;
HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
int main()
{
    int choice;

    do
    {
        cout << "\n";
        SetConsoleTextAttribute(hConsole, 11);
        cout << "=====================================================\n";
        cout << "              MEDISCRIPT SYSTEM\n";
        SetConsoleTextAttribute(hConsole, 7);
        cout << "      Smart Prescription Analysis Assistant\n";
        cout << "=====================================================\n";
        cout << "1. Add Patient\n";
        cout << "2. Add Prescription\n";
        cout << "3. Check Interaction\n";
        cout << "4. Generate Treatment Plan\n";
        cout << "5. Alternative Medicine Finder\n";
        cout << "6. Generate Report\n";
        cout << "7. View Patient History\n";
        cout << "8. Fracture Recovery Assistant\n";
        cout << "9. Treatment Journey\n";
        cout << "10. Exit\n";
        cout << "\nEnter Choice: ";
        cin >> choice;
        if (choice < 1 || choice > 10)
        {
            SetConsoleTextAttribute(hConsole, 12);

            cout << "\n====================================\n";
            cout << " Invalid Menu Choice!\n";
            cout << " Please Select A Number From 1 To 10\n";
            cout << "====================================\n";

            SetConsoleTextAttribute(hConsole, 7);

            continue;
        }
        if (choice == 1)
        {
            string name;
            int age;

            cout << "\nEnter Patient Name: ";
            cin >> name;

            cout << "Enter Age: ";
            cin >> age;


            SetConsoleTextAttribute(hConsole, 10);

            cout << "\nPatient Added Successfully!\n";

            SetConsoleTextAttribute(hConsole, 7);

            cout << "Name: " << name << endl;
            cout << "Age: " << age << endl;

            ofstream file("patients.txt", ios::app);

            file << name << " " << age << endl;

            file.close();
        }

        else if (choice == 2)
        {
            string medicineName;
            string dosage;
            int duration;

            cout << "\nEnter Medicine Name: ";
            cin >> medicineName;

            cout << "Enter Dosage: ";
            cin >> dosage;

            cout << "Enter Duration (Days): ";
            cin >> duration;

            cout << "\n===== PRESCRIPTION =====\n";

            cout << "Medicine: " << medicineName << endl;
            cout << "Dosage: " << dosage << endl;
            cout << "Duration: " << duration << " Days" << endl;
        }

        else if (choice == 3)
        {
            string drug1, drug2;

            cout << "\nEnter First Drug: ";
            cin >> drug1;

            cout << "Enter Second Drug: ";
            cin >> drug2;

            if ((drug1 == "Aspirin" && drug2 == "Ibuprofen") ||
                (drug1 == "Ibuprofen" && drug2 == "Aspirin") ||
                (drug1 == "Aspirin" && drug2 == "Warfarin") ||
                (drug1 == "Warfarin" && drug2 == "Aspirin"))
            {

                Beep(1000, 500);
                Beep(1000, 500);
                Beep(1000, 500);
                Beep(1000, 500);
                Beep(1000, 500);

                SetConsoleTextAttribute(hConsole, 12);
                cout << "\n\n";
                cout << "###################################\n";
                cout << "#         HIGH RISK ALERT         #\n";
                cout << "#  Drug Interaction Detected!     #\n";
                cout << "###################################\n";
                cout << "\nRisk Level : HIGH\n";
                cout << "Consult Your Doctor Immediately!\n";
                SetConsoleTextAttribute(hConsole, 7);
            }
            else
            {
                cout << "\nNo Drug Interaction Found.\n";
                cout << "Risk Level : LOW\n";
            }
        }
        else if (choice == 4)
        {
            string medicine;
            int hours;

            cout << "\nMedicine Name: ";
            cin >> medicine;

            cout << "Take Every How Many Hours? ";
            cin >> hours;

            cout << "\n===== TREATMENT PLAN =====\n";

            for (int i = 8; i <= 24; i += hours)
            {
                cout << medicine << " at " << i << ":00" << endl;
            }
        }

        else if (choice == 5)
        {
            string medicine;

            cout << "\nEnter Medicine Name: ";
            cin >> medicine;

            if (medicine == "Panadol")
            {
                cout << "\nMedicine Available\n";
            }
            else if (medicine == "Augmentin")
            {
                cout << "\nMedicine Available\n";
            }
            else
            {
                cout << "\nMedicine Not Available\n";

                cout << "\nSuggested Alternatives:\n";
                cout << "1. Panadol\n";
                cout << "2. Adol\n";
                cout << "3. Paracetamol\n";
            }
        }

        else if (choice == 6)
        {
            string patientName;
            string medicine;
            string dosage;
            int duration;

            cout << "\nPatient Name: ";
            cin >> patientName;

            cout << "Medicine Name: ";
            cin >> medicine;

            cout << "Dosage: ";
            cin >> dosage;

            cout << "Duration (Days): ";
            cin >> duration;

            cout << "\n====================================\n";
            cout << "          MEDICAL REPORT\n";
            cout << "====================================\n";

            cout << "\nPatient Name : " << patientName << endl;
            cout << "Medicine : " << medicine << endl;
            cout << "Dosage : " << dosage << endl;
            cout << "Duration : " << duration << " Days" << endl;

            cout << "Treatment Status : Active" << endl;
            cout << "Risk Level : Low" << endl;

            cout << "\n====================================\n";
        }
        else if (choice == 7)
        {
            ifstream file("patients.txt");

            string name;
            int age;

            cout << "\n====================================\n";
            cout << "         PATIENT HISTORY\n";
            cout << "====================================\n";

            while (file >> name >> age)
            {
                cout << "Name: " << name
                    << " | Age: " << age << endl;
            }

            file.close();
        }
        else if (choice == 8)
        {
            int fractureType;

            cout << "\n====================================\n";
            cout << "     FRACTURE RECOVERY ASSISTANT\n";
            cout << "====================================\n";

            cout << "\nChoose Fracture Type:\n";
            cout << "1. Hand Fracture\n";
            cout << "2. Leg Fracture\n";
            cout << "3. Foot Fracture\n";
            cout << "4. Arm Fracture\n";

            cout << "\nEnter Choice: ";
            cin >> fractureType;

            cout << "\n====================================\n";

            if (fractureType == 1)
            {
                cout << "HAND FRACTURE REPORT\n\n";

                cout << "Recovery Time : 4 - 6 Weeks\n";

                cout << "\nAdvice:\n";
                cout << "- Avoid heavy lifting\n";
                cout << "- Follow medication schedule\n";
                cout << "- Attend follow-up visits\n";
            }

            else if (fractureType == 2)
            {
                cout << "LEG FRACTURE REPORT\n\n";

                cout << "Recovery Time : 8 - 12 Weeks\n";

                cout << "\nAdvice:\n";
                cout << "- Minimize walking\n";
                cout << "- Use support devices\n";
                cout << "- Take calcium supplements\n";
            }
            else if (fractureType == 3)
            {
                cout << "FOOT FRACTURE REPORT\n\n";

                cout << "Recovery Time : 6 - 8 Weeks\n";

                cout << "\nAdvice:\n";
                cout << "- Rest as much as possible\n";
                cout << "- Avoid excessive movement\n";
                cout << "- Follow prescribed treatment\n";
            }

            else if (fractureType == 4)
            {
                cout << "ARM FRACTURE REPORT\n\n";

                cout << "Recovery Time : 6 - 10 Weeks\n";

                cout << "\nAdvice:\n";
                cout << "- Avoid carrying weight\n";
                cout << "- Continue medications\n";
                cout << "- Perform physical therapy exercises\n";
            }

            else
            {
                cout << "Invalid Choice!\n";
            }

            cout << "\n====================================\n";
            }
        else if (choice == 9)
        {

            cout << "\n====================================\n";
            cout << "         TREATMENT JOURNEY\n";
            cout << "====================================\n";

            cout << "\nStep 1 : Patient Registration";
            cout << "\nStep 2 : Prescription Analysis";
            cout << "\nStep 3 : Drug Interaction Check";
            cout << "\nStep 4 : Treatment Plan";
            cout << "\nStep 5 : Follow Up";

            cout << "\n\nTreatment Workflow Completed\n";
            }
        else if (choice == 10)
        {
            cout << "\n====================================\n";
            cout << " Thank You For Using MediScript\n";
            cout << " Stay Healthy & Stay Safe\n";
            cout << "====================================\n";
            }
        else
        {
            SetConsoleTextAttribute(hConsole, 12);

            cout << "\n====================================\n";
            cout << " Invalid Fracture Choice!\n";
            cout << " Please Select From 1 To 4\n";
            cout << "====================================\n";

            SetConsoleTextAttribute(hConsole, 7);
            }

} while (choice != 10);

return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
