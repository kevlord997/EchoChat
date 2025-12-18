#include <wx/wx.h>

class MyApp : public wxApp {
public:
    virtual bool OnInit() {
        wxFrame *frame = new wxFrame(NULL, wxID_ANY, "EchoChat Client");
        frame->Show(true);
        return true;
    }
};

// This macro generates the 'int main()' for you!
wxIMPLEMENT_APP(MyApp);