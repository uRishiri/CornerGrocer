#include "ItemTracker.h"

ItemTracker::ItemTracker(const string& inputFileName) {
    ifstream inputFile(inputFileName);

    if (!inputFile.is_open()) {
        cout << "Error: Could not open " << inputFileName << endl;
        return;
    }

    string item;
    // Read every line and count frequencies using the map
    while (getline(inputFile, item)) {
        if (!item.empty()) {
            itemFrequencies[item]++;   // creates the key or increments the count
        }
    }
    inputFile.close();

    // Create the backup file right away
    writeBackupFile();
}

void ItemTracker::writeBackupFile() const {
    ofstream backupFile("frequency.dat");

    if (!backupFile.is_open()) {
        cout << "Error: Could not create frequency.dat" << endl;
        return;
    }

    // Write every item and its frequency
    for (const auto& pair : itemFrequencies) {
        backupFile << pair.first << " " << pair.second << endl;
    }
    backupFile.close();

    cout << "Backup file frequency.dat created successfully." << endl;
}

void ItemTracker::searchItem() const {
    string searchWord;
    cout << "Enter the item you want to search for: ";
    cin >> searchWord;

    // Use count() so we do not get an exception if the item is missing
    if (itemFrequencies.count(searchWord) > 0) {
        cout << searchWord << " was purchased " << itemFrequencies.at(searchWord) << " time(s)." << endl;
    }
    else {
        cout << searchWord << " was not found in the records." << endl;
    }
}

void ItemTracker::printAllFrequencies() const {
    cout << "\nItem Frequency List" << endl;
    cout << "-------------------" << endl;
    for (const auto& pair : itemFrequencies) {
        cout << pair.first << " " << pair.second << endl;
    }
    cout << endl;
}

void ItemTracker::printHistogram() const {
    cout << "\nItem Histogram" << endl;
    cout << "--------------" << endl;
    for (const auto& pair : itemFrequencies) {
        cout << pair.first << " ";
        // Print one asterisk for each time the item was purchased
        for (int i = 0; i < pair.second; ++i) {
            cout << "*";
        }
        cout << endl;
    }
    cout << endl;
}

void ItemTracker::runMenu() {
    int choice = 0;

    while (choice != 4) {
        cout << "\nCorner Grocer Item Tracker" << endl;
        cout << "1. Search for an item" << endl;
        cout << "2. Print all item frequencies" << endl;
        cout << "3. Print histogram" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            searchItem();
        }
        else if (choice == 2) {
            printAllFrequencies();
        }
        else if (choice == 3) {
            printHistogram();
        }
        else if (choice == 4) {
            cout << "Goodbye!" << endl;
        }
        else {
            cout << "Invalid choice. Please enter 1, 2, 3, or 4." << endl;
        }
    }
}