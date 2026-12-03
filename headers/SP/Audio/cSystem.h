#pragma once
#include "eastl/prime_rehash_policy.h"
#include "eastl/ListNodeBase.h"
#include "eastl/mod_range_hashing.h"
#include "EA/Messaging/Server.h"
#include "EA/Audio/Allocator.h"
#include "EA/Messaging/AutoHandler.h"
namespace EA { namespace Audio { class Command; }}
namespace EA { namespace Audio { class IConfiguration; }}
namespace EA { namespace Audio { class ISystem; }}
namespace EA { namespace Audio { class Sound; }}
namespace EA { class CommandLine; }
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { namespace Audio { class cAudioPreferences; }}
namespace SP { namespace Audio { class cEAPDVoiceManager; }}
namespace SP { namespace Audio { class cEventModifierPrimitive; }}
namespace SP { namespace Audio { class cIAmbienceLayerManager; }}
namespace SP { namespace Audio { class cIAudioGonzagoAccessor; }}
namespace SP { class cMWModel; }
namespace eastl { class intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___; }
#include "EA/Audio/System.h"
#include "SP/Audio/cISystem.h"
#include "SP/cIMWModelHandler.h"
#include "EA/AutoRefCount_EA__Sockets__DatagramSocket_.h"
#include "EA/AutoRefCount_SP__Audio__cAudioPreferences_.h"
#include "EA/AutoRefCount_SP__Audio__cEAPDVoiceManager_.h"
#include "EA/AutoRefCount_SP__Audio__cEventModifier_.h"
#include "EA/AutoRefCount_SP__Audio__cFactoryBinaryEAPD_.h"
#include "EA/AutoRefCount_SP__Audio__cIAmbienceLayerManager_.h"
#include "EA/AutoRefCount_SP__Audio__cIAudioGonzagoAccessor_.h"
#include "EA/AutoRefCount_SP__Audio__cListener_.h"
#include "EA/AutoRefCount_SP__Audio__cMixModeManager_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/equal_to_void___.h"
#include "eastl/fixed_hash_map_void___eastl__pair_unsigned_int_unsigned_int__20_21_1_eastl__hash_void____e_14c96085.h"
#include "eastl/fixed_list_eastl__basic_string_char_eastl__allocator__15_1_.h"
#include "eastl/hash_map_unsigned_int_unsigned_int_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__7a3975ee.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/hash_void___.h"
#include "eastl/intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___.h"
#include "eastl/less_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/map_eastl__basic_string_char_eastl__allocator__unsigned_int_eastl__less_eastl__basic_strin_1f2a3e0d.h"
#include "eastl/pair_unsigned_int_unsigned_int_.h"
#include "eastl/vector_SP__cMWModel___eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xad34, size=0x28620
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class Allocator;
    }
}
namespace EA {
    namespace GameTalk {
        class GameTalkProtocol;
    }
}
namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
class cSPVector3;

