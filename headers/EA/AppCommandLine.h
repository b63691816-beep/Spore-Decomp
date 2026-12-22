#pragma once
namespace EA { class CommandLine; }
#include "EA/CommandLine.h"
// Generated from App1.pdb TPI stream - type_index=0x2d779, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AppCommandLine : public EA::CommandLine
    {
    public:
        AppCommandLine(const EA::AppCommandLine *);
        AppCommandLine(int, wchar_t * *);
        AppCommandLine(int, char * *);
        AppCommandLine(const wchar_t *);
        AppCommandLine(const char *);
        AppCommandLine();
        static void FixCommandLine(EA::CommandLine *, const wchar_t *);
        virtual ~AppCommandLine();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AppCommandLine) == 0x34, "EA::AppCommandLine size mismatch vs pre-release PDB");
}
