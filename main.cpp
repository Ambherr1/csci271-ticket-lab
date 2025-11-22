// Student: Amber Herrington
// Date: 11/22/2025
// Project Name: Structs and Data Hiding

#include <iostream>
#include <string>
#include <iomanip>
#include "Show.h"
#include "Ticket.h"

void printTicketInfo(Show show, Ticket ticket) {
    std::cout << "================================\n";
    std::cout << "      *** ADMIT ONE ***\n";
    std::cout << "================================\n";

    // Use accessors (getters) for the Show object
    std::cout << "WHAT:   " << show.getTitle() << "\n";
    std::cout << "WHERE:  " << show.getVenue() << "\n";

    // Format the show time (e.g., 1930 -> 19:30)
    int hour = show.getShowTime() / 100;
    int minute = show.getShowTime() % 100;
    std::cout << "WHEN:   " << hour << ":"
              << std::setw(2) << std::setfill('0') << minute << "\n";
    std::cout << "--------------------------------\n";

    // Use direct member access for the Ticket object
    std::cout << "SECTION: " << ticket.section << "\n";
    std::cout << "ROW:     " << ticket.row << "\n";
    std::cout << "SEAT:    " << ticket.seat << "\n";
    std::cout << "--------------------------------\n";
    std::cout << "PRICE:  $"
              << std::fixed << std::setprecision(2) << ticket.price << "\n";
    std::cout << "================================\n";
}


int main() {
    // Create an instance of your Show struct.
    Show myShow;


    // Use the mutator (setter) methods to set its data.
    myShow.setTitle("Sweeney Todd");
    myShow.setVenue("Fox Theatre");
    myShow.setShowTime(1730); // 5:30 PM


    // Create an instance of your Ticket struct.
    Ticket myTicket;


    // Use direct member access to set its data.
    myTicket.section = "Floor";
    myTicket.row = 10;
    myTicket.seat = 15;
    myTicket.price = 75.75;


    // Call the printTicketInfo function.
    // Pass in your Show and Ticket objects as arguments.
    printTicketInfo(myShow, myTicket);


    return 0;
}