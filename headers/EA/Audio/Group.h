#pragma once
namespace EA { namespace Audio { class IMixable; }}
namespace EA { namespace Audio { class IPrimitive; }}
#include "EA/Audio/IMixable.h"
#include "EA/AutoRefCount_EA__Audio__PrimitiveAggregate_.h"
#include "EA/AutoRefCount_EA__Audio__PrimitiveRegister_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/fixed_vector_EA__Audio__IMixable___200_1_.h"
#include "eastl/fixed_vector_EA__AutoRefCount_EA__Audio__PrimitiveRegister__50_1_.h"
#include "eastl/fixed_vector_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__PrimitiveAggregate____50_1_.h"
#include "eastl/pair_unsigned_int_EA__AutoRefCount_EA__Audio__PrimitiveAggregate___.h"
// Generated from App1.pdb TPI stream - type_index=0x5aa6d, size=0x5c8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class Group : public EA::Audio::IMixable, public EA::RefCountTemplate_int_
        {
        private:
            Group(const EA::Audio::Group *);
            Group(unsigned int);
            Group();
        public:
            virtual ~Group();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual bool8 Subscribe(EA::Audio::IMixable *);
            virtual bool8 Unsubscribe(EA::Audio::IMixable *);
            virtual bool8 Empty();
            virtual int AddRef();
            virtual int Release();
            virtual unsigned int MixId();
            virtual void SetProperty(unsigned int, float, bool8);
            virtual bool8 GetProperty(unsigned int, float *);
            virtual bool8 HasProperty(unsigned int);
            virtual bool8 ConnectPrimitive(unsigned int, EA::Audio::IPrimitive *);
            virtual void DisconnectPrimitive(unsigned int, EA::Audio::IPrimitive *);
        protected:
            void Pause(bool8);
            unsigned int mId;  // 0xc
            unsigned int mPauseCount;  // 0x10
            static const unsigned int kMaxMixables;  // static const/member (value not captured)
            eastl::fixed_vector_EA__Audio__IMixable___200_1_ mMixees;  // 0x14
            static const unsigned int kMaxRegisters;  // static const/member (value not captured)
            eastl::fixed_vector_EA__AutoRefCount_EA__Audio__PrimitiveRegister__50_1_ mRegisters;  // 0x348
            static const unsigned int kMaxAggregates;  // static const/member (value not captured)
            eastl::fixed_vector_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__PrimitiveAggregate____50_1_ mAggregates;  // 0x424
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Group) == 0x5c8, "EA::Audio::Group size mismatch vs pre-release PDB");
    }
}
