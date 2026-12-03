#pragma once
namespace EA { class Variant; }
namespace SP { class cPropertyList; }
namespace eastl { class vector_unsigned_int_eastl__sp_vector_allocator_; }
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x21a3e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIPropertyManager
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual int AddRef() = 0;
        virtual int Release() = 0;
        virtual bool8 Init() = 0;
        virtual bool8 Shutdown() = 0;
        virtual bool8 GetIDFromName(const char *, unsigned int *) = 0;
        virtual const char * GetNameFromID(unsigned int) = 0;
        virtual bool8 GetGroupIDFromName(const char *, unsigned int *) = 0;
        virtual const char * GetGroupNameFromID(unsigned int) = 0;
        virtual bool8 HasPropertyList(unsigned int, unsigned int) = 0;
        virtual bool8 GetPropertyList(unsigned int, unsigned int, SP::cPropertyList * *) = 0;
        virtual bool8 GetPropertyList(unsigned int, SP::cPropertyList * *) = 0;
        virtual void AddPropertyList(SP::cPropertyList *, unsigned int, unsigned int) = 0;
        virtual void RemovePropertyList(SP::cPropertyList *) = 0;
        virtual bool8 GetPropertyListIDs(unsigned int, eastl::vector_unsigned_int_eastl__sp_vector_allocator_ *) = 0;
        virtual const EA::Variant * GetBaseProperty(unsigned int) = 0;
        virtual int GetPropertyGroupCount() = 0;
        virtual bool8 GetPropertyGroupID(int, unsigned int *) = 0;
        cIPropertyManager(const SP::cIPropertyManager *);
        cIPropertyManager();
    };

    static_assert(sizeof(cIPropertyManager) == 0x4, "SP::cIPropertyManager size mismatch vs pre-release PDB");
}
