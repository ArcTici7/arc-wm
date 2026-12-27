#ifndef __LAYOUT_VERTICAL_H__
#define __LAYOUT_VERTICAL_H__ 1

#include "mango/common/types.h"
#include <stdbool.h>

/* Only the dwindle layout is left. These no-ops keep callers compiling
 * until their dead branches are removed. */
static inline void vertical_tile(Monitor *m) {
	(void)m;
}
static inline void vertical_deck(Monitor *m) {
	(void)m;
}
static inline void vertical_grid(Monitor *m) {
	(void)m;
}
static inline void vertical_fair(Monitor *m) {
	(void)m;
}

#endif
