#pragma once
// Generated from App1.pdb TPI stream - type_index=0x55c4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace arena {
            class TypeStaticMetadata
            {
            public:
        class ConstIterator
                {
                public:
                    const rw::core::arena::TypeStaticMetadata * operator->();
                    const rw::core::arena::TypeStaticMetadata * operator*();
                    bool8 operator!=(const rw::core::arena::TypeStaticMetadata::ConstIterator *);
                private:
                    ConstIterator(const char *);
                    const rw::core::arena::TypeStaticMetadata * m_data;  // 0x0
                };
                static rw::core::arena::TypeStaticMetadata::ConstIterator Find(unsigned int);
                static rw::core::arena::TypeStaticMetadata::ConstIterator End();
                const char * GetName();
            private:
                const char * m_name;  // 0x0
                TypeStaticMetadata(const char *);
            };

            static_assert(sizeof(TypeStaticMetadata) == 0x4, "rw::core::arena::TypeStaticMetadata size mismatch vs pre-release PDB");
        }
    }
}
