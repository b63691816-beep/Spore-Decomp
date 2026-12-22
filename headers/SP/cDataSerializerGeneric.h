#pragma once
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x14c1, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDataSerializerGeneric
    {
    public:
        const char * mpStaticFieldName;  // 0x0
        unsigned int mId;  // 0x4
        unsigned char mData[16];  // 0x8
        void * mpBinderContext;  // 0x18
        void (__near_c *mpSetDefaultValueFunc)(SP::cDataSerializerGeneric *);  // 0x1c
        void * (__near_c *mpDataBinderFunc)(SP::cDataSerializerGeneric *);  // 0x20
        bool8 (__near_c *mpReadFunc)(SP::cIObjectDatabaseIStream *, void *);  // 0x24
        bool8 (__near_c *mpWriteFunc)(SP::cIObjectDatabaseOStream *, void *);  // 0x28
        void (__near_c *mpReadStringFunc)(eastl::basic_string_char_eastl__allocator_ *, void *);  // 0x2c
        void (__near_c *mpWriteStringFunc)(eastl::basic_string_char_eastl__allocator_ *, void *);  // 0x30
        cDataSerializerGeneric(unsigned int, bool8 (__near_c *)(SP::cIObjectDatabaseIStream *, void *), bool8 (__near_c *)(SP::cIObjectDatabaseOStream *, void *), void (__near_c *)(eastl::basic_string_char_eastl__allocator_ *, void *), void (__near_c *)(eastl::basic_string_char_eastl__allocator_ *, void *), void * (__near_c *)(SP::cDataSerializerGeneric *), void *, void *, void (__near_c *)(SP::cDataSerializerGeneric *), const char *);
        bool8 IsValid();
        bool8 ReadFromString(eastl::basic_string_char_eastl__allocator_ *);
        bool8 WriteToString(eastl::basic_string_char_eastl__allocator_ *);
        static void * sDataBinderFuncDefault(SP::cDataSerializerGeneric *);
        void __dflt_ctor_closure();
    };

    static_assert(sizeof(cDataSerializerGeneric) == 0x34, "SP::cDataSerializerGeneric size mismatch vs pre-release PDB");
}
