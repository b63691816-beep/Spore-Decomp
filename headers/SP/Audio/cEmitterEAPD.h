#pragma once
#include "EA/ResourceMan/Key.h"
namespace EA { namespace Audio { class IConfiguration; }}
#include "EA/Audio/IEmitter.h"
#include "EA/Audio/ITickable.h"
#include "EA/AutoRefCount_EA__Audio__IConfiguration_.h"
#include "EA/AutoRefCount_SP__Audio__cResourceBinaryEAPD_.h"
#include "EA/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5b4a9, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    namespace Audio {
        class cEmitterEAPD : public EA::Audio::ITickable, public EA::Audio::IEmitter, public EA::RefCountTemplate_EA__Thread__AtomicInt_int___
        {
        public:
        enum __unnamed {
                kFlagInitialized = 1,
                kFlagAddedToTick = 2,
                kFlagIs3d = 8,
                kFlagIsLooped = 32,
                kFlagIsStarted = 64,
                kFlagStopRequested = 128,
            };
            cEmitterEAPD(const SP::Audio::cEmitterEAPD *);
            cEmitterEAPD();
            virtual ~cEmitterEAPD();
            virtual int AddRef();
            virtual int Release();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual bool8 Create();
            virtual bool8 Start(double);
            virtual bool8 Stop();
            virtual void Tick(float, float);
            virtual bool8 Pause(bool8);
            virtual bool8 Paused();
            virtual void SetId(unsigned int);
            virtual bool8 SetProperty(unsigned int, float, bool8);
            virtual bool8 SetPropertyInternal(unsigned int, float);
            virtual bool8 GetProperty(unsigned int, float *);
            virtual void SetConfiguration(EA::Audio::IConfiguration *);
            virtual void SetName(const char *);
            virtual bool8 SetData(unsigned int, const void *, unsigned int);
            virtual void SetKey(const EA::ResourceMan::Key *);
            virtual void EnableAttenuation(bool8);
            virtual float ComputeGainAttenuation(float, float, float, float);
            virtual void ReadTuningValues();
            static void * operator new(size_t);
            static void operator delete(void *, size_t);
        protected:
            bool8 Load();
            void FinalStop();
            EA::ResourceMan::Key mKey;  // 0x10
            unsigned int mhInstance;  // 0x1c
            EA::AutoRefCount_SP__Audio__cResourceBinaryEAPD_ mpPatchResource;  // 0x20
            unsigned int mId;  // 0x24
            unsigned int mGroupId;  // 0x28
            unsigned int mFlags;  // 0x2c
            EA::AutoRefCount_EA__Audio__IConfiguration_ mConfiguration;  // 0x30
            bool8 mbPaused;  // 0x34
            unsigned int SetFlag(unsigned int, bool8);
            bool8 TestFlag(unsigned int);
            static eastl::set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_ mScratchPropIds;  // static const/member (value not captured)
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cEmitterEAPD) == 0x38, "SP::Audio::cEmitterEAPD size mismatch vs pre-release PDB");
    }
}
