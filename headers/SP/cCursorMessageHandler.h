#pragma once
#include "EA/Messaging/IHandlerRC.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x318e1, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCursorMessageHandler : public EA::Messaging::IHandlerRC, public EA::RefCountTemplate_int_
    {
    public:
        virtual int AddRef();
        virtual int Release();
        virtual bool8 HandleMessage(unsigned int, void *);
        cCursorMessageHandler(const SP::cCursorMessageHandler *);
        cCursorMessageHandler();
        virtual ~cCursorMessageHandler();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCursorMessageHandler) == 0xc, "SP::cCursorMessageHandler size mismatch vs pre-release PDB");
}
