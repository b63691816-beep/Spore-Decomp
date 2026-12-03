#pragma once
namespace EA { namespace ArgScript { class cArguments; }}
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "SP/cCommandGameplayMarker.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x27917, size=0x148
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cCommandGameplayMarkerTemplate : public SP::cCommandGameplayMarker
    {
    public:
        static const char * kCommandName;  // static const/member (value not captured)
        cCommandGameplayMarkerTemplate(const cSPVector3 *, const cSPVector3 *);
        cCommandGameplayMarkerTemplate();
        virtual ~cCommandGameplayMarkerTemplate();
        cSPVector3 mRootPosition;  // 0x128
        cSPVector3 mCameraUp;  // 0x134
        float alpha;  // 0x140
        float beta;  // 0x144
        virtual void Execute(EA::ArgScript::cArguments *);
        virtual bool8 Parse(eastl::basic_string_char_eastl__allocator_ *);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCommandGameplayMarkerTemplate) == 0x148, "SP::cCommandGameplayMarkerTemplate size mismatch vs pre-release PDB");
}
