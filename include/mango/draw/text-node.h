#ifndef jump_label_node_H
#define jump_label_node_H

#include <cairo.h>
#include <pango/pango.h>
#include <pango/pangocairo.h>
#include <stdbool.h>
#include <stdint.h>
#include <stddef.h>

#if defined(__has_include) && __has_include(<scenefx/types/wlr_scene.h>)
#include <scenefx/types/wlr_scene.h>
#else
#include <wlr/types/wlr_scene.h>
#endif

typedef struct {
	float fg_color[4];
	float bg_color[4];
	float focus_fg_color[4];
	float focus_bg_color[4];
	float border_color[4];
	int32_t border_width;
	int32_t corner_radius;
	int32_t padding_x;
	int32_t padding_y;
	const char *font_desc;
} DecorateDrawData;

struct mango_text_buffer {
	struct wlr_buffer base;
	cairo_surface_t *surface;
};

struct mango_text_measure {
	cairo_surface_t *surface;
	cairo_t *cr;
	PangoContext *context;
	PangoLayout *layout;
	float scale;
};

typedef struct MangoJumpLabel {
	struct wlr_scene_tree *scene;
	struct wlr_scene_rect *border;
	struct wlr_scene_rect *bg;
	struct wlr_scene_buffer *scene_buffer;
	struct mango_text_buffer *buffer;
	struct mango_text_measure measure;

	float fg_color[4];
	float bg_color[4];
	float focus_fg_color[4];
	float focus_bg_color[4];
	float border_color[4];
	int32_t border_width;
	int32_t corner_radius;
	int32_t padding_x;
	int32_t padding_y;
	char *font_desc;

	char *cached_text;
	char *cached_font_desc;
	float cached_scale;
	float cached_fg_color[4];
	bool cached_focused;
	int32_t surface_pixel_w;
	int32_t surface_pixel_h;

	bool focused;

	int32_t text_logical_w;
	int32_t text_logical_h;
	int32_t logical_width;
	int32_t logical_height;
} MangoJumpLabel;

typedef struct MangoBarDecoration {
	uint32_t type;
	bool is_tab;
	struct wlr_scene_tree *scene;
	struct wlr_scene_rect *border;
	struct wlr_scene_rect *bg;
	struct wlr_scene_buffer *scene_buffer;
	struct mango_text_buffer *buffer;
	void *node_data;
	struct mango_text_measure measure;

	float fg_color[4];
	float bg_color[4];
	float focus_fg_color[4];
	float focus_bg_color[4];
	float border_color[4];
	int32_t border_width;
	int32_t corner_radius;
	int32_t padding_x;
	int32_t padding_y;
	char *font_desc;

	int32_t target_width;
	int32_t target_height;

	char *cached_text;
	char *cached_font_desc;
	float cached_scale;
	float cached_fg_color[4];
	bool cached_focused;
	bool cached_center_secondary_line;
	int32_t cached_clip_pixel_w;
	int32_t surface_pixel_w;
	int32_t surface_pixel_h;

	bool focused;
	bool center_secondary_line;

	char *last_text;
	float last_scale;

	int32_t text_logical_w;
	int32_t text_logical_h;
	int32_t logical_width;
	int32_t logical_height;

	struct wlr_scene_buffer *close_buffer;
	struct mango_text_buffer *close_texture;
	bool close_enabled;
	bool close_hover;
	int32_t close_size;
	int32_t close_margin;
	float close_color[4];
	float close_hover_color[4];
	float close_x_color[4];
	int32_t close_cached_size;
	float close_cached_scale;
	bool close_cached_hover;
	bool close_cached_valid;
} MangoBarDecoration;

/* Title bars were removed. These no-ops keep callers compiling
 * until their dead branches are removed. */
static inline void mango_bar_decoration_apply_config(MangoBarDecoration *node, const DecorateDrawData *data) {
	(void)node;
	(void)data;
}
static inline bool mango_bar_decoration_close_contains(MangoBarDecoration *node, double lx, double ly) {
	(void)node;
	(void)lx;
	(void)ly;
	return false;
}
static inline void mango_bar_decoration_destroy(MangoBarDecoration *node) {
	(void)node;
}
static inline void mango_bar_decoration_set_close(MangoBarDecoration *node, bool enabled, int32_t size, int32_t margin) {
	(void)node;
	(void)enabled;
	(void)size;
	(void)margin;
}
static inline void mango_bar_decoration_set_close_color(MangoBarDecoration *node, const float circle[4]) {
	(void)node;
	(void)circle;
}
static inline void mango_bar_decoration_set_close_hover(MangoBarDecoration *node, bool hover) {
	(void)node;
	(void)hover;
}
static inline void mango_bar_decoration_set_focus(MangoBarDecoration *node, bool focused) {
	(void)node;
	(void)focused;
}
static inline void mango_bar_decoration_set_size(MangoBarDecoration *node, int32_t width, int32_t height) {
	(void)node;
	(void)width;
	(void)height;
}
static inline void mango_bar_decoration_update(MangoBarDecoration *node, const char *text, float scale) {
	(void)node;
	(void)text;
	(void)scale;
}
static inline void mango_jump_label_node_apply_config(MangoJumpLabel *node, const DecorateDrawData *data) {
	(void)node;
	(void)data;
}
static inline void mango_jump_label_node_destroy(MangoJumpLabel *node) {
	(void)node;
}
static inline void mango_text_global_finish(void) {
}
static inline MangoBarDecoration *mango_bar_decoration_create(void *cdata, uint32_t type, bool is_tab, struct wlr_scene_tree *parent, DecorateDrawData data, int32_t width, int32_t height) {
	(void)cdata;
	(void)type;
	(void)is_tab;
	(void)parent;
	(void)data;
	(void)width;
	(void)height;
	return NULL;
}
static inline MangoJumpLabel *mango_jump_label_node_create(struct wlr_scene_tree *parent, DecorateDrawData data) {
	(void)parent;
	(void)data;
	return NULL;
}

#endif // jump_label_node_H
