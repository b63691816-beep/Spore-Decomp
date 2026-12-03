#pragma once
namespace EA { namespace ResourceMan { class Key; }}
#include "eastl/less_int_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_int_unsigned_int_eastl__less_int__eastl__allocator_.h"
#include "eastl/map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1856d, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIDGenerator
    {
    public:
        cIDGenerator(const SP::cIDGenerator *);
        cIDGenerator();
        void CreateKey(EA::ResourceMan::Key *, unsigned int, int, int, int, int);
        void CreateKeyWithGroup(EA::ResourceMan::Key *, unsigned int, unsigned int);
    private:
        unsigned int mnStartInstance;  // 0x0
        eastl::map_int_unsigned_int_eastl__less_int__eastl__allocator_ mEntityCounterMap;  // 0x4
        eastl::map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_ mTypeCounterMap;  // 0x20
    public:
        ~cIDGenerator();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cIDGenerator) == 0x3c, "SP::cIDGenerator size mismatch vs pre-release PDB");
}
