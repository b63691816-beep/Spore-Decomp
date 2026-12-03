#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3bdff, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class VertebraCollisionListener : public hkCollisionListener
    {
    public:
        int mNumContacts;  // 0x4
        VertebraCollisionListener(const SP::VertebraCollisionListener *);
        VertebraCollisionListener();
        virtual void contactProcessCallback(hkContactProcessEvent *);
        virtual void contactPointAddedCallback(hkContactPointAddedEvent *);
        virtual void contactPointConfirmedCallback(hkContactPointConfirmedEvent *);
        virtual void contactPointRemovedCallback(hkContactPointRemovedEvent *);
        virtual ~VertebraCollisionListener();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VertebraCollisionListener) == 0x8, "SP::VertebraCollisionListener size mismatch vs pre-release PDB");
}
