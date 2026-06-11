/**
 * Kiểm tra điều khiển xe kết hợp 2 kênh A và B
 * https://hshop.vn/mach-makeredu-creator-arduino-uno-compatible
 */

/* ------------------------------------------------------------------------- */
/*                                  LIBRARY                                  */
/* ------------------------------------------------------------------------- */

#include "Makerlabvn_SimpleMotor.h"

/* ------------------------------------------------------------------------- */
/*                                   DEFINE                                  */
/* ------------------------------------------------------------------------- */

// Creator
<<<<<<< HEAD
<<<<<<< HEAD
#define PIN_ENA 6    //! (~)
#define PIN_IN1 9    // M-
#define PIN_IN2 8    // M+
#define PIN_IN3 4    // M+
#define PIN_IN4 7    // M-
#define PIN_ENB 5    //! (~)
=======
=======
>>>>>>> 2b847ebbf34748e7626c342affaf4d5e29761edb
#define PIN_ENA 5    //! (~)
#define PIN_IN1 7
#define PIN_IN2 4
#define PIN_IN3 9
#define PIN_IN4 8
#define PIN_ENB 6    //! (~)
<<<<<<< HEAD
>>>>>>> 2b847ebbf34748e7626c342affaf4d5e29761edb
=======
>>>>>>> 2b847ebbf34748e7626c342affaf4d5e29761edb

/* ------------------------------------------------------------------------- */
/*                                   OBJECT                                  */
/* ------------------------------------------------------------------------- */

Makerlabvn_SimpleMotor demo;

/* ------------------------------------------------------------------------- */
/*                                RUN ONE TIME                               */
/* ------------------------------------------------------------------------- */

void setup()
{
  Serial.begin(115200);
  Serial.println("Start");

  demo.setup(PIN_ENA, PIN_IN1, PIN_IN2, PIN_IN3, PIN_IN4, PIN_ENB);
<<<<<<< HEAD
<<<<<<< HEAD
  test_car();
=======
=======
>>>>>>> 2b847ebbf34748e7626c342affaf4d5e29761edb
   Serial.println("Điều khiển xe...");
  Serial.println("Đi thẳng tốc độ 100%."); demo.car_fw(100, 100);
  // Serial.println("Đi thẳng tốc độ 50%.");  demo.car_fw(50, 50);
  // Serial.println("Đi lùi tốc độ 100%.");  demo.car_bw(100, 100);
  // Serial.println("Đi lùi tốc độ 50%."); demo.car_bw(50, 50);
<<<<<<< HEAD
>>>>>>> 2b847ebbf34748e7626c342affaf4d5e29761edb
=======
>>>>>>> 2b847ebbf34748e7626c342affaf4d5e29761edb
}

/* ------------------------------------------------------------------------- */
/*                                    MAIN                                   */
/* ------------------------------------------------------------------------- */

void loop() {
<<<<<<< HEAD
<<<<<<< HEAD
}

void test_car() {
  Serial.println("Điều khiển xe...");
  Serial.println();
  delay(1000);

  Serial.println("Đi thẳng tốc độ 100%");
  demo.car_fw(100, 100);
  delay(3000);

  Serial.println("Đi thẳng tốc độ 30%");
  demo.car_fw(30, 30);
  delay(3000);

  Serial.println("Đi lùi tốc độ 100%");
  demo.car_bw(100, 100);
  delay(3000);

  Serial.println("Đi lùi tốc độ 60%");
  demo.car_bw(60, 60);
  delay(3000);

  Serial.println("Dừng lại");
  demo.car_stop();
  delay(3000);
=======
=======
>>>>>>> 2b847ebbf34748e7626c342affaf4d5e29761edb
  /*Serial.println("Điều khiển xe...");
  Serial.println();
  delay(1000);

  Serial.println("Đi thẳng tốc độ 100%.");
  demo.car_fw(100, 100);
  delay(5000);

  Serial.println("Đi thẳng tốc độ 100%, rẽ trái.");
  demo.car_fw(0, 100);
  delay(5000);

  Serial.println("Đi thẳng tốc độ 100%, rẽ phải.");
  demo.car_fw(100, 0);
  delay(5000);

  Serial.println("Đi lùi tốc độ 100%.");
  demo.car_bw(100, 100);
  delay(5000);

  Serial.println("Đi lùi tốc độ 100%, rẽ trái.");
  demo.car_bw(0, 100);
  delay(5000);

  Serial.println("Đi lùi tốc độ 100%, rẽ phải.");
  demo.car_bw(100, 0);
  delay(5000);

  Serial.println("Xoay trái tốc độ 50%.");
  demo.car_rotateL(50);
  delay(5000);

  Serial.println("Xoay phải tốc độ 50%.");
  demo.car_rotateR(50);
  delay(5000);

  Serial.println("Dừng lại.");
  demo.car_stop();
  delay(5000);
  */
<<<<<<< HEAD
>>>>>>> 2b847ebbf34748e7626c342affaf4d5e29761edb
=======
>>>>>>> 2b847ebbf34748e7626c342affaf4d5e29761edb
}