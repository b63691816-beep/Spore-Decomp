#pragma once
#include "SP/Audio/cNPCCityMusic.h"
#include "EA/Random/RandomLinearCongruential.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "SP/cGonzagoSubsystem.h"
#include "eastl/vector_unsigned_int_SP__SP_STL_Sound_.h"
// Generated from App1.pdb TPI stream - type_index=0x9746, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Random {
        class RandomLinearCongruential;
    }
}

namespace SP {
    namespace Audio {
        class cNPCCityMusicManager : public SP::cGonzagoSubsystem
        {
        public:
            virtual void InitGonzagoSubsystem();
            virtual void ShutdownGonzagoSubsystem();
            virtual const wchar_t * GetGonzagoSubsystemName();
            virtual bool8 Write(SP::cIObjectDatabaseOStream *);
            virtual bool8 Read(SP::cIObjectDatabaseIStream *);
            unsigned int GetNextSample(SP::Audio::cNPCCityMusic::eGameMode);
        private:
            eastl::vector_unsigned_int_SP__SP_STL_Sound_ mSamples[2];  // 0x1c  (was [32] in PDB dump: dim was bytes, sizeof(eastl::vector_unsigned_int_SP__SP_STL_Sound_)=16)
            unsigned int * mINextSample[2];  // 0x3c  (was [8] in PDB dump: dim was bytes, sizeof(unsigned int *)=4)
            EA::Random::RandomLinearCongruential mRandom;  // 0x44
        public:
            cNPCCityMusicManager(const SP::Audio::cNPCCityMusicManager *);
            cNPCCityMusicManager();
            virtual ~cNPCCityMusicManager();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cNPCCityMusicManager) == 0x48, "SP::Audio::cNPCCityMusicManager size mismatch vs pre-release PDB");
    }
}
