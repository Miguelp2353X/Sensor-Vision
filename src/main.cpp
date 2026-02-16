/*----------------------------------------------------------------------------*/
/*                                                                            */
/*    Module:       main.cpp                                                  */
/*    Author:       C:\Users\MIGUEL JR                                        */
/*    Created:      Sat Nov 22 2025                                           */
/*    Description:  V5 project                                                */
/*                                                                            */
/*----------------------------------------------------------------------------*/

// ---- START VEXCODE CONFIGURED DEVICES ----
// Robot Configuration:
// [Name]               [Type]        [Port(s)]
// Controller1          controller                    
// Motor1               motor         8               
// Motor2               motor         9               
// Motor3               motor         10              
// Motor4               motor         3               
// Motor5               motor         2               
// Motor6               motor         1               
// AbajoIZQ             motor         7               
// AbajoDer             motor         6               
// ArribaIzq            motor         4               
// Arribader            motor         5               
// Vision16             vision        16              
// ---- END VEXCODE CONFIGURED DEVICES ----

#include "vex.h"

using namespace vex;

int main() {
  vexcodeInit();

  int speed = 100;
  int speedC = 22;

  Motor1.setVelocity(speedC, percent);
  Motor2.setVelocity(speedC, percent);
  Motor3.setVelocity(speedC, percent);
  Motor4.setVelocity(speedC, percent);
  Motor5.setVelocity(speedC, percent);
  Motor6.setVelocity(speedC, percent);

  Arribader.setVelocity(speed, percent);
  ArribaIzq.setVelocity(speed, percent);
  AbajoDer.setVelocity(speed, percent);
  AbajoIZQ.setVelocity(speed, percent);

  bool centrado = true;

  while (true) {

    Vision16.takeSnapshot(Vision16__SIG_1);

    if (Vision16.largestObject.centerX < 110) {
      Motor1.spin(reverse);
      Motor2.spin(reverse);
      Motor3.spin(reverse);
      Motor4.spin(reverse);
      Motor5.spin(reverse);
      Motor6.spin(reverse);
      centrado = false;
    }

    else if (Vision16.largestObject.centerX > 220) {
      Motor1.spin(forward);
      Motor2.spin(forward);
      Motor3.spin(forward);
      Motor4.spin(forward);
      Motor5.spin(forward);
      Motor6.spin(forward);
      centrado = false;
    }

    if (!centrado) {

  Vision16.takeSnapshot(Vision16__SIG_1);

  if (Vision16.largestObject.centerX < 220 &&
      Vision16.largestObject.centerX > 110) {

    Motor1.stop();
    Motor2.stop();
    Motor3.stop();
    Motor4.stop();
    Motor5.stop();
    Motor6.stop();
    centrado = true;
  }
}

Vision16.takeSnapshot(Vision16__SIG_1);

if (centrado && Vision16.largestObject.width < 200) {
    // acercarse
    Motor1.spin(reverse);
    Motor2.spin(reverse);
    Motor3.spin(reverse);
    Motor4.spin(forward);
    Motor5.spin(forward);
    Motor6.spin(forward);

    ArribaIzq.spin(reverse);
    Arribader.spin(reverse);
    AbajoIZQ.spin(reverse);
    AbajoDer.spin(forward);
}

else if (centrado && Vision16.largestObject.width > 200) {
    Motor1.stop();
    Motor2.stop();
    Motor3.stop();
    Motor4.stop();
    Motor5.stop();
    Motor6.stop();

    ArribaIzq.stop();
    Arribader.stop();
    AbajoDer.stop();
    AbajoIZQ.stop();
}
  }
}