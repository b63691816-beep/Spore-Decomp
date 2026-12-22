#pragma once
#include "EA/Debug/ExceptionHandler.h"
namespace EA { namespace Debug { class ExceptionHandler; }}
// Generated from App1.pdb TPI stream - type_index=0x4c7ff, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Debug {
        class ExceptionHandlerClient
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual ~ExceptionHandlerClient();
            virtual void Notify(EA::Debug::ExceptionHandler *, EA::Debug::ExceptionHandler::EventId) = 0;
            ExceptionHandlerClient(const EA::Debug::ExceptionHandlerClient *);
            ExceptionHandlerClient();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ExceptionHandlerClient) == 0x4, "EA::Debug::ExceptionHandlerClient size mismatch vs pre-release PDB");
    }
}
