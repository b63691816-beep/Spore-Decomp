#pragma once
#include "EA/ArgScript/tHelpType.h"
namespace EA { namespace ArgScript { class cArguments; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "EA/ArgScript/cCommandStateT_EA__ArgScript__cNullState_EA__ArgScript__cCommandBase_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x387ed, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSpeciesCheat : public EA::ArgScript::cCommandStateT_EA__ArgScript__cNullState_EA__ArgScript__cCommandBase_
    {
    public:
        class cQueryInfo
        {
        public:
            int parameter;  // 0x0
            float minValue;  // 0x4
            float maxValue;  // 0x8
            const wchar_t * pDescription;  // 0xc
            int total;  // 0x10
        };
        void GetFullPath(const EA::ResourceMan::Key *, eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual const char * Description(EA::ArgScript::tHelpType);
        virtual void Execute(EA::ArgScript::cArguments *);
        cSpeciesCheat();
        virtual ~cSpeciesCheat();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSpeciesCheat) == 0x10, "SP::cSpeciesCheat size mismatch vs pre-release PDB");
}
