// Sources: src/auto/simple/rw_graphics_BlendShape.cpp, src/auto/typed/rw_graphics_BlendShape.cpp
#include "compat.h"
#include "rw/graphics/BlendShape.h"

////////////////////////////////////////////////////////////
//	rw::graphics::BlendShape::NumberOfTargets
//	Returns the number of targets.
//
//	OUTPUT:		m_numberOfTargets
////////////////////////////////////////////////////////////
// rw_graphics_BlendShape_NumberOfTargets @0x30 (App1_named.c:1825751, offset+name verified vs header)
unsigned int rw::graphics::BlendShape::NumberOfTargets()
{
    return m_numberOfTargets;
}

////////////////////////////////////////////////////////////
//	rw::graphics::BlendShape::NumberOfVertices
//	Returns the number of vertices.
//
//	OUTPUT:		m_numberOfVertices
////////////////////////////////////////////////////////////
// rw_graphics_BlendShape_NumberOfVertices @0x34 (App1_named.c:1825759, offset+name verified vs header)
unsigned int rw::graphics::BlendShape::NumberOfVertices()
{
    return m_numberOfVertices;
}

////////////////////////////////////////////////////////////
//	rw::graphics::BlendShape::NumberOfIndexSets
//	Returns the number of index sets.
//
//	OUTPUT:		m_numberOfIndexSets
////////////////////////////////////////////////////////////
// rw_graphics_BlendShape_NumberOfIndexSets @0x38 (App1_named.c:1828428, offset+name verified vs header)
unsigned int rw::graphics::BlendShape::NumberOfIndexSets()
{
    return m_numberOfIndexSets;
}

////////////////////////////////////////////////////////////
//	rw::graphics::BlendShape::NumberOfSkinWeights
//	Returns the number of skin weights.
//
//	OUTPUT:		m_numberOfSkinWeights
////////////////////////////////////////////////////////////
// rw_graphics_BlendShape_NumberOfSkinWeights @0x3c (App1_named.c:1828436, offset+name verified vs header)
unsigned int rw::graphics::BlendShape::NumberOfSkinWeights()
{
    return m_numberOfSkinWeights;
}

////////////////////////////////////////////////////////////
//	rw::graphics::BlendShape::HasNormals
//	Tests whether m_normals != 0.
//
//	OUTPUT:		true when m_normals != 0
////////////////////////////////////////////////////////////
// rw_graphics_BlendShape_HasNormals @0x8 (SporeApp(V2).c:400590, FUN_006c10f0 via by_body, offset+name verified vs header)
bool8 rw::graphics::BlendShape::HasNormals()
{
    return m_normals != 0;
}

////////////////////////////////////////////////////////////
//	rw::graphics::BlendShape::HasTangents
//	Tests whether m_tangents != 0.
//
//	OUTPUT:		true when m_tangents != 0
////////////////////////////////////////////////////////////
// rw_graphics_BlendShape_HasTangents @0xc (SporeApp(V2).c:400598, FUN_006c1100 via by_body, offset+name verified vs header)
bool8 rw::graphics::BlendShape::HasTangents()
{
    return m_tangents != 0;
}

////////////////////////////////////////////////////////////
//	rw::graphics::BlendShape::HasUV
//	Tests whether m_uv != 0.
//
//	OUTPUT:		true when m_uv != 0
////////////////////////////////////////////////////////////
// rw_graphics_BlendShape_HasUV @0x10 (SporeApp(V2).c:400606, FUN_006c1110 via by_body, offset+name verified vs header)
bool8 rw::graphics::BlendShape::HasUV()
{
    return m_uv != 0;
}

////////////////////////////////////////////////////////////
//	rw::graphics::BlendShape::SkinBoneIndicesStride
//	Number of skin weights rounded up to an even number.
//
//	OUTPUT:		unsigned int
////////////////////////////////////////////////////////////
// rw_graphics_BlendShape_SkinBoneIndicesStride (SporeApp(V2).c:400507, name via by_body, retail body typed by App1.pdb layout)
unsigned int rw::graphics::BlendShape::SkinBoneIndicesStride()
{
    return (m_numberOfSkinWeights & 1) + m_numberOfSkinWeights;
}

////////////////////////////////////////////////////////////
//	rw::graphics::BlendShape::HasIndexedPositionDeltas
//	True when the shared or the position weight indices are
//	present.
//
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
// rw_graphics_BlendShape_HasIndexedPositionDeltas (SporeApp(V2).c:400614, name via by_body, retail body typed by App1.pdb layout)
bool8 rw::graphics::BlendShape::HasIndexedPositionDeltas()
{
    if ((m_sharedWeightIndices == 0) && (m_positionWeightIndices == 0)) {
        return 0;
    }
    return 1;
}

////////////////////////////////////////////////////////////
//	rw::graphics::BlendShape::HasSkinningData
//	True when both skin bone indices and skin bone weights
//	are present.
//
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
// rw_graphics_BlendShape_HasSkinningData (SporeApp(V2).c:400625, name via by_body, retail body typed by App1.pdb layout)
bool8 rw::graphics::BlendShape::HasSkinningData()
{
    if ((m_skinBoneIndices != 0) && (m_skinBoneWeights != 0)) {
        return 1;
    }
    return 0;
}
