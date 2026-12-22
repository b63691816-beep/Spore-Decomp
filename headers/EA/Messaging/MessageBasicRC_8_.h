#pragma once
#include "EA/Messaging/MessageRC.h"
#include "EA/Messaging/MessageBasic_8_.h"
// Generated from App1.pdb TPI stream - type_index=0x456a5, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class MessageBasicRC_8_ : public EA::Messaging::MessageBasic_8_, public EA::Messaging::MessageRC
        {
        public:
            MessageBasicRC_8_(const EA::Messaging::MessageBasicRC_8_ *);
            MessageBasicRC_8_(unsigned int);
            virtual ~MessageBasicRC_8_();
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(MessageBasicRC_8_) == 0x50, "EA::Messaging::MessageBasicRC_8_ size mismatch vs pre-release PDB");
    }
}
