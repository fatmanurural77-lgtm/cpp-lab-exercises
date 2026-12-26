#include <iostream>
#include <fstream>
#include <cstdio>
#include <limits>

using namespace std;

char grid[100][100];
int rows, cols;

int pixelCount = 0;
int sumRow = 0;
int sumCol = 0;

void exploreBlob(int r, int c) {
    if (r < 0 || r >= rows || c < 0 || c >= cols) {
        return;
    }

    if (grid[r][c] != 'x') {
        return;
    }

    grid[r][c] = ' ';

    pixelCount++;
    sumRow += r;
    sumCol += c;

    exploreBlob(r - 1, c);
    exploreBlob(r + 1, c);
    exploreBlob(r, c - 1);
    exploreBlob(r, c + 1);
}

int main() {
    char filename[100];
    cout << "Enter the filename: ";
    cin >> filename;

    ifstream file(filename);
    if (!file.is_open()) {
        cout << "File could not be opened!" << endl;
        return 1;
    }

    file >> rows >> cols;
    file.ignore(numeric_limits<streamsize>::max(), '\n');

    char ch;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            file.get(ch);
            if (ch == '\n' || ch == '\r') {
                while (j < cols) {
                    grid[i][j] = ' ';
                    j++;
                }
                break;
            }
            grid[i][j] = ch;
        }

        while (file.peek() == '\n' || file.peek() == '\r') {
            file.get(ch);
        }
    }
    file.close();

    cout << "  ";
    for (int j = 0; j < cols; j++) {
        cout << (j % 10);
    }
    cout << "\n +";
    for (int j = 0; j < cols; j++) {
        cout << "-";
    }
    cout << "+\n";

    for (int i = 0; i < rows; i++) {
        cout << (i % 10) << "|";
        for (int j = 0; j < cols; j++) {
            cout << grid[i][j];
        }
        cout << "|" << (i % 10) << "\n";
    }

    cout << " +";
    for (int j = 0; j < cols; j++) {
        cout << "-";
    }
    cout << "+\n  ";
    for (int j = 0; j < cols; j++) {
        cout << (j % 10);
    }
    cout << "\n\n";

    cout << "+------+------------+---------+------------+\n";
    cout << "| BLOB | NoOfPixels | CoM Row | CoM Column |\n";
    cout << "+------+------------+---------+------------+\n";

    int blobId = 1;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (grid[i][j] == 'x') {
                pixelCount = 0;
                sumRow = 0;
                sumCol = 0;

                exploreBlob(i, j);

                double comRow = (double)sumRow / pixelCount;
                double comCol = (double)sumCol / pixelCount;

                printf("| %4d | %10d | %7.2f | %10.2f |\n", blobId, pixelCount, comRow, comCol);
                blobId++;
            }
        }
    }
    cout << "+------+------------+---------+------------+\n";

    return 0;
}