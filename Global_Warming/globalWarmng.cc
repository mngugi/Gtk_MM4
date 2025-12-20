#include "globalwarm.h"
#include <iostream>

GlobalWarm::GlobalWarm()
: m_button("Global warming)
    {
  set_title("Global Warming Example");
  set_border_width(10);
  set_default_size(400, 300);

  m_button.signal_clicked().connect(sigc::mem_fun(*this,
    &GlobalWarm::on_button_clicked));

  add(m_button);
  m_button.show();
}
  GlobalWarm::~GlobalWarm() = default;

  void GlobalWarm::on_button_clicked()
  {
    std::cout << "Global warming is real!" << std::endl;
  }
