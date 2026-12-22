#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x97e3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class IPrimitive : public EA::COM::IUnknown32
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual bool8 Init() = 0;
            virtual bool8 Shutdown() = 0;
            virtual unsigned int Id() = 0;
            virtual const char * Name() = 0;
            virtual float Value() = 0;
            virtual bool8 IsDirty() = 0;
            virtual void SetDirty(bool8) = 0;
            virtual void Update(float, int) = 0;
            virtual void Register(bool8) = 0;
            IPrimitive(const EA::Audio::IPrimitive *);
            IPrimitive();
            virtual ~IPrimitive();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IPrimitive) == 0x4, "EA::Audio::IPrimitive size mismatch vs pre-release PDB");
    }
}
