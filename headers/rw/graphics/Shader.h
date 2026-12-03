#pragma once
namespace rw { namespace graphics { class D3D9PixelShaderDescriptor; }}
namespace rw { namespace graphics { class D3D9VertexShaderDescriptor; }}
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
namespace rw { namespace graphics { class ShaderDataWriter; }}
// Generated from App1.pdb TPI stream - type_index=0x5d5d, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class Shader;
    }
}

namespace rw {
    namespace graphics {
        class Shader
        {
        public:
        union D3D9VertexShaderBuilderType
            {
            public:
                void (__near_c *callback)(rw::graphics::D3D9VertexShaderDescriptor *);  // 0x0
                unsigned int effect;  // 0x0
            };
        union D3D9PixelShaderBuilderType
            {
            public:
                void (__near_c *callback)(rw::graphics::D3D9PixelShaderDescriptor *);  // 0x0
                unsigned int effect;  // 0x0
            };
        enum ID {
                ID_NA = 0,
                ID_DEFAULT_MIN = (-2147483647 - 1),
                ID_DIRECT = (-2147483647 - 1),
                ID_DEFAULT_MAX = -2147483647,
                ID_FORCEENUMSIZEINT = 2147483647,
            };
        enum GeometryType {
                GEOMETRYTYPE_NA = -1,
                GEOMETRYTYPE_STATIC = 0,
                GEOMETRYTYPE_SKINNED = 1,
                GEOMETRYTYPE_MORPHED = 2,
                GEOMETRYTYPE_NUMTYPES = 3,
                GEOMETRYTYPE_FORCEENUMSIZEINT = 2147483647,
            };
        enum DataType {
                DATATYPE_NA = 0,
                DATATYPE_FLOAT = 1,
                DATATYPE_INT = 2,
                DATATYPE_BOOL = 3,
                DATATYPE_CUSTOM = 4,
                DATATYPE_FORCEENUMSIZEINT = 2147483647,
            };
        class ShaderDataInformation
            {
            public:
                unsigned short id;  // 0x0
                rw::graphics::Shader::DataType type;  // 0x4
                unsigned char rows;  // 0x8
                unsigned char columns;  // 0x9
                const void * externalReference;  // 0xc
                void (__near_c *unfixCallback)(void *, rw::core::arena::SizeAndAlignment *);  // 0x10
                void (__near_c *refixCallback)(void *, rw::core::arena::ArenaIterator *);  // 0x14
                void (__near_c *fixupCallback)(void *, rw::core::arena::ArenaIterator *);  // 0x18
                void (__near_c *uploadCallback)(unsigned int, unsigned int, unsigned int);  // 0x1c
            };
        class D3D9SkinMatrix
            {
            public:
                float right_x;  // 0x0
                float up_x;  // 0x4
                float at_x;  // 0x8
                float pos_x;  // 0xc
                float right_y;  // 0x10
                float up_y;  // 0x14
                float at_y;  // 0x18
                float pos_y;  // 0x1c
                float right_z;  // 0x20
                float up_z;  // 0x24
                float at_z;  // 0x28
                float pos_z;  // 0x2c
            };
        class D3D9DataSkinWeights
            {
            public:
                static void Unfix(void *, rw::core::arena::SizeAndAlignment *);
                static void FixUp(void *, rw::core::arena::ArenaIterator *);
                static void Register();
                unsigned int numWeights;  // 0x0
            };
        class D3D9DataSkinBones
            {
            public:
                static void Unfix(void *, rw::core::arena::SizeAndAlignment *);
                static void FixUp(void *, rw::core::arena::ArenaIterator *);
                static void Upload(unsigned int, unsigned int, unsigned int);
                static void Register();
                unsigned int firstBoneUsed;  // 0x0
                unsigned int numBonesUsed;  // 0x4
                int boneUploadTableLength;  // 0x8
                unsigned char * boneUploadTable;  // 0xc
                rw::graphics::Shader::D3D9SkinMatrix * boneMatrices;  // 0x10
            };
        class D3D9DataMorphDelta
            {
            public:
                static void Unfix(void *, rw::core::arena::SizeAndAlignment *);
                static void FixUp(void *, rw::core::arena::ArenaIterator *);
                static void Upload(unsigned int, unsigned int, unsigned int);
                static void Register();
                float delta;  // 0x0
            };
        enum D3D9DataID {
                D3D9DATAID_NA = 0,
                D3D9DATAID_VERTEXSHADER = 1,
                D3D9DATAID_PIXELSHADER = 2,
                D3D9DATAID_SKIN_WEIGHTS = 3,
                D3D9DATAID_SKIN_BONES = 4,
                D3D9DATAID_MORPH_DELTA = 5,
                D3D9DATAID_WORLD_VIEW_PROJ_TRANSPOSED_MATRIX = 6,
                D3D9DATAID_WORLD_VIEW_TRANSPOSED_MATRIX = 7,
                D3D9DATAID_WORLD_TRANSPOSED_MATRIX = 8,
                D3D9DATAID_WORLD_VIEW_PROJ_MATRIX = 9,
                D3D9DATAID_WORLD_VIEW_MATRIX = 10,
                D3D9DATAID_WORLD_MATRIX = 11,
                D3D9DATAID_VIEW_PROJ_TRANSPOSED_MATRIX = 12,
                D3D9DATAID_VIEW_INVERSE_TRANSPOSED_MATRIX = 13,
                D3D9DATAID_VIEW_TRANSPOSED_MATRIX = 14,
                D3D9DATAID_VIEW_PROJ_MATRIX = 15,
                D3D9DATAID_VIEW_INVERSE_MATRIX = 16,
                D3D9DATAID_VIEW_MATRIX = 17,
                D3D9DATAID_PROJ_TRANSPOSED_MATRIX = 18,
                D3D9DATAID_PROJ_MATRIX = 19,
                D3D9DATAID_LIGHT_POS_OBJECT_SPACE = 20,
                D3D9DATAID_LIGHT_POS_WORLD_SPACE = 21,
                D3D9DATAID_LIGHT_POS_VIEW_SPACE = 22,
                D3D9DATAID_LIGHT_DIR_OBJECT_SPACE = 23,
                D3D9DATAID_LIGHT_DIR_WORLD_SPACE = 24,
                D3D9DATAID_LIGHT_DIR_VIEW_SPACE = 25,
                D3D9DATAID_LIGHT_RANGE_OBJECT_SPACE = 26,
                D3D9DATAID_LIGHT_RANGE_WORLD_SPACE = 27,
                D3D9DATAID_LIGHT_RANGE_VIEW_SPACE = 28,
                D3D9DATAID_LIGHT_COLOR = 29,
                D3D9DATAID_EYE_POS_OBJECT_SPACE = 30,
                D3D9DATAID_EYE_POS_WORLD_SPACE = 31,
                D3D9DATAID_EYE_DIR_OBJECT_SPACE = 32,
                D3D9DATAID_EYE_DIR_WORLD_SPACE = 33,
                D3D9DATAID_MATERIAL_COLOR = 34,
                D3D9DATAID_AMBIENT_COLOR = 35,
                D3D9DATAID_FOG_COLOR = 36,
                D3D9DATAID_FOG_COEFFICIENTS = 37,
                D3D9DATAID_POINT_SIZE_COEFFICIENTS = 38,
                D3D9DATAID_TIME = 39,
                D3D9DATAID_PULSE = 40,
                D3D9DATAID_WORLD_INVERSE_MATRIX = 41,
                D3D9DATAID_WORLD_INVERSE_TRANSPOSED_MATRIX = 42,
                D3D9DATAID_SKIN_USED_WEIGHTS_FLOAT = 43,
                D3D9DATAID_SKIN_USED_WEIGHTS_BOOL = 44,
                D3D9DATAID_DEFAULT_MAX = 64,
                D3D9DATAID_ATOM_MIN = 1024,
                D3D9DATAID_ATOM_MAX = 2048,
                D3D9DATAID_MAX = 2048,
                D3D9DATAID_FORCEENUMSIZEINT = 2147483647,
            };
            Shader(const rw::graphics::Shader *);
            Shader();
            ~Shader();
            static void Destruct(void *);
            static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
            static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
            static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
            static void RegisterArenaReadCallbacks();
            static void RegisterArenaWriteCallbacks();
            unsigned int GetID();
            void AddRef();
            int QueryRef();
            void Release();
            rw::graphics::Shader * GetNext();
            void SetNext(rw::graphics::Shader *);
            static rw::graphics::Shader * D3D9Initialize(rw::graphics::Shader *, const unsigned int, const rw::graphics::Shader::GeometryType, const unsigned int, unsigned int, const unsigned int, const unsigned int, const unsigned int, const unsigned int);
            void D3D9AddRef();
            int D3D9QueryRef();
            unsigned int D3D9GetID();
            unsigned int D3D9GetFlags();
            unsigned int D3D9GetElementTypes();
            rw::graphics::Shader::GeometryType D3D9GetGeometryType();
            unsigned int D3D9GetMinVertexShaderVersion();
            unsigned int D3D9GetMaxVertexShaderVersion();
            unsigned int D3D9GetMaxVertexShaderConstants();
            unsigned int D3D9GetMinPixelShaderVersion();
            unsigned int D3D9GetMaxPixelShaderVersion();
            unsigned int D3D9GetMaxPixelShaderConstants();
            static unsigned int D3D9GetMaxSkinBones(unsigned int);
            static void D3D9Start();
            static void D3D9Stop();
            static unsigned int D3D9GetMaxShaderDataSize();
            static void D3D9RegisterData(unsigned short, void (__near_c *)(void *, rw::core::arena::SizeAndAlignment *), void (__near_c *)(void *, rw::core::arena::ArenaIterator *), void (__near_c *)(void *, rw::core::arena::ArenaIterator *), void (__near_c *)(unsigned int, unsigned int, unsigned int));
            static void RegisterExternalReference(const char *, const void *, rw::graphics::Shader::DataType, unsigned char, unsigned char);
            static void RegisterExternalReference(unsigned short, const void *, rw::graphics::Shader::DataType, unsigned char, unsigned char);
            static void RegisterCustomUploadCallback(const char *, void (__near_c *)(const rw::graphics::ShaderDataWriter *), rw::graphics::Shader::DataType, unsigned char, unsigned char);
            static unsigned short GetAtomIDFromStateID(unsigned short);
            static unsigned short GetStateIDFromAtomID(unsigned short);
            static unsigned short GetStateIDFromAtomTable(const char *);
            static unsigned short UnfixStateID(unsigned short, rw::core::arena::SizeAndAlignment *);
            static unsigned short RefixStateID(unsigned short, rw::core::arena::ArenaIterator *);
            static unsigned short FixupStateID(unsigned short, rw::core::arena::ArenaIterator *);
            static bool8 StateIDIsAtomID(unsigned short);
            static bool8 StateIDIsInternalType(unsigned short);
            void D3D9SetDataTypes(unsigned int, const unsigned short *);
            unsigned int D3D9GetNumDataTypes();
            const unsigned short * D3D9GetDataTypes();
            void D3D9SetDispatchCallback(unsigned int (__near_c *)(const void *));
            typedef unsigned int (*__fptr_ret1_D3D9GetDispatchCallback)(const void *);
            __fptr_ret1_D3D9GetDispatchCallback D3D9GetDispatchCallback();
            void D3D9SetVertexShaderBuilders(unsigned int, unsigned int, const rw::graphics::Shader::D3D9VertexShaderBuilderType *);
            void D3D9SetPixelShaderBuilders(unsigned int, unsigned int, const rw::graphics::Shader::D3D9PixelShaderBuilderType *);
            unsigned int D3D9CheckShaderVersionSupport();
            static void D3D9WorldViewProjectionTransposedMatrixUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9WorldViewTransposedMatrixUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9WorldTransposedMatrixUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9WorldViewProjectionMatrixUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9WorldViewMatrixUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9WorldMatrixUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9ViewProjectionTransposedMatrixUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9ViewInverseTransposedMatrixUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9ViewTransposedMatrixUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9ViewProjectionMatrixUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9ViewInverseMatrixUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9ViewMatrixUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9ProjectionTransposedMatrixUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9ProjectionMatrixUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9LightPosObjectSpaceUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9LightPosWorldSpaceUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9LightPosViewSpaceUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9LightDirObjectSpaceUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9LightDirWorldSpaceUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9LightDirViewSpaceUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9LightColorUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9LightRangeObjectSpaceUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9LightRangeWorldSpaceUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9LightRangeViewSpaceUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9EyePosObjectSpaceUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9EyePosWorldSpaceUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9EyeDirObjectSpaceUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9EyeDirWorldSpaceUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9MaterialColorUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9AmbientColorUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9FogColorUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9FogCoefficientsUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9PointSizeCoefficientsUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9TimeUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9PulseUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9WorldInverseMatrixUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9WorldInverseTransposedMatrixUpload(unsigned int, unsigned int, unsigned int);
            static void D3D9SkinUsedWeightsFloat(unsigned int, unsigned int, unsigned int);
            static void D3D9SkinUsedWeightsBool(unsigned int, unsigned int, unsigned int);
            static rw::graphics::Shader::DataType GetDataType(unsigned short);
            static const void * GetDataExternalReference(unsigned short);
            typedef void (*__fptr_ret2_GetDataUnfixCallback)(void *, rw::core::arena::SizeAndAlignment *);
            static __fptr_ret2_GetDataUnfixCallback GetDataUnfixCallback(unsigned short);
            typedef void (*__fptr_ret3_GetDataRefixCallback)(void *, rw::core::arena::ArenaIterator *);
            static __fptr_ret3_GetDataRefixCallback GetDataRefixCallback(unsigned short);
            typedef void (*__fptr_ret4_GetDataFixUpCallback)(void *, rw::core::arena::ArenaIterator *);
            static __fptr_ret4_GetDataFixUpCallback GetDataFixUpCallback(unsigned short);
            typedef void (*__fptr_ret5_GetDataUploadCallback)(unsigned int, unsigned int, unsigned int);
            static __fptr_ret5_GetDataUploadCallback GetDataUploadCallback(unsigned short);
            static void SetDataExternalReference(unsigned short, const void *, rw::graphics::Shader::DataType, unsigned char, unsigned char);
            static void SetDataUnfixCallback(unsigned short, void (__near_c *)(void *, rw::core::arena::SizeAndAlignment *));
            static void SetDataRefixCallback(unsigned short, void (__near_c *)(void *, rw::core::arena::ArenaIterator *));
            static void SetDataFixUpCallback(unsigned short, void (__near_c *)(void *, rw::core::arena::ArenaIterator *));
            static void SetDataUploadCallback(unsigned short, void (__near_c *)(unsigned int, unsigned int, unsigned int), rw::graphics::Shader::DataType, unsigned char, unsigned char);
        private:
            static unsigned short PackFullVersion(const unsigned int);
            static unsigned int UnpackVertexShaderVersion(const unsigned short);
            static unsigned int UnpackPixelShaderVersion(const unsigned short);
            static unsigned int D3D9DefaultDispatchCB(const void *);
            rw::graphics::Shader::GeometryType m_geomType;  // 0x0
            unsigned int m_flags;  // 0x4
            unsigned int m_elementTypes;  // 0x8
            unsigned short m_minVSVersionSupported;  // 0xc
            unsigned short m_maxVSVersionSupported;  // 0xe
            unsigned short m_minPSVersionSupported;  // 0x10
            unsigned short m_maxPSVersionSupported;  // 0x12
            unsigned int (__near_c *m_dispatchCB)(const void *);  // 0x14
            unsigned int m_numDataTypes;  // 0x18
            const unsigned short * m_dataTypeList;  // 0x1c
            unsigned int m_vertexShaderUpdateFlags;  // 0x20
            unsigned int m_numVertexShaderBuilders;  // 0x24
            const rw::graphics::Shader::D3D9VertexShaderBuilderType * m_vertexShaderBuilders;  // 0x28
            unsigned int m_pixelShaderUpdateFlags;  // 0x2c
            unsigned int m_numPixelShaderBuilders;  // 0x30
            const rw::graphics::Shader::D3D9PixelShaderBuilderType * m_pixelShaderBuilders;  // 0x34
            unsigned int m_id;  // 0x38
            int m_refCount;  // 0x3c
            rw::graphics::Shader * m_next;  // 0x40
            static rw::graphics::Shader::ShaderDataInformation m_shaderDataInformationList[65536];  // static const/member (value not captured)
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Shader) == 0x44, "rw::graphics::Shader size mismatch vs pre-release PDB");
    }
}
