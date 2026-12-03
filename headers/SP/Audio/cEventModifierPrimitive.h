#pragma once
#include "EA/ResourceMan/Key.h"
namespace EA { namespace Audio { class Command; }}
#include "EA/AutoRefCount_EA__Audio__IConfiguration_.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0xed83, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    namespace Audio {
        class cEventModifierPrimitive : public EA::RefCountTemplate_int_
        {
        public:
            cEventModifierPrimitive(const SP::Audio::cEventModifierPrimitive *);
            cEventModifierPrimitive(const char *);
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual void ModifyEvent(EA::Audio::Command *, unsigned int, char *, int);
            virtual bool8 ReadTuningValues(const EA::ResourceMan::Key *);
            virtual int AddRef();
            virtual int Release();
            virtual void ToggleDebug();
        protected:
            void Append(char *, int, const char *, bool8);
            EA::ResourceMan::Key mKey;  // 0x8
            EA::AutoRefCount_EA__Audio__IConfiguration_ mConfiguration;  // 0x14
            bool8 mbDebugEnabled;  // 0x18
        public:
            virtual ~cEventModifierPrimitive();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cEventModifierPrimitive) == 0x1c, "SP::Audio::cEventModifierPrimitive size mismatch vs pre-release PDB");
    }
}
