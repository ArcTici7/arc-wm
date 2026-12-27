#ifndef __OVERVIEW_OVERVIEW_H__
#define __OVERVIEW_OVERVIEW_H__ 1

/* Overview was removed. These no-ops keep the callers
 * compiling until their dead branches are removed. */

#include "arcwm/common/types.h"
#include "arcwm/dispatch/bind.h"
#include <scenefx/types/fx/clipped_region.h>
#include <stdbool.h>
#include <stdint.h>

static inline bool arcwm_overview_blocks_client_input_on(const Monitor *m) {
	(void)m;
	return false;
}
static inline void overview_layout_card(Client *c) {
	(void)c;
}
static inline void overview_destroy_card(Client *c) {
	(void)c;
}
static inline void overview_card_set_corner_radii(Client *c, struct fx_corner_radii corners) {
	(void)c;
	(void)corners;
}
static inline void overview_backup_surface(Client *c) {
	(void)c;
}
static inline void overview_backup(Client *c) {
	(void)c;
}
static inline void overview_restore(Client *c, const Arg *arg) {
	(void)c;
	(void)arg;
}

#endif
