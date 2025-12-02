#include<Arduino.h>
#include"motor.h"
#include"ac.h"
#include"ball.h"

int control_ps4(){
    return 0;
}


// void control_ps4(AC ac,Motor g_motor,){
//       float AC_val = ac.getAC_val();
//       int kick_ = 0;
//       angle go_ang(0,true);
//       if(10 < PS4R_r){
//         ac.dir_target = ac.first + PS4R_theta;
//         AC_val = ac.getAC_val() * 2;
//         if(80 < AC_val){
//           AC_val = 80;
//         }
//         else if(AC_val < -80){
//           AC_val = -80;
//         }
//         g_motor.motor_ac(AC_val);
//       }
//       else if(10 < PS4_r){
//         go_ang = PS4_theta;
//         if(abs(PS4_theta - g_ball.ang) < 45){
//           go_ang = g_ball.ang;
//         }

//         if(line.Line_on){
//           go_ang = degrees(line.vec_go.return_arg());
//         }
//         g_motor.moveMotor_0(go_ang,PS4_r * 1.5,AC_val,0);
//       }
//       else{
//         g_motor.motor_ac(AC_val);
//       }

//       if(200 < g_ball.is_get.readStateTimer(1)){
//         kick_ = 1;
//       }
      
//       kicker.run(kick_);
// }