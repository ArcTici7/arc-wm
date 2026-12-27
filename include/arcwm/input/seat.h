#ifndef __INPUT_SEAT_H__
#define __INPUT_SEAT_H__

#include "arcwm/common/types.h"
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <wayland-server-protocol.h>

struct wlr_seat_client;

/*
 * All physical-input notifications destined for clients are centralized here.
 * Modal compositor UI can reject them before they reach wlroots.
 */
void arcwm_seat_pointer_clear_focus(struct wlr_seat *seat);
void arcwm_seat_pointer_notify_clear_focus(struct wlr_seat *seat);
void arcwm_seat_pointer_notify_enter(struct wlr_seat *seat,
									 struct wlr_surface *surface, double sx,
									 double sy);
void arcwm_seat_pointer_notify_motion(struct wlr_seat *seat, uint32_t time_msec,
									  double sx, double sy);
uint32_t arcwm_seat_pointer_notify_button(struct wlr_seat *seat,
										  uint32_t time_msec, uint32_t button,
										  enum wl_pointer_button_state state);
void arcwm_seat_pointer_notify_axis(
	struct wlr_seat *seat, uint32_t time_msec, enum wl_pointer_axis orientation,
	double value, int32_t value_discrete, enum wl_pointer_axis_source source,
	enum wl_pointer_axis_relative_direction relative_direction);
void arcwm_seat_pointer_notify_frame(struct wlr_seat *seat);
void arcwm_seat_pointer_warp(struct wlr_seat *seat, double sx, double sy);

void arcwm_seat_keyboard_notify_clear_focus(struct wlr_seat *seat);
void arcwm_seat_keyboard_notify_enter(
	struct wlr_seat *seat, struct wlr_surface *surface,
	const uint32_t keycodes[], size_t num_keycodes,
	const struct wlr_keyboard_modifiers *modifiers);
void arcwm_seat_keyboard_enter(struct wlr_seat *seat,
							   struct wlr_surface *surface,
							   const uint32_t keycodes[], size_t num_keycodes,
							   const struct wlr_keyboard_modifiers *modifiers);
void arcwm_seat_keyboard_notify_key(struct wlr_seat *seat, uint32_t time_msec,
									uint32_t key, uint32_t state);
void arcwm_seat_keyboard_notify_modifiers(
	struct wlr_seat *seat, const struct wlr_keyboard_modifiers *modifiers);
void arcwm_seat_keyboard_send_key(struct wlr_seat *seat, uint32_t time_msec,
								  uint32_t key, uint32_t state);
void arcwm_seat_keyboard_send_modifiers(
	struct wlr_seat *seat, const struct wlr_keyboard_modifiers *modifiers);





void arcwm_relative_pointer_send_relative_motion(
	struct wlr_relative_pointer_manager_v1 *manager, struct wlr_seat *seat,
	uint64_t time_usec, double dx, double dy, double dx_unaccel,
	double dy_unaccel);


#endif
