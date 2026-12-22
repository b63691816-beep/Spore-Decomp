#pragma once
#include "EA/Messaging/MessageRC.h"
#include "EA/Messaging/MessageBasic_5_.h"
// Generated from App1.pdb TPI stream - type_index=0x81af, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class MessageBasicRC_5_ : public EA::Messaging::MessageBasic_5_, public EA::Messaging::MessageRC
        {
        public:
            MessageBasicRC_5_(const EA::Messaging::MessageBasicRC_5_ *);
            MessageBasicRC_5_(unsigned int);
            virtual ~MessageBasicRC_5_();
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(MessageBasicRC_5_) == 0x38, "EA::Messaging::MessageBasicRC_5_ size mismatch vs pre-release PDB");
    }
}
