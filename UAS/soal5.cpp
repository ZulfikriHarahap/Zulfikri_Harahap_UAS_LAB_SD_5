#include <iostream>
#include <vector>
using namespace std;

int interpolationSearch(const vector<int>& arr, int x) {
    int low = 0;
    int high = arr.size() - 1;

    while (low <= high && x >= arr[low] && x <= arr[high]) {
        //posisi yang ditebak
        int pos = low + (double)(x - arr[low]) * (high - low) / (arr[high] - arr[low]);

        if (arr[pos] == x)
            return pos;
        else if (arr[pos] < x)
            low = pos + 1;
        else
            high = pos - 1;
    }

    return -1;
}

int main() {
    int n;
    cin >> n;

    vector<int> kursi(n);
    for (int i = 0; i < n; i++)
        cin >> kursi[i];

    int target;
    cin >> target;

    cout << "Mencari Kursi No: " << target << endl;

    int index = interpolationSearch(kursi, target);

    if (index != -1) {
        cout << "Status: TERSEDIA" << endl;
        cout << "Detail: Ditemukan pada index [" << index << "]" << endl;
    } 
    else {
        cout << "Status: TIDAK TERSEDIA" << endl;

        // Cari kursi terdekat
        int closest = -1;

        // Jika target lebih kecil
        if (target < kursi[0]) {
            closest = kursi[0];
        }
        // Jika target lebih besar dari kursi terakhir
        else if (target > kursi[n - 1]) {
            closest = kursi[n - 1];
        }
        else {
            // Cari selisih kecil
            for (int i = 0; i < n; i++) {
                if (kursi[i] > target) {
                    closest = kursi[i];
                    break;
                }
            }
        }

        cout << "opsi: kursi terdekat yang tersedia adalah No. " << closest << endl;
    }

    return 0;
}
