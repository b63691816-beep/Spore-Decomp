#pragma once
namespace SP { class cPlanetModel; }
// Generated from App1.pdb TPI stream - type_index=0x2173a, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class SPCreatureProxyCollisionListener;
}
namespace SP {
    class SPDynamicsParticle;
}
class hkQuaternion;
class hkRigidBody;
class hkWorld;

namespace SP {
    class SPCreatureProxy
    {
    public:
        SPCreatureProxy(const SP::SPCreatureProxy *);
        SPCreatureProxy();
        ~SPCreatureProxy();
        void AddToWorld(hkWorld *, SP::cPlanetModel *);
        void RemoveFromWorld();
        void InitBodyStateFromParticle();
        void InitParticleStateFromBody();
        void StepDeltaTime(float);
        hkRigidBody * GetBody();
        float GetGravityAccel();
        bool8 GetIsSupported();
        void SetIsSupported(bool8);
        bool8 GetIsFloating();
        void SetIsFloating(bool8);
        bool8 GetContactDamageEnabled();
        void SetContactDamageEnabled(bool8, float);
        bool8 GetIsObstructed();
        void SetIsObstructed(bool8);
        float GetMinSlidingSlopeAngle();
        void SetMinSlidingSlopeAngle(float);
        float GetMaxClimbableSlopeAngle();
        void SetMaxClimbableSlopeAngle(float);
        hkQuaternion GetRotation();
        void SetRotation(const hkQuaternion *);
        hkVector4 GetLinearVelocity();
        void SetLinearVelocity(hkVector4 *);
        hkVector4 GetPosition();
        void SetPosition(hkVector4 *);
        float GetFriction();
        void SetFriction(float);
        void ApplyLinearImpulse(const hkVector4 *);
        void ApplyAngularImpulse(const hkVector4 *);
    protected:
        void UpdatePositionBlendAlpha(float);
    public:
        bool8 m_isObstructed;  // 0x0
        float m_positionBlendAlpha;  // 0x4
        hkQuaternion m_rot;  // 0x10
        hkWorld * m_world;  // 0x20
        hkRigidBody * m_body;  // 0x24
        SP::SPCreatureProxyCollisionListener * m_collisionListener;  // 0x28
        SP::SPDynamicsParticle * m_particle;  // 0x2c
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(SPCreatureProxy) == 0x30, "SP::SPCreatureProxy size mismatch vs pre-release PDB");
}
