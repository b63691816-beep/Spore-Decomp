#pragma once
#include "eastl/rbtree_node_base.h"
#include "EA/Sockets/NameLookup.h"
#include "EA/COM/AutoRefCount_EA__Internet__HTTPRequest_.h"
#include "EA/COM/AutoRefCount_EA__Internet__HTTPResponse_.h"
#include "EA/COM/AutoRefCount_EA__Internet__HTTPClient_.h"
#include "EA/COM/AutoRefCount_EA__Sockets__IStreamSocket_.h"
#include "EA/Thread/Thread.h"
#include "EA/AutoRefCount_EA__Internet__HTTPRequest_.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "EA/Internet/HTTPClient.h"
#include "SP/cPollinator_cActiveTransaction.h"
// Generated from App1.pdb TPI stream - type_index=0x10ac2, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class pair_unsigned_int_const__SP__cPollinator__cActiveTransaction_
    {
    public:
        const unsigned int first;  // 0x0
        SP::cPollinator_cActiveTransaction second;  // 0x4
        pair_unsigned_int_const__SP__cPollinator__cActiveTransaction_(const eastl::pair_unsigned_int_const__SP__cPollinator__cActiveTransaction_ *);
        pair_unsigned_int_const__SP__cPollinator__cActiveTransaction_(const unsigned int *, const SP::cPollinator_cActiveTransaction *);
        pair_unsigned_int_const__SP__cPollinator__cActiveTransaction_();
        ~pair_unsigned_int_const__SP__cPollinator__cActiveTransaction_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_unsigned_int_const__SP__cPollinator__cActiveTransaction_) == 0x10, "eastl::pair_unsigned_int_const__SP__cPollinator__cActiveTransaction_ size mismatch vs pre-release PDB");
}
