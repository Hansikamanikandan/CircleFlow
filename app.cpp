#include "head.h"

int main()
{
    int capacity;
    int choice;
    int result;

    cout << "Enter Queue Capacity: ";
    cin >> capacity;

    CCircularQueue queue(capacity);

    do
    {
        cout << "\nCIRCULAR QUEUE - MISSION MANGALYAAN\n";

        cout << "1. Enqueue Mission\n";
        cout << "2. Dequeue Mission\n";
        cout << "3. Peek Mission\n";
        cout << "4. Display Missions\n";
        cout << "5. Queue Size\n";
        cout << "6. Check Empty\n";
        cout << "7. Check Full\n";
        cout << "8. Make Queue Empty\n";
        cout << "9. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        if(choice == 1)
        {
            CMissionMangalyaan mission;

            mission.get();

            result = queue.enqueue(mission);

            if(result == 1)
                cout << "Mission inserted successfully.\n";
            else
                cout << "Queue is full.\n";
        }

        else if(choice == 2)
        {
            result = queue.dequeue();

            if(result == -1)
                cout << "Queue is empty.\n";
        }

        else if(choice == 3)
        {
            result = queue.peek();

            if(result == -1)
                cout << "Queue is empty.\n";
        }

        else if(choice == 4)
        {
            result = queue.display();

            if(result == -1)
                cout << "Queue is empty.\n";
        }

        else if(choice == 5)
        {
            cout << "Number of missions in queue: "
                 << queue.size() << endl;
        }

        else if(choice == 6)
        {
            if(queue.isEmpty() == 1)
                cout << "Queue is empty.\n";
            else
                cout << "Queue is not empty.\n";
        }

        else if(choice == 7)
        {
            if(queue.isFull() == 1)
                cout << "Queue is full.\n";
            else
                cout << "Queue is not full.\n";
        }

        else if(choice == 8)
        {
            queue.makeEmpty();

            cout << "Queue made empty successfully.\n";
        }

        else if(choice == 9)
        {
            cout << "Exiting program.\n";
        }

        else
        {
            cout << "Invalid choice.\n";
        }

    } while(choice != 9);

    return 0;
}