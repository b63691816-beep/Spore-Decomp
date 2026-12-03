#pragma once
namespace EA { namespace IO { class IStream; }}
namespace EA { class Variant; }
namespace eastl { class vector_unsigned_int_eastl__sp_vector_allocator_; }
#include "SP/cResourceBase.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_map_unsigned_int_eastl__basic_string_char_eastl__allocator__eastl__hash_unsigned_int__44de8005.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/pair_unsigned_int_EA__Variant_.h"
#include "eastl/vector_eastl__pair_unsigned_int_EA__Variant__eastl__allocator_.h"
#include "eastl/vector_map_unsigned_int_EA__Variant_eastl__less_unsigned_int__eastl__allocator_eastl__vect_bae2f0e2.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x6a95, size=0x54
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPropertyList : public SP::cResourceBase
    {
    private:
        cPropertyList(const char *);
        cPropertyList();
        cPropertyList(const SP::cPropertyList *);
    public:
        virtual void SetProperty(unsigned int, const EA::Variant *);
        virtual void RemoveProperty(unsigned int);
        virtual bool8 HasProperty(unsigned int);
        virtual bool8 GetProperty(unsigned int, EA::Variant * *);
        virtual bool8 GetProperty(unsigned int, const EA::Variant * *);
        virtual const EA::Variant * GetProperty(unsigned int);
        virtual void Copy(SP::cPropertyList *);
        virtual void Add(SP::cPropertyList *);
        virtual void DeepCopy(SP::cPropertyList *);
        virtual void DeepAdd(SP::cPropertyList *);
        void SetParent(SP::cPropertyList *);
        SP::cPropertyList * GetParent();
        unsigned int GetModificationCount();
        unsigned int Modified();
        virtual bool8 Read(EA::IO::IStream *);
        virtual bool8 Write(EA::IO::IStream *);
        virtual void GetPropertyIDs(eastl::vector_unsigned_int_eastl__sp_vector_allocator_ *);
        virtual void ClearProperties();
    protected:
        eastl::vector_map_unsigned_int_EA__Variant_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_EA__Variant__eastl__allocator___ mPropertyMap;  // 0x18
        EA::AutoRefCount_SP__cPropertyList_ mParent;  // 0x2c
        unsigned int mModificationCount;  // 0x30
    public:
        const char * GetDescription(unsigned int);
        void SetDescription(unsigned int, const char *);
        void RemoveDescription(unsigned int);
        void ClearDescriptions();
    protected:
        eastl::hash_map_unsigned_int_eastl__basic_string_char_eastl__allocator__eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mDescriptions;  // 0x34
    public:
        virtual ~cPropertyList();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPropertyList) == 0x54, "SP::cPropertyList size mismatch vs pre-release PDB");
}
