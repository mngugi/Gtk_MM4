#ifndef DC91FC47_6275_44C3_9178_B413BC8CD6FF
#define DC91FC47_6275_44C3_9178_B413BC8CD6FF

#include <gtkmm/button.h>
#include <gtkmm/window.h>

class GlobalWarm : public Gtk::Window
{
public:
  GlobalWarm();
  ~GlobalWarm() override = default;

  protected:
  void on_button_clicked();
    Gtk::Button m_button;
};
#endif /* DC91FC47_6275_44C3_9178_B413BC8CD6FF */
