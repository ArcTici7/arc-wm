#ifndef __HORIZONTAL_H__
#define __HORIZONTAL_H__

#include "arcwm/common/types.h"
#include <stdbool.h>

/* Only the dwindle layout is left. These no-ops keep callers compiling
 * until their dead branches are removed. */
static inline void tile(Monitor *m) {
	(void)m;
}
static inline void right_tile(Monitor *m) {
	(void)m;
}
static inline void center_tile(Monitor *m) {
	(void)m;
}
static inline void deck(Monitor *m) {
	(void)m;
}
static inline void monocle(Monitor *m) {
	(void)m;
}
static inline void grid(Monitor *m) {
	(void)m;
}
static inline void fair(Monitor *m) {
	(void)m;
}

#endif
