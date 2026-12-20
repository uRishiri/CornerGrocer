#include "ItemTracker.h"

int main() {
    // Create the tracker. The constructor loads the file and writes frequency.dat
    ItemTracker tracker("CS210_Project_Three_Input_File.txt");

    // Run the menu until the user exits
    tracker.runMenu();

    return 0;
}