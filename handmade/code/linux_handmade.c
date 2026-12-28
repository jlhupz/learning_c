#include <X11/X.h>
#include <X11/Xlib.h>
#include <stdio.h>

int main(void)
{
    int is_running = 1;
    int screen;
    Display *display;
    Window window;
    XEvent event;

    display = XOpenDisplay(NULL);

    if (display == NULL)
    {
        printf("Couldn't open X11 display!\n");
        return 1;
    }

    printf("Successfully connected to X11!\n");
    screen = DefaultScreen(display);
    window = XCreateSimpleWindow(
        display,
        RootWindow(display, screen),
        0, 0,
        800, 600,
        1,
        BlackPixel(display, screen),
        WhitePixel(display, screen));
    XSelectInput(display, window, ExposureMask | KeyPressMask);
    XMapWindow(display, window);

    while (is_running)
    {
        XNextEvent(display, &event);
        /*if (event.type == KeyPress)
        {
            printf("Key presssed, exiting ...\n");
            is_running = 0;
        }
        */
        switch (event.type)
        {
        case Expose:
        {
            printf("Window exposed! Painting...\n");
            XFillRectangle(display, window, DefaultGC(display, screen), 100, 100, 200, 150);
        }
        break;
        case KeyPress:
        {
            printf("Key pressed, exiting...\n");
            is_running = 0;
        }
        break;
        default:
        {
            // Empty block
        }
        break;
        }
    }
    XCloseDisplay(display);

    return 0;
}
