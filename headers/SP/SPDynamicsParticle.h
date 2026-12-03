#pragma once
namespace SP { class CheckSupportInput; }
namespace SP { class CheckSupportOutput; }
// Generated from App1.pdb TPI stream - type_index=0x2d4df, size=0x70
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPlanetModel;
}
class hkVector4;
class hkWorld;

namespace SP {
    class SPDynamicsParticle
    {
    public:
        SPDynamicsParticle(const SP::SPDynamicsParticle *);
        SPDynamicsParticle();
        ~SPDynamicsParticle();
        hkVector4 CalcGravityAccel();
        void CheckSupport(const SP::CheckSupportInput *, SP::CheckSupportOutput *);
        bool8 SnapToTerrain();
        void StepDeltaTime(float);
        hkVector4 GetSupportingSurfaceNormal();
        hkVector4 GetPosition();
        float GetMaxClimbableSlopeAngle();
        void SetMaxClimbableSlopeAngle(float);
        float GetMinSlidingSlopeAngle();
        void SetMinSlidingSlopeAngle(float);
        hkVector4 m_pos;  // 0x0
        hkVector4 m_vel;  // 0x10
        float m_mass;  // 0x20
        float m_friction;  // 0x24
        float m_slidingFriction;  // 0x28
        float m_gravity;  // 0x2c
        bool8 m_floating;  // 0x30
        bool8 m_supported;  // 0x31
        hkVector4 m_supportingSurfaceNormal;  // 0x40
        float m_maxClimbableSlopeAngle;  // 0x50
        float m_cosMaxClimbableSlopeAngleFromUp;  // 0x54
        float m_cosMaxClimbableSlopeAngleTangent;  // 0x58
        float m_minSlidingSlopeAngle;  // 0x5c
        float m_cosMinSlidingSlopeAngleFromUp;  // 0x60
        hkWorld * m_world;  // 0x64
        SP::cPlanetModel * m_planet;  // 0x68
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(SPDynamicsParticle) == 0x70, "SP::SPDynamicsParticle size mismatch vs pre-release PDB");
}
