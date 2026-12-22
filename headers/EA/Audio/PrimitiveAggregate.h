#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Audio/tidHolder.h"
namespace EA { namespace Audio { class IPrimitive; }}
#include "EA/Audio/IPrimitive.h"
#include "EA/Audio/IPrimitiveAggregate.h"
#include "EA/AutoRefCount_EA__Audio__IPrimitive_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/fixed_vector_EA__AutoRefCount_EA__Audio__IPrimitive__10_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x5a5d3, size=0x74
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class tidHolder;
    }
}

namespace EA {
    namespace Audio {
        class PrimitiveAggregate : public EA::Audio::IPrimitive, public EA::Audio::IPrimitiveAggregate, public EA::RefCountTemplate_int_
        {
        public:
        enum __unnamed {
                kMethodNone = 0,
                kMethodProduct = -766072134,
                kMethodAverage = -182127706,
                kMethodFirst = 998496889,
                kMethodLast = 489968869,
                kMethodMin = 1182670499,
                kMethodMax = 1048449613,
            };
            PrimitiveAggregate(const EA::Audio::PrimitiveAggregate *);
            PrimitiveAggregate();
            virtual ~PrimitiveAggregate();
            eastl::basic_string_char_eastl__allocator_ mName;  // 0x10
            EA::Audio::tidHolder tid;  // 0x20
            virtual unsigned int Id();
            virtual const char * Name();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual float Value();
            virtual bool8 IsDirty();
            virtual void SetDirty(bool8);
            void SetId(unsigned int);
            virtual void Update(float, int);
            virtual void Register(bool8);
            void SetMethod(unsigned int);
            void SetName(const char *);
            virtual bool8 AddPrimitive(EA::Audio::IPrimitive *);
            virtual bool8 RemovePrimitive(EA::Audio::IPrimitive *);
            virtual unsigned int Count();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
            static void * operator new(size_t);
            static void operator delete(void *, size_t);
        protected:
            float CalculateAggregate();
            static const unsigned int kMaxPrimitives;  // static const/member (value not captured)
            eastl::fixed_vector_EA__AutoRefCount_EA__Audio__IPrimitive__10_1_ mPrimitives;  // 0x24
            bool8 mbDirty;  // 0x60
            unsigned int mMethod;  // 0x64
            int mModificationCount;  // 0x68
            float mValue;  // 0x6c
            bool8 mbAddedToUpdate;  // 0x70
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(PrimitiveAggregate) == 0x74, "EA::Audio::PrimitiveAggregate size mismatch vs pre-release PDB");
    }
}
