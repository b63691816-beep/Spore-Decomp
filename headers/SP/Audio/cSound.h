#pragma once
#include "eastl/allocator.h"
#include "EA/Audio/ResponseCurve.h"
namespace EA { namespace Audio { class CommandQueue; }}
#include "EA/Audio/Sound.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5c251, size=0x21f8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class ResponseCurve;
    }
}

namespace SP {
    namespace Audio {
        class cSound : public EA::Audio::Sound
        {
        public:
        enum __unnamed {
                kFlagPostUDP = 0,
                kFlagHasMouthSizeCurve = 1,
                kFlagHasCellSizePitchCurve = 2,
                kFlagHasCellSizeGainCurve = 3,
                kFlagMax = 4,
            };
            cSound(const SP::Audio::cSound *);
            cSound();
            virtual ~cSound();
            virtual bool8 Init();
            virtual bool8 Start(double);
            virtual bool8 Stop(EA::Audio::Sound::eStopReason, bool8);
            virtual void SetPropertyInternal(unsigned int, float, bool8);
            void TickInternal(float, float);
            static void * operator new(size_t);
            static void operator delete(void *, size_t);
        protected:
            virtual bool8 ConfigureSound();
            virtual void CommitAllProperties();
            virtual float ComputeGainAttenuation(float, float, float, float);
            virtual void AddDebugInfo(EA::Audio::CommandQueue *);
            EA::Audio::ResponseCurve mMouthSizeToTimeStretchCurve;  // 0x1458
            EA::Audio::ResponseCurve mAttenuationCurve;  // 0x17b8
            EA::Audio::ResponseCurve mCellSizeToPitchCurve;  // 0x1b18
            EA::Audio::ResponseCurve mCellSizeToGainCurve;  // 0x1e78
            int mStartContext;  // 0x21d8
            bool8 mbIgnoreContext;  // 0x21dc
            eastl::basic_string_char_eastl__allocator_ mUDPAddress;  // 0x21e0
            bool8 mbShowMinDistanceSphere;  // 0x21f0
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cSound) == 0x21f8, "SP::Audio::cSound size mismatch vs pre-release PDB");
    }
}
