#pragma once
namespace EA { namespace UTFWin { class IWindow; } }
namespace EA { namespace UTFWin { class IModalWindowCallback; } }
namespace EA { namespace UTFWin {
    class WindowMgr_ModalWindow
    {
    public:
        EA::UTFWin::IWindow * mpWindow;  // 0x0
        EA::UTFWin::IModalWindowCallback * mpCallback;  // 0x4
        WindowMgr_ModalWindow(EA::UTFWin::IWindow *, EA::UTFWin::IModalWindowCallback *);
        void __dflt_ctor_closure();
    };
} }
