#pragma once
#include "EA/COM/IRefCount.h"
namespace EA { namespace COM { class IRefCount; }}
#include "EA/Messaging/MessageBasicRC_5_.h"
// Generated from App1.pdb TPI stream - type_index=0x8187, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class MessageBasicRC_5_ : public EA::Messaging::MessageBasicRC_5_
    {
    public:
        MessageBasicRC_5_(const SP::MessageBasicRC_5_ *);
        MessageBasicRC_5_(unsigned int);
        virtual ~MessageBasicRC_5_();
        EA::COM::IRefCount * GetIRefCount(unsigned int);
        void SetIRefCount(unsigned int, EA::COM::IRefCount *);
    protected:
        unsigned int mRCFlags;  // 0x38
    public:
        void __dflt_ctor_closure();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(MessageBasicRC_5_) == 0x40, "SP::MessageBasicRC_5_ size mismatch vs pre-release PDB");
}
