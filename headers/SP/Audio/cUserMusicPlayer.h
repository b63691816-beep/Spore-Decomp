#pragma once
#include "EA/Random/RandomLinearCongruential.h"
namespace eastl { class vector_eastl__basic_string_char_eastl__allocator__SP__SP_STL_Sound_; }
#include "EA/Audio/ITickable.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_EA__Audio__Submix___SP__SP_STL_Sound_.h"
#include "eastl/vector_eastl__basic_string_char_eastl__allocator__SP__SP_STL_Sound_.h"
// Generated from App1.pdb TPI stream - type_index=0x5c284, size=0x1f44c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Random {
        class RandomLinearCongruential;
    }
}
namespace Snd9 {
    class GenericPlayer;
}

namespace SP {
    namespace Audio {
        class cUserMusicPlayer : public EA::Audio::ITickable, public EA::RefCountVTemplate_int_
        {
        public:
            cUserMusicPlayer(const SP::Audio::cUserMusicPlayer *);
            cUserMusicPlayer();
            virtual int AddRef();
            virtual int Release();
            virtual void Tick(float, float);
            bool8 Init();
            void Shutdown();
            void SetShuffle(bool8);
            void AddFile(const char *);
            void ClearFiles();
            bool8 Start(unsigned int);
            bool8 Stop();
        private:
            bool8 LoadSubmixes(unsigned int);
            static const unsigned int kBufferSize;  // static const/member (value not captured)
            eastl::vector_EA__Audio__Submix___SP__SP_STL_Sound_ mSubmixes;  // 0xc
            eastl::vector_eastl__basic_string_char_eastl__allocator__SP__SP_STL_Sound_ mPlaylist;  // 0x1c
            eastl::vector_eastl__basic_string_char_eastl__allocator__SP__SP_STL_Sound_ mShuffledPlaylist;  // 0x2c
            unsigned int mCurrentFile;  // 0x3c
            eastl::vector_eastl__basic_string_char_eastl__allocator__SP__SP_STL_Sound_ * mpCurrentPlaylist;  // 0x40
            Snd9::GenericPlayer * mpGenericPlayer;  // 0x44
            EA::Random::RandomLinearCongruential mRandom;  // 0x48
            char mpBuffer[128000];  // 0x4c
        public:
            virtual ~cUserMusicPlayer();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cUserMusicPlayer) == 0x1f44c, "SP::Audio::cUserMusicPlayer size mismatch vs pre-release PDB");
    }
}
