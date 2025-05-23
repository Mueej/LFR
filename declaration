#include <Preferences.h>
Preferences prefs;

#define S0 0  // Control pin S0
#define S1 1  // Control pin S1
#define S2 2  // Control pin S2

#define left_motor_forward 7
#define left_motor_backward 6
#define right_motor_forward 9
#define right_motor_backward 8
#define left_motor_speed 5
#define right_motor_speed 10

#define sw 21
#define light 20

#define sg1 4
#define sg2 3

#define led 20

// delay timers
int transition_time = 50;

int s[16], mid[16], k[16], active_lines;
int maximum[16], minimum[16];
float sensor_weight[16] = {-8, -8, -6, -5, -4, -3, -2, -1, 1, 2, 3, 4, 5, 6, 8, 8};
int sum;
char side = 'r';
char flag;

float speed;
float starting_speed = 230;

//PID
float kp=0.125*speed, p, kd, d, ki, i, adj;

float E[8], error, previous_error;

int state = 0, temp_sum;
