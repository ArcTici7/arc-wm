#ifndef __LAYOUT_OVERVIEW_H__
#define __LAYOUT_OVERVIEW_H__ 1

/* Overview and jump mode were removed. These no-ops keep the callers
 * compiling until their dead branches are removed. */

#include "mango/common/types.h"
#include <scenefx/types/fx/clipped_region.h>
#include <stdbool.h>
#include <stdint.h>

static inline void overview(Monitor *m) {
	(void)m;
}
static inline void begin_jump_mode(Monitor *m) {
	(void)m;
}
static inline void finish_jump_mode(Monitor *m) {
	(void)m;
}

#endif
