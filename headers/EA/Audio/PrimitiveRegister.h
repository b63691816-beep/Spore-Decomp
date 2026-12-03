#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Audio/tidHolder.h"
#include "EA/Audio/IPrimitive.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5a58c, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class tidHolder;
    }
}

namespace EA {
    namespace Audio {
        class PrimitiveRegister : public EA::Audio::IPrimitive
        {
        public:
            PrimitiveRegister(const EA::Audio::PrimitiveRegister *);
            PrimitiveRegister();
            eastl::basic_string_char_eastl__allocator_ mName;  // 0x4
            EA::Audio::tidHolder tid;  // 0x14
            virtual unsigned int Id();
            virtual const char * Name();
            void SetId(unsigned int);
            void SetValue(float);
            void SetName(const char *);
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual float Value();
            virtual bool8 IsDirty();
            virtual void SetDirty(bool8);
            virtual void Update(float, int);
            virtual void Register(bool8);
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
            static void * operator new(size_t);
            static void operator delete(void *, size_t);
        protected:
            float mValue;  // 0x18
            bool8 mbDirty;  // 0x1c
            int mRefCount;  // 0x20
        public:
            virtual ~PrimitiveRegister();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(PrimitiveRegister) == 0x24, "EA::Audio::PrimitiveRegister size mismatch vs pre-release PDB");
    }
}
