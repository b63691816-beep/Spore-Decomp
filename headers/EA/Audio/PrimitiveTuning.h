#pragma once
#include "eastl/allocator.h"
#include "EA/COM/InterfaceId.h"
#include "EA/Audio/ResponseCurve.h"
#include "EA/Audio/tidHolder.h"
namespace EA { namespace Audio { class IPrimitive; }}
#include "EA/Audio/IPrimitive.h"
#include "EA/AutoRefCount_EA__Audio__IPrimitive_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x10f64, size=0x394
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class ResponseCurve;
    }
}
namespace EA {
    namespace Audio {
        class tidHolder;
    }
}

namespace EA {
    namespace Audio {
        class PrimitiveTuning : public EA::Audio::IPrimitive, public EA::RefCountTemplate_int_
        {
        public:
            eastl::basic_string_char_eastl__allocator_ mName;  // 0xc
            EA::Audio::tidHolder tid;  // 0x1c
            virtual unsigned int Id();
            virtual const char * Name();
            PrimitiveTuning(const EA::Audio::PrimitiveTuning *);
            PrimitiveTuning();
            virtual ~PrimitiveTuning();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual float Value();
            virtual bool8 IsDirty();
            virtual void SetDirty(bool8);
            virtual void Update(float, int);
            virtual void Register(bool8);
            void SetPrimitive(EA::Audio::IPrimitive *);
            bool8 SetTuningData(const float *, int);
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
            static void * operator new(size_t);
            static void operator delete(void *, size_t);
        protected:
            EA::Audio::ResponseCurve mCurve;  // 0x20
            EA::AutoRefCount_EA__Audio__IPrimitive_ mPrimitive;  // 0x380
            bool8 mbDirty;  // 0x384
            int mModificationCount;  // 0x388
            float mValue;  // 0x38c
            bool8 mbAddedToUpdate;  // 0x390
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(PrimitiveTuning) == 0x394, "EA::Audio::PrimitiveTuning size mismatch vs pre-release PDB");
    }
}
