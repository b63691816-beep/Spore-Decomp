#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/ResourceMan/Resource.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2f073, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class hkMemoryStreamReader;

namespace SP {
    namespace Havok {
        class cHavokResource : public EA::ResourceMan::Resource
        {
        public:
            cHavokResource(const SP::Havok::cHavokResource *);
            cHavokResource();
            virtual ~cHavokResource();
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual void * AsInterface(EA::COM::InterfaceId);
            hkMemoryStreamReader * mpReader;  // 0x14
            eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mData;  // 0x18
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cHavokResource) == 0x28, "SP::Havok::cHavokResource size mismatch vs pre-release PDB");
    }
}
