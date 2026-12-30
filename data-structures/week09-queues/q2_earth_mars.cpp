#include <iostream>
#include <queue>
#include <string>

using namespace std;

queue<string> earth;
queue<string> mars;

void printQueue(string name, queue<string>& q) {
    cout << name << "   Size: " << q.size();

    if (q.empty()) {
        cout << "   Front: EMPTY  Back: EMPTY" << endl;
    }
    else {
        cout << "   Front: " << q.front() << "     Back: " << q.back() << endl;
    }
}

void printBoth() {
    printQueue("EARTH", earth);
    printQueue("MARS ", mars);
}

void arrive(queue<string>& q, string pizza) {
    q.push(pizza);
}

void serve(queue<string>& q) {
    if (q.empty()) {
		cout << "Queue is empty" << endl;
        return;
    }

    q.pop();
}

void teleport() {
    earth.swap(mars);
}

int main() {
    earth.push("E1");
    earth.push("E2");
    mars.push("M1");
    mars.push("M2");

    cout << "Starting Queues:" << endl;
    printBoth();
	cout << endl;

    cout << "Step 1: SERVE EARTH" << endl;
    serve(earth);
    printBoth();
    cout << endl;

    cout << "Step 2: ARRIVE MARS M3" << endl;
    arrive(mars, "M3");
    printBoth();
    cout << endl;

    cout << "Step 3: ARRIVE EARTH E3" << endl;
    arrive(earth, "E3");
    printBoth();
    cout << endl;

    cout << "Step 4: TELEPORT" << endl;
    teleport();
    printBoth();
    cout << endl;

    cout << "Step 5: SERVE EARTH" << endl;
    serve(earth);
    printBoth();
    cout << endl;

    cout << "Step 6: SERVE MARS" << endl;
    serve(mars);
    printBoth();
    cout << endl;

    cout << "Step 7: SERVE EARTH" << endl;
    serve(earth);
    printBoth();
    cout << endl;

    cout << "Step 8: ARRIVE MARS M4" << endl;
    arrive(mars, "M4");
    printBoth();
    cout << endl;

    cout << "Step 9: SERVE MARS" << endl;
    serve(mars);
    printBoth();
    cout << endl;

    cout << "Step 10: SERVE EARTH" << endl;
    serve(earth);
    printBoth();
    cout << endl;

    cout << "Step 11: SERVE EARTH" << endl;
    serve(earth);
    printBoth();
    cout << endl;

    cout << "Step 12: SERVE MARS" << endl;
    serve(mars);
    printBoth();
    cout << endl;

    cout << "Step 13: SERVE MARS" << endl;
    serve(mars);
    printBoth();

    return 0;
}
