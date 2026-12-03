#pragma once
#include "eastl/prime_rehash_policy.h"
#include "eastl/ListNodeBase.h"
#include "eastl/mod_range_hashing.h"
#include "EA/Audio/Allocator.h"
#include "EA/Audio/Allocator2.h"
#include "EA/Audio/CommandQueue.h"
#include "EA/Audio/ResourceDeviceDriver.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/Messaging/Server.h"
#include "EA/Thread/Mutex.h"
#include "EA/Thread/Thread.h"
#include "EA/Thread/Condition.h"
#include "rw/core/debug/Channel.h"
namespace EA { namespace Audio { class Command; }}
namespace EA { namespace Audio { class IConfiguration; }}
namespace EA { namespace Audio { class IEmitter; }}
namespace EA { namespace Audio { class IMixable; }}
namespace EA { namespace Audio { class IPrimitive; }}
namespace EA { namespace Audio { class ITickable; }}
namespace EA { namespace Audio { class Playlist; }}
namespace EA { namespace Audio { class ResourceBinaryCacheable; }}
namespace EA { namespace Audio { class Sound; }}
namespace EA { namespace Audio { class Submix; }}
namespace EA { namespace Audio { class tMessage; }}
namespace EA { namespace Messaging { class IHandler; }}
namespace EA { namespace ResourceMan { class Database; }}
namespace EA { namespace ResourceMan { class Resource; }}
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___; }
namespace rw { namespace math { namespace fpu { class Matrix33Template_float_0_; }}}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "EA/Messaging/IHandlerRC.h"
#include "EA/AutoRefCount_EA__Audio__Group_.h"
#include "EA/AutoRefCount_EA__Audio__IConfiguration_.h"
#include "EA/AutoRefCount_EA__Audio__IPrimitive_.h"
#include "EA/AutoRefCount_EA__Audio__ITickable_.h"
#include "EA/AutoRefCount_EA__Audio__Playlist_.h"
#include "EA/AutoRefCount_EA__Audio__ResourceBinaryCacheable_.h"
#include "EA/AutoRefCount_EA__Audio__Sound_.h"
#include "EA/AutoRefCount_EA__Audio__Submix_.h"
#include "EA/AutoRefCount_EA__ResourceMan__Database_.h"
#include "EA/AutoRefCount_EA__ResourceMan__Resource_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/equal_to_EA__ResourceMan__Key_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/fixed_hash_map_unsigned_int_EA__Audio__IEmitter______cdecl___void__10_11_1_eastl__hash_uns_76e994a4.h"
#include "eastl/fixed_hash_map_unsigned_int_EA__Audio__IMixable___200_201_1_eastl__hash_unsigned_int__east_4bebcc30.h"
#include "eastl/fixed_hash_map_unsigned_int_EA__Audio__PrimitiveRegister___200_201_1_eastl__hash_unsigned__af6ad92e.h"
#include "eastl/fixed_hash_map_unsigned_int_EA__Audio__Subscription_100_101_1_eastl__hash_unsigned_int__ea_496681a9.h"
#include "eastl/fixed_hash_map_unsigned_int_EA__AutoRefCount_EA__Audio__Group__100_101_1_eastl__hash_unsig_7b758f6c.h"
#include "eastl/fixed_hash_map_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive__200_201_1_eastl__hash__c4874f35.h"
#include "eastl/fixed_hash_map_unsigned_int_EA__AutoRefCount_EA__Audio__Sound__100_101_1_eastl__hash_unsig_f97403a5.h"
#include "eastl/fixed_hash_map_unsigned_int_eastl__fixed_hash_map_unsigned_int_float_20_21_1_eastl__hash_u_ba205825.h"
#include "eastl/fixed_hash_map_unsigned_int_float_20_21_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_.h"
#include "eastl/fixed_hash_map_unsigned_int_int_200_201_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_.h"
#include "eastl/fixed_hash_set_unsigned_int_1000_1001_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_.h"
#include "eastl/fixed_list_EA__Audio__IPrimitive___500_1_.h"
#include "eastl/fixed_list_EA__Audio__Sound___100_1_.h"
#include "eastl/fixed_list_EA__AutoRefCount_EA__Audio__ITickable__400_1_.h"
#include "eastl/fixed_vector_unsigned_int_1001_1_.h"
#include "eastl/fixed_vector_unsigned_int_20_1_.h"
#include "eastl/fixed_vector_unsigned_int_50_1_.h"
#include "eastl/hash_map_EA__ResourceMan__Key_EA__AutoRefCount_EA__Audio__ResourceBinaryCacheable__EA__Res_de76c5df.h"
#include "eastl/hash_map_EA__ResourceMan__Key_EA__AutoRefCount_EA__ResourceMan__Database__EA__ResourceMan__46396536.h"
#include "eastl/hash_map_EA__ResourceMan__Key_EA__AutoRefCount_EA__ResourceMan__Resource__EA__ResourceMan__afaccc24.h"
#include "eastl/hash_map_EA__ResourceMan__Key_int_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan_c9deb4ac.h"
#include "eastl/hash_map_unsigned_int_EA__AutoRefCount_EA__Audio__Playlist__eastl__hash_unsigned_int__east_b5d166f8.h"
#include "eastl/hash_map_unsigned_int_eastl__basic_string_char_eastl__allocator__eastl__hash_unsigned_int__44de8005.h"
#include "eastl/hash_map_unsigned_int_unsigned_int_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__7a3975ee.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__Audio__Res_62e23300.h"
#include "eastl/intrusive_list_EA__Audio__Sound_.h"
#include "eastl/intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_unsigned_int_int_eastl__less_unsigned_int__EA__Audio__eastl_tag_audio_.h"
#include "eastl/pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__Audio__ResourceBinaryCacheable___.h"
#include "eastl/ring_buffer_unsigned_int_eastl__fixed_vector_unsigned_int_1001_1___.h"
#include "eastl/vector_EA__AutoRefCount_EA__Audio__Submix__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_char_eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Matrix33Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0xba91, size=0x280f8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class Allocator;
    }
}
namespace EA {
    namespace Audio {
        class Allocator2;
    }
}
namespace EA {
    namespace Audio {
        class CommandQueue;
    }
}
namespace EA {
    namespace Audio {
        class ResourceDeviceDriver;
    }
}
namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
namespace EA {
    namespace Messaging {
        class Server;
    }
}
namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace EA {
    namespace Thread {
        class Mutex;
    }
}
namespace EA {
    namespace Thread {
        class Thread;
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class StreamPool;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class System;
        }
    }
}
namespace rw {
    namespace core {
        namespace debug {
            class Channel;
        }
    }
}

