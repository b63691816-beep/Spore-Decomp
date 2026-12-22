#pragma once
namespace EA { namespace COM { class IUnknown32; }}
// Generated from App1.pdb TPI stream - type_index=0x2e90, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    #pragma pack(push, 4)  // PDB: sizeof(EA::Variant)==20 -> int64/double members 4-aligned
    class Variant
    {
    public:
        enum eTypeId {
            kTypeBaseRangeBegin = 0,
            kTypeUndefined = 0,
            kTypeBool = 1,
            kTypeChar8 = 2,
            kTypeChar16 = 3,
            kTypeChar32 = 4,
            kTypeInt8 = 5,
            kTypeUint8 = 6,
            kTypeInt16 = 7,
            kTypeUint16 = 8,
            kTypeInt32 = 9,
            kTypeUint32 = 10,
            kTypeInt64 = 11,
            kTypeUint64 = 12,
            kTypeFloat = 13,
            kTypeDouble = 14,
            kTypePointer = 15,
            kTypeVoid = 16,
            kTypeIUnknown32 = 17,
            kTypeString8 = 18,
            kTypeString16 = 19,
            kTypeString32 = 20,
            kTypeAuxRangeBegin = 32,
        };
        enum eOperationId {
            kOPBaseRangeBegin = 0,
            kOPUndefined = 0,
            kOPDestruct = 1,
            kOPConstruct = 2,
            kOPCast = 3,
            kOPAuxRangeBegin = 32,
        };
        enum eFlags {
            kfNone = 0,
            kfTypeConstruct = 1,
            kfInvariant = 2,
            kfDestruct = 4,
            kfConstruct = 8,
            kfCArray = 16,
            kfRawPointer = 32,
            kfPointerPtr = 64,
        };
        class Pointer
        {
        public:
            void * mpData;  // 0x0
            unsigned int mElementSize;  // 0x4
            unsigned int mElementCount;  // 0x8
        };
        class Generic
        {
        public:
            static const int kMaxVarDataSize;  // static const/member (value not captured)
            unsigned char mData[16];  // 0x0
        };
        union {  // all views share offset 0 (flattened union in the PDB dump)
            EA::Variant::Generic mGeneric;  // 0x0
            EA::Variant::Pointer mPointer;  // 0x0
            bool8 mBool;  // 0x0
            char mChar8;  // 0x0
            wchar_t mChar16;  // 0x0
            char mInt8;  // 0x0
            unsigned char mUint8;  // 0x0
            short mInt16;  // 0x0
            unsigned short mUint16;  // 0x0
            int mInt32;  // 0x0
            unsigned int mUint32;  // 0x0
            int64 mInt64;  // 0x0
            uint64 mUint64;  // 0x0
            float mFloat;  // 0x0
            double mDouble;  // 0x0
        };
        unsigned short mFlags;  // 0x10
        unsigned short mTypeId;  // 0x12
        typedef bool8 (*__fptr_ret1_RegisterOpHandler)(EA::Variant::eOperationId, EA::Variant *, const EA::Variant * *, int, EA::Variant * *, int);
        static __fptr_ret1_RegisterOpHandler RegisterOpHandler(EA::Variant::eOperationId, unsigned short, bool8 (__near_c *)(EA::Variant::eOperationId, EA::Variant *, const EA::Variant * *, int, EA::Variant * *, int));
        typedef bool8 (*__fptr_ret2_FindOpHandler)(EA::Variant::eOperationId, EA::Variant *, const EA::Variant * *, int, EA::Variant * *, int);
        static __fptr_ret2_FindOpHandler FindOpHandler(EA::Variant::eOperationId, unsigned short);
        static bool8 ExecuteOp(EA::Variant::eOperationId, EA::Variant *, const EA::Variant * *, int, EA::Variant * *, int);
        ~Variant();
        Variant(wchar_t *);
        Variant(const wchar_t *);
        Variant(char *);
        Variant(const char *);
        Variant(const void *, unsigned int, unsigned int, bool8, unsigned short);
        Variant(const EA::COM::IUnknown32 *);
        Variant(unsigned short, unsigned short, const void *, unsigned int, unsigned int, bool8);
        Variant(const EA::Variant *, unsigned short);
        Variant();
        EA::Variant * operator=(wchar_t *);
        EA::Variant * operator=(const wchar_t *);
        EA::Variant * operator=(char *);
        EA::Variant * operator=(const char *);
        void * GetElements();
        unsigned int GetElementCount();
        unsigned int GetElementSize();
        operator void *();
    protected:
        bool8 Construct(const EA::Variant *, unsigned short);
        bool8 Construct(unsigned short, unsigned short, const void *, unsigned int, unsigned int);
        void Destruct(bool8);
    public:
        void __copy_ctor_closure(const EA::Variant *);
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
    #pragma pack(pop)

    static_assert(sizeof(Variant) == 0x14, "EA::Variant size mismatch vs pre-release PDB");
}
