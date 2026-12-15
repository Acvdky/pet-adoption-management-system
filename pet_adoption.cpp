#include <iostream>
#include <string>
#include <limits>
using namespace std;

// Define the structure for a pet record
struct Pet {
    int id;
    string name;
    string animalType;
    string breed;
    int age;
    string gender;
    string adoptionStatus;
};

// Maximum number of pet records
const int MAX_PETS = 100;

// Function declarations
int displayMenu();

void updatePet(Pet pets[], int petCount);

void deletePet(Pet pets[], int &petCount);

void addPet(Pet pets[], int &petCount, int &nextPetID) {

    // Check if pet storage is full
    if (petCount >= MAX_PETS) {
        cout << "\nPet storage is full!" << endl;
        cout << "Cannot add more pet records." << endl;
        return;
    }

    Pet newPet;
    newPet.id = nextPetID;

    cout << "Pet ID: " << newPet.id << endl;

    cout << "Enter Pet Name: ";
    getline(cin, newPet.name);

    while (newPet.name.empty()) {
        cout << "Pet name cannot be empty. Please enter a name: ";
        getline(cin, newPet.name);
    }

    cout << "Enter Animal Type: ";
    getline(cin, newPet.animalType);

    while (newPet.animalType.empty()) {
        cout << "Animal type cannot be empty. Please enter an animal type: ";
        getline(cin, newPet.animalType);
    }

    cout << "Enter Breed Type: ";
    getline(cin, newPet.breed);

    while (newPet.breed.empty()) {
        cout << "Breed cannot be empty. Please enter a breed: ";
        getline(cin, newPet.breed);
    }

    cout << "Enter Age: ";

    while (!(cin >> newPet.age) || newPet.age < 0) {
        cout << "Invalid age. Please enter a valid age: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    string genderChoice;

    do {
        cout << "\nSelect Gender:" << endl;
        cout << "1. Male" << endl;
        cout << "2. Female" << endl;
        cout << "3. Unknown" << endl;
        cout << "Enter choice: ";
        getline(cin, genderChoice);

        if (genderChoice == "1") {
            newPet.gender = "Male";
        }
        else if (genderChoice == "2") {
            newPet.gender = "Female";
        }
        else if (genderChoice == "3") {
            newPet.gender = "Unknown";
        }
        else {
            cout << "Invalid choice. Please try again." << endl;
        }

    } while (genderChoice != "1" && genderChoice != "2" && genderChoice != "3");

    string statusChoice;

    do {
        cout << "\nSelect Adoption Status:" << endl;
        cout << "1. Available" << endl;
        cout << "2. Adopted" << endl;
        cout << "Enter choice: ";
        getline(cin, statusChoice);

        if (statusChoice == "1") {
            newPet.adoptionStatus = "Available";
        }
        else if (statusChoice == "2") {
            newPet.adoptionStatus = "Adopted";
        }
        else {
            cout << "Invalid choice. Please try again." << endl;
        }

    } while (statusChoice != "1" && statusChoice != "2");

    // Save the new pet into the array
    pets[petCount] = newPet;
    petCount++;
    nextPetID++;

    cout << "\nPet record added successfully!" << endl;
}

// Find a pet using its ID
int findPetIndex(const Pet pets[], int petCount, int targetID) {

    for (int i = 0; i < petCount; i++) {
        if (pets[i].id == targetID) {
            return i;
        }
    }

    return -1;
}

void searchPet(const Pet pets[], int petCount) {

    int searchID;

    cout << "\n===== SEARCH PET RECORD =====" << endl;
    cout << "Enter Pet ID to search: ";

    while (!(cin >> searchID) || searchID <= 0) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid Pet ID. Please enter a valid number: ";
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    int result = findPetIndex(pets, petCount, searchID);

    if (result != -1) {
        cout << "\nPet record found!" << endl;
        cout << "------------------" << endl;
        cout << "Pet ID: " << pets[result].id << endl;
        cout << "Pet Name: " << pets[result].name << endl;
        cout << "Animal Type: " << pets[result].animalType << endl;
        cout << "Breed: " << pets[result].breed << endl;
        cout << "Age: " << pets[result].age << endl;
        cout << "Gender: " << pets[result].gender << endl;
        cout << "Adoption Status: " << pets[result].adoptionStatus << endl;
    }
    else {
        cout << "\nPet record not found!" << endl;
    }
}

int main() {

    Pet pets[MAX_PETS];

    int petCount = 0;
    int nextPetID = 101;

    int choice;

    do {
        choice = displayMenu();

        switch (choice) {

        case 1:
            addPet(pets, petCount, nextPetID);
            break;

        case 2:
            searchPet(pets, petCount);
            break;

        case 3:
            updatePet(pets, petCount);
            break;

        case 4:
            deletePet(pets, petCount);
            break;

        case 5:

            cout << "\n===== ALL PET RECORDS =====" << endl;

            if (petCount == 0) {
                cout << "No pet records available." << endl;
            }
            else {

                // Bubble Sort by Pet ID in ascending order
                for (int i = 0; i < petCount - 1; i++) {
                    for (int j = 0; j < petCount - i - 1; j++) {
                        if (pets[j].id > pets[j + 1].id) {
                            Pet temp = pets[j];
                            pets[j] = pets[j + 1];
                            pets[j + 1] = temp;
                        }
                    }
                }

                // Display all pet records
                for (int i = 0; i < petCount; i++) {

                    cout << "\nPET RECORD DETAILS" << endl;
                    cout << "------------------" << endl;
                    cout << "Pet ID: " << pets[i].id << endl;
                    cout << "Pet Name: " << pets[i].name << endl;
                    cout << "Animal Type: " << pets[i].animalType << endl;
                    cout << "Breed: " << pets[i].breed << endl;
                    cout << "Age: " << pets[i].age << endl;
                    cout << "Gender: " << pets[i].gender << endl;
                    cout << "Adoption Status: "
                         << pets[i].adoptionStatus << endl;
                }

                cout << "\nTotal Pets: " << petCount << endl;
            }

            break;

        case 6:
            cout << "\nThank you for using Pet Adoption Management System!" << endl;
            break;

        }

    } while (choice != 6);

    return 0;
}

int displayMenu() {

    int choice;

    cout << "\n====================================" << endl;
    cout << "   PET ADOPTION MANAGEMENT SYSTEM" << endl;
    cout << "====================================" << endl;
    cout << "1. Add Pet Record" << endl;
    cout << "2. Search Pet Record" << endl;
    cout << "3. Update Pet Record" << endl;
    cout << "4. Delete Pet Record" << endl;
    cout << "5. Display All Pet Records" << endl;
    cout << "6. Exit" << endl;
    cout << "====================================" << endl;

    cout << "Enter your choice: ";

    while (!(cin >> choice) || choice < 1 || choice > 6) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid choice. Please enter 1-6: ";
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    return choice;
}

void updatePet(Pet pets[], int petCount) {

    int searchID;

    cout << "\n===== UPDATE PET RECORD =====" << endl;
    cout << "Enter Pet ID to update: ";

    while (!(cin >> searchID) || searchID <= 0) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid Pet ID. Enter again: ";
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    int result = findPetIndex(pets, petCount, searchID);

    if (result == -1) {
        cout << "\nPet record not found!" << endl;
        return;
    }

    cout << "\nPet record found!" << endl;
    cout << "Pet Name: " << pets[result].name << endl;
    cout << "Animal Type: " << pets[result].animalType << endl;
    cout << "Breed: " << pets[result].breed << endl;
    cout << "Age: " << pets[result].age << endl;
    cout << "Gender: " << pets[result].gender << endl;
    cout << "Adoption Status: " << pets[result].adoptionStatus << endl;

    int choice;

    cout << "\nSelect information to update:" << endl;
    cout << "1. Pet Name" << endl;
    cout << "2. Animal Type" << endl;
    cout << "3. Breed" << endl;
    cout << "4. Age" << endl;
    cout << "5. Gender" << endl;
    cout << "6. Adoption Status" << endl;
    cout << "Enter choice: ";

    while (!(cin >> choice) || choice < 1 || choice > 6) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid choice. Enter 1-6: ";
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    switch (choice) {

    case 1:
        cout << "Enter new Pet Name: ";
        getline(cin, pets[result].name);

        while (pets[result].name.empty()) {
            cout << "Pet name cannot be empty. Enter again: ";
            getline(cin, pets[result].name);
        }
        break;

    case 2:
        cout << "Enter new Animal Type: ";
        getline(cin, pets[result].animalType);

        while (pets[result].animalType.empty()) {
            cout << "Animal type cannot be empty. Enter again: ";
            getline(cin, pets[result].animalType);
        }
        break;

    case 3:
        cout << "Enter new Breed: ";
        getline(cin, pets[result].breed);

        while (pets[result].breed.empty()) {
            cout << "Breed cannot be empty. Enter again: ";
            getline(cin, pets[result].breed);
        }
        break;

    case 4:
        cout << "Enter new Age: ";

        while (!(cin >> pets[result].age) || pets[result].age < 0) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid age. Enter again: ";
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        break;

    case 5: {
        int genderChoice;

        cout << "1. Male" << endl;
        cout << "2. Female" << endl;
        cout << "3. Unknown" << endl;
        cout << "Enter choice: ";

        while (!(cin >> genderChoice) ||
               genderChoice < 1 || genderChoice > 3) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid choice. Enter 1-3: ";
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        if (genderChoice == 1)
            pets[result].gender = "Male";
        else if (genderChoice == 2)
            pets[result].gender = "Female";
        else
            pets[result].gender = "Unknown";

        break;
    }

    case 6: {
        int statusChoice;

        cout << "1. Available" << endl;
        cout << "2. Adopted" << endl;
        cout << "Enter choice: ";

        while (!(cin >> statusChoice) ||
               statusChoice < 1 || statusChoice > 2) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid choice. Enter 1-2: ";
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        if (statusChoice == 1)
            pets[result].adoptionStatus = "Available";
        else
            pets[result].adoptionStatus = "Adopted";

        break;
    }

    }

    cout << "\nPet record updated successfully!" << endl;
}

void deletePet(Pet pets[], int &petCount) {

    int searchID;

    cout << "\n===== DELETE PET RECORD =====" << endl;
    cout << "Enter Pet ID to delete: ";

    while (!(cin >> searchID) || searchID <= 0) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid Pet ID. Enter again: ";
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    int result = findPetIndex(pets, petCount, searchID);

    if (result == -1) {
        cout << "\nPet record not found!" << endl;
        return;
    }

    cout << "\nPet record found!" << endl;
    cout << "------------------" << endl;
    cout << "Pet ID: " << pets[result].id << endl;
    cout << "Pet Name: " << pets[result].name << endl;
    cout << "Animal Type: " << pets[result].animalType << endl;
    cout << "Breed: " << pets[result].breed << endl;
    cout << "Age: " << pets[result].age << endl;
    cout << "Gender: " << pets[result].gender << endl;
    cout << "Adoption Status: " << pets[result].adoptionStatus << endl;

    char confirmation;

    cout << "\nAre you sure you want to delete this record? (Y/N): ";
    cin >> confirmation;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    if (confirmation == 'Y' || confirmation == 'y') {

        // Shift records to the left
        for (int i = result; i < petCount - 1; i++) {
            pets[i] = pets[i + 1];
        }

        petCount--;

        cout << "\nPet record deleted successfully!" << endl;
    }
    else {
        cout << "\nDelete operation cancelled." << endl;
    }
}
