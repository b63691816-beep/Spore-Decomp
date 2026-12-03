#pragma once
#include "rw/audio/core/ListDNode.h"
#include "rw/audio/core/ListNode.h"
#include "rw/audio/core/Collection.h"
#include "rw/audio/core/TimerStage.h"
#include "rw/audio/core/TimerVisibility.h"
#include "rw/audio/core/Error.h"
#include "rw/audio/core/ListDStack.h"
#include "rw/audio/core/TimerManager.h"
namespace rw { namespace audio { namespace core { class Command; }}}
namespace rw { namespace audio { namespace core { class ITask; }}}
namespace rw { namespace audio { namespace core { class TimerHandle; }}}
// Generated from App1.pdb TPI stream - type_index=0x9af4, size=0x100
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator;
    }
}
namespace EA {
    namespace Jobs {
        class JobScheduler;
    }
}
namespace EA {
    namespace Thread {
        class Mutex;
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class DecoderRegistry;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class EncoderRegistry;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class ListDStack;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class PlugIn;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class PlugInRegistry;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class Profiler;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class StackAllocator;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class TimerManager;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class VoiceListNode;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class System
            {
            public:
        enum PhysicalMemoryFlags {
                    PHYSICAL_READONLY = 2,
                    PHYSICAL_READWRITE = 4,
                    PHYSICAL_WRITECOMBINE = 1024,
                    PHYSICAL_PAGE_64KB = 536870912,
                    PHYSICAL_PAGE_16MB = (-2147483647 - 1),
                };
        enum DEBUGFEATURE {
                    DEBUGFEATURE_ASSERTONMEMORYALLOCATION = 0,
                    DEBUGFEATURE_ASSERTONFEEDBACKLOOP = 1,
                    DEBUGFEATURE_ASSERTONINVALIDSAMPLEDATA = 2,
                    DEBUGFEATURE_ASSERTONINVALIDPARAMETERS = 3,
                    DEBUGFEATURE_PRINTWARNINGS = 4,
                    DEBUGFEATURE_ASSERTONINVALIDAEMSPLAYERINPUTS = 5,
                    DEBUGFEATURE_MAX = 6,
                };
                bool8 IsDebugFeatureEnabled(rw::audio::core::System::DEBUGFEATURE);
                void EnableDebugFeature(rw::audio::core::System::DEBUGFEATURE);
                void DisableDebugFeature(rw::audio::core::System::DEBUGFEATURE);
                void EnableAllDebugFeatures();
                void DisableAllDebugFeatures();
                static const unsigned char COMMAND_ALIGNMENT;  // static const/member (value not captured)
                static rw::audio::core::System * CreateInstance(EA::Allocator::ICoreAllocator *, int);
                int GetCommandBufferHighWater();
                void SetJobScheduler(EA::Jobs::JobScheduler *);
                EA::Jobs::JobScheduler * GetJobScheduler();
                void SetThreadProcessor(int);
                int GetThreadProcessor();
                void SetThreadPriority(int);
                int GetThreadPriority();
                void SetThreadStackSize(unsigned int);
                unsigned int GetThreadStackSize();
                void SetRwAudioCoreThreadId(void *);
                void * GetRwAudioCoreThreadId();
                void SetCpuLoadLimit(float);
                void SetAssertHandler(bool8 (__near_c *)(const char *));
                void Assert(const char *, const char *, const char *, int);
                static rw::audio::core::System * GetInstance();
                void Release();
                void RegisterStandardRunTime();
                void SetMasteringSubMix(rw::audio::core::PlugIn *);
                rw::audio::core::PlugIn * GetMasteringSubMix();
                rw::audio::core::PlugInRegistry * GetPlugInRegistry();
                rw::audio::core::DecoderRegistry * GetDecoderRegistry();
                rw::audio::core::EncoderRegistry * GetEncoderRegistry();
                rw::audio::core::Profiler * GetProfiler();
                void Lock();
                void Unlock();
                bool8 IsLocked();
                void AddTimer(rw::audio::core::ITask *);
                rw::audio::core::Error AddTimer(rw::audio::core::TimerHandle *, void (__near_c *)(void *, float), void *, const char *, rw::audio::core::TimerStage, rw::audio::core::TimerVisibility);
                void RemoveTimer(rw::audio::core::ITask *);
                void RemoveTimer(rw::audio::core::TimerHandle *);
                double GetTime();
                unsigned int GetCommandTimeStamp();
                bool8 IsCommandComplete(unsigned int);
                float GetCpuTickMultiplier();
                unsigned int GetOverheadCpuTicks();
                unsigned int GetMixerCpuTicks();
                void SetMixerCpuTicks(unsigned int);
                unsigned int GetCommandExecutionCpuTicks();
                unsigned int GetTimerExecutionCpuTicks();
                unsigned int GetLoadBalancerCpuTicks();
                void VectorToCsisMutex();
                bool8 IsMutexVectoredToCsis();
                void AdvanceTime();
                void SetSampleRate(float);
                float GetSampleRate();
                rw::audio::core::Command * GetCommandSlot(int);
                void ExecuteCommandsLock();
                void ExecuteCommandsUnlock();
                void AddRef();
                void DecRef();
                void ExecuteCommands();
                void SetHandler(int (__near_c *)(rw::audio::core::Command *), void *);
                void * Alloc(unsigned int, const char *, unsigned int, EA::Allocator::ICoreAllocator *);
                void Free(void *, EA::Allocator::ICoreAllocator *);
                void SetPhysicalAllocators(void * (__near_c *)(unsigned int, unsigned int, unsigned int, const char *), void (__near_c *)(void *));
                rw::audio::core::StackAllocator * GetStackAllocator();
                rw::audio::core::VoiceListNode * GetVoiceListNodes();
                int GetNumActiveVoices();
                float GetMixerCpu();
            private:
                void * PhysicalAlloc(unsigned int, unsigned int, unsigned int, const char *);
                void PhysicalFree(void *);
                static void * DefaultPhysicalAlloc(unsigned int, unsigned int, unsigned int, const char *);
                static void DefaultPhysicalFree(void *);
                void InitStackAllocator();
                static void AssertImplementation(const rw::audio::core::System *, const char *, const char *, const char *, int);
                void SetCpuFrequency(float);
                float GetCpuFrequency();
                rw::audio::core::StackAllocator * mpStackAllocator;  // 0x0
                void (__near_c *mpAssertImplementation)(const rw::audio::core::System *, const char *, const char *, const char *, int);  // 0x4
                System();
                System(const rw::audio::core::System *);
                ~System();
                static int ReleaseHandler(rw::audio::core::Command *);
                int GetProcessorsCount();
                int GetRefCount();
                bool8 CommandBufferEmpty();
                void UpdateExpellingVoices();
                double mSystemTime;  // 0x8
                rw::audio::core::ListDStack mExpelledVoiceList;  // 0x10
                static rw::audio::core::System * spInstance;  // static const/member (value not captured)
                EA::Allocator::ICoreAllocator * mpAllocator;  // 0x14
                void * (__near_c *mpPhysicalAlloc)(unsigned int, unsigned int, unsigned int, const char *);  // 0x18
                void (__near_c *mpPhysicalFree)(void *);  // 0x1c
                char * mpCommandBuffer;  // 0x20
                rw::audio::core::PlugIn * mpMasteringSubMix;  // 0x24
                rw::audio::core::PlugInRegistry * mpPlugInRegistry;  // 0x28
                rw::audio::core::DecoderRegistry * mpDecoderRegistry;  // 0x2c
                rw::audio::core::EncoderRegistry * mpEncoderRegistry;  // 0x30
                rw::audio::core::Profiler * mpProfiler;  // 0x34
                EA::Jobs::JobScheduler * mpJobScheduler;  // 0x38
                bool8 (__near_c *mMutexIsLockedFn)(void);  // 0x3c
                void (__near_c *mMutexLockFn)(void);  // 0x40
                void (__near_c *mMutexUnlockFn)(void);  // 0x44
                EA::Thread::Mutex * mpExecuteCommandsMutex;  // 0x48
                EA::Thread::Mutex * mpMutex;  // 0x4c
                void * mpLockThreadId;  // 0x50
                void * mpRwAudioCoreThreadId;  // 0x54
                rw::audio::core::VoiceListNode * mpVoiceListNodes;  // 0x58
                rw::audio::core::ListDStack mTimerList;  // 0x5c
                rw::audio::core::TimerManager mTimerManager;  // 0x60
                bool8 (__near_c *mpAssertHandler)(const char *);  // 0xa8
                unsigned char (__near_c *mGetCsisLibraryType)(void);  // 0xac
                unsigned int mCommandBufferSize;  // 0xb0
                unsigned int mCommandIndex;  // 0xb4
                unsigned int mCommandBufferHighWater;  // 0xb8
                float mSystemTimerPeriod;  // 0xbc
                float mSampleRate;  // 0xc0
                float mCpuFrequency;  // 0xc4
                float mCpuLoadLimit;  // 0xc8
                unsigned int mMixerCpuTicks;  // 0xcc
                unsigned int mCommandExecutionCpuTicks;  // 0xd0
                unsigned int mTimerExecutionCpuTicks;  // 0xd4
                unsigned int mLoadBalancerCpuTicks;  // 0xd8
                unsigned int mExpelVoicesCpuTicks;  // 0xdc
                unsigned int mCommandTimeStamp;  // 0xe0
                const int mRefCount;  // 0xe4
                int mThreadPriority;  // 0xe8
                unsigned int mThreadStackSize;  // 0xec
                unsigned short mNumActiveVoices;  // 0xf0
                unsigned short mMaxActiveVoices;  // 0xf2
                unsigned char mCommandsExecuting;  // 0xf4
                unsigned char mMutexLockAttempted;  // 0xf5
                unsigned char mProcessor;  // 0xf6
                unsigned char mDebugFeatures[6];  // 0xf7
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(System) == 0x100, "rw::audio::core::System size mismatch vs pre-release PDB");
        }
    }
}
