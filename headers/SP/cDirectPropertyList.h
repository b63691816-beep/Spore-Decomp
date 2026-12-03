#pragma once
#include "EA/Variant.h"
namespace EA { namespace IO { class IStream; }}
namespace SP { class cPropertyList; }
namespace eastl { class vector_unsigned_int_eastl__sp_vector_allocator_; }
#include "SP/cPropertyList.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x6bab, size=0x70
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Variant;
}

namespace SP {
    class cDirectPropertyList : public SP::cPropertyList
    {
    public:
        cDirectPropertyList(const SP::cDirectPropertyList *);
        cDirectPropertyList(int);
        virtual ~cDirectPropertyList();
        bool8 BoolProp(unsigned int);
        int IntProp(unsigned int);
        float FloatProp(unsigned int);
        int NumDirectProperties();
        bool8 GetBoolProperty(unsigned int);
        int GetIntProperty(unsigned int);
        float GetFloatProperty(unsigned int);
        void SetBoolProperty(unsigned int, bool8);
        void SetIntProperty(unsigned int, int);
        void SetFloatProperty(unsigned int, float);
        virtual void SetProperty(unsigned int, const EA::Variant *);
        virtual bool8 HasProperty(unsigned int);
        virtual bool8 GetProperty(unsigned int, EA::Variant * *);
        virtual bool8 GetProperty(unsigned int, const EA::Variant * *);
        virtual const EA::Variant * GetProperty(unsigned int);
        virtual void Copy(SP::cPropertyList *);
        virtual void Add(SP::cPropertyList *);
        virtual bool8 Read(EA::IO::IStream *);
        virtual bool8 Write(EA::IO::IStream *);
        virtual void GetPropertyIDs(eastl::vector_unsigned_int_eastl__sp_vector_allocator_ *);
        virtual void ClearProperties();
    protected:
        unsigned int mNumDirectProps;  // 0x54
        int * mDirectProps;  // 0x58
        EA::Variant mTempDirectVariant;  // 0x5c
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cDirectPropertyList) == 0x70, "SP::cDirectPropertyList size mismatch vs pre-release PDB");
}
