#pragma once
namespace EA { namespace Audio { class IPrimitive; }}
namespace eastl { class vector_SP__Audio__cAmbienceTag___SP__SP_STL_Sound_; }
#include "EA/Messaging/IHandlerRC.h"
#include "EA/Audio/LerpT_rw__math__fpu__Vector3Template_float_0___.h"
#include "EA/AutoRefCount_EA__Audio__IConfiguration_.h"
#include "EA/AutoRefCount_EA__Audio__IPrimitive_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive___.h"
#include "eastl/vector_SP__Audio__cAmbienceTag___SP__SP_STL_Sound_.h"
#include "eastl/vector_SP__Audio__cAmbienceTag_const___SP__SP_STL_Sound_.h"
#include "eastl/vector_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive____SP__SP_STL_Sound_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x10f06, size=0xb0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cAmbienceLayer : public EA::Messaging::IHandlerRC, public EA::RefCountTemplate_int_
        {
        public:
        enum __unnamed {
                kPropertyEnabled = -120864948,
                kPropertyDisabled = -1046464427,
            };
            cAmbienceLayer(const SP::Audio::cAmbienceLayer *);
            cAmbienceLayer();
            virtual ~cAmbienceLayer();
            bool8 Init();
            bool8 Shutdown();
            void SetName(const char *);
            const char * Name();
            void SetId(unsigned int);
            unsigned int Id();
            void SetFlags(unsigned int, bool8);
            unsigned int Flags();
            void BeginUpdate();
            void Update(const eastl::vector_SP__Audio__cAmbienceTag___SP__SP_STL_Sound_ *, float);
            void EndUpdate();
            bool8 DebugEnable(bool8);
            void ToggleDebugEnable();
            const char * DebugText();
            void SetProperty(unsigned int, float);
            float GetProperty(unsigned int);
            bool8 HasProperty(unsigned int);
            virtual int AddRef();
            virtual int Release();
            float GetRadius();
            void UpdatePrimitives(float, int);
            virtual bool8 HandleMessage(unsigned int, void *);
        protected:
            void ConnectPrimitive(unsigned int, EA::Audio::IPrimitive *);
            void ConfigurePrimitives();
            bool8 ReadTuningValues();
            void CalculateWeightedAveragePosition();
            EA::AutoRefCount_EA__Audio__IConfiguration_ mConfiguration;  // 0xc
            eastl::basic_string_char_eastl__allocator_ mName;  // 0x10
            unsigned int mId;  // 0x20
            eastl::vector_SP__Audio__cAmbienceTag_const___SP__SP_STL_Sound_ mTags;  // 0x24
            unsigned int mAllowType;  // 0x34
            EA::Audio::LerpT_rw__math__fpu__Vector3Template_float_0___ mAveragePosition;  // 0x38
            float mAveragingWeight;  // 0x54
            unsigned int mSoundId;  // 0x58
            bool8 mbIsPlaying;  // 0x5c
            unsigned int mInstanceId;  // 0x60
            float mLerpTime;  // 0x64
            float mRadius;  // 0x68
            bool8 mbResetLerp;  // 0x6c
            eastl::vector_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive____SP__SP_STL_Sound_ mPrimitives;  // 0x70
            bool8 mbLayerEnabled;  // 0x80
            bool8 mbLayerDisabled;  // 0x81
            eastl::basic_string_char_eastl__allocator_ mDebugText;  // 0x84
            bool8 mbDebugEnabled;  // 0x94
            unsigned int mIdPos_X;  // 0x98
            unsigned int mIdPos_Y;  // 0x9c
            unsigned int mIdPos_Z;  // 0xa0
            unsigned int mIdDensity;  // 0xa4
            float mNumSamplePts;  // 0xa8
            float mDensity;  // 0xac
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cAmbienceLayer) == 0xb0, "SP::Audio::cAmbienceLayer size mismatch vs pre-release PDB");
    }
}
