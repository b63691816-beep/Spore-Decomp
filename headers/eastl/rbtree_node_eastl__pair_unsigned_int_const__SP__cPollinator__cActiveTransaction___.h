#pragma once
#include "EA/Sockets/NameLookup.h"
#include "EA/COM/AutoRefCount_EA__Internet__HTTPRequest_.h"
#include "EA/COM/AutoRefCount_EA__Internet__HTTPResponse_.h"
#include "EA/COM/AutoRefCount_EA__Internet__HTTPClient_.h"
#include "EA/COM/AutoRefCount_EA__Sockets__IStreamSocket_.h"
#include "EA/Thread/Thread.h"
#include "SP/cPollinator_cActiveTransaction.h"
#include "EA/AutoRefCount_EA__Internet__HTTPRequest_.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "EA/Internet/HTTPClient.h"
#include "eastl/rbtree_node_base.h"
#include "eastl/pair_unsigned_int_const__SP__cPollinator__cActiveTransaction_.h"
// Generated from App1.pdb TPI stream - type_index=0x3e429, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class rbtree_node_eastl__pair_unsigned_int_const__SP__cPollinator__cActiveTransaction___ : public eastl::rbtree_node_base
    {
    public:
        eastl::pair_unsigned_int_const__SP__cPollinator__cActiveTransaction_ mValue;  // 0x10
        rbtree_node_eastl__pair_unsigned_int_const__SP__cPollinator__cActiveTransaction___(const eastl::rbtree_node_eastl__pair_unsigned_int_const__SP__cPollinator__cActiveTransaction___ *);
        rbtree_node_eastl__pair_unsigned_int_const__SP__cPollinator__cActiveTransaction___();
        ~rbtree_node_eastl__pair_unsigned_int_const__SP__cPollinator__cActiveTransaction___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_node_eastl__pair_unsigned_int_const__SP__cPollinator__cActiveTransaction___) == 0x20, "eastl::rbtree_node_eastl__pair_unsigned_int_const__SP__cPollinator__cActiveTransaction___ size mismatch vs pre-release PDB");
}
