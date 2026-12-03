#pragma once
#include "rw/ResourceDescriptor.h"
#include "rw/ObjectDef.h"
namespace rw { class Resource; }
namespace rw { class ResourceDescriptor; }
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
// Generated from App1.pdb TPI stream - type_index=0x44898, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class ObjectDef;
}

namespace rw {
    class ExportDef
    {
    public:
        ExportDef(unsigned int, rw::ResourceDescriptor, unsigned int);
        ExportDef();
        static rw::ResourceDescriptor GetResourceDescriptor(unsigned int, const rw::ResourceDescriptor *, unsigned int);
        static rw::ResourceDescriptor GetResourceDescriptor(rw::ExportDef *);
        static rw::ResourceDescriptor GetResourceDescriptor();
        static rw::ExportDef * Initialize(const rw::Resource *, unsigned int, const rw::ResourceDescriptor *, unsigned int);
        void Release();
        static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
        static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
        static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
        static void Destruct(void *);
        rw::ObjectDef objectDef;  // 0x0
        unsigned int indexInExportList;  // 0x24
        ~ExportDef();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ExportDef) == 0x28, "rw::ExportDef size mismatch vs pre-release PDB");
}
