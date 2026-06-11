/**
 * Kiểm tra điều khiển xe kết hợp 2 kênh A và B
 * https://hshop.vn/mach-dieu-khien-dong-co-mkl-m10-i2c-motor-control-module
 */

/* ------------------------------------------------------------------------- */
/*                                  LIBRARY                                  */
/* ------------------------------------------------------------------------- */
#include <Arduino.h>
#include "Makerlabvn_SimpleMotor.h"

/* ------------------------------------------------------------------------- */
/*                                   DEFINE                                  */
/* ------------------------------------------------------------------------- */
#define PIN_ENA 6    //! (~)
#define PIN_IN1 9    // M-
#define PIN_IN2 8    // M+
#define PIN_IN3 4    // M+
#define PIN_IN4 7    // M-
#define PIN_ENB 5    //! (~)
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

  test_car();
}

/* ------------------------------------------------------------------------- */
/*                                    MAIN                                   */
/* ------------------------------------------------------------------------- */

void loop() {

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
}