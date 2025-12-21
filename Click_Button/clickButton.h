#ifndef CLICK_BUTTON_H
#define CLICK_BUTTON_H

#include <gtkmm/window.h>
#include <gtkmm/button.h>
#include <gtkmm/box.h>

class ClickButton : public Gtk::Window
{
public:
    ClickButton();
    ~ClickButton() override = default;  
protected:
    void on_button_clicked();


    Gtk::Box    m_box;
    Gtk::Button m_button;
};  

#endif /* CLICK_BUTTON_H */