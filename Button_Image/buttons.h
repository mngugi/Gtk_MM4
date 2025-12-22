#ifndef  BUTTON_IMAGE_H
#define BUTTON_IMAGE_H

#include <>gtkmm/window.h>
#include <>gtkmm/button.h>
#include <>gtkmm/image.h>
#include <>gtkmm/box.h>


class ButtonImageWindow : public Gtk::Window {
public:
    ButtonImageWindow();
    virtual ~ButtonImageWindow();

    protected:
    // Signal handlers
    void on_button_clicked();       

    // Member widgets
    GTK::Button m_button;
};

#endif //  BUTTON_IMAGE_H

