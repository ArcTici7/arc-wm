#ifndef __LAYOUT_OVERVIEW_H__
#define __LAYOUT_OVERVIEW_H__ 1

/* Overview and jump mode were removed. These no-ops keep the callers
 * compiling until their dead branches are removed. */

#include "arcwm/common/types.h"
#include <scenefx/types/fx/clipped_region.h>
#include <stdbool.h>
#include <stdint.h>

static inline void overview(Monitor *m) {
	(void)m;
}

#endif
