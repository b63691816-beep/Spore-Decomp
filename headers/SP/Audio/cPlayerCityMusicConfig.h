#pragma once
#include "EA/ResourceMan/Key.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "eastl/vector_float___SP__SP_STL_Sound_.h"
#include "eastl/vector_int_SP__SP_STL_Sound_.h"
// Generated from App1.pdb TPI stream - type_index=0x924e, size=0xb8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    namespace Audio {
        class cPlayerCityMusicConfig
        {
        public:
            cPlayerCityMusicConfig(const SP::Audio::cPlayerCityMusicConfig *);
            cPlayerCityMusicConfig();
            bool8 Reload(EA::ResourceMan::Key);
            static const unsigned int kMaxScaleDegree;  // static const/member (value not captured)
            static const unsigned int kOctavePitch;  // static const/member (value not captured)
            unsigned int mNumAmbiences;  // 0x0
            unsigned int mNumRhythms;  // 0x4
            unsigned int mNumInstruments;  // 0x8
            unsigned int mMaxAmbienceLayers;  // 0xc
            unsigned int mMinNotes;  // 0x10
            unsigned int mMaxNotes;  // 0x14
            float * mpNumNoteDistribution;  // 0x18
            float mfBeatIncrement;  // 0x1c
            float mfMaxBeats;  // 0x20
            unsigned int mMouseWheelIncrement;  // 0x24
            eastl::vector_int_SP__SP_STL_Sound_ mpBeatDistSizes;  // 0x28
            eastl::vector_float___SP__SP_STL_Sound_ mppBeatDistributions;  // 0x38
            unsigned int mTonic;  // 0x48
            unsigned int mMinPitch;  // 0x4c
            unsigned int mMaxPitch;  // 0x50
            unsigned int * mpDegreeToPitch;  // 0x54
            float * mppDegreeTransitions[7];  // 0x58  (was [28] in PDB dump: dim was bytes, sizeof(float *)=4)
            unsigned int * mppDegreeSuggestions[7];  // 0x74  (was [28] in PDB dump: dim was bytes, sizeof(unsigned int *)=4)
            unsigned int mpStateToColor[3];  // 0x90  (was [12] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            unsigned int mMaxUndos;  // 0x9c
            unsigned int mMouseWheelUndoTimeMs;  // 0xa0
            EA::ResourceMan::Key * mppIcons[3];  // 0xa4  (was [12] in PDB dump: dim was bytes, sizeof(EA::ResourceMan::Key *)=4)
        private:
            EA::AutoRefCount_SP__cPropertyList_ mpConfig;  // 0xb0
            EA::AutoRefCount_SP__cPropertyList_ mpBeatConfig;  // 0xb4
        public:
            ~cPlayerCityMusicConfig();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cPlayerCityMusicConfig) == 0xb8, "SP::Audio::cPlayerCityMusicConfig size mismatch vs pre-release PDB");
    }
}
