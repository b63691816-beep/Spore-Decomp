#pragma once
#include "EA/COM/IRefCount.h"
// Generated from App1.pdb TPI stream - type_index=0x10fcc, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cICheatConsole : public EA::COM::IRefCount
    {
    public:
        virtual int InputSize() = 0;
        virtual void GetInput(char *) = 0;
        virtual void Output(const char *) = 0;
        virtual void Clear() = 0;
        virtual void Show(bool8, unsigned int) = 0;
        virtual void History(int) = 0;
        cICheatConsole(const SP::cICheatConsole *);
        cICheatConsole();
        virtual ~cICheatConsole();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cICheatConsole) == 0x4, "SP::cICheatConsole size mismatch vs pre-release PDB");
}
