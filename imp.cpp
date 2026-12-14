#include "head.h"

CMissionMangalyaan::CMissionMangalyaan()
{
    missionId = 0;
    missionName = "";
    launchYear = 0;
    fuelCapacity = 0.0;
}

CMissionMangalyaan::CMissionMangalyaan(int id, string name, int year, float fuel)
{
    missionId = id;
    missionName = name;
    launchYear = year;
    fuelCapacity = fuel;
}

CMissionMangalyaan::~CMissionMangalyaan()
{
    missionId = 0;
    missionName = "";
    launchYear = 0;
    fuelCapacity = 0.0;
}

void CMissionMangalyaan::get()
{
    cout << "Enter Mission ID: ";
    cin >> missionId;

    cout << "Enter Mission Name: ";
    cin >> missionName;

    cout << "Enter Launch Year: ";
    cin >> launchYear;

    cout << "Enter Fuel Capacity: ";
    cin >> fuelCapacity;
}

void CMissionMangalyaan::display()
{
    cout << "\nMission ID\tMission Name\tLaunch Year\tFuel Capacity\n";
    cout << "------------------------------------------------------------\n";

    cout << missionId << "\t\t"
         << missionName << "\t\t"
         << launchYear << "\t\t"
         << fuelCapacity << endl;

    cout << "------------------------------------------------------------\n";
}

void CMissionMangalyaan::displayRow()
{
    cout << missionId << "\t\t"
         << missionName << "\t\t"
         << launchYear << "\t\t"
         << fuelCapacity << endl;
}

int CMissionMangalyaan::getId()
{
    return missionId;
}




CCircularQueue::CCircularQueue(int cap)
{
    capacity = cap;
    missionArray = new CMissionMangalyaan[capacity];
    front = 0;
    rear = -1;
    count = 0;
}

CCircularQueue::~CCircularQueue()
{
    delete[] missionArray;
}

int CCircularQueue::isEmpty()
{
    if(count == 0)
        return 1;
    else
        return 0;
}

int CCircularQueue::isFull()
{
    if(count == capacity)
        return 1;
    else
        return 0;
}




int CCircularQueue::size()
{
    return count;
}

int CCircularQueue::enqueue(CMissionMangalyaan mission)
{
    if(isFull() == 1)
    {
        return -1;
    }
    else
    {
        rear = (rear + 1) % capacity;

        missionArray[rear] = mission;

        count++;

        return 1;
    }
}




int CCircularQueue::dequeue()
{
    if(isEmpty() == 1)
    {
        return -1;
    }
    else
    {
        cout << "\nDeleted Mission:\n";

        missionArray[front].display();

        front = (front + 1) % capacity;

        count--;

        return 1;
    }
}

int CCircularQueue::peek()
{
    if(isEmpty() == 1)
    {
        return -1;
    }
    else
    {
        cout << "\nFront Mission:\n";

        missionArray[front].display();

        return 1;
    }
}

int CCircularQueue::makeEmpty()
{
    front = 0;
    rear = -1;
    count = 0;

    return 1;
}


int CCircularQueue::display()
{
    if(isEmpty() == 1)
    {
        cout << "\nCircular Queue is empty.\n";
        return -1;
    }
    else
    {
        cout << "\n\t\tMISSION DETAILS\n";

        cout << "------------------------------------------------------------\n";

        cout << "Mission ID\tMission Name\tLaunch Year\tFuel Capacity\n";

        cout << "------------------------------------------------------------\n";

        int index = front;

        for(int i = 0; i < count; i++)
        {
            missionArray[index].displayRow();

            index = (index + 1) % capacity;
        }

        cout << "------------------------------------------------------------\n";

        cout << "Circular Queue Size: " << size() << endl;

        return 1;
    }
}