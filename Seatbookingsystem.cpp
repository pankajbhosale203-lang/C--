#include <iostream>
using namespace std;

const int Rows = 5;
const int Columns = 7;
int seats[Rows][Columns] = {0};

void seatLayout()
{
    for (int i = 0; i < Rows; i++)
    {
        for (int j = 0; j < Columns; j++)
        {
            cout << seats[i][j] << " ";
        }
        cout << endl;
    }
}

void bookSingleSeats()
{
    int r, c;
    cout << "Enter row and column to book a seat: ";
    cin >> r >> c;

    if (r >= 0 && r < Rows && c >= 0 && c < Columns && seats[r][c] == 0)
    {
        seats[r][c] = 1;
        cout << "Seat booked successfully." << endl;
    }
    else
    {
        cout << "Already booked." << endl;
    }
}

void bookBlockseats()
{
    int row, starcolum, count;
    cout << "Enter row, starting column and number of seats to book: ";
    cin >> row >> starcolum >> count;

    if (row >= 0 && row < Rows && starcolum >= 0 && starcolum + count <= Columns)
    {
        bool canbook = true;
        for (int i = 0; i < count; i++)
        {
            if (seats[row][starcolum + i] == 1)
            {
                canbook = false;
                break;
            }
        }
        if (canbook)
        {
            for (int i = 0; i < count; i++)
            {
                seats[row][starcolum + i] = 1;
            }
            cout << "Block booked successfully." << endl;
        }
        else
        {
            cout << "Seats already booked." << endl;
        }
    }
    else
    {
        cout << "Invalid input!" << endl;
    }
}

int cancelSeat()
{
    int ro, col;
    cout << "Enter row and column to cancel the seat: ";
    cin >> ro >> col;
    if (ro >= 0 && ro < Rows && col >= 0 && col < Columns && seats[ro][col] == 1)
    {
        seats[ro][col] = 0;
        cout << "Seat cancelled successfully." << endl;
    }
    else
    {
        cout << "Invalid input!" << endl;
    }
}

void availableSeats()
{
    for (int i = 0; i < Rows; i++)
    {
        for (int j = 0; j < Columns; j++)
        {
            if (seats[i][j] == 0)
            {
                cout << "Seat (" << i << "," << j << ") is available." << endl;
            }
        }
    }
}

int main()
{
    int choice;
    while (true)
    {
        cout << "====== Cinema Seat booking Menu ======" << endl;
        cout << "1. View seat layout" << endl;
        cout << "2. Book a single seat" << endl;
        cout << "3. Book a block of seats" << endl;
        cout << "4. Cancel a seat booking" << endl;
        cout << "5. Show available seats" << endl;
        cout << "6. Exit" << endl;

        cout << "Enter your choice (1 to 6) to select a function: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            seatLayout();
            break;
        case 2:
            bookSingleSeats();
            break;
        case 3:
            bookBlockseats();
            break;
        case 4:
            cancelSeat();
            break;
        case 5:
            availableSeats();
            break;
        case 6:
            cout << "Exiting system! Thank you." << endl;
            return 0;
        default:
            cout << "Invalid input! Try again." << endl;
            break;
        }
    }
    return 0;
}