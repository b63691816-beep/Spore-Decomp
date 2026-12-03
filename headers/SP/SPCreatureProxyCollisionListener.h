#pragma once
// Generated from App1.pdb TPI stream - type_index=0x32d0d, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class SPCreatureProxy;
}

namespace SP {
    class SPCreatureProxyCollisionListener : public hkCollisionListener
    {
    public:
        int m_numContacts;  // 0x4
        SP::SPCreatureProxy * m_proxy;  // 0x8
        bool8 m_contactDamageEnabled;  // 0xc
        float m_invContactDamageMassFactor;  // 0x10
        SPCreatureProxyCollisionListener(const SP::SPCreatureProxyCollisionListener *);
        SPCreatureProxyCollisionListener(SP::SPCreatureProxy *);
        virtual ~SPCreatureProxyCollisionListener();
        virtual void contactPointAddedCallback(hkContactPointAddedEvent *);
        virtual void contactPointConfirmedCallback(hkContactPointConfirmedEvent *);
        virtual void contactPointRemovedCallback(hkContactPointRemovedEvent *);
        virtual void contactProcessCallback(hkContactProcessEvent *);
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(SPCreatureProxyCollisionListener) == 0x14, "SP::SPCreatureProxyCollisionListener size mismatch vs pre-release PDB");
}
