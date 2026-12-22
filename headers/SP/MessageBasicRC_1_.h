#pragma once
#include "EA/COM/IRefCount.h"
namespace EA { namespace COM { class IRefCount; }}
#include "EA/Messaging/MessageBasicRC_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x19f70, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class MessageBasicRC_1_ : public EA::Messaging::MessageBasicRC_1_
    {
    public:
        MessageBasicRC_1_(const SP::MessageBasicRC_1_ *);
        MessageBasicRC_1_(unsigned int);
        virtual ~MessageBasicRC_1_();
        EA::COM::IRefCount * GetIRefCount(unsigned int);
        void SetIRefCount(unsigned int, EA::COM::IRefCount *);
    protected:
        unsigned int mRCFlags;  // 0x18
    public:
        void __dflt_ctor_closure();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(MessageBasicRC_1_) == 0x20, "SP::MessageBasicRC_1_ size mismatch vs pre-release PDB");
}
