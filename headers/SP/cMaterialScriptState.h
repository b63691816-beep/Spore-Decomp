#pragma once
#include "EA/ArgScript/cState.h"
#include "EA/AutoRefCount_SP__cDirectShader_.h"
#include "EA/AutoRefCount_SP__cFragmentShader_.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/equal_to_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/hash_map_eastl__basic_string_char_eastl__allocator__SP__cVariantFragmentInfo_eastl__hash_e_3b4c97c2.h"
#include "eastl/hash_map_eastl__basic_string_char_eastl__allocator__unsigned_int_eastl__hash_eastl__basic__8ba245ab.h"
#include "eastl/hash_map_unsigned_int_EA__AutoRefCount_SP__cDirectShader__eastl__hash_unsigned_int__eastl__4797bde6.h"
#include "eastl/hash_map_unsigned_int_EA__AutoRefCount_SP__cFragmentShader__eastl__hash_unsigned_int__east_e7802594.h"
#include "eastl/hash_map_unsigned_int_eastl__hash_map_eastl__basic_string_char_eastl__allocator__unsigned__ae12fdf1.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cDirectShader__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cFragmentShader__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x34201, size=0x154
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMaterialScriptState : public EA::ArgScript::cState
    {
    public:
        enum __unnamed {
            kStateID = -1353387781,
        };
        EA::AutoRefCount_SP__cTextureInstance_ mInvalidTexture;  // 0x4
        eastl::hash_map_eastl__basic_string_char_eastl__allocator__unsigned_int_eastl__hash_eastl__basic_string_char_eastl__allocator____eastl__equal_to_eastl__basic_string_char_eastl__allocator____eastl__allocator_0_ mVertexFragmentIDMap;  // 0x8
        eastl::hash_map_eastl__basic_string_char_eastl__allocator__unsigned_int_eastl__hash_eastl__basic_string_char_eastl__allocator____eastl__equal_to_eastl__basic_string_char_eastl__allocator____eastl__allocator_0_ mPixelFragmentIDMap;  // 0x28
        eastl::hash_map_eastl__basic_string_char_eastl__allocator__unsigned_int_eastl__hash_eastl__basic_string_char_eastl__allocator____eastl__equal_to_eastl__basic_string_char_eastl__allocator____eastl__allocator_0_ mDirectShaderIDMap;  // 0x48
        eastl::hash_map_eastl__basic_string_char_eastl__allocator__unsigned_int_eastl__hash_eastl__basic_string_char_eastl__allocator____eastl__equal_to_eastl__basic_string_char_eastl__allocator____eastl__allocator_0_ mFragmentShaderIDMap;  // 0x68
        eastl::vector_EA__AutoRefCount_SP__cDirectShader__eastl__sp_vector_allocator_ mDirectShaders;  // 0x88
        eastl::hash_map_unsigned_int_eastl__hash_map_eastl__basic_string_char_eastl__allocator__unsigned_int_eastl__hash_eastl__basic_string_char_eastl__allocator____eastl__equal_to_eastl__basic_string_char_eastl__allocator____eastl__allocator_0__eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mDirectShaderTextures;  // 0x98
        eastl::hash_map_unsigned_int_EA__AutoRefCount_SP__cDirectShader__eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mExplicitDirectShaders;  // 0xb8
        eastl::vector_EA__AutoRefCount_SP__cFragmentShader__eastl__sp_vector_allocator_ mFragmentShaders;  // 0xd8
        eastl::hash_map_unsigned_int_EA__AutoRefCount_SP__cFragmentShader__eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mExplicitFragmentShaders;  // 0xe8
        eastl::basic_string_char_eastl__allocator_ mLabelName;  // 0x108
        int mNumVertexEffectsRegistered;  // 0x118
        int mNumPixelEffectsRegistered;  // 0x11c
        int mNumAnonShadersRegistered;  // 0x120
        char mVSProfile[7];  // 0x124
        char mPSProfile[7];  // 0x12b
        eastl::hash_map_eastl__basic_string_char_eastl__allocator__SP__cVariantFragmentInfo_eastl__hash_eastl__basic_string_char_eastl__allocator____eastl__equal_to_eastl__basic_string_char_eastl__allocator____eastl__allocator_0_ mVariantFragments;  // 0x134
        cMaterialScriptState(const SP::cMaterialScriptState *);
        cMaterialScriptState();
        bool8 GetVSFragmentFromName(const char *, int *);
        bool8 GetPSFragmentFromName(const char *, int *);
        void Clear();
        ~cMaterialScriptState();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMaterialScriptState) == 0x154, "SP::cMaterialScriptState size mismatch vs pre-release PDB");
}
