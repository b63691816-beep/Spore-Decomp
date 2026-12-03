#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace SP { class cSPEditorEconomy; }
#include "EA/COM/IUnknown32.h"
#include "EA/Messaging/IHandlerRC.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__cSPEditorEconomy_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_EA__UTFWin__IWindow__eastl__sp_vector_allocator_.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x27b68, size=0x64
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPColorRGB;

namespace SP {
    class cSPEditorBudget : public EA::Messaging::IHandlerRC, public EA::COM::IUnknown32, private EA::RefCountVTemplate_int_
    {
    public:
        enum eControlIDs {
            kWinRoot = -1,
            kWinBudget = 69114051,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPEditorBudget(const SP::cSPEditorBudget *);
        cSPEditorBudget();
        virtual ~cSPEditorBudget();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 HandleMessage(unsigned int, void *);
        void Init(SP::cSPEditorEconomy *, wchar_t, EA::UTFWin::IWindow *);
        void Shutdown();
        void Update(unsigned int);
    private:
        float mMoneyPerSecond;  // 0x10
        wchar_t mCurrencyChar;  // 0x14
        int mActualWealth;  // 0x18
        cSPColorRGB mTargetWealthColor;  // 0x1c
        cSPColorRGB mActualWealthColor;  // 0x28
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0x34
        EA::AutoRefCount_SP__cSPEditorEconomy_ mEconomy;  // 0x38
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinBudget;  // 0x3c
        eastl::vector_EA__AutoRefCount_EA__UTFWin__IWindow__eastl__sp_vector_allocator_ mDisplayWindows;  // 0x40
        eastl::vector_int_eastl__sp_vector_allocator_ mDisplayWealths;  // 0x50
        unsigned int mTimeCounter;  // 0x60
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorBudget) == 0x64, "SP::cSPEditorBudget size mismatch vs pre-release PDB");
}
