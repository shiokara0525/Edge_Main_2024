#pragma once

#include<Arduino.h>
#include"kicker.h"
#include"motor.h"
#include"line.h"
#include"ball.h"
#include"ac.h"
#include"cam.h"
#include"state.h"

extern AC ac;
extern Cam cam_front;
extern Cam cam_back;
extern Ball_control g_ball;
extern Line_control line;
extern Motor_control g_motor;
extern Kicker kicker;

extern int ac_tirget;
extern int color;
extern int val_max;

class Defense{
    private:
        timer Timer;
        int M_time;

        int Lside_A = 0;
        State Lside;
        
        int Center_A = 0;
        State Center;
        State Camback_on;

        State ball_fast;

        timer A_12_t;
        int go_flag = 0;

        State ball_back;
        float last_goang;

        State gotoSide;

        int A_15_front;

        int A = 0;
        int B = 999;
        int c = 0;
        int stop_range = 20;
        const int far_th = 130;
        int go_val = 220;
        int print_flag = 1; // 1だったらシリアルプリントする
        int line_F = 0;     //A=15のとき、ステート抜けるか判定するフラグ
        int back_Flag = 0;  //A=15に行くフラグ
        int push_flag = 0;  //押し込まれてるフラグ

        int line_none_flag = 0;

        int A_15_flag;
        int A_15_back_flag;

        int Stop_flag;

        byte return_num[4];
        timer Mode_timer;
    public:
        void defence();
        void available_set();
        int get_A();
        byte* get_flag();
};