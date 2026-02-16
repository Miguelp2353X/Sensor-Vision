#include "vex.h"

using namespace vex;
using signature = vision::signature;
using code = vision::code;

// A global instance of brain used for printing to the V5 Brain screen
brain  Brain;

// VEXcode device constructors
controller Controller1 = controller(primary);
motor Motor1 = motor(PORT8, ratio18_1, false);
motor Motor2 = motor(PORT9, ratio18_1, false);
motor Motor3 = motor(PORT10, ratio18_1, false);
motor Motor4 = motor(PORT3, ratio18_1, false);
motor Motor5 = motor(PORT2, ratio18_1, false);
motor Motor6 = motor(PORT1, ratio18_1, false);
motor AbajoIZQ = motor(PORT7, ratio18_1, false);
motor AbajoDer = motor(PORT6, ratio18_1, false);
motor ArribaIzq = motor(PORT4, ratio18_1, false);
motor Arribader = motor(PORT5, ratio18_1, false);
/*vex-vision-config:begin*/
signature Vision16__SIG_1 = signature (1, -4307, -3613, -3960, 5681, 7231, 6456, 3.4, 0);
signature Vision16__SIG_2 = signature (2, 3583, 4405, 3994, -4493, -3713, -4104, 5.1, 0);
vision Vision16 = vision (PORT16, 50, Vision16__SIG_1, Vision16__SIG_2);
/*vex-vision-config:end*/

// VEXcode generated functions
// define variable for remote controller enable/disable
bool RemoteControlCodeEnabled = true;

/**
 * Used to initialize code/tasks/devices added using tools in VEXcode Pro.
 * 
 * This should be called at the start of your int main function.
 */
void vexcodeInit( void ) {
  // nothing to initialize
}