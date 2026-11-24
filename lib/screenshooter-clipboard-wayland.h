#ifndef __HAVE_CLIPBOARD_WAYLAND_H__
#define __HAVE_CLIPBOARD_WAYLAND_H__

#include <gdk/gdk.h>



gboolean
screenshooter_wayland_clipboard_set (GdkPixbuf *screenshot,
                                     GCallback  released,
                                     gpointer   data);

#endif
