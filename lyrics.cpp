#include <iostream>
using namespace std; 
#include <string> // for text
#include <thread> //  menidurkan (sleep) jalannya program untuk sementara waktu.
#include <chrono> //  Menentukan satuan waktu yang ingin kita gunakan (misalnya milidetik, detik, atau jam).


void ilyivan (int ivaan) {
    this_thread::sleep_for(chrono::milliseconds(ivaan));
}

// this thread = Menunjuk ke program kita yang sedang berjalan saat ini.
// sleep_for = Perintah untuk "tidur" atau berhenti sejenak.
// chrono::milliseconds = Menentukan bahwa satuan waktu yang kita pakai adalah milidetik (1 detik = 1000 milidetik).
// milidetik = Angka durasi berapa lama komputer harus tidur. 

void milove (string anjay, int kelaminlakilaki) {
	cout << "\033[35m";
    for (char emiloveivan : anjay) {
        cout << emiloveivan << flush;
        ilyivan(kelaminlakilaki); 
    }
    cout << "\033[0m" << endl; 
}

void malysh (string anjay, int kelaminlakilaki) {
	cout << "\033[36m";
    for (char emiloveivan : anjay) {
        cout << emiloveivan << flush;
        ilyivan(kelaminlakilaki); 
    }
    cout << "\033[0m" << endl; 
}
    
int main () {

milove("Next day, I'm walkin' the road ", 50); 
   
malysh ("Kickin' rocks, it's my fault", 60); 
    
    milove("My life's the worst story told", 70); 
    
    malysh("I'll be this way 'til I'm old", 50);
    
    milove("I rip a page out the book",80);
    
    malysh("I'm just so misunderstood", 70);
    
    milove("I always think about her",70);
    
    malysh("And when my life felt good", 80);

    milove("I smoked a cig' on the porch", 60);
  
    malysh("It doesn't help me at all ", 80);
    
    malysh("I wonder, What's it all for?", 60);
    
    milove("Is this the girl I adored?", 70);
    
    malysh("And I know I can't afford ", 80);
    
    milove("Watchin' her walk out the door ", 60);
    
    malysh("So I keep it to myself ", 60);
    
    milove("And keep my feet on the floor ", 80);
      
     
    malysh("emii :3", 50); 
     
     
    return 0;
}
