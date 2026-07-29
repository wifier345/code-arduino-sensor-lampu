#define sensorSuara 2 // Sensor suara terhubung ke pin digital 2
#define lampu 13 // Lampu terhubung ke pin digital 13 melalui relay

bool statusLampu = false; // Variable/menyimpan status lampu ( false - mati )
bool statusAwalSuara = LOW; // Variable/meyimpan status suara sebelumnya untuk mendektesi tepukan ( LOW - suara rendah/belum ada )

// Fungsi awal hanya saat Arduino pertama dinyalakan
void setup() {
  pinMode(sensorSuara, INPUT); //mengatur pin sensor sebagai input
  pinMode(lampu, OUTPUT); // mengatur pin lampu sebagai output
}

// Fungsi utama yang terus berjalan selama arduino hidup
void loop() {
  bool statusSuara = digitalRead(sensorSuara); // Membaca kondisi sensor suara dan disimpan di variable

  // Deteksi satu tepukan
  if (statusSuara == HIGH && statusAwalSuara == LOW) {
    statusLampu = !statusLampu;      // toggle lampu - Kalau mati ? jadi nyala, Kalau nyala ? jadi mati
    digitalWrite(lampu, statusLampu); // mengirim status lampu ke pin lampu
    delay(300);                  // debounce suara - mencegah suara kecil masuk
  }

  statusAwalSuara = statusSuara; // menyimpan kondisi sekarang
}
