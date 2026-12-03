#pragma once
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
// Generated from App1.pdb TPI stream - type_index=0x44014, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace math {
        namespace vpu {
            class Vector2;
        }
    }
}
namespace rw {
    namespace math {
        namespace vpu {
            class Vector3;
        }
    }
}
namespace rw {
    namespace math {
        namespace vpu {
            class Vector4;
        }
    }
}

namespace rw {
    namespace graphics {
        class BlendShape
        {
        public:
        enum __unnamed {
                kBlendShapeVersion = 1,
            };
        class Initializer
            {
            public:
                Initializer(unsigned int, unsigned int, unsigned int, bool8, bool8, bool8, bool8, bool8, unsigned int);
                unsigned int mNumTargets;  // 0x0
                unsigned int mNumIndices;  // 0x4
                unsigned int mNumVertices;  // 0x8
                bool8 mHasNormals;  // 0xc
                bool8 mHasTangents;  // 0xd
                bool8 mHasUV;  // 0xe
                bool8 mHasSharedIndices;  // 0xf
                bool8 mHasIndexedPositionDeltas;  // 0x10
                unsigned int mNumSkinWeights;  // 0x14
            };
            static rw::ResourceDescriptor GetResourceDescriptor(const rw::graphics::BlendShape::Initializer *);
            static rw::graphics::BlendShape * Initialize(const rw::Resource *, const rw::graphics::BlendShape::Initializer *);
            void Release();
            static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
            static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
            static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
            static void RegisterArenaReadCallbacks();
            static void RegisterArenaWriteCallbacks();
            const rw::math::vpu::Vector4 * Positions() const;
            rw::math::vpu::Vector4 * Positions();
            const rw::math::vpu::Vector4 * Normals() const;
            rw::math::vpu::Vector4 * Normals();
            const rw::math::vpu::Vector4 * Tangents() const;
            rw::math::vpu::Vector4 * Tangents();
            const rw::math::vpu::Vector2 * UV() const;
            rw::math::vpu::Vector2 * UV();
            const unsigned short * SkinBoneIndices(unsigned int) const;
            unsigned short * SkinBoneIndices(unsigned int);
            unsigned int SkinBoneIndicesStride();
            const float * SkinBoneWeights(unsigned int) const;
            float * SkinBoneWeights(unsigned int);
            const unsigned int * PositionBlendIndices(unsigned int) const;
            unsigned int * PositionBlendIndices(unsigned int);
            const rw::math::vpu::Vector3 * PositionDeltas(unsigned int) const;
            rw::math::vpu::Vector3 * PositionDeltas(unsigned int);
            const rw::math::vpu::Vector3 * NormalDeltas(unsigned int) const;
            rw::math::vpu::Vector3 * NormalDeltas(unsigned int);
            const rw::math::vpu::Vector3 * TangentDeltas(unsigned int) const;
            rw::math::vpu::Vector3 * TangentDeltas(unsigned int);
            rw::math::vpu::Vector4 * TargetPositions(unsigned int);
            const rw::math::vpu::Vector4 * TargetPositions(unsigned int) const;
            rw::math::vpu::Vector4 * TargetNormals(unsigned int);
            const rw::math::vpu::Vector4 * TargetNormals(unsigned int) const;
            rw::math::vpu::Vector4 * TargetTangents(unsigned int);
            const rw::math::vpu::Vector4 * TargetTangents(unsigned int) const;
            unsigned int NumberOfTargets();
            unsigned int NumberOfVertices();
            unsigned int NumberOfIndexSets();
            unsigned int NumberOfSkinWeights();
            bool8 HasNormals();
            bool8 HasTangents();
            bool8 HasUV();
            bool8 HasIndexedPositionDeltas();
            bool8 HasSkinningData();
        private:
            unsigned int m_version;  // 0x0
            rw::math::vpu::Vector4 * m_positions;  // 0x4
            rw::math::vpu::Vector4 * m_normals;  // 0x8
            rw::math::vpu::Vector4 * m_tangents;  // 0xc
            rw::math::vpu::Vector2 * m_uv;  // 0x10
            rw::math::vpu::Vector3 * m_positionDeltas;  // 0x14
            rw::math::vpu::Vector3 * m_normalDeltas;  // 0x18
            rw::math::vpu::Vector3 * m_tangentDeltas;  // 0x1c
            unsigned int * m_sharedWeightIndices;  // 0x20
            unsigned int * m_positionWeightIndices;  // 0x24
            unsigned short * m_skinBoneIndices;  // 0x28
            float * m_skinBoneWeights;  // 0x2c
            unsigned int m_numberOfTargets;  // 0x30
            unsigned int m_numberOfVertices;  // 0x34
            unsigned int m_numberOfIndexSets;  // 0x38
            unsigned int m_numberOfSkinWeights;  // 0x3c
        };

        static_assert(sizeof(BlendShape) == 0x40, "rw::graphics::BlendShape size mismatch vs pre-release PDB");
    }
}
