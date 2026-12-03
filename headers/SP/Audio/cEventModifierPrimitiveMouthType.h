#pragma once
namespace EA { namespace Audio { class Command; }}
namespace EA { namespace ResourceMan { class Key; }}
#include "SP/Audio/cEventModifierPrimitive.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_map_unsigned_int_eastl__basic_string_char_eastl__allocator__eastl__hash_unsigned_int__0e66de4e.h"
#include "eastl/hash_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x5b68b, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cEventModifierPrimitiveMouthType : public SP::Audio::cEventModifierPrimitive
        {
        public:
            cEventModifierPrimitiveMouthType(const SP::Audio::cEventModifierPrimitiveMouthType *);
            cEventModifierPrimitiveMouthType(const char *);
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual bool8 ReadTuningValues(const EA::ResourceMan::Key *);
            virtual void ModifyEvent(EA::Audio::Command *, unsigned int, char *, int);
        private:
            void AddMouthMap(unsigned int, bool8);
            eastl::hash_map_unsigned_int_eastl__basic_string_char_eastl__allocator__eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__SP__SP_STL_Sound_0_ mMouthMap;  // 0x1c
        public:
            virtual ~cEventModifierPrimitiveMouthType();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cEventModifierPrimitiveMouthType) == 0x3c, "SP::Audio::cEventModifierPrimitiveMouthType size mismatch vs pre-release PDB");
    }
}
