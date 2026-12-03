#pragma once
#include "EA/Audio/Eapd/DebugSeverity.h"
// Generated from App1.pdb TPI stream - type_index=0x5baef, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class Debug
            {
            public:
                static void SetMessageHandler(void (__near_c *)(EA::Audio::Eapd::DebugSeverity, const char *));
                static bool8 Post(const char *, ...);
                static bool8 Warn(const char *, ...);
                static bool8 Error(const char *, ...);
                static bool8 Bug(const char *, ...);
                static bool8 ObjectWarn(void *, const char *, ...);
                static bool8 ObjectError(void *, const char *, ...);
                static bool8 EapdCheckDebug(bool8, char *);
                static bool8 EapdCheckDebug(bool8, char *, char *, int);
                static bool8 EapdVerifyRelease(bool8);
                static bool8 EapdAssertRelease();
            };

            static_assert(sizeof(Debug) == 0x1, "EA::Audio::Eapd::Debug size mismatch vs pre-release PDB");
        }
    }
}
