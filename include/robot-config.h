using namespace vex;

extern brain Brain;

using signature = vision::signature;

// VEXcode devices
extern controller Controller1;
extern motor Motor1;
extern motor Motor2;
extern motor Motor3;
extern motor Motor4;
extern motor Motor5;
extern motor Motor6;
extern motor AbajoIZQ;
extern motor AbajoDer;
extern motor ArribaIzq;
extern motor Arribader;
extern signature Vision16__SIG_1;
extern signature Vision16__SIG_2;
extern signature Vision16__SIG_3;
extern signature Vision16__SIG_4;
extern signature Vision16__SIG_5;
extern signature Vision16__SIG_6;
extern signature Vision16__SIG_7;
extern vision Vision16;

/**
 * Used to initialize code/tasks/devices added using tools in VEXcode Pro.
 * 
 * This should be called at the start of your int main function.
 */
void  vexcodeInit( void );