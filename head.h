#include<iostream>
using namespace std;

class CMissionMangalyaan
{
    private:
        int missionId;
        string missionName;
        int launchYear;
        float fuelCapacity;

    public:
        CMissionMangalyaan();
        CMissionMangalyaan(int id, string name, int year, float fuel);
        ~CMissionMangalyaan();

        void get();
        void display();
        void displayRow();
        int getId();
};

class CCircularQueue
{
    private:
        CMissionMangalyaan *missionArray;
        int front;
        int rear;
        int count;
        int capacity;

    public:
        CCircularQueue(int cap);
        ~CCircularQueue();
        int isEmpty();
        int isFull();
        int size();
        int enqueue(CMissionMangalyaan mission);
        int dequeue();
        int peek();
        int makeEmpty();
        int display();
};