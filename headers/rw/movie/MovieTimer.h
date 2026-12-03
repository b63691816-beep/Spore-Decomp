#pragma once
// Generated from App1.pdb TPI stream - type_index=0x411f6, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator;
    }
}
namespace rw {
    namespace core {
        namespace timer {
            class Stopwatch;
        }
    }
}
namespace rw {
    namespace movie {
        class IAudioRenderer;
    }
}

namespace rw {
    namespace movie {
        class MovieTimer
        {
        public:
            MovieTimer(EA::Allocator::ICoreAllocator *);
            ~MovieTimer();
            void SetAudioRenderer(rw::movie::IAudioRenderer *);
            void Start();
            void Pause();
            void UnPause();
            float GetElapsedTime();
        private:
            EA::Allocator::ICoreAllocator * mAllocator;  // 0x0
            rw::core::timer::Stopwatch * mStopwatch;  // 0x4
            rw::movie::IAudioRenderer * mAudioRenderer;  // 0x8
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(MovieTimer) == 0xc, "rw::movie::MovieTimer size mismatch vs pre-release PDB");
    }
}
