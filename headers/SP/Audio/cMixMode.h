#pragma once
#include "EA/ResourceMan/Key.h"
#include "EA/Audio/PrimitiveBase.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_unsigned_int_SP__SP_STL_Sound_.h"
// Generated from App1.pdb TPI stream - type_index=0x5b7cd, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    namespace Audio {
        class cMixModeManager;
    }
}

namespace SP {
    namespace Audio {
        class cMixMode : public EA::Audio::PrimitiveBase
        {
        public:
            cMixMode(const SP::Audio::cMixMode *);
            cMixMode(SP::Audio::cMixModeManager *, EA::ResourceMan::Key);
            bool8 Start();
            bool8 Stop();
            virtual bool8 Init();
            virtual unsigned int Id();
            virtual const char * Name();
        protected:
            virtual void ConfigurePrimitive();
        private:
            SP::Audio::cMixModeManager * mManager;  // 0x1c
            EA::ResourceMan::Key mKey;  // 0x20
            eastl::basic_string_char_eastl__allocator_ mName;  // 0x2c
            eastl::vector_unsigned_int_SP__SP_STL_Sound_ mStartSoundIds;  // 0x3c
            eastl::vector_unsigned_int_SP__SP_STL_Sound_ mPauseInstanceIds;  // 0x4c
            bool8 mbResetPolyphonyCounters;  // 0x5c
        public:
            virtual ~cMixMode();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cMixMode) == 0x60, "SP::Audio::cMixMode size mismatch vs pre-release PDB");
    }
}
