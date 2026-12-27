#ifndef ARCWM_DRAG_EFFECTS_H
#define ARCWM_DRAG_EFFECTS_H

#include <stdbool.h>
#include <wlr/util/box.h>

#if defined(ARCWM_SCENEFX)
#define ARCWM_DRAG_EFFECTS_SCENEFX 1
#endif

struct Client;
struct wlr_scene_buffer;
struct wlr_scene_tree;
struct drag_effects;

/*
 * Scenefx-specific effects for the drag-and-drop preview.
 * Keep this API limited to lifecycle and layout so the workspace overview can
 * build and position clients without depending on the individual effect nodes.
 */
struct drag_effects *
drag_effects_create(struct wlr_scene_tree *parent, struct Client *client);
bool drag_effects_has_border(struct drag_effects *effects);
void drag_effects_apply_surface(struct drag_effects *effects,
									 struct wlr_scene_buffer *buffer,
									 double scale);
void drag_effects_update(struct drag_effects *effects,
							  const struct wlr_box *window_box,
							  const struct wlr_box *monitor_clip, double scale);
void drag_effects_destroy(struct drag_effects *effects);

#endif
