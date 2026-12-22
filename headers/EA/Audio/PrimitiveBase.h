#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Audio/IPrimitive.h"
#include "EA/Messaging/IHandlerRC.h"
#include "EA/AutoRefCount_EA__Audio__IConfiguration_.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0xc043, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class PrimitiveBase : public EA::Audio::IPrimitive, public EA::Messaging::IHandlerRC, public EA::RefCountTemplate_int_
        {
        public:
            PrimitiveBase(const EA::Audio::PrimitiveBase *);
            PrimitiveBase();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual unsigned int Id() = 0;
            virtual const char * Name() = 0;
            virtual float Value();
            virtual bool8 IsDirty();
            virtual void SetDirty(bool8);
            virtual void Update(float, int);
            virtual void Register(bool8);
            virtual bool8 HandleMessage(unsigned int, void *);
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
        protected:
            virtual void SetValue(float);
            virtual void ConfigurePrimitive();
            bool8 mbDirty;  // 0x10
            float mValue;  // 0x14
            EA::AutoRefCount_EA__Audio__IConfiguration_ mpConfig;  // 0x18
        public:
            virtual ~PrimitiveBase();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(PrimitiveBase) == 0x1c, "EA::Audio::PrimitiveBase size mismatch vs pre-release PDB");
    }
}
