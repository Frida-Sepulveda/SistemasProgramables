#ifndef MARC5_BOARD_H
#define MARC5_BOARD_H

#include "motion.h"

typedef struct {
    int32_t raw[M5_JOINTS];
    uint32_t tid, moving, homed, enabled, homing, segment, ticks;
    uint32_t fault, fault_axis, expected, counted;
    uint32_t finished, elapsed_us, peak_late_us;
} m5_state;

typedef enum { M5_HOME, M5_START, M5_HALT, M5_DISABLE } m5_command;

void m5_board_spawn(void);
void m5_board_snapshot(m5_state *state);
void m5_board_ping(void);
bool m5_board_command(m5_command command, const m5_plan *plan);

#endif
