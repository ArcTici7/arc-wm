#ifndef __WORKSPACE_OVERVIEW_H__
#define __WORKSPACE_OVERVIEW_H__ 1

/* Workspace overview was removed. These no-ops keep the callers
 * compiling until their dead branches are removed. */

#include "arcwm/common/types.h"
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

static inline bool workspace_overview_is_active(void) {
	return false;
}
static inline bool workspace_overview_is_active_on(const Monitor *m) {
	(void)m;
	return false;
}
static inline bool workspace_overview_is_closing_on(const Monitor *m) {
	(void)m;
	return false;
}
static inline bool workspace_overview_is_capturing_layout_on(const Monitor *m) {
	(void)m;
	return false;
}
static inline bool workspace_overview_pointer_is_pressed(void) {
	return false;
}
static inline bool workspace_overview_handle_button(const struct wlr_pointer_button_event *event) {
	(void)event;
	return false;
}
static inline bool workspace_overview_handle_axis(const struct wlr_pointer_axis_event *event) {
	(void)event;
	return false;
}
static inline void workspace_overview_handle_motion(double x, double y) {
	(void)x;
	(void)y;
}
static inline bool workspace_overview_handle_key(uint32_t sym) {
	(void)sym;
	return false;
}
static inline void workspace_overview_handle_normal_drag_motion(double x, double y) {
	(void)x;
	(void)y;
}
static inline bool workspace_overview_handle_normal_drag_release(Client *c, double x, double y) {
	(void)c;
	(void)x;
	(void)y;
	return false;
}
static inline void workspace_overview_client_commit(Client *c) {
	(void)c;
}
static inline void workspace_overview_client_frame(Client *c) {
	(void)c;
}
static inline void workspace_overview_layers_changed(LayerSurface *layer) {
	(void)layer;
}
static inline void workspace_overview_refresh_capture_shields(void) {
}
static inline struct wlr_scene_tree *workspace_overview_layer_fadeout_parent(LayerSurface *layer) {
	(void)layer;
	return NULL;
}
static inline void workspace_overview_client_added(Client *c) {
	(void)c;
}
static inline void workspace_overview_client_removed(Client *c) {
	(void)c;
}
static inline void workspace_overview_client_replaced(Client *old, Client *new) {
	(void)old;
	(void)new;
}
static inline void workspace_overview_client_tags_changed(Client *c) {
	(void)c;
}
static inline void workspace_overview_client_title_changed(Client *c) {
	(void)c;
}
static inline void workspace_overview_client_stack_changed(Client *c) {
	(void)c;
}
static inline void workspace_overview_layout_changed(Monitor *m) {
	(void)m;
}
static inline bool workspace_overview_active_workspace_will_empty(Client *c) {
	(void)c;
	return false;
}
static inline void workspace_overview_client_unmapped(Client *c, Monitor *m, bool activate_target) {
	(void)c;
	(void)m;
	(void)activate_target;
}
static inline void workspace_overview_monitor_destroy(Monitor *m) {
	(void)m;
}
static inline void workspace_overview_monitor_changed(Monitor *m) {
	(void)m;
}
static inline void workspace_overview_reload(void) {
}
static inline void workspace_overview_prepare_output_frame(Monitor *m) {
	(void)m;
}

#endif
