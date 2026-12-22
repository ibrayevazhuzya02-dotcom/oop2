#include <iostream>
#include <string>
using namespace std;

class NotificationService {
public:
    void sendMessage(string client) {
        cout << "Notification sent to: "
             << client << endl;
    }
};

class BookingService {
public:
    void bookHotel(string client,
                   NotificationService& notification) {

        cout << "Hotel booking completed!" << endl;

        notification.sendMessage(client);
    }
};

int main() {
    NotificationService notification;
    BookingService booking;

    booking.bookHotel("Ali", notification);

    return 0;
}