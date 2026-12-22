#pragma once
#include "EA/Messaging/MessageRC.h"
#include "EA/Messaging/MessageBasic_15_.h"
// Generated from App1.pdb TPI stream - type_index=0x982d, size=0x88
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class MessageBasicRC_15_ : public EA::Messaging::MessageBasic_15_, public EA::Messaging::MessageRC
        {
        public:
            MessageBasicRC_15_(const EA::Messaging::MessageBasicRC_15_ *);
            MessageBasicRC_15_(unsigned int);
            virtual ~MessageBasicRC_15_();
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(MessageBasicRC_15_) == 0x88, "EA::Messaging::MessageBasicRC_15_ size mismatch vs pre-release PDB");
    }
}
