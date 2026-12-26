#include <X11/Xlib.h>
#include <stdio.h>

int main(void)
{
    Display *display;

    display = XOpenDisplay(NULL);

    if (display == NULL)
    {
        printf("Couldn't open X11 display!\n");
        return 1;
    }
    else
    {
        printf("Successfully connected to X11!\n");
        XCloseDisplay(display);
    }

    return 0;
}