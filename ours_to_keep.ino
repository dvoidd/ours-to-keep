#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

// Variabel array untuk menyimpan lirik lagu per baris
String Lirik[] = {
  "I've been",        // Baris 1 (Indeks 0)
  "thinking of you",  // Baris 2 (Indeks 1)
  "And I've been",    // Baris 3 (Indeks 2)
  "missing your",     // Baris 4 (Indeks 3)
  "voice on the",     // Baris 5 (Indeks 4)
  "other side",       // Baris 6 (Indeks 5)
  "Do you ever feel", // Baris 7 (Indeks 6)
  "the need to get",  // Baris 8 (Indeks 7)
  "away from me?",    // Baris 9 (Indeks 8)
  "Do I bore you?",   // Baris 10 (Indeks 9)
  "Or do you",        // Baris 11 (Indeks 10)
  "want to",          // Baris 12 (Indeks 11)
  "Take me from",     // Baris 13 (Indeks 12)
  "this crowded",     // Baris 14 (Indeks 13)
  "place to",         // Baris 15 (Indeks 14)
  "Somewhere we can", // Baris 16 (Indeks 15)
  "find some peace",  // Baris 17 (Indeks 16)
  "And the world",    // Baris 18 (Indeks 17)
  "is ours to",       // Baris 19 (Indeks 18)
  "keep....."         // Baris 20 (Indeks 19)
};

void setup() {
  // Inisialisasi LCD
  lcd.begin(16, 2);
  lcd.backlight();
  lcd.setCursor(0, 0);
  lcd.print("Ours to Keep");
  lcd.setCursor(0, 1);
  lcd.print("Kendis & Adis");
  delay(2000);
}

void loop() {
  // Bait 1
  lcd.clear();
  
  lcd.setCursor(0, 0);
  lcd.print(Lirik[0]);
  delay(1300);
  lcd.setCursor(0, 1);
  lcd.print(Lirik[1]);
  delay(2300);

  // Bait 2
  lcd.clear();
  
  lcd.setCursor(0, 0);
  lcd.print(Lirik[2]);
  delay(700);
  lcd.setCursor(0, 1);
  lcd.print(Lirik[3]);
  delay(1500);

  // Bait 3
  lcd.clear();
  
  lcd.setCursor(0, 0);
  lcd.print(Lirik[4]);
  delay(1000);
  lcd.setCursor(0, 1);
  lcd.print(Lirik[5]);
  delay(3100);

  // Bait 4
  lcd.clear();
  
  lcd.setCursor(0, 0);
  lcd.print(Lirik[6]);
  delay(2800);
  lcd.setCursor(0, 1);
  lcd.print(Lirik[7]);
  delay(1500);

  // Bait 5
  lcd.clear();
  
  lcd.setCursor(0, 0);
  lcd.print(Lirik[8]);
  delay(1700);
  lcd.setCursor(0, 1);
  lcd.print(Lirik[9]);
  delay(2100);

  // Bait 6
  lcd.clear();
  
  lcd.setCursor(0, 0);
  lcd.print(Lirik[10]);
  delay(1800);
  lcd.setCursor(0, 1);
  lcd.print(Lirik[11]);
  delay(1600);

  // Bait 7
  lcd.clear();
  
  lcd.setCursor(0, 0);
  lcd.print(Lirik[12]);
  delay(1500);
  lcd.setCursor(0, 1);
  lcd.print(Lirik[13]);
  delay(1700);

  // Bait 8
  lcd.clear();
  
  lcd.setCursor(0, 0);
  lcd.print(Lirik[14]);
  delay(1200);
  lcd.setCursor(0, 1);
  lcd.print(Lirik[15]);
  delay(1700);

  // Bait 9 (Melanjutkan sampai lirik ke-20)
  lcd.clear();
  
  lcd.setCursor(0, 0);
  lcd.print(Lirik[16]);
  delay(1200); // Menggunakan delay yang sama dengan sebelumnya
  lcd.setCursor(0, 1);
  lcd.print(Lirik[17]);
  delay(1700);

  // Bait 10 (Terakhir)
  lcd.clear();
  
  lcd.setCursor(0, 0);
  lcd.print(Lirik[18]);
  delay(1200);
  lcd.setCursor(0, 0);
  lcd.print(Lirik[19]);
  delay(5000);
}