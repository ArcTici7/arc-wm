#ifndef __SWITCHER_SWITCHER_H__
#define __SWITCHER_SWITCHER_H__ 1

/* The window switcher was removed. These no-ops keep the callers
 * compiling until their dead branches are removed. */

#include "mango/common/types.h"
#include <stdbool.h>
#include <stddef.h>
#include <wlr/util/box.h>

static inline bool switcher_is_active(void) {
	return false;
}
static inline void switcher_close(void) {
}
static inline void switcher_remove_client(Client *c) {
	(void)c;
}
static inline void switcher_commit_client(Client *tc) {
	(void)tc;
}
static inline void switcher_commit(void) {
}
static inline Client *switcher_client_at(double lx, double ly) {
	(void)lx;
	(void)ly;
	return NULL;
}
static inline bool switcher_title_message_bar_geometry(Monitor *m, Client **client, struct wlr_box *box) {
	(void)m;
	(void)client;
	(void)box;
	return false;
}

#endif
