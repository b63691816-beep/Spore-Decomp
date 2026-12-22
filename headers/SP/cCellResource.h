#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/ResourceMan/ResourceBinary.h"
// Generated from App1.pdb TPI stream - type_index=0x19db8, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTypeDef;
}

namespace SP {
    class cCellResource : public EA::ResourceMan::ResourceBinary
    {
    public:
        cCellResource(const SP::cCellResource *);
        cCellResource();
        virtual ~cCellResource();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        const SP::cTypeDef * mpTypeDef;  // 0x1c
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCellResource) == 0x20, "SP::cCellResource size mismatch vs pre-release PDB");
}
