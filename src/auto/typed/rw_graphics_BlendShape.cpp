#include "compat.h"
#include "rw/graphics/BlendShape.h"

// rw_graphics_BlendShape_SkinBoneIndicesStride (SporeApp(V2).c:400507, name via by_body, retail body typed by App1.pdb layout)
unsigned int rw::graphics::BlendShape::SkinBoneIndicesStride()
{
  return (m_numberOfSkinWeights & 1) + m_numberOfSkinWeights;
}

// rw_graphics_BlendShape_HasIndexedPositionDeltas (SporeApp(V2).c:400614, name via by_body, retail body typed by App1.pdb layout)
bool8 rw::graphics::BlendShape::HasIndexedPositionDeltas()
{
  if ((m_sharedWeightIndices == 0) && (m_positionWeightIndices == 0)) {
    return 0;
  }
  return 1;
}

// rw_graphics_BlendShape_HasSkinningData (SporeApp(V2).c:400625, name via by_body, retail body typed by App1.pdb layout)
bool8 rw::graphics::BlendShape::HasSkinningData()
{
  if ((m_skinBoneIndices != 0) && (m_skinBoneWeights != 0)) {
    return 1;
  }
  return 0;
}

