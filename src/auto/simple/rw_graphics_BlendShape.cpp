#include "compat.h"
#include "rw/graphics/BlendShape.h"
// rw_graphics_BlendShape_NumberOfTargets @0x30 (App1_named.c:1825751, offset+name verified vs header)
unsigned int rw::graphics::BlendShape::NumberOfTargets()
{
    return m_numberOfTargets;
}

// rw_graphics_BlendShape_NumberOfVertices @0x34 (App1_named.c:1825759, offset+name verified vs header)
unsigned int rw::graphics::BlendShape::NumberOfVertices()
{
    return m_numberOfVertices;
}

// rw_graphics_BlendShape_NumberOfIndexSets @0x38 (App1_named.c:1828428, offset+name verified vs header)
unsigned int rw::graphics::BlendShape::NumberOfIndexSets()
{
    return m_numberOfIndexSets;
}

// rw_graphics_BlendShape_NumberOfSkinWeights @0x3c (App1_named.c:1828436, offset+name verified vs header)
unsigned int rw::graphics::BlendShape::NumberOfSkinWeights()
{
    return m_numberOfSkinWeights;
}

// rw_graphics_BlendShape_HasNormals @0x8 (SporeApp(V2).c:400590, FUN_006c10f0 via by_body, offset+name verified vs header)
bool8 rw::graphics::BlendShape::HasNormals()
{
    return m_normals != 0;
}

// rw_graphics_BlendShape_HasTangents @0xc (SporeApp(V2).c:400598, FUN_006c1100 via by_body, offset+name verified vs header)
bool8 rw::graphics::BlendShape::HasTangents()
{
    return m_tangents != 0;
}

// rw_graphics_BlendShape_HasUV @0x10 (SporeApp(V2).c:400606, FUN_006c1110 via by_body, offset+name verified vs header)
bool8 rw::graphics::BlendShape::HasUV()
{
    return m_uv != 0;
}

