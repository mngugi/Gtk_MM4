#include "globalwarm.h"
#include <iostream>
#include <sigc++/sigc++.h>

GlobalWarm::GlobalWarm()
: m_box(Gtk::Orientation::VERTICAL, 12),
  m_button("Global Warming")
{
    set_title("Global Warming Example");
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
        sigc::mem_fun(*this, &GlobalWarm::on_button_clicked)
    );

    m_box.append(m_button);
    set_child(m_box);
}

void GlobalWarm::on_button_clicked()
{
    std::cout << "Global Warming is real!" << std::endl;
}
