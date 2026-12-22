#pragma once
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
#include "EA/COM/IRefCount.h"
// Generated from App1.pdb TPI stream - type_index=0x210e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IMsgDebugHook : public EA::COM::IRefCount
        {
        public:
        enum EventType {
                kEventSend = 0,
                kEventPost = 1,
                kEventResend = 2,
                kEventNotify = 3,
                kEventHandled = 4,
                kEventNotHandled = 5,
                kEventCount = 6,
            };
            virtual void DoMessage(EA::UTFWin::IMsgDebugHook::EventType, EA::UTFWin::IWindow *, const EA::UTFWin::Message *) = 0;
            IMsgDebugHook(const EA::UTFWin::IMsgDebugHook *);
            IMsgDebugHook();
            virtual ~IMsgDebugHook();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IMsgDebugHook) == 0x4, "EA::UTFWin::IMsgDebugHook size mismatch vs pre-release PDB");
    }
}
