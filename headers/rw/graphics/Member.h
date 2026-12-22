#pragma once
namespace rw { namespace graphics { class Structure; }}
// Generated from App1.pdb TPI stream - type_index=0x6331, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class Type;
    }
}

namespace rw {
    namespace graphics {
        class Member
        {
        public:
            Member(const rw::graphics::Type *, const char *, unsigned int);
            const char * GetName();
            const rw::graphics::Structure * GetStructure();
            const rw::graphics::Type * GetType();
            unsigned int ToString(const void *, char *, unsigned int);
            void * GetPtr(void *);
            const void * GetPtr(const void *);
            void GetRaw(void *, void *);
            void SetRaw(void *, const void *);
            unsigned int GetOffset();
        private:
            const rw::graphics::Type * mpType;  // 0x0
            const char * mpName;  // 0x4
            unsigned int mOffset;  // 0x8
        };

        static_assert(sizeof(Member) == 0xc, "rw::graphics::Member size mismatch vs pre-release PDB");
    }
}
