#pragma once
#include "EA/Messaging/MessageRC.h"
#include "EA/Messaging/MessageBasic_2_.h"
// Generated from App1.pdb TPI stream - type_index=0x262dd, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class MessageBasicRC_2_ : public EA::Messaging::MessageBasic_2_, public EA::Messaging::MessageRC
        {
        public:
            MessageBasicRC_2_(const EA::Messaging::MessageBasicRC_2_ *);
            MessageBasicRC_2_(unsigned int);
            virtual ~MessageBasicRC_2_();
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(MessageBasicRC_2_) == 0x20, "EA::Messaging::MessageBasicRC_2_ size mismatch vs pre-release PDB");
    }
}