#include "EA/Audio/ISystem.h"
namespace EA {
    namespace Audio {
        class System : public EA::Audio::ISystem, public EA::Messaging::IHandlerRC
        {
        public:
        enum __unnamed {
                kResourceCachingStateBegin = 0,
                kResourceCachingStateCache = 1,
                kResourceCachingStateEnd = 2,
                kResourceCachingStateDone = 3,
            };
        class TickThreadContext
            {
            public:
                EA::Thread::Condition mConditionInit;  // 0x0
                bool8 mbExitThread;  // 0x60
                bool8 mbInitSuccess;  // 0x61
                TickThreadContext();
                ~TickThreadContext();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };
            System();
            virtual ~System();
            virtual int AddRef();
            virtual int Release();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual bool8 InitAT();
            virtual bool8 ShutdownAT();
            virtual void Update(float);
            virtual void AddToTick(EA::Audio::ITickable *);
            virtual void RemoveFromTick(EA::Audio::ITickable *);
            virtual void SetListenerPositionOrientation(unsigned int, const rw::math::fpu::Vector3Template_float_0_ *, const rw::math::fpu::Matrix33Template_float_0_ *);
            virtual void GetListenerPositionAndOrientation(unsigned int, rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::Matrix33Template_float_0_ *);
            virtual rw::math::fpu::Vector3Template_float_0_ * ListenerPosition(unsigned int);
            virtual rw::math::fpu::Vector3Template_float_0_ * ListenerPositionAT(unsigned int);
            virtual void RegisterForNotification(EA::Messaging::IHandler *, bool8);
            virtual void Notify(unsigned int, unsigned int, unsigned int);
            virtual void SendMessageFromMainThread(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
            virtual void StopAllSounds(bool8);
            virtual bool8 CreateSound(unsigned int, unsigned int, EA::Audio::IConfiguration *, EA::Audio::Sound * *);
            virtual bool8 StartSound(unsigned int, unsigned int, EA::Audio::IConfiguration *, double);
            virtual bool8 StartSound(char *, unsigned int, EA::Audio::IConfiguration *, double);
            virtual bool8 TryStartSound(unsigned int, unsigned int, EA::Audio::Command *, EA::Audio::IConfiguration *, const rw::math::fpu::Vector3Template_float_0_ *, EA::Audio::Sound * *);
            virtual bool8 StopSound(unsigned int, bool8);
            virtual bool8 PauseSound(unsigned int, bool8, unsigned int, float, bool8);
            virtual bool8 SetSoundGain(unsigned int, float);
            virtual bool8 SetSoundPosition(unsigned int, float, float, float);
            virtual bool8 SetSoundData(unsigned int, unsigned int, const void *, unsigned int);
            virtual bool8 SetSoundProperty(unsigned int, unsigned int, float, bool8);
            virtual void BroadcastProperty(unsigned int, float, bool8);
            virtual bool8 IsSoundPlaying(unsigned int);
            virtual unsigned int GenerateUniqueId();
            virtual unsigned int AllocateId();
            virtual bool8 IsIdInUse(unsigned int);
            virtual void ReleaseId(unsigned int);
            virtual unsigned int GenerateUniqueIdInternal();
            virtual int GetDacOutputChannels();
            virtual void Lock();
            virtual void Unlock();
            virtual bool8 IsLocked();
            virtual double SystemTime();
            virtual void Tick(float, float);
            virtual bool8 RegisterPrimitive(EA::Audio::IPrimitive *);
            virtual bool8 UnregisterPrimitive(EA::Audio::IPrimitive *);
            virtual bool8 GetPrimitive(unsigned int, EA::Audio::IPrimitive * *);
            virtual bool8 CreatePrimitiveProxy(unsigned int, const char *);
            virtual void DestroyPrimitiveProxys();
            virtual bool8 UpdatePrimitiveProxy(unsigned int, float);
            virtual bool8 GetPrimitiveProxy(unsigned int, EA::Audio::IPrimitive * *);
            virtual void RegisterSymbol(unsigned int, const char *);
            virtual const char * ConvertIdToSymbol(unsigned int);
            virtual unsigned int ConvertSymbolToId(const wchar_t *);
            virtual unsigned int ConvertSymbolToId(const char *);
            virtual unsigned int GetAggregationMethod(unsigned int);
            virtual void DumpStats();
            virtual void SetProperty(unsigned int, float);
            virtual bool8 GetProperty(unsigned int, float *);
            virtual bool8 DebugEnabled();
            virtual bool8 VerboseLoggingEnabled();
            virtual bool8 SubscribeToGroup(unsigned int, unsigned int);
            virtual bool8 SubscribeToGroup(unsigned int, EA::Audio::IMixable *);
            virtual bool8 UnsubscribeFromGroup(unsigned int, unsigned int);
            virtual bool8 UnsubscribeFromGroup(unsigned int, EA::Audio::IMixable *);
            virtual void UnsubscribeFromGroups(EA::Audio::IMixable *);
            virtual bool8 CreateGroup(unsigned int);
            virtual bool8 DestroyGroup(unsigned int);
            virtual bool8 GetOutputProperty(unsigned int, unsigned int, float *);
            virtual bool8 DoCommandMainThread(EA::Audio::Command *);
            virtual bool8 DoCommand(EA::Audio::Command *);
            virtual bool8 HandleMessage(unsigned int, void *);
            virtual bool8 Pause(bool8, bool8);
            virtual bool8 GetConfiguration(unsigned int, EA::Audio::IConfiguration * *, unsigned int);
            virtual bool8 GetConfigurationInternal(unsigned int, EA::Audio::IConfiguration * *, unsigned int);
            virtual bool8 CreatePrimitiveFromConfigString(const char *, EA::Audio::IConfiguration *, void *, EA::Audio::IPrimitive * *, unsigned int *);
            virtual void UpdateEnforcePriorityLimitationScheme();
            virtual void ClearRunTimePolyphonyCounters();
            virtual bool8 TestRunTimePolyphonyCounters(unsigned int, bool8, bool8, EA::Audio::Sound *, EA::Audio::IConfiguration *, const eastl::intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___ *, EA::Audio::Sound * *, unsigned int *);
            virtual bool8 UpdateAndTestRunTimePolyphonyForSound(EA::Audio::Sound *, int);
            virtual bool8 FindEarliestSoundPlayingSoundId(unsigned int, unsigned int, bool8, EA::Audio::Sound * *);
            virtual bool8 FindFarthestSoundPlayingSoundId(unsigned int, unsigned int, bool8, const eastl::intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___ *, EA::Audio::Sound * *);
            virtual int AddPolyphonyCount(unsigned int, int);
            virtual bool8 GetPlaylist(unsigned int, EA::ResourceMan::Key *, int, EA::Audio::Playlist * *);
            virtual bool8 AddSound(EA::Audio::Sound *);
            virtual bool8 RemoveSound(EA::Audio::Sound *);
            virtual bool8 AddMixable(EA::Audio::IMixable *);
            virtual bool8 RemoveMixable(EA::Audio::IMixable *);
            virtual EA::Audio::IMixable * FindMixable(unsigned int);
            virtual bool8 GetTypeIdFromInstanceId(unsigned int, unsigned int *);
            virtual const char * NameOfSound(unsigned int, unsigned int);
            virtual EA::Audio::Submix * FindSubmixByName(const char *);
            virtual EA::Audio::Submix * FindSubmixById(unsigned int);
            virtual bool8 AllocateMessage(unsigned int, EA::Audio::tMessage * *);
            virtual void MessagePost(EA::Audio::tMessage *);
            virtual void AddToStop(EA::Audio::Sound *);
            virtual bool8 CreateEmitterType(unsigned int, EA::Audio::IEmitter * *);
            virtual void GetPerformanceData(int *, unsigned int * *, unsigned int *);
            virtual EA::ResourceMan::Database * FindDatabase(const EA::ResourceMan::Key *);
            virtual bool8 GetResource(const EA::ResourceMan::Key *, EA::ResourceMan::Resource * *);
            virtual bool8 GetResourceBinary(const EA::ResourceMan::Key *, EA::Audio::ResourceBinaryCacheable * *);
            virtual void AddPrimitiveToUpdate(EA::Audio::IPrimitive *);
            virtual void RemovePrimitiveFromUpdate(EA::Audio::IPrimitive *);
            virtual void CommandStart(unsigned int);
            virtual void CommandAddFloat(unsigned int, float);
            virtual void CommandAddUint32(unsigned int, unsigned int);
            virtual void CommandAddString8(unsigned int, const char *, unsigned int);
            virtual void CommandAddVoidPtr(unsigned int, void *);
            virtual void CommandAddData(unsigned int, void *, unsigned int);
            virtual void CommandAddVector3(unsigned int, const rw::math::fpu::Vector3Template_float_0_ *);
            virtual void CommandAddMatrix33(unsigned int, const rw::math::fpu::Matrix33Template_float_0_ *);
            virtual void CommandEnd();
            virtual void CommandDelete();
            virtual EA::Audio::CommandQueue * Queue();
            virtual EA::Audio::CommandQueue * ResponseQueue();
            void AudioAssetKeyAddRef(const EA::ResourceMan::Key *);
        protected:
            virtual bool8 NewSound(EA::Audio::Sound * *);
            virtual void RegisterNeededPlugins();
            virtual void DestroyPrimitives();
            virtual bool8 ReadTuningValues(const EA::ResourceMan::Key *);
            virtual void SetupPropertyAggregationRules();
            virtual bool8 StartupSubmixes();
            virtual bool8 ConnectSubmixTree();
            virtual bool8 DestroySubmixes();
            virtual void DestroyGroups();
            virtual EA::Audio::Sound * FindSound(unsigned int);
            virtual bool8 SubscribeToOutput(unsigned int, unsigned int);
            virtual void UnsubscribeFromOutput(unsigned int, unsigned int);
            virtual void UpdateOutput();
            virtual void SetOutputProperty(unsigned int, unsigned int, float);
            virtual void CommandResolve(EA::Audio::Command *);
            virtual void CommandResolveAT(EA::Audio::Command *);
            virtual void SetupTypePriorities();
            virtual bool8 AddSignalTapPacketsToSubmix(unsigned int, void * *, unsigned int, void (__near_c *)(void *, void *), void *);
            virtual bool8 StartSignalTapOnSubmix(unsigned int, unsigned int, unsigned int, void (__near_c *)(void *, void *), void *);
            virtual void StopSignalTapOnSubmix(unsigned int);
            virtual bool8 StartSoundFromCommand(EA::Audio::Command *, unsigned int);
            virtual void LazyRemoveNotRecentlyUsed();
            virtual void UpdatePrimitives(float, int);
            virtual void PostDebugInfo();
            virtual void ProcessDebugInfoCommands();
            virtual void ProcessDebugInfoCommand(const EA::Audio::Command *);
            void BuildInstanceIdToTypeIdLookupTable();
            void BuildKeyToDatabaseMap();
            void SetTypePriority(unsigned int, int);
            bool8 GetDelimitedSubString(eastl::basic_string_char_eastl__allocator_ *, eastl::basic_string_char_eastl__allocator_ *, char);
            void UpdateResourceCache();
            void PreloadConfigurations();
            void MuteAll(bool8);
            static int TickThreadFunc(void *);
        private:
            EA::Messaging::AutoHandler mAutoMsg;  // 0x8
        protected:
            int mRefCount;  // 0x1c
            EA::Thread::Thread mTickThread;  // 0x20
            EA::Audio::System::TickThreadContext mTickThreadContext;  // 0x28
            unsigned int mCommandBufferSize;  // 0x90
            bool8 mbInitialized;  // 0x94
            bool8 mbPaused;  // 0x95
            bool8 mbMutedForSilence;  // 0x96
            bool8 mbMutedForFocus;  // 0x97
            bool8 mbMutedByProperty;  // 0x98
            bool8 mbMuted;  // 0x99
            EA::Audio::Allocator mAllocator;  // 0x9c
            EA::Audio::Allocator2 mAllocator2;  // 0xa0
            rw::audio::core::System * mpRWAC;  // 0xa4
            float mDacOutputMode;  // 0xa8
            float mDacOutputSampleRate;  // 0xac
            int mNumOutputChannels;  // 0xb0
            EA::Thread::Mutex mMutex;  // 0xb8
            rw::audio::core::StreamPool * mpStreamPoolDefault;  // 0xe8
            unsigned int mStreamPoolNumStreams;  // 0xec
            unsigned int mStreamPoolBufferSize;  // 0xf0
            unsigned int mStreamPoolMaxRequests;  // 0xf4
            rw::core::debug::Channel mDebugChannel;  // 0xf8
            EA::Audio::ResourceDeviceDriver mResourceDeviceDriver;  // 0x198
            EA::AutoRefCount_EA__Audio__IConfiguration_ mpConfiguration;  // 0x1f0
            bool8 mbDebugEnabled;  // 0x1f4
            bool8 mbDebugAll;  // 0x1f5
            bool8 mbVerboseLoggingEnabled;  // 0x1f6
            unsigned int mMax2dVoicesAllowed;  // 0x1f8
            unsigned int mMax3dVoicesAllowed;  // 0x1fc
            int mPerformanceLevel;  // 0x200
            EA::Audio::CommandQueue mCommandQueueMainThread;  // 0x204
            EA::Audio::CommandQueue mCommandQueueExchange;  // 0x250
            EA::Audio::CommandQueue mCommandQueueAudioThread;  // 0x29c
            EA::Audio::CommandQueue mResponseQueueMainThread;  // 0x2e8
            EA::Audio::CommandQueue mResponseQueueExchange;  // 0x334
            EA::Audio::CommandQueue mResponseQueueAudioThread;  // 0x380
            const bool8 mbCommandBufferExchangeReady;  // 0x3cc
            const bool8 mbResponseBufferExchangeReady;  // 0x3cd
            bool8 mbShutdownRequested;  // 0x3ce
            bool8 mbHardStopSteals;  // 0x3cf
            float mFocusFadeTime;  // 0x3d0
            EA::Messaging::Server mMessageServer;  // 0x3d8
            eastl::fixed_hash_map_unsigned_int_EA__Audio__IMixable___200_201_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ mMixables;  // 0x4a0
            eastl::fixed_hash_map_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive__200_201_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ mPrimitives;  // 0x1490
            eastl::fixed_hash_map_unsigned_int_EA__Audio__PrimitiveRegister___200_201_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ mPrimitiveProxys;  // 0x2480
            eastl::hash_map_unsigned_int_unsigned_int_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mInstanceIdToTypeIdLookup;  // 0x3470
            eastl::hash_map_EA__ResourceMan__Key_EA__AutoRefCount_EA__ResourceMan__Database__EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__allocator_0_ mKeyToDatabaseMap;  // 0x3490
            eastl::hash_map_EA__ResourceMan__Key_EA__AutoRefCount_EA__ResourceMan__Resource__EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__allocator_0_ mResourceCacheMap;  // 0x34b0
            eastl::hash_map_EA__ResourceMan__Key_EA__AutoRefCount_EA__Audio__ResourceBinaryCacheable__EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__allocator_0_ mResourceBinaryCacheMap;  // 0x34d0
            eastl::map_unsigned_int_int_eastl__less_unsigned_int__EA__Audio__eastl_tag_audio_ mTypePriority;  // 0x34f0
            eastl::fixed_hash_map_unsigned_int_EA__Audio__IEmitter______cdecl___void__10_11_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ mEmitterConstructorMap;  // 0x350c
            eastl::hash_map_unsigned_int_EA__AutoRefCount_EA__Audio__Playlist__eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mPlaylistMap;  // 0x3624
            eastl::fixed_hash_map_unsigned_int_int_200_201_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ mPolyphonyMap;  // 0x3644
            eastl::hash_map_unsigned_int_eastl__basic_string_char_eastl__allocator__eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mSymbolMap;  // 0x4634
            eastl::vector_EA__AutoRefCount_EA__Audio__Submix__eastl__sp_vector_allocator_ mSubmixes;  // 0x4654
            eastl::fixed_hash_map_unsigned_int_EA__AutoRefCount_EA__Audio__Group__100_101_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ mGroupMap;  // 0x4664
            eastl::fixed_hash_map_unsigned_int_int_200_201_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ mAggregationMethodMap;  // 0x4e84
            eastl::fixed_hash_map_unsigned_int_eastl__fixed_hash_map_unsigned_int_float_20_21_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0__100_101_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ mOutputs;  // 0x5e74
            eastl::fixed_hash_map_unsigned_int_EA__Audio__Subscription_100_101_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ mSubscriptions;  // 0x12260
            eastl::fixed_hash_set_unsigned_int_1000_1001_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ mExternalIds;  // 0x1358c
            eastl::ring_buffer_unsigned_int_eastl__fixed_vector_unsigned_int_1001_1___ mExternalIdsPool;  // 0x17458
            eastl::fixed_hash_set_unsigned_int_1000_1001_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ mInternalIds;  // 0x1841c
            eastl::ring_buffer_unsigned_int_eastl__fixed_vector_unsigned_int_1001_1___ mInternalIdsPool;  // 0x1c2e8
            eastl::fixed_hash_set_unsigned_int_1000_1001_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ mAllocatedIds;  // 0x1d2ac
            eastl::ring_buffer_unsigned_int_eastl__fixed_vector_unsigned_int_1001_1___ mAllocatedIdsPool;  // 0x21178
            eastl::fixed_vector_unsigned_int_50_1_ mPausedGroups;  // 0x2213c
            eastl::intrusive_list_EA__Audio__Sound_ mSoundList;  // 0x22218
            eastl::fixed_hash_map_unsigned_int_EA__AutoRefCount_EA__Audio__Sound__100_101_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ mSoundMap;  // 0x22220
            eastl::fixed_list_EA__AutoRefCount_EA__Audio__ITickable__400_1_ mTickList;  // 0x22a40
            eastl::fixed_list_EA__AutoRefCount_EA__Audio__ITickable__400_1_ mTickAddList;  // 0x23d28
            eastl::fixed_list_EA__AutoRefCount_EA__Audio__ITickable__400_1_ mTickRemoveList;  // 0x25010
            eastl::fixed_list_EA__Audio__Sound___100_1_ mSoundStopList;  // 0x262f8
            eastl::fixed_list_EA__Audio__IPrimitive___500_1_ mPrimitiveUpdateList;  // 0x267d0
            int mPrimitiveUpdateCount;  // 0x27f68
            int mTickDiscard;  // 0x27f6c
            float mLastTickTime;  // 0x27f70
            int mIteratingTickList;  // 0x27f74
            int mIteratingSoundList;  // 0x27f78
            unsigned int mPolyphonyCounter3d;  // 0x27f7c
            unsigned int mPolyphonyCounter2d;  // 0x27f80
            rw::math::fpu::Vector3Template_float_0_ mListenerPositionsMT[2];  // 0x27f84  (was [24] in PDB dump: dim was bytes, sizeof(rw::math::fpu::Vector3Template_float_0_)=12)
            rw::math::fpu::Vector3Template_float_0_ mListenerPositions[2];  // 0x27f9c  (was [24] in PDB dump: dim was bytes, sizeof(rw::math::fpu::Vector3Template_float_0_)=12)
            rw::math::fpu::Matrix33Template_float_0_ mListenerOrientations[2];  // 0x27fb4  (was [72] in PDB dump: dim was bytes, sizeof(rw::math::fpu::Matrix33Template_float_0_)=36)
            int mResourceCachingState;  // 0x27ffc
            eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mCacheKeyList;  // 0x28000
            EA::ResourceMan::Key * mCacheKeyListIterator;  // 0x28010
            eastl::hashtable_iterator_eastl__pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__Audio__ResourceBinaryCacheable____0_0_ mLazyNRUIterator;  // 0x28014
            unsigned int mBinaryResourceCachedIn;  // 0x2801c
            unsigned int mBinaryResourceCacheMisses;  // 0x28020
            unsigned int mBinaryResourceCacheHits;  // 0x28024
            unsigned int mRemoveNotRecentlyUsedTimeSliceUSec;  // 0x28028
            double mRemoveIfOlderThanSeconds;  // 0x28030
            unsigned int mBinaryResourceCacheSize;  // 0x28038
            bool8 mbDisableSampleCaching;  // 0x2803c
            eastl::fixed_vector_unsigned_int_20_1_ mPerformanceLevelDspPluginMask;  // 0x28040
            eastl::vector_unsigned_char_eastl__sp_vector_allocator_ mDebugInfoBuffer;  // 0x280a4
            unsigned int mLastCommandQueueSize;  // 0x280b4
            bool8 mbDumpCommandQueueInMainThread;  // 0x280b8
            float mLastTickDuration;  // 0x280bc
            float mSmoothedTickTime;  // 0x280c0
            float mSmoothedTickLatency;  // 0x280c4
            bool8 mbNoAudioThread;  // 0x280c8
            bool8 mbShowSubmixes;  // 0x280c9
            bool8 mbShowPaused;  // 0x280ca
            bool8 mbShowStopping;  // 0x280cb
            bool8 mbShow2d;  // 0x280cc
            bool8 mbShow3d;  // 0x280cd
            bool8 mbToggleDumpCQ;  // 0x280ce
            unsigned int mDumpQueueSize;  // 0x280d0
            bool8 mbDiagnosticMode;  // 0x280d4
            eastl::hash_map_EA__ResourceMan__Key_int_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__allocator_0_ mAudioHistogramKeyMap;  // 0x280d8
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(System) == 0x280f8, "EA::Audio::System size mismatch vs pre-release PDB");
    }
}
