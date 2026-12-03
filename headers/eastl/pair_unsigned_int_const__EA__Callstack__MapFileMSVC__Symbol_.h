#pragma once
#include "EA/Callstack/MapFileMSVC_Symbol.h"
// Generated from App1.pdb TPI stream - type_index=0x53d70, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class pair_unsigned_int_const__EA__Callstack__MapFileMSVC__Symbol_
    {
    public:
        const unsigned int first;  // 0x0
        EA::Callstack::MapFileMSVC_Symbol second;  // 0x4
        pair_unsigned_int_const__EA__Callstack__MapFileMSVC__Symbol_(const eastl::pair_unsigned_int_const__EA__Callstack__MapFileMSVC__Symbol_ *);
        pair_unsigned_int_const__EA__Callstack__MapFileMSVC__Symbol_(const unsigned int *, const EA::Callstack::MapFileMSVC_Symbol *);
        pair_unsigned_int_const__EA__Callstack__MapFileMSVC__Symbol_();
        ~pair_unsigned_int_const__EA__Callstack__MapFileMSVC__Symbol_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_unsigned_int_const__EA__Callstack__MapFileMSVC__Symbol_) == 0x30, "eastl::pair_unsigned_int_const__EA__Callstack__MapFileMSVC__Symbol_ size mismatch vs pre-release PDB");
}
