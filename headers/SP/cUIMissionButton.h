#pragma once
namespace EA { namespace UTFWin { class IWindow; }}
namespace SP { class cSPMissionBase; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "EA/AutoRefCount_SP__cSPMissionBase_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1c199, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IWinButton;
    }
}

namespace SP {
    class cUIMissionButton
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        cUIMissionButton(const SP::cUIMissionButton *);
        cUIMissionButton();
        virtual ~cUIMissionButton();
        void Init(SP::cSPMissionBase *, int, float, float);
        void Shutdown();
        EA::UTFWinControls::IWinButton * GetButton();
        EA::UTFWin::IWindow * GetButtonAsIWindow();
        void SetText(const eastl::basic_string_wchar_t_eastl__allocator_ *, const eastl::basic_string_wchar_t_eastl__allocator_ *, unsigned int);
        void SetTracked(bool8, unsigned int);
        void Refresh();
    protected:
        EA::AutoRefCount_SP__cSPMissionBase_ mpMission;  // 0x4
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0x8
        EA::UTFWinControls::IWinButton * mWinButton;  // 0xc
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cUIMissionButton) == 0x10, "SP::cUIMissionButton size mismatch vs pre-release PDB");
}
