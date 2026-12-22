#pragma once
#include "EA/Messaging/IHandler.h"
// Generated from App1.pdb TPI stream - type_index=0x1b98, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class IHandlerRC : public EA::Messaging::IHandler
        {
        public:
            virtual int AddRef() = 0;
            virtual int Release() = 0;
            IHandlerRC(const EA::Messaging::IHandlerRC *);
            IHandlerRC();
            virtual ~IHandlerRC();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IHandlerRC) == 0x4, "EA::Messaging::IHandlerRC size mismatch vs pre-release PDB");
    }
}