namespace SP {
    namespace Audio {
        class cSystem : public EA::Audio::System, public SP::Audio::cISystem, public SP::cIMWModelHandler
        {
        public:
            cSystem();
            virtual void SetProperty(unsigned int, float);
            virtual bool8 GetProperty(unsigned int, float *);
            virtual void Tick(float, float);
            virtual bool8 UpdatePrimitiveProxy(unsigned int, float);
            virtual unsigned int GenerateUniqueId();
            virtual void SetAmbienceLayerManager(SP::Audio::cIAmbienceLayerManager *);
            virtual SP::Audio::cIAmbienceLayerManager * AmbienceLayerManager();
            virtual void SetAudioGonzagoAccessor(SP::Audio::cIAudioGonzagoAccessor *);
            virtual SP::Audio::cIAudioGonzagoAccessor * AudioGonzagoAccessor();
            SP::Audio::cEAPDVoiceManager * EAPDVoiceManager();
            virtual void OnCreate(SP::cMWModel *);
            virtual void OnDestroy(SP::cMWModel *);
            virtual void PositionUpdated(SP::cMWModel *);
            virtual void VisibilityChanged(SP::cMWModel *, bool8);
            virtual bool8 HandleMessage(unsigned int, void *);
            virtual bool8 PreInit(EA::CommandLine *);
            virtual bool8 Init(EA::CommandLine *);
            virtual bool8 Shutdown();
            virtual bool8 InitAT();
            virtual bool8 ShutdownAT();
            virtual int AddRef();
            virtual int Release();
            virtual void Update(float);
            virtual EA::Audio::ISystem * AsEAAudioSystem();
            virtual int GetCurrentContext();
            virtual int GetCurrentContextAT();
            virtual void GetCameraLocationInfo(cSPVector3 *, cSPVector3 *, cSPVector3 *, cSPVector3 *);
            virtual void PostUDPMessage(const char *, const char *);
            virtual void SendTunerMessage(const char *);
            virtual bool8 RegisterEventModifier(unsigned int, SP::Audio::cEventModifierPrimitive *);
            virtual bool8 UnregisterEventModifier(unsigned int);
            virtual bool8 DoCommandMainThread(EA::Audio::Command *);
            virtual bool8 DoCommand(EA::Audio::Command *);
            virtual SP::Audio::cAudioPreferences * Preferences();
            virtual bool8 TestRunTimePolyphonyCounters(unsigned int, bool8, bool8, EA::Audio::Sound *, EA::Audio::IConfiguration *, const eastl::intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___ *, EA::Audio::Sound * *, unsigned int *);
            virtual void ClearRunTimePolyphonyCounters();
            virtual bool8 UpdateAndTestRunTimePolyphonyForSound(EA::Audio::Sound *, int);
        protected:
            virtual bool8 NewSound(EA::Audio::Sound * *);
            virtual void RegisterNeededPlugins();
            virtual void SetupTypePriorities();
            void SetCurrentContext(unsigned int);
            bool8 HandleFootstepEvent(void *);
            virtual bool8 ReadTuningValues(const EA::ResourceMan::Key *);
            void ReadPolyphonyCounters();
            bool8 UnCacheEAPDResource();
            virtual void CommandResolve(EA::Audio::Command *);
            virtual void CommandResolveAT(EA::Audio::Command *);
            bool8 AddSymbolList(unsigned int);
            void HandleTuningToolMsgs();
            virtual void ProcessDebugInfoCommands();
            virtual void ProcessDebugInfoCommand(const EA::Audio::Command *);
            bool8 GenerateReverseLookupTable();
        private:
            EA::Messaging::AutoHandler mAutoHandler;  // 0x28100
        protected:
            EA::Audio::Allocator mEAPDAllocator;  // 0x28114
            eastl::hash_map_unsigned_int_unsigned_int_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mCodecMap;  // 0x28118
            unsigned int mCurrentContext;  // 0x28138
            unsigned int mCurrentContextAT;  // 0x2813c
            bool8 mbShowPrimitives;  // 0x28140
            bool8 mbShowMic;  // 0x28141
            bool8 mbShowEffectiveGain;  // 0x28142
            bool8 mbUseDefaultVox;  // 0x28143
            bool8 mbFocusPauseEnabled;  // 0x28144
            cSPVector3 mCameraPosition;  // 0x28148
            cSPVector3 mCameraLook;  // 0x28154
            cSPVector3 mCameraUp;  // 0x28160
            cSPVector3 mCameraRight;  // 0x2816c
            EA::AutoRefCount_SP__Audio__cMixModeManager_ mMixModeManager;  // 0x28178
            EA::AutoRefCount_SP__Audio__cIAmbienceLayerManager_ mAmbienceLayerManager;  // 0x2817c
            EA::AutoRefCount_SP__Audio__cEventModifier_ mEventModifier;  // 0x28180
            EA::AutoRefCount_SP__Audio__cFactoryBinaryEAPD_ mFactoryBinaryEAPD;  // 0x28184
            EA::AutoRefCount_SP__Audio__cEAPDVoiceManager_ mEAPDVoiceManager;  // 0x28188
            unsigned int mPolyphonyCounterMP3;  // 0x2818c
            unsigned int mPolyphonyCounterXAS;  // 0x28190
            unsigned int mPolyphonyCounterVox;  // 0x28194
            unsigned int mPolyphonyCounterFootsteps;  // 0x28198
            unsigned int mMaxCounterMP3;  // 0x2819c
            unsigned int mMaxCounterXAS;  // 0x281a0
            unsigned int mMaxCounterVox;  // 0x281a4
            unsigned int mMaxCounterFootsteps;  // 0x281a8
            unsigned int mPerfCountersMP3[3];  // 0x281ac  (was [12] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            unsigned int mPerfCountersXAS[3];  // 0x281b8  (was [12] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            unsigned int mPerfCountersVox[3];  // 0x281c4  (was [12] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            unsigned int mPerfCountersFootsteps[3];  // 0x281d0  (was [12] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            EA::GameTalk::GameTalkProtocol * mpGameTalkProtocol;  // 0x281dc
            EA::AutoRefCount_EA__Sockets__DatagramSocket_ mpSocket;  // 0x281e0
            EA::AutoRefCount_EA__Sockets__DatagramSocket_ mpTunerReadSocket;  // 0x281e4
            EA::AutoRefCount_EA__Sockets__DatagramSocket_ mpTunerWriteSocket;  // 0x281e8
            eastl::map_eastl__basic_string_char_eastl__allocator__unsigned_int_eastl__less_eastl__basic_string_char_eastl__allocator____eastl__allocator_ mTunerPlayList;  // 0x281ec
            bool8 mbCaptureSounds;  // 0x28208
            int mDebugDrawX;  // 0x2820c
            int mDebugDrawY;  // 0x28210
            eastl::vector_SP__cMWModel___eastl__sp_vector_allocator_ mDebugSpheres;  // 0x28214
            unsigned int mNextDebugSphereIndex;  // 0x28224
            bool8 mbEnablePerfLogging;  // 0x28228
            bool8 mbFootstepsEnabled;  // 0x28229
            int mTesselationLevel;  // 0x2822c
            eastl::fixed_list_eastl__basic_string_char_eastl__allocator__15_1_ mEventDebugQueue;  // 0x28230
            bool8 mbEventDebugEnabled;  // 0x283cc
            EA::AutoRefCount_SP__Audio__cListener_ mpAudioListener;  // 0x283d0
            EA::AutoRefCount_SP__Audio__cAudioPreferences_ mpAudioPreferences;  // 0x283d4
            EA::AutoRefCount_SP__Audio__cIAudioGonzagoAccessor_ mpAudioGonzagoAccessor;  // 0x283d8
            eastl::fixed_hash_map_void___eastl__pair_unsigned_int_unsigned_int__20_21_1_eastl__hash_void____eastl__equal_to_void____0_ mModelSoundIds;  // 0x283dc
            eastl::basic_string_wchar_t_eastl__allocator_ mAppDir;  // 0x28610
        public:
            virtual ~cSystem();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cSystem) == 0x28620, "SP::Audio::cSystem size mismatch vs pre-release PDB");
    }
}
