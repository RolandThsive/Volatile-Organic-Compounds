/*
  settings.h
  ------------------------------------------------
  The only file you may want to change, and even here everything already has a
  sensible value.

  You will NOT find motor pins, motor directions, encoder directions or zero
  positions here. The meter works those out by itself: flash it, open the
  serial monitor, type c, press Enter and answer its questions.
  Plug the motors in whichever way you like.
*/

#ifndef SETTINGS_H
#define SETTINGS_H

// ---------- Silence ----------
// How fast the ticks glide, in degrees per second. Slower is quieter.
// The needle is geared about three times faster than the triangle, so with
// these two values both motors turn equally slowly.
// Other speeds can be tried without flashing, for example:  s 8 24
#define TRIANGLE_SPEED      10.0f
#define NEEDLE_SPEED        30.0f

// ---------- On its own (no hub connected) ----------
#define UPDATE_EVERY_S      10      // check every 10 seconds if the ticks should move
#define MIN_CHANGE          3       // leave a tick alone if its value changed by less than 3 points

// ---------- Which tick shows what ----------
// This is only the start value. Swap them any time with the command x.
#define TRIANGLE_SHOWS_VOC  true    // true: triangle = VOC, needle = NOx

#endif // SETTINGS_H
