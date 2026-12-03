#pragma once
// Minimal declaration-only stubs for the Havok Physics SDK, a third-party
// statically-linked library. Its types are used by SP::Havok::* wrappers but
// never dumped in the game's own PDB (external SDK, not a PDB-owner type).
// Layout is inferred only where field offsets in sibling structs force a
// concrete size (e.g. hkVector4 stride of 0x10 seen in cHavokCollisionInfo).
// Do not trust these for exact binary layout beyond what's asserted elsewhere.

// hkVector4, hkMassProperties, hkAabb already PDB-size-confirmed and
// defined earlier in compat.h - not redeclared here.

typedef unsigned char hkBool;

// hkQuaternion (x,y,z,w floats) - size confirmed 0x10 from field-offset
// stride in SP::SPCreatureProxy (m_rot @0x10, next field @0x20), matching
// the already-confirmed hkVector4 stride.
class hkQuaternion {
public:
    float m_vec[4];
};

class hkTransform {
public:
    unsigned char m_data[0x30]; // opaque, no PDB size record; pointer-only usage everywhere
};

class hkCdBody;
class hkShape;
class hkRigidBody;
class hkMemoryStreamReader;

class hkShapeRayCastInput {
public:
    unsigned char m_data[0x30]; // opaque, no PDB size record
};

class hkShapeRayCastOutput {
public:
    unsigned char m_data[0x30]; // opaque, no PDB size record
};

class hkRayHitCollector {
public:
    virtual ~hkRayHitCollector();
};

class hkCollisionListener {
public:
    virtual ~hkCollisionListener();
};

class hkBreakableListener {
public:
    virtual ~hkBreakableListener();
};

class hkContactPointAddedEvent;
class hkContactPointConfirmedEvent;
class hkContactPointRemovedEvent;
class hkContactProcessEvent;
class hkBreakableConstraintEvent;

class hkHeightFieldShape {
public:
    virtual ~hkHeightFieldShape();

    class hkSphereCastInput {
    public:
        unsigned char m_data[0x30]; // opaque, no PDB size record
    };

    class CollideSpheresInput {
    public:
        unsigned char m_data[0x30]; // opaque, no PDB size record
    };
};

class hkPackfileReader {
public:
    class AllocatedData {
    public:
        unsigned char m_data[0x10]; // opaque, no PDB size record; pointer-only usage
    };
};

// --- SP::SPEditorCollisionFilter / SPSpineCollisionFilter dependencies ---
// Collision types used strictly BY POINTER in the filters' signatures:
// forward-declare only, no size invented (hkCdBody and hkShapeRayCastInput
// are already declared/defined above).
class hkWorldRayCastInput;
class hkCollidable;
class hkShapeCollection;
class hkCollisionInput;

// Ctor tag / opaque registry record, used only in SPSpineCollisionFilter's
// signature and a zero-length static array; never accessed field-wise.
class hkFinishLoadedObjectFlag { int _f; };
class hkInternalClassMember { unsigned char _opaque[0x14]; };

// hkCollisionFilter - real public Havok base class (polymorphic). Size 0x18
// TRIANGULATED from TWO independent PDB sites: SP::SPEditorCollisionFilter
// (no own fields, sizeof == 0x18) and SP::SPSpineCollisionFilter (first own
// field m_nextFreeSystemGroup at 0x18). vptr(4) + 0x14 opaque = 0x18.
class hkCollisionFilter {
public:
    virtual ~hkCollisionFilter() {}
    unsigned char _opaque[0x14];
};
