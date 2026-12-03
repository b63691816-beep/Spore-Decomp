#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
#include "EA/UTFWin/IWinProc.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x3767a, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAppModeEditorBase;
}

namespace SP {
    class cSPEditorManipulatorUIBlockWinProc : public EA::UTFWin::IWinProc, public EA::RefCountVTemplate_int_
    {
    public:
        cSPEditorManipulatorUIBlockWinProc(const SP::cSPEditorManipulatorUIBlockWinProc *);
        cSPEditorManipulatorUIBlockWinProc();
        virtual ~cSPEditorManipulatorUIBlockWinProc();
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        void InitAppPtr(SP::cAppModeEditorBase *);
    private:
        SP::cAppModeEditorBase * mApp;  // 0xc
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorManipulatorUIBlockWinProc) == 0x10, "SP::cSPEditorManipulatorUIBlockWinProc size mismatch vs pre-release PDB");
}
