#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class SerInfo; }}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x1fb2, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class ISerializable : public EA::COM::IUnknown32
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *) = 0;
            virtual unsigned int GetClassId() = 0;
            ISerializable(const EA::UTFWin::ISerializable *);
            ISerializable();
            virtual ~ISerializable();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ISerializable) == 0x4, "EA::UTFWin::ISerializable size mismatch vs pre-release PDB");
    }
}
