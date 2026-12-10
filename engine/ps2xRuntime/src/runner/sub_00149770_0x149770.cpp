#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00149770
// Address: 0x149770 - 0x149830
void sub_00149770_0x149770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00149770_0x149770");
#endif

    switch (ctx->pc) {
        case 0x149780u: goto label_149780;
        case 0x1497a0u: goto label_1497a0;
        case 0x1497c0u: goto label_1497c0;
        case 0x1497e0u: goto label_1497e0;
        case 0x1497f8u: goto label_1497f8;
        case 0x149800u: goto label_149800;
        case 0x149808u: goto label_149808;
        case 0x149810u: goto label_149810;
        case 0x149818u: goto label_149818;
        case 0x149820u: goto label_149820;
        default: break;
    }

    ctx->pc = 0x149770u;

    // 0x149770: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x149770u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x149774: 0x1020001e  beqz        $at, . + 4 + (0x1E << 2)
    ctx->pc = 0x149774u;
    {
        const bool branch_taken_0x149774 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x149778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149774u;
        // 0x149778: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149774) {
            ctx->pc = 0x1497F0u;
            goto label_1497f0;
        }
    }
    ctx->pc = 0x14977Cu;
    // 0x14977c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x14977cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_149780:
    // 0x149780: 0x90890000  lbu         $t1, 0x0($a0)
    ctx->pc = 0x149780u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x149784: 0x1264821  addu        $t1, $t1, $a2
    ctx->pc = 0x149784u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x149788: 0x29210100  slti        $at, $t1, 0x100
    ctx->pc = 0x149788u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x14978c: 0x50200004  beql        $at, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x14978Cu;
    {
        const bool branch_taken_0x14978c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14978c) {
            ctx->pc = 0x149790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14978Cu;
            // 0x149790: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1497A0u;
            goto label_1497a0;
        }
    }
    ctx->pc = 0x149794u;
    // 0x149794: 0x5200018  bltz        $t1, . + 4 + (0x18 << 2)
    ctx->pc = 0x149794u;
    {
        const bool branch_taken_0x149794 = (GPR_S64(ctx, 9) < 0);
        if (branch_taken_0x149794) {
            ctx->pc = 0x1497F8u;
            goto label_1497f8;
        }
    }
    ctx->pc = 0x14979Cu;
    // 0x14979c: 0xa0890000  sb          $t1, 0x0($a0)
    ctx->pc = 0x14979cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 9));
label_1497a0:
    // 0x1497a0: 0x90890001  lbu         $t1, 0x1($a0)
    ctx->pc = 0x1497a0u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1497a4: 0x1274821  addu        $t1, $t1, $a3
    ctx->pc = 0x1497a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x1497a8: 0x29210100  slti        $at, $t1, 0x100
    ctx->pc = 0x1497a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1497ac: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x1497ACu;
    {
        const bool branch_taken_0x1497ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1497ac) {
            ctx->pc = 0x149800u;
            goto label_149800;
        }
    }
    ctx->pc = 0x1497B4u;
    // 0x1497b4: 0x5200014  bltz        $t1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1497B4u;
    {
        const bool branch_taken_0x1497b4 = (GPR_S64(ctx, 9) < 0);
        if (branch_taken_0x1497b4) {
            ctx->pc = 0x149808u;
            goto label_149808;
        }
    }
    ctx->pc = 0x1497BCu;
    // 0x1497bc: 0xa0890001  sb          $t1, 0x1($a0)
    ctx->pc = 0x1497bcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 9));
label_1497c0:
    // 0x1497c0: 0x90890002  lbu         $t1, 0x2($a0)
    ctx->pc = 0x1497c0u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x1497c4: 0x1284821  addu        $t1, $t1, $t0
    ctx->pc = 0x1497c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x1497c8: 0x29210100  slti        $at, $t1, 0x100
    ctx->pc = 0x1497c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1497cc: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x1497CCu;
    {
        const bool branch_taken_0x1497cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1497cc) {
            ctx->pc = 0x149810u;
            goto label_149810;
        }
    }
    ctx->pc = 0x1497D4u;
    // 0x1497d4: 0x5200010  bltz        $t1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1497D4u;
    {
        const bool branch_taken_0x1497d4 = (GPR_S64(ctx, 9) < 0);
        if (branch_taken_0x1497d4) {
            ctx->pc = 0x149818u;
            goto label_149818;
        }
    }
    ctx->pc = 0x1497DCu;
    // 0x1497dc: 0xa0890002  sb          $t1, 0x2($a0)
    ctx->pc = 0x1497dcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 9));
label_1497e0:
    // 0x1497e0: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1497e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1497e4: 0x145482a  slt         $t1, $t2, $a1
    ctx->pc = 0x1497e4u;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1497e8: 0x1520ffe5  bnez        $t1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1497E8u;
    {
        const bool branch_taken_0x1497e8 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x1497ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1497E8u;
        // 0x1497ec: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1497e8) {
            ctx->pc = 0x149780u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149780;
        }
    }
    ctx->pc = 0x1497F0u;
label_1497f0:
    // 0x1497f0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1497F0u;
    {
        const bool branch_taken_0x1497f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1497f0) {
            ctx->pc = 0x149820u;
            goto label_149820;
        }
    }
    ctx->pc = 0x1497F8u;
label_1497f8:
    // 0x1497f8: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1497F8u;
    {
        const bool branch_taken_0x1497f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1497FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1497F8u;
        // 0x1497fc: 0xa0800000  sb          $zero, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1497f8) {
            ctx->pc = 0x1497A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1497a0;
        }
    }
    ctx->pc = 0x149800u;
label_149800:
    // 0x149800: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x149800u;
    {
        const bool branch_taken_0x149800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x149804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149800u;
        // 0x149804: 0xa0830001  sb          $v1, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149800) {
            ctx->pc = 0x1497C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1497c0;
        }
    }
    ctx->pc = 0x149808u;
label_149808:
    // 0x149808: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x149808u;
    {
        const bool branch_taken_0x149808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14980Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149808u;
        // 0x14980c: 0xa0800001  sb          $zero, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149808) {
            ctx->pc = 0x1497C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1497c0;
        }
    }
    ctx->pc = 0x149810u;
label_149810:
    // 0x149810: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x149810u;
    {
        const bool branch_taken_0x149810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x149814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149810u;
        // 0x149814: 0xa0830002  sb          $v1, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149810) {
            ctx->pc = 0x1497E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1497e0;
        }
    }
    ctx->pc = 0x149818u;
label_149818:
    // 0x149818: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x149818u;
    {
        const bool branch_taken_0x149818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14981Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149818u;
        // 0x14981c: 0xa0800002  sb          $zero, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149818) {
            ctx->pc = 0x1497E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1497e0;
        }
    }
    ctx->pc = 0x149820u;
label_149820:
    // 0x149820: 0x3e00008  jr          $ra
    ctx->pc = 0x149820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x149820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x149828u;
    // 0x149828: 0x0  nop
    ctx->pc = 0x149828u;
    // NOP
    // 0x14982c: 0x0  nop
    ctx->pc = 0x14982cu;
    // NOP
    ctx->pc = 0x149830u;
}
