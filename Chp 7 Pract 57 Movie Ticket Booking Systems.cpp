#include <iostream>

using namespace std;

struct booking
{
    int booking_id;
    string customer_name;
    string movie_name;
    int number_of_tickets;
    float ticket_price;
};

void display_bookings(booking booking_list[], int size);

int main()
{
    const int size = 3;

    booking booking_list[size];

    for (int index = 0; index < size; index++)
    {
        cout << "\nEnter details for Booking " << index + 1 << endl;

        cout << "Booking ID: ";
        cin >> booking_list[index].booking_id;

        cout << "Customer Name: ";
        cin >> booking_list[index].customer_name;

        cout << "Movie Name: ";
        cin >> booking_list[index].movie_name;

        cout << "Number of Tickets: ";
        cin >> booking_list[index].number_of_tickets;

        cout << "Ticket Price: ";
        cin >> booking_list[index].ticket_price;
    }

    display_bookings(booking_list, size);

    return 0;
}

void display_bookings(booking booking_list[], int size)
{
    float total_revenue = 0;

    cout << "\n----- Booking Details -----\n";

    for (int index = 0; index < size; index++)
    {
        float total_amount = booking_list[index].number_of_tickets * booking_list[index].ticket_price;

        cout << "\nBooking ID: " << booking_list[index].booking_id << endl;
        cout << "Customer: " << booking_list[index].customer_name << endl;
        cout << "Movie: " << booking_list[index].movie_name << endl;
        cout << "Tickets: " << booking_list[index].number_of_tickets << endl;
        cout << "Total Amount: " << total_amount << endl;
        cout << "---------------------------\n";

        total_revenue = total_revenue + total_amount;
    }

    cout << "\nTotal Theatre Revenue: " << total_revenue << endl;
}