#pragma once
#include "SP/SP_STL_Sound.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/Messaging/IHandlerRC.h"
#include "EA/AutoRefCount_SP__Audio__cMixMode_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_map_unsigned_int_EA__AutoRefCount_SP__Audio__cMixMode__eastl__hash_unsigned_int__east_27c5d8ff.h"
#include "eastl/hash_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x5b7df, size=0x68
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}

#include "SP/Audio/cMixModeManager_cMixSound.h"
#include "eastl/hash_map_unsigned_int_SP__Audio__cMixModeManager__cMixSound_eastl__hash_unsigned_int__east_6b3df256.h"
namespace SP {
namespace Audio {
class cMixModeManager : private EA::Messaging::IHandlerRC, private EA::RefCountVTemplate_int_
        {
        public:
        typedef SP::Audio::cMixModeManager_cMixSound cMixSound;
            cMixModeManager(const SP::Audio::cMixModeManager *);
            cMixModeManager();
            bool8 Init();
            void Shutdown();
            void Update(float);
            void StartSound(unsigned int);
            void StopSound(unsigned int);
            virtual int AddRef();
            virtual int Release();
            virtual bool8 HandleMessage(unsigned int, void *);
        private:
            void StartMode(unsigned int);
            void StopMode(unsigned int);
            eastl::hash_map_unsigned_int_EA__AutoRefCount_SP__Audio__cMixMode__eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__SP__SP_STL_Sound_0_ mModes;  // 0xc
            eastl::hash_map_unsigned_int_SP__Audio__cMixModeManager__cMixSound_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__SP__SP_STL_Sound_0_ mSounds;  // 0x2c
            EA::Messaging::AutoHandler mAutoHandler;  // 0x4c
            unsigned int mCurrentContext;  // 0x60
            unsigned int mCurrentPauseElements;  // 0x64
        public:
            virtual ~cMixModeManager();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(cMixModeManager) == 0x68, "SP::Audio::cMixModeManager size mismatch vs pre-release PDB");
    }
}
