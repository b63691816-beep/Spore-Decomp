#pragma once
#include "rw/graphics/D3D9declType.h"
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
// Generated from App1.pdb TPI stream - type_index=0x5bb6, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class VertexDescriptor;
    }
}

namespace rw {
    namespace graphics {
        class VertexDescriptor
        {
        public:
        enum VertexElementUsage {
                ELEMENTUSAGE_POSITION = 0,
                ELEMENTUSAGE_UV = 1,
                ELEMENTUSAGE_COLOR = 2,
                ELEMENTUSAGE_NORMAL = 3,
                ELEMENTUSAGE_TANGENT = 4,
                ELEMENTUSAGE_BINORMAL = 5,
                ELEMENTUSAGE_INDICES = 6,
                ELEMENTUSAGE_WEIGHTS = 7,
                ELEMENTUSAGE_ATTR = 8,
                ELEMENTUSAGE_NA = 9,
            };
        enum VertexElementFormat {
                ELEMENTFORMAT_FLOAT1 = 0,
                ELEMENTFORMAT_FLOAT2 = 1,
                ELEMENTFORMAT_FLOAT3 = 2,
                ELEMENTFORMAT_FLOAT4 = 3,
                ELEMENTFORMAT_SHORT1 = 4,
                ELEMENTFORMAT_SHORT2 = 5,
                ELEMENTFORMAT_SHORT3 = 6,
                ELEMENTFORMAT_SHORT4 = 7,
                ELEMENTFORMAT_SHORT1N = 8,
                ELEMENTFORMAT_SHORT2N = 9,
                ELEMENTFORMAT_SHORT3N = 10,
                ELEMENTFORMAT_SHORT4N = 11,
                ELEMENTFORMAT_USHORT1 = 12,
                ELEMENTFORMAT_USHORT2 = 13,
                ELEMENTFORMAT_USHORT3 = 14,
                ELEMENTFORMAT_USHORT4 = 15,
                ELEMENTFORMAT_USHORT1N = 16,
                ELEMENTFORMAT_USHORT2N = 17,
                ELEMENTFORMAT_USHORT3N = 18,
                ELEMENTFORMAT_USHORT4N = 19,
                ELEMENTFORMAT_UBYTE1 = 20,
                ELEMENTFORMAT_UBYTE2 = 21,
                ELEMENTFORMAT_UBYTE3 = 22,
                ELEMENTFORMAT_UBYTE4 = 23,
                ELEMENTFORMAT_BYTE1N = 24,
                ELEMENTFORMAT_BYTE2N = 25,
                ELEMENTFORMAT_BYTE3N = 26,
                ELEMENTFORMAT_BYTE4N = 27,
                ELEMENTFORMAT_UBYTE1N = 28,
                ELEMENTFORMAT_UBYTE2N = 29,
                ELEMENTFORMAT_UBYTE3N = 30,
                ELEMENTFORMAT_UBYTE4N = 31,
                ELEMENTFORMAT_BYTE4 = 32,
                ELEMENTFORMAT_UDEC3N = 33,
                ELEMENTFORMAT_UDEC3 = 34,
                ELEMENTFORMAT_DEC3N = 35,
                ELEMENTFORMAT_DEC3 = 36,
                ELEMENTFORMAT_HALF1 = 37,
                ELEMENTFORMAT_HALF2 = 38,
                ELEMENTFORMAT_HALF3 = 39,
                ELEMENTFORMAT_HALF4 = 40,
                ELEMENTFORMAT_COLOR = 41,
                ELEMENTFORMAT_COLOR_RGB = 42,
                ELEMENTFORMAT_PACKED3N = 43,
                ELEMENTFORMAT_FLOATXYWN = 44,
                ELEMENTFORMAT_NA = 45,
            };
        class ElementUsageConversionEntry
            {
            public:
                rw::graphics::VertexDescriptor::VertexElementUsage platformIndependentUsage;  // 0x0
                unsigned char platformSpecificUsage;  // 0x4
            };
        enum ElementType {
                ELEMENTTYPE_NA = -1,
                ELEMENTTYPE_D3D9_XYZ = 0,
                ELEMENTTYPE_D3D9_XYZRHW = 1,
                ELEMENTTYPE_D3D9_NORMAL = 2,
                ELEMENTTYPE_D3D9_VERTEXCOLOR = 3,
                ELEMENTTYPE_D3D9_PRELIGHT = 4,
                ELEMENTTYPE_D3D9_SPECULAR = 5,
                ELEMENTTYPE_D3D9_UV0 = 6,
                ELEMENTTYPE_D3D9_UV1 = 7,
                ELEMENTTYPE_D3D9_UV2 = 8,
                ELEMENTTYPE_D3D9_UV3 = 9,
                ELEMENTTYPE_D3D9_UV4 = 10,
                ELEMENTTYPE_D3D9_UV5 = 11,
                ELEMENTTYPE_D3D9_UV6 = 12,
                ELEMENTTYPE_D3D9_UV7 = 13,
                ELEMENTTYPE_D3D9_INDICES = 14,
                ELEMENTTYPE_D3D9_WEIGHTS = 15,
                ELEMENTTYPE_D3D9_PSIZE = 16,
                ELEMENTTYPE_D3D9_XYZ2 = 17,
                ELEMENTTYPE_D3D9_NORMAL2 = 18,
                ELEMENTTYPE_D3D9_TANGENT = 19,
                ELEMENTTYPE_D3D9_BINORMAL = 20,
                ELEMENTTYPE_D3D9_FOG = 21,
                ELEMENTTYPE_D3D9_INDICES2 = 22,
                ELEMENTTYPE_D3D9_WEIGHTS2 = 23,
                ELEMENTTYPE_D3D9_MAX = 24,
                ELEMENTTYPE_XYZ = 0,
                ELEMENTTYPE_UV = 6,
                ELEMENTTYPE_RGB = 4,
                ELEMENTTYPE_RGBA = 3,
                ELEMENTTYPE_NORMAL = 2,
                ELEMENTTYPE_TANGENT = 19,
                ELEMENTTYPE_BINORMAL = 20,
                ELEMENTTYPE_IND8 = -1,
                ELEMENTTYPE_IND16 = -1,
                ELEMENTTYPE_IND32 = -1,
                ELEMENTTYPE_FORCEENUMSIZEINT = 2147483647,
            };
        class ElementTypeConversionEntry
            {
            public:
                rw::graphics::VertexDescriptor::VertexElementUsage platformIndependentUsage;  // 0x0
                rw::graphics::VertexDescriptor::ElementType platformSpecificType;  // 0x4
            };
        class ElementFormatConversionEntry
            {
            public:
                rw::graphics::VertexDescriptor::VertexElementFormat platformIndependentFormat;  // 0x0
                unsigned char platformSpecificFormat;  // 0x4
            };
        class Element
            {
            public:
                unsigned short stream;  // 0x0
                unsigned short offset;  // 0x2
                unsigned char format;  // 0x4
                unsigned char method;  // 0x5
                unsigned char usage;  // 0x6
                unsigned char usageIndex;  // 0x7
                rw::graphics::VertexDescriptor::ElementType type;  // 0x8
            };
        class D3D9ElementTypeUsage
            {
            public:
                unsigned char usage;  // 0x0
                char usageIndex;  // 0x1
                unsigned int elementBitId;  // 0x4
            };
        class BuildElement
            {
            public:
                BuildElement();
                void SetUsage(rw::graphics::VertexDescriptor::VertexElementUsage);
                void SetFormat(rw::graphics::VertexDescriptor::VertexElementFormat);
                void SetStream(unsigned short);
                void SetUsageIndex(unsigned short);
                rw::graphics::VertexDescriptor::VertexElementUsage GetUsage();
                rw::graphics::VertexDescriptor::VertexElementFormat GetFormat();
                unsigned short GetStream();
                unsigned short GetUsageIndex();
                rw::graphics::VertexDescriptor::VertexElementUsage usage;  // 0x0
                rw::graphics::VertexDescriptor::VertexElementFormat format;  // 0x4
                unsigned short stream;  // 0x8
                unsigned short usageIndex;  // 0xa
            };
            static rw::ResourceDescriptor GetResourceDescriptor(const unsigned int);
            static unsigned int GetAlignment(const unsigned int);
            static unsigned int GetSize(const unsigned int);
            static rw::graphics::VertexDescriptor * Initialize(const rw::Resource *, unsigned int, const rw::graphics::VertexDescriptor::BuildElement *);
            static rw::graphics::VertexDescriptor * Initialize(void *, const unsigned int, unsigned int);
            void Release();
            rw::graphics::VertexDescriptor * Copy(rw::graphics::VertexDescriptor *);
            rw::graphics::VertexDescriptor * Lock(const unsigned int);
            rw::graphics::VertexDescriptor * Unlock();
            const unsigned int GetNumElements();
            const rw::graphics::VertexDescriptor::Element * GetElement(unsigned int) const;
            rw::graphics::VertexDescriptor::Element * GetElement(unsigned int);
            static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
            static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
            static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
            static void Destruct(void *);
            static void RegisterArenaReadCallbacks();
            static void RegisterArenaWriteCallbacks();
            static unsigned int AreEqual(const rw::graphics::VertexDescriptor *, const rw::graphics::VertexDescriptor *);
            void SetElement(const unsigned int, const rw::graphics::VertexDescriptor::BuildElement *);
            void GetBuildElement(const unsigned int, rw::graphics::VertexDescriptor::BuildElement *);
            static unsigned int IsBuildElementValid(const rw::graphics::VertexDescriptor::BuildElement *);
            unsigned int GetVertexElementHash();
            static unsigned int ElementHashFunction(unsigned char, unsigned char);
            const unsigned int D3D9GetInstancedSize();
            const unsigned int D3D9GetUsedElementsBits();
            const unsigned char D3D9GetStride();
            const unsigned short D3D9GetElementOffset(const unsigned int);
            const rw::graphics::VertexDescriptor::ElementType D3D9GetElementType(const unsigned int);
            const rw::graphics::D3D9declType D3D9GetElementDeclType(const unsigned int);
            const unsigned char D3D9GetElementUsage(const unsigned int);
            const unsigned char D3D9GetElementUsageIndex(const unsigned int);
            const unsigned char D3D9GetElementStride(const unsigned int);
            const int D3D9GetElementIndexFromType(const rw::graphics::VertexDescriptor::ElementType);
            const unsigned int D3D9HasElementType(rw::graphics::VertexDescriptor::ElementType);
            void D3D9UpdateClone();
            static unsigned int D3D9ValidateDeclType(const rw::graphics::D3D9declType);
            static unsigned int D3D9GetElementTypeBitId(const rw::graphics::VertexDescriptor::ElementType);
            void D3D9Set();
            static void D3D9Reset();
        protected:
            static unsigned int D3D9VertexDescriptorAddToList(rw::graphics::VertexDescriptor *);
            static void D3D9VertexDescriptorRemoveFromList(rw::graphics::VertexDescriptor *);
        private:
            VertexDescriptor(const rw::graphics::VertexDescriptor *);
            VertexDescriptor();
            ~VertexDescriptor();
            static rw::graphics::VertexDescriptor::ElementTypeConversionEntry elementTypeConversionTable[0];  // static const/member (value not captured)
            static rw::graphics::VertexDescriptor::ElementUsageConversionEntry elementUsageConversionTable[0];  // static const/member (value not captured)
            static rw::graphics::VertexDescriptor::ElementFormatConversionEntry elementFormatConversionTable[0];  // static const/member (value not captured)
            static rw::graphics::VertexDescriptor::ElementType LookUpPSElementType(rw::graphics::VertexDescriptor::VertexElementUsage, unsigned short);
            static unsigned char LookUpPSElementUsage(rw::graphics::VertexDescriptor::VertexElementUsage);
            static rw::graphics::VertexDescriptor::VertexElementUsage LookUpPIElementUsage(unsigned char);
            static unsigned char LookUpPSElementFormat(rw::graphics::VertexDescriptor::VertexElementFormat);
            static rw::graphics::VertexDescriptor::VertexElementFormat LookUpPIElementFormat(unsigned char);
            rw::graphics::VertexDescriptor * m_nextParent;  // 0x0
            rw::graphics::VertexDescriptor * m_nextSibling;  // 0x4
            void * m_vertexDeclaration;  // 0x8
            unsigned short m_numElements;  // 0xc
            unsigned char m_lockFlags;  // 0xe
            unsigned char m_stride;  // 0xf
            unsigned int m_elementsUsed;  // 0x10
            unsigned int m_elementHash;  // 0x14
            rw::graphics::VertexDescriptor::Element m_elements[1];  // 0x18  (was [12] in PDB dump: dim was bytes, sizeof(Element)=12)
            static const rw::graphics::VertexDescriptor::D3D9ElementTypeUsage D3D9ElementTypeDefaultUsage[192];  // static const/member (value not captured)
            static rw::graphics::VertexDescriptor * D3D9VertexDescList;  // static const/member (value not captured)
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(VertexDescriptor) == 0x24, "rw::graphics::VertexDescriptor size mismatch vs pre-release PDB");
    }
}
