#ifndef __LAYOUT_SCROLL_H__
#define __LAYOUT_SCROLL_H__ 1

#include "mango/common/types.h"
#include <stdbool.h>
#include <stdint.h>
#include <stddef.h>
#include <wlr/util/box.h>

struct ScrollerStackNode {
	Client *client;
	float scroller_proportion;
	float scroller_stack_proportion;
	float scroller_stack_weight;
	float scroller_proportion_single;

	struct ScrollerStackNode *next_in_stack;
	struct ScrollerStackNode *prev_in_stack;
	struct ScrollerStackNode *all_next;
};

struct TagScrollerState {
	struct ScrollerStackNode
		*all_first; /* Singly linked list head for all nodes. */
	int count;
};

/* Only the dwindle layout is left. These no-ops keep callers compiling
 * until their dead branches are removed. */
static inline void cleanup_monitor_scroller(Monitor *m) {
	(void)m;
}
static inline struct TagScrollerState *ensure_scroller_state(Monitor *m, uint32_t tag) {
	(void)m;
	(void)tag;
	return NULL;
}
static inline void exchange_two_scroller_clients(Client *c1, Client *c2) {
	(void)c1;
	(void)c2;
}
static inline struct ScrollerStackNode *find_scroller_node(struct TagScrollerState *st, Client *c) {
	(void)st;
	(void)c;
	return NULL;
}
static inline void scroller(Monitor *m) {
	(void)m;
}
static inline void scroller_drop_tile(Client *c, Client *closest, int vertical) {
	(void)c;
	(void)closest;
	(void)vertical;
}
static inline void scroller_insert_stack(Client *c, Client *target_client, bool insert_before) {
	(void)c;
	(void)target_client;
	(void)insert_before;
}
static inline void scroller_node_remove(struct TagScrollerState *st, struct ScrollerStackNode *target) {
	(void)st;
	(void)target;
}
static inline bool scroller_remove_client_in_tag(Monitor *m, uint32_t tag, Client *c) {
	(void)m;
	(void)tag;
	(void)c;
	return false;
}
static inline bool scroller_replace_client_in_tag(Monitor *m, uint32_t tag, Client *old, Client *new) {
	(void)m;
	(void)tag;
	(void)old;
	(void)new;
	return false;
}
static inline void scroller_sync_current(Monitor *m) {
	(void)m;
}
static inline void sync_scroller_state_to_clients(Monitor *m, uint32_t tag) {
	(void)m;
	(void)tag;
}
static inline void update_scroller_state(Monitor *m) {
	(void)m;
}
static inline void vertical_scroller(Monitor *m) {
	(void)m;
}
static inline Client *scroll_get_stack_head_client(Client *c) {
	return c;
}
static inline Client *scroll_get_stack_tail_client(Client *c) {
	return c;
}

#endif
