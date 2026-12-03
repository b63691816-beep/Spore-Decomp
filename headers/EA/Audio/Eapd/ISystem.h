#pragma once
#include "EA/Audio/Eapd/DebugSeverity.h"
namespace EA { namespace Audio { namespace Eapd { class IInputListener; }}}
namespace EA { namespace Audio { namespace Eapd { class IInputRegistry; }}}
namespace EA { namespace Audio { namespace Eapd { class IVoiceManager; }}}
namespace EA { namespace Allocator { class ICoreAllocator; }}
namespace EA { namespace Audio { namespace Eapd { class ITask; }}}
// Generated from App1.pdb TPI stream - type_index=0x5b47e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class ISystem
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
        class MemoryLayout
                {
                public:
                    unsigned int nInstances;  // 0x0
                    unsigned int nCallbacks;  // 0x4
                    unsigned int nGlobalInputs;  // 0x8
                    unsigned int nBindings;  // 0xc
                    unsigned int nSymbols;  // 0x10
                    unsigned int nSymbolBuffer;  // 0x14
                    MemoryLayout();
                };
        class OptionalParams
                {
                public:
                    EA::Audio::Eapd::ISystem::MemoryLayout memoryLayout;  // 0x0
                    bool8 bEnableOverflow;  // 0x18
                    ::EA::Allocator::ICoreAllocator * pOverflowAllocator;  // 0x1c
                    bool8 bEnableReloading;  // 0x20
                    unsigned int nSavedVoiceParameters;  // 0x24
                    EA::Audio::Eapd::IVoiceManager * pVoiceManager;  // 0x28
                    bool8 (__near_c *pSnsFileLocator)(const char *, char *, unsigned int);  // 0x2c
                    unsigned int (__near_c *pStringHashFunction)(const char *);  // 0x30
                    void (__near_c *pDebugMessageHandler)(EA::Audio::Eapd::DebugSeverity, const char *);  // 0x34
                    EA::Audio::Eapd::IInputRegistry * pGlobalInputRegistry;  // 0x38
                    EA::Audio::Eapd::IInputListener * pGlobalInputListener;  // 0x3c
                    OptionalParams();
                };
                virtual ~ISystem();
                static bool8 CreateSingleton(::EA::Allocator::ICoreAllocator *, EA::Audio::Eapd::ISystem::OptionalParams);
                static bool8 DestroySingleton();
                static EA::Audio::Eapd::ISystem * GetSingleton();
                static EA::Audio::Eapd::ISystem * GetSingletonPtr();
                virtual void Update() = 0;
                virtual void Update(double) = 0;
                virtual void AddTask(EA::Audio::Eapd::ITask *) = 0;
                virtual void RemoveTask(EA::Audio::Eapd::ITask *) = 0;
                virtual void SetLookAhead(float) = 0;
                virtual void SetLatency(float) = 0;
                virtual void SetMaximumDrift(float) = 0;
                virtual unsigned int GetHashFromString(const char *) = 0;
                virtual bool8 CreatePatchInstance(unsigned int, unsigned int *) = 0;
                virtual bool8 DestroyPatchInstance(unsigned int) = 0;
                virtual bool8 IsInstanceBusy(unsigned int) = 0;
                virtual bool8 PauseInstance(unsigned int, bool8) = 0;
                virtual bool8 UpdateParameter(unsigned int, unsigned int, const char *) = 0;
                virtual bool8 UpdateParameter(unsigned int, unsigned int, float) = 0;
                virtual bool8 SendEvent(unsigned int, unsigned int) = 0;
                virtual bool8 UpdateGlobalParameter(unsigned int, const char *) = 0;
                virtual bool8 UpdateGlobalParameter(unsigned int, float) = 0;
                virtual bool8 SendGlobalEvent(unsigned int) = 0;
                virtual bool8 LoadPatchBinary(void *, unsigned int, unsigned int *) = 0;
                virtual bool8 UnloadPatchBinary(void *) = 0;
                virtual bool8 IsPatchBinaryReleased(void *) = 0;
                virtual bool8 IsLoadedPatch(unsigned int) = 0;
                virtual void SeedRandomNumberGenerator(unsigned int) = 0;
                virtual void GetCurrentMemoryUsage(EA::Audio::Eapd::ISystem::MemoryLayout *) = 0;
                virtual void GetPeakMemoryUsage(EA::Audio::Eapd::ISystem::MemoryLayout *) = 0;
                ISystem(const EA::Audio::Eapd::ISystem *);
                ISystem();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(ISystem) == 0x4, "EA::Audio::Eapd::ISystem size mismatch vs pre-release PDB");
        }
    }
}
