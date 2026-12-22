// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cArtilleryProjectile.h>
#include <SP/cBallisticLocomotion.h>
#include <SP/cCulturalProjectile.h>
#include <SP/cDeepSpaceProjectile.h>
#include <SP/cDefaultAoEArea.h>
#include <SP/cDefaultBeamProjectile.h>
#include <SP/cDefaultToolProjectile.h>
#include <SP/cFlakProjectile.h>
#include <SP/cICBM.h>
#include <SP/cIProjectile.h>
#include <SP/cResourceProjectile.h>
#include <SP/cSpaceDefenseMissile.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/cArtilleryProjectileView.h>
#include <SP/cCulturalProjectileView.h>
#include <SP/cCultureSet.h>
#include <SP/cDeepSpaceProjectileView.h>
#include <SP/cDefaultAoEAreaView.h>
#include <SP/cDefaultBeamProjectileView.h>
#include <SP/cDefaultToolProjectileView.h>
#include <SP/cFlakProjectileView.h>
#include <SP/cResourceProjectileView.h>
#include <SP/cSpaceDefenseMissileLocomotion.h>
#include <SP/cSpaceDefenseMissileView.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/AutoRefCount_SP__cPathFollowingLocomotion_.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <SP/cPathFollowingLocomotion.h>
#include <SP/eProjectilePathPrefs.h>
