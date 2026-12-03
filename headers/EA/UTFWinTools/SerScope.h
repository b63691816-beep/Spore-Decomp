#pragma once
namespace EA { namespace COM { class IUnknown32; }}
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_map_unsigned_int_EA__AutoRefCount_EA__COM__IUnknown32__eastl__hash_unsigned_int__east_d2f05645.h"
#include "eastl/hash_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x1d26, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinTools {
        class SerScope
        {
        public:
            SerScope(const EA::UTFWinTools::SerScope *);
            SerScope();
            void Add(unsigned int, EA::COM::IUnknown32 *);
            void Remove(unsigned int);
            void Clear();
            EA::COM::IUnknown32 * Find(unsigned int);
            EA::COM::IUnknown32 * operator[](unsigned int);
            eastl::hash_map_unsigned_int_EA__AutoRefCount_EA__COM__IUnknown32__eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mScope;  // 0x0
            ~SerScope();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(SerScope) == 0x20, "EA::UTFWinTools::SerScope size mismatch vs pre-release PDB");
    }
}
