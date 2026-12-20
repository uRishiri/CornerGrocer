#ifndef ITEMTRACKER_H
#define ITEMTRACKER_H

#include <string>
#include <map>
#include <fstream>
#include <iostream>

using namespace std;

class ItemTracker {
public:
    // Constructor loads the input file and creates the backup
    ItemTracker(const string& inputFileName);

    // Menu option functions
    void searchItem() const;
    void printAllFrequencies() const;
    void printHistogram() const;

    // Shows the menu and keeps running until the user chooses exit
    void runMenu();

private:
    map<string, int> itemFrequencies;   // key = item name, value = count

    // Helper that writes frequency.dat
    void writeBackupFile() const;
};

#endif