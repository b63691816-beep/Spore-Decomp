#pragma once
namespace EA { namespace Audio { class Command; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { namespace Audio { class cEventModifierPrimitive; }}
#include "EA/RefCountTemplate_int_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_unsigned_int_unsigned_int_eastl__less_unsigned_int__SP__SP_STL_Sound_.h"
#include "eastl/vector_SP__Audio__cEventModifierPrimitive___SP__SP_STL_Sound_.h"
// Generated from App1.pdb TPI stream - type_index=0x5b5fa, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cEventModifier : public EA::RefCountTemplate_int_
        {
        public:
            cEventModifier(const SP::Audio::cEventModifier *);
            cEventModifier();
            virtual ~cEventModifier();
            bool8 Init();
            bool8 Shutdown();
            bool8 RegisterEventModifier(unsigned int, SP::Audio::cEventModifierPrimitive *);
            bool8 UnregisterEventModifier(unsigned int);
            bool8 CommandResolve(EA::Audio::Command *);
            void ModifyEvent(EA::Audio::Command *, unsigned int, char *, int);
            void ReadTuningValues(const EA::ResourceMan::Key *);
            virtual int AddRef();
            virtual int Release();
            virtual void ToggleDebug();
        protected:
            void RemoveAllEventModifiers();
            bool8 LoadEventModifiersMap();
            unsigned int ConvertStringToMaskBit(const char *);
            eastl::vector_SP__Audio__cEventModifierPrimitive___SP__SP_STL_Sound_ mEventModifiers;  // 0x8
            eastl::map_unsigned_int_unsigned_int_eastl__less_unsigned_int__SP__SP_STL_Sound_ mEventModifiersMap;  // 0x18
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cEventModifier) == 0x34, "SP::Audio::cEventModifier size mismatch vs pre-release PDB");
    }
}
