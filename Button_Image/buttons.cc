#include "buttons.h"
#include <gtkmm-4.0/box.h>
#include <gtkmm-4.0/image.h>
#include <gtkmm-4.0/button.h>
#include <gtkmm-4.0/label.h>

ButtonImageWindow::ButtonImageWindow()

{
    // Set the title and border of the window
    set_title("Button Image Example");
    set_border_width(10);

    // Create a vertical box to hold the button
    auto vbox = Gtk::make_managed<Gtk::Box>(Gtk::Orientation::VERTICAL, 5);
    set_child(*vbox);
    // Create an image to display on the button
    auto pmap = Gtk::make_managed<Gtk::Image>("info.xpm");
    auto plabel = Gtk::make_managed<Gtk::Label>("Cool Button");

    // Create a button with the image and label
    m_button.set_image(*pmap);
    m_button.set_label("Cool Button");
    vbox->append(m_button);

    m_button.set_child(*plabel);
    set_title("Button with Image Example");

    m_button.signal_clicked().connect(sigc::mem_fun(*this,
                &ButtonImageWindow::on_button_clicked));

    m_button.set_margin_top(10);
    m_button.set_margin_bottom(10);
    m_button.set_margin_start(10);
    m_button.set_margin_end(10);

    ButtonImageWindow::~ButtonImageWindow()
}
void ButtonImageWindow::on_button_clicked()
{
    // Handle button click event
    std::cout << "Button clicked!" << std::endl;
}

{
    // Destructor
}