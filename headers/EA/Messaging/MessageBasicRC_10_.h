#pragma once
#include "EA/Messaging/MessageRC.h"
#include "EA/Messaging/MessageBasic_10_.h"
// Generated from App1.pdb TPI stream - type_index=0x4a317, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class MessageBasicRC_10_ : public EA::Messaging::MessageBasic_10_, public EA::Messaging::MessageRC
        {
        public:
            MessageBasicRC_10_(const EA::Messaging::MessageBasicRC_10_ *);
            MessageBasicRC_10_(unsigned int);
            virtual ~MessageBasicRC_10_();
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(MessageBasicRC_10_) == 0x60, "EA::Messaging::MessageBasicRC_10_ size mismatch vs pre-release PDB");
    }
}
