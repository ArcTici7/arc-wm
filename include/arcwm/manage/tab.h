#ifndef __ARCWM_MANAGE_TAB_H__
#define __ARCWM_MANAGE_TAB_H__ 1

#include "arcwm/animation/common.h"
#include "arcwm/common/types.h"
#include <stdbool.h>
#include <stdint.h>
#include <stddef.h>

/* Tab groups were removed. These no-ops keep callers compiling
 * until their dead branches are removed. */
static inline void cleanup_monitor_tab(Monitor *m) {
	(void)m;
}
static inline void client_add_tab_bar(Client *c) {
	(void)c;
}
static inline void client_draw_tabbar(Client *c, struct ivec2 offsets) {
	(void)c;
	(void)offsets;
}
static inline void client_raise_tab(Client *c) {
	(void)c;
}
static inline void client_remove_tab_bar(Client *c) {
	(void)c;
}
static inline void client_reparent_tab(Client *c) {
	(void)c;
}
static inline void client_set_tab_bar_config(Client *c) {
	(void)c;
}
static inline void client_update_tab_bar_title(Client *c) {
	(void)c;
}
static inline void tab_focus_member(Client *c) {
	(void)c;
}
static inline Client *tab_get_adjacent_member(Client *c, bool next) {
	(void)c;
	(void)next;
	return NULL;
}
static inline bool tab_remove_client_in_tag(Monitor *m, uint32_t tag, Client *c) {
	(void)m;
	(void)tag;
	(void)c;
	return false;
}
static inline bool tab_replace_client_in_tag(Monitor *m, uint32_t tag, Client *old, Client *new) {
	(void)m;
	(void)tag;
	(void)old;
	(void)new;
	return false;
}
static inline void tab_sync_current(Monitor *m) {
	(void)m;
}
static inline void tab_sync_focus(Client *c) {
	(void)c;
}
static inline void tab_sync_monitor(Monitor *m) {
	(void)m;
}
static inline void tab_update_input_penetration(Client *c) {
	(void)c;
}

#endif
