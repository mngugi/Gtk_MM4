#include "clickButton.h"
#include <iostream>
#include <sigc++/sigc++.h>

ClickButton::ClickButton()
: m_box(Gtk::Orientation::VERTICAL, 12),
  m_button("Click !")

{
    set_title("Click Button Example ");
    set_default_size(400, 300);

    // Center the box
    m_box.set_margin_top(40);
    m_box.set_margin_bottom(40);
    m_box.set_margin_start(40);
    m_box.set_margin_end(40);

    // Button behavior
    m_button.set_hexpand(false);
    m_button.set_vexpand(false);

    m_button.signal_clicked().connect(
        sigc::mem_fun(*this, &ClickButton::on_button_clicked)
    );

    m_box.append(m_button);
    set_child(m_box);
}

void ClickButton::on_button_clicked()
{
    std::cout << "Button Clicked Example!" << std::endl;
}

    