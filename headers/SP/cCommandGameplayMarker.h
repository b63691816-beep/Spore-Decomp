#pragma once
#include "EA/ArgScript/tHelpType.h"
#include "EA/ArgScript/cArgumentSpec.h"
#include "EA/ArgScript/cArguments.h"
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "EA/ArgScript/cCommandStateT_EA__ArgScript__cNullState_EA__ArgScript__cMetaCommandBase_.h"
#include "EA/AutoRefCount_SP__cGameplayMarker_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "cSPVector3.h"
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x275a5, size=0x128
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cArgumentSpec;
    }
}
namespace EA {
    namespace ArgScript {
        class cArguments;
    }
}
class cSPVector3;
class cSPVector4;

namespace SP {
    class cCommandGameplayMarker : public EA::ArgScript::cCommandStateT_EA__ArgScript__cNullState_EA__ArgScript__cMetaCommandBase_
    {
    public:
        static const char * kCommandName;  // static const/member (value not captured)
        EA::ArgScript::cArgumentSpec mArgSpec;  // 0x10
        EA::ArgScript::cArguments mArguments;  // 0xc0
        int mType;  // 0xf8
        int mId;  // 0xfc
        int mDefinitionId;  // 0x100
        int mGroupId;  // 0x104
        cSPVector3 mPosition;  // 0x108
        cSPVector4 mOrientationTemp;  // 0x114
        EA::AutoRefCount_SP__cGameplayMarker_ mpGameplayMarker;  // 0x124
        cCommandGameplayMarker();
        virtual ~cCommandGameplayMarker();
        virtual void Execute(EA::ArgScript::cArguments *);
        virtual const char * Description(EA::ArgScript::tHelpType);
        virtual bool8 Parse(eastl::basic_string_char_eastl__allocator_ *);
        virtual void OnEndParse(bool8);
        static unsigned int ParseTypeEnum(const char *);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCommandGameplayMarker) == 0x128, "SP::cCommandGameplayMarker size mismatch vs pre-release PDB");
}
