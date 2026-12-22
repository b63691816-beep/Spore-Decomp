#pragma once
#include "EA/Audio/Eapd/StlAllocator.h"
#include "eastl/equal_to_EA__Audio__Eapd__Symbol_.h"
#include "eastl/hash_EA__Audio__Eapd__Symbol_.h"
#include "EA/Audio/Eapd/DebugSeverity.h"
#include "EA/Audio/Eapd/Callback.h"
#include "EA/Audio/Eapd/Allocator.h"
#include "EA/Audio/Eapd/AssetManager.h"
#include "EA/Audio/Eapd/CallbackManager.h"
#include "EA/Audio/Eapd/FixedInputManager.h"
#include "EA/Audio/Eapd/InstanceManager.h"
#include "EA/Audio/Eapd/SymbolManager.h"
namespace EA { namespace Audio { namespace Eapd { class ITask; }}}
namespace EA { namespace Audio { namespace Eapd { class InputManager; }}}
#include "EA/Audio/Eapd/AllocatorMixin.h"
#include "EA/Audio/Eapd/list_EA__Audio__Eapd__ITask___.h"
// Generated from App1.pdb TPI stream - type_index=0x5c573, size=0x330
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class Allocator;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class AssetManager;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class CallbackManager;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class FixedInputManager;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class IVoiceManager;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class InstanceManager;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class SymbolManager;
        }
    }
}

#include "EA/Audio/Eapd/ISystem.h"
namespace EA {
    namespace Audio {
        namespace Eapd {
            class System : public EA::Audio::Eapd::AllocatorMixin, public EA::Audio::Eapd::ISystem
            {
            public:
                System(const EA::Audio::Eapd::System *);
                System(EA::Audio::Eapd::Allocator *, EA::Audio::Eapd::IVoiceManager *);
                bool8 Init(EA::Audio::Eapd::ISystem::OptionalParams *);
                bool8 Shutdown();
                virtual void Update();
                virtual void Update(double);
                virtual void AddTask(EA::Audio::Eapd::ITask *);
                virtual void RemoveTask(EA::Audio::Eapd::ITask *);
                virtual void SetLookAhead(float);
                virtual void SetLatency(float);
                virtual void SetMaximumDrift(float);
                virtual unsigned int GetHashFromString(const char *);
                virtual bool8 CreatePatchInstance(unsigned int, unsigned int *);
                virtual bool8 DestroyPatchInstance(unsigned int);
                virtual bool8 IsInstanceBusy(unsigned int);
                virtual bool8 PauseInstance(unsigned int, bool8);
                virtual bool8 UpdateParameter(unsigned int, unsigned int, const char *);
                virtual bool8 UpdateParameter(unsigned int, unsigned int, float);
                virtual bool8 SendEvent(unsigned int, unsigned int);
                virtual bool8 UpdateGlobalParameter(unsigned int, const char *);
                virtual bool8 UpdateGlobalParameter(unsigned int, float);
                virtual bool8 SendGlobalEvent(unsigned int);
                virtual bool8 LoadPatchBinary(void *, unsigned int, unsigned int *);
                virtual bool8 UnloadPatchBinary(void *);
                virtual bool8 IsPatchBinaryReleased(void *);
                virtual bool8 IsLoadedPatch(unsigned int);
                virtual void SeedRandomNumberGenerator(unsigned int);
                virtual void GetCurrentMemoryUsage(EA::Audio::Eapd::ISystem::MemoryLayout *);
                virtual void GetPeakMemoryUsage(EA::Audio::Eapd::ISystem::MemoryLayout *);
                static double GetVoiceStartTime(float);
                static EA::Audio::Eapd::Allocator * GetAllocator();
                static EA::Audio::Eapd::SymbolManager * GetSymbolManager();
                static EA::Audio::Eapd::InstanceManager * GetInstanceManager();
                static EA::Audio::Eapd::CallbackManager * GetCallbackManager();
                static EA::Audio::Eapd::InputManager * GetGlobalInputManager();
                static EA::Audio::Eapd::AssetManager * GetAssetManager();
            private:
                double CalculateVoiceStartTime(float);
                EA::Audio::Eapd::Allocator mAllocator;  // 0x4
                EA::Audio::Eapd::Allocator mOverflowAllocator;  // 0x10
                EA::Audio::Eapd::AssetManager mAssetManager;  // 0x1c
                EA::Audio::Eapd::SymbolManager mSymbolManager;  // 0x7c
                EA::Audio::Eapd::InstanceManager mInstanceManager;  // 0x154
                EA::Audio::Eapd::CallbackManager mCallbackManager;  // 0x240
                EA::Audio::Eapd::FixedInputManager mGlobalInputManager;  // 0x294
                EA::Audio::Eapd::IVoiceManager * mVoiceManager;  // 0x2f8
                double mdSystemSyncTime;  // 0x300
                double mdVoiceSyncTime;  // 0x308
                float mfLatency;  // 0x310
                float mfLookAhead;  // 0x314
                float mfMaximumDrift;  // 0x318
                EA::Audio::Eapd::list_EA__Audio__Eapd__ITask___ mTasks;  // 0x31c
            public:
                virtual ~System();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };


            static_assert(sizeof(System) == 0x330, "EA::Audio::Eapd::System size mismatch vs pre-release PDB");
        }
    }
}
