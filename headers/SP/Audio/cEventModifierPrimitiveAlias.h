#pragma once
namespace EA { namespace Audio { class Command; }}
namespace EA { namespace ResourceMan { class Key; }}
#include "SP/Audio/cEventModifierPrimitive.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_unsigned_int_eastl__basic_string_char_eastl__allocator__eastl__less_unsigned_int__SP___2722727c.h"
// Generated from App1.pdb TPI stream - type_index=0x5b609, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cEventModifierPrimitiveAlias : public SP::Audio::cEventModifierPrimitive
        {
        public:
            cEventModifierPrimitiveAlias(const SP::Audio::cEventModifierPrimitiveAlias *);
            cEventModifierPrimitiveAlias(const char *);
            virtual void ModifyEvent(EA::Audio::Command *, unsigned int, char *, int);
            virtual bool8 ReadTuningValues(const EA::ResourceMan::Key *);
        protected:
            eastl::map_unsigned_int_eastl__basic_string_char_eastl__allocator__eastl__less_unsigned_int__SP__SP_STL_Sound_ mAliasMap;  // 0x1c
        public:
            virtual ~cEventModifierPrimitiveAlias();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cEventModifierPrimitiveAlias) == 0x38, "SP::Audio::cEventModifierPrimitiveAlias size mismatch vs pre-release PDB");
    }
}
