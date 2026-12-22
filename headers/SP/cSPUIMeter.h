#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x13d09, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIMeter : public EA::UTFWin::IWinProc, public EA::RefCountVTemplate_int_
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPUIMeter(const SP::cSPUIMeter *);
        cSPUIMeter(unsigned int, unsigned int, const wchar_t *);
        virtual ~cSPUIMeter();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        void Shutdown(bool8);
        void Show();
        void Hide();
        void SetShowOnTop(bool8);
        bool8 IsVisible();
    protected:
        virtual void UpdatePosition();
        virtual void UpdateMeter() = 0;
        bool8 mbShowOnTop;  // 0xc
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0x10
        EA::AutoRefCount_SP__cSpatialObject_ mSpatialObject;  // 0x14
        unsigned int mWinRootID;  // 0x18
        unsigned int mMeterIconID;  // 0x1c
    public:
        void __dflt_ctor_closure();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUIMeter) == 0x20, "SP::cSPUIMeter size mismatch vs pre-release PDB");
}
