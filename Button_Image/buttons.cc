#include "buttons.h"
#include <gtkmm/box.h>
#include <gtkmm/image.h>
#include <gtkmm/label.h>
#include <iostream>

ButtonImageWindow::ButtonImageWindow()
{
    set_title("GTKmm 4 Button with XPM Image");
    set_default_size(400, 200);

    auto image = Gtk::make_managed<Gtk::Image>("openfile.xpm");
    auto label = Gtk::make_managed<Gtk::Label>("Click Me");

    auto box = Gtk::make_managed<Gtk::Box>(Gtk::Orientation::HORIZONTAL, 5);
    box->append(*image);
    box->append(*label);

    m_button.set_child(*box);
    m_button.signal_clicked().connect(
        sigc::mem_fun(*this, &ButtonImageWindow::on_button_clicked)
    );

    set_child(m_button);
}

// -------------------------------
// Define the missing function
// -------------------------------
void ButtonImageWindow::on_button_clicked()
{
    // Do something when button is clicked
    std::cout << "Button clicked!" << std::endl;
}

// -------------------------------
// Define the destructor
// -------------------------------
ButtonImageWindow::~ButtonImageWindow() = default;
