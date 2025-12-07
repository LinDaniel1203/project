const int buzz = 8;
const int tempo = 130;

#define NOTE_G3  196
#define NOTE_GS3 207
#define NOTE_A3  220
#define NOTE_C4  262
#define NOTE_CS4 277
#define NOTE_D4  294
#define NOTE_DS4 311
#define NOTE_E4  330
#define NOTE_F4  349
#define NOTE_FS4 370
#define NOTE_G4  392
#define NOTE_GS4 415
#define NOTE_A4  440
#define NOTE_AS4 466
#define NOTE_B4  494
#define NOTE_C5  523
#define NOTE_CS5 555
#define NOTE_D5  587
#define NOTE_DS5 622
#define NOTE_E5  659
#define NOTE_F5  698
#define NOTE_FS5 740
#define NOTE_G5  784
#define NOTE_GS5 831
#define NOTE_A5  880
#define NOTE_AS5 932
#define NOTE_B5  988
#define NOTE_C6  1047
#define REST     0

// ===================================================================
// A-Type 旋律 (Korobeiniki)
// ===================================================================
int melody_A[] = {
  NOTE_E4, NOTE_B4, NOTE_C5, NOTE_D5, NOTE_E5, NOTE_C5, NOTE_A4, NOTE_G4,
  NOTE_C5, NOTE_E5, NOTE_A5, NOTE_GS5, NOTE_G5, NOTE_FS5, NOTE_F5, NOTE_E5,
  NOTE_C5, NOTE_E5, NOTE_E5, NOTE_E5, NOTE_B4, NOTE_C5, NOTE_D5, NOTE_E5, 
  NOTE_C5, NOTE_A4, NOTE_G4, REST,    NOTE_E4, NOTE_E4, NOTE_E4, NOTE_E4,
  
  NOTE_B4, NOTE_C5, NOTE_D5, NOTE_E5, NOTE_C5, NOTE_A4, NOTE_G4, NOTE_C5, 
  NOTE_E5, NOTE_A5, NOTE_GS5, NOTE_G5, NOTE_FS5, NOTE_F5, NOTE_E5, NOTE_C5,
  NOTE_E5, NOTE_E5, NOTE_E5, NOTE_B4, NOTE_C5, NOTE_D5, NOTE_E5, NOTE_C5, 
  NOTE_A4, NOTE_G4, REST
};

int durations_A[] = {
  4, 8, 8, 4, 8, 8, 4, 4, 
  4, 8, 8, 4, 8, 8, 4, 4, 
  4, 8, 8, 4, 8, 8, 4, 4, 
  4, 4, 8, 8, 4, 4, 4, 4,
  
  4, 8, 8, 4, 8, 8, 4, 4, 
  4, 8, 8, 4, 8, 8, 4, 4, 
  4, 8, 8, 4, 8, 8, 4, 4, 
  4, 4, 4
};

// ===================================================================
// B-Type 旋律 (Russian Folk Dance)
// ===================================================================
int melody_B[] = {
  NOTE_A4, NOTE_FS4, NOTE_A4, NOTE_C5, NOTE_A4, NOTE_FS4, NOTE_E4, NOTE_E4,
  NOTE_FS4, NOTE_D4, NOTE_FS4, NOTE_A4, NOTE_FS4, NOTE_D4, NOTE_CS4, NOTE_CS4,
  NOTE_D4, NOTE_CS4, NOTE_D4, NOTE_E4, NOTE_CS4, NOTE_A3, NOTE_GS3, NOTE_GS3,
  NOTE_A4, NOTE_FS4, NOTE_A4, NOTE_C5, NOTE_A4, NOTE_FS4, NOTE_E4, NOTE_E4
};

int durations_B[] = {
  4, 8, 8, 4, 8, 8, 4, 4,
  4, 8, 8, 4, 8, 8, 4, 4,
  4, 8, 8, 4, 8, 8, 4, 4,
  4, 8, 8, 4, 8, 8, 4, 4
};

// ===================================================================
// C-Type 旋律 (Kalinka)
// ===================================================================
int melody_C[] = {
  NOTE_C5, NOTE_G4, NOTE_G4, NOTE_A4, NOTE_G4, NOTE_F4, NOTE_E4, NOTE_D4,
  NOTE_C5, NOTE_G4, NOTE_G4, NOTE_A4, NOTE_G4, NOTE_F4, NOTE_E4, NOTE_D4,
  NOTE_C5, NOTE_C5, NOTE_C5, NOTE_D5, NOTE_D5, NOTE_D5, NOTE_E5, NOTE_E5,
  NOTE_C5, NOTE_G4, NOTE_G4, NOTE_A4, NOTE_G4, NOTE_F4, NOTE_E4, NOTE_D4
};

int durations_C[] = {
  4, 8, 8, 4, 8, 8, 4, 4,
  4, 8, 8, 4, 8, 8, 4, 4,
  8, 8, 4, 8, 8, 4, 4, 4,
  4, 8, 8, 4, 8, 8, 4, 4
};


// ===================================================================
// 核心播放函式
// ===================================================================
void play_melody(int *melody, int *durations, int notes_count) {
  for (int i = 0; i < notes_count; i++) {
    int duration = (1000 / durations[i]) * tempo / 100;
    
    if (melody[i] == REST) {
      noTone(buzz);
    } else {
      tone(buzz, melody[i], duration);
    }

    int pauseBetweenNotes = duration * 1.30; 
    delay(pauseBetweenNotes);
    
    noTone(buzz); 
  }
}

// ===================================================================
// Setup and Loop
// ===================================================================
void setup() {
  pinMode(buzz, OUTPUT);
}

void loop() {
  
  int notes_A = sizeof(melody_A) / sizeof(melody_A[0]);
  play_melody(melody_A, durations_A, notes_A);
  delay(500); // 樂段間休息

 
  int notes_B = sizeof(melody_B) / sizeof(melody_B[0]);
  play_melody(melody_B, durations_B, notes_B);
  delay(500); // 樂段間休息
  
 
  int notes_C = sizeof(melody_C) / sizeof(melody_C[0]);
  play_melody(melody_C, durations_C, notes_C);
  delay(500); // 樂段間休息


  delay(500); 
}