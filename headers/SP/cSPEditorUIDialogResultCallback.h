#pragma once
namespace EA { namespace UTFWin { class IWindow; }}
#include "EA/UTFWin/IModalWindowCallback.h"
// Generated from App1.pdb TPI stream - type_index=0x37687, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorUI;
}

namespace SP {
    class cSPEditorUIDialogResultCallback : public EA::UTFWin::IModalWindowCallback
    {
    public:
        cSPEditorUIDialogResultCallback(const SP::cSPEditorUIDialogResultCallback *);
        cSPEditorUIDialogResultCallback();
        void SetEditorUI(SP::cSPEditorUI *);
        virtual void OnModalWindowStart(EA::UTFWin::IWindow *);
        virtual void OnModalWindowEnd(EA::UTFWin::IWindow *, unsigned int);
    private:
        SP::cSPEditorUI * mpEditorUI;  // 0x4
    public:
        virtual ~cSPEditorUIDialogResultCallback();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorUIDialogResultCallback) == 0x8, "SP::cSPEditorUIDialogResultCallback size mismatch vs pre-release PDB");
}
