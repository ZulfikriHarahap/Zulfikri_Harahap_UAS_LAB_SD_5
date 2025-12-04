#include <iostream>
#include <queue>
#include <vector>
#include <string>

using namespace std;

struct Pelanggan {
    string nama;
    int berat;
    string jenis;
    int urutan;
};

// Comparator untuk priority_queue
struct Compare {
    bool operator()(const Pelanggan& a, const Pelanggan& b) {
        int prioritasA = (a.jenis == "express") ? 2 : 1;
        int prioritasB = (b.jenis == "express") ? 2 : 1;
        
        if (prioritasA == prioritasB) {
            return a.urutan > b.urutan; // yang datang lebih awal lebih kecil indeks
        }
        return prioritasA < prioritasB; // prioritas lebih besar lebih diutamakan
    }
};

int main() {
    int n;
    cin >> n;
    
    priority_queue<Pelanggan, vector<Pelanggan>, Compare> pq;
    
    for (int i = 0; i < n; i++) {
        Pelanggan p;
        cin >> p.nama >> p.berat >> p.jenis;
        p.urutan = i;
        pq.push(p);
    }
    
    vector<string> urutanNama;
    int totalWaktu = 0;
    
    while (!pq.empty()) {
        Pelanggan p = pq.top();
        pq.pop();
        
        urutanNama.push_back(p.nama);
        
        if (p.jenis == "express") { //express
            totalWaktu += p.berat * 5;
        } else { // reguler
            totalWaktu += p.berat * 10;
        }
    }
    
    //proses
    for (int i = 0; i < urutanNama.size(); i++) {
        cout << urutanNama[i];
        if (i != urutanNama.size() - 1) {
            cout << " ";
        }
    }
    cout << endl;
    
    //waktu
    cout << "Total waktu: " << totalWaktu << " menit" << endl;
    
    return 0;
}
