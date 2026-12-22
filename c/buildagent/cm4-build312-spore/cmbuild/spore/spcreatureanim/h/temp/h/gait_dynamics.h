// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <nSPCreatureAnim/dynamics_root.h>
#include <nSPCreatureAnim/dynamics_vertebra.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <nSPCreatureAnim/dynamics_foot.h>
#include <nSPCreatureAnim/dynamics_phasegroup.h>
#include <nSPCreatureAnim/dynamics_walking.h>
// stage 1c (dependency heuristic, verify by build)
#include <nSPCreatureAnim/cmpGroupStepLength.h>
#include <nSPCreatureAnim/eMotionState.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <nSPCreatureAnim/cmpFootStepLength.h>
#include <nSPCreatureAnim/cmp_feet_x.h>
#include <nSPCreatureAnim/cmp_feet_xy.h>
#include <nSPCreatureAnim/cmp_feet_y.h>
#include <nSPCreatureAnim/cmp_roots_num.h>
#include <nSPCreatureAnim/cmp_roots_y.h>
