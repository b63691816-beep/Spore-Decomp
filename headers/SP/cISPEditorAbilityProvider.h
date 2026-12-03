#pragma once
namespace EA { namespace UTFWin { class IWindow; }}
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x2cda9, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cISPEditorAbilityProvider : public EA::RefCountVTemplate_int_
    {
    public:
        virtual ~cISPEditorAbilityProvider();
        virtual void LayoutAbilities(EA::UTFWin::IWindow *) = 0;
        virtual int GetDisplayedAbilityCount() = 0;
        cISPEditorAbilityProvider(const SP::cISPEditorAbilityProvider *);
        cISPEditorAbilityProvider();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cISPEditorAbilityProvider) == 0x8, "SP::cISPEditorAbilityProvider size mismatch vs pre-release PDB");
}
