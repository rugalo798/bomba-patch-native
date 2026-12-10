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

// Function: sub_001E16D0
// Address: 0x1e16d0 - 0x1e1770
void sub_001E16D0_0x1e16d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E16D0_0x1e16d0");
#endif

    switch (ctx->pc) {
        case 0x1e16fcu: goto label_1e16fc;
        case 0x1e1714u: goto label_1e1714;
        case 0x1e1720u: goto label_1e1720;
        default: break;
    }

    ctx->pc = 0x1e16d0u;

    // 0x1e16d0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1e16d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e16d4: 0x10830024  beq         $a0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x1E16D4u;
    {
        const bool branch_taken_0x1e16d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e16d4) {
            ctx->pc = 0x1E1768u;
            goto label_1e1768;
        }
    }
    ctx->pc = 0x1E16DCu;
    // 0x1e16dc: 0x64c3c  dsll32      $t1, $a2, 16
    ctx->pc = 0x1e16dcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 6) << (32 + 16));
    // 0x1e16e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e16e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e16e4: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E16E4u;
    {
        const bool branch_taken_0x1e16e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1E16E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E16E4u;
        // 0x1e16e8: 0x94c3f  dsra32      $t1, $t1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e16e4) {
            ctx->pc = 0x1E16FCu;
            goto label_1e16fc;
        }
    }
    ctx->pc = 0x1E16ECu;
    // 0x1e16ec: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x1e16ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1e16f0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e16f0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e16f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E16F4u;
    {
        const bool branch_taken_0x1e16f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E16F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E16F4u;
        // 0x1e16f8: 0x34043  sra         $t0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e16f4) {
            ctx->pc = 0x1E1704u;
            goto label_1e1704;
        }
    }
    ctx->pc = 0x1E16FCu;
label_1e16fc:
    // 0x1e16fc: 0x5443c  dsll32      $t0, $a1, 16
    ctx->pc = 0x1e16fcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1e1700: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x1e1700u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
label_1e1704:
    // 0x1e1704: 0x9082a  slt         $at, $zero, $t1
    ctx->pc = 0x1e1704u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x1e1708: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x1E1708u;
    {
        const bool branch_taken_0x1e1708 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E170Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1708u;
        // 0x1e170c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1708) {
            ctx->pc = 0x1E1768u;
            goto label_1e1768;
        }
    }
    ctx->pc = 0x1E1710u;
    // 0x1e1710: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1e1710u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e1714:
    // 0x1e1714: 0x8082a  slt         $at, $zero, $t0
    ctx->pc = 0x1e1714u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x1e1718: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x1E1718u;
    {
        const bool branch_taken_0x1e1718 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E171Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1718u;
        // 0x1e171c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1718) {
            ctx->pc = 0x1E1758u;
            goto label_1e1758;
        }
    }
    ctx->pc = 0x1E1720u;
label_1e1720:
    // 0x1e1720: 0x14860007  bne         $a0, $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E1720u;
    {
        const bool branch_taken_0x1e1720 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x1E1724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1720u;
        // 0x1e1724: 0x90e30000  lbu         $v1, 0x0($a3) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1720) {
            ctx->pc = 0x1E1740u;
            goto label_1e1740;
        }
    }
    ctx->pc = 0x1E1728u;
    // 0x1e1728: 0x3065000f  andi        $a1, $v1, 0xF
    ctx->pc = 0x1e1728u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x1e172c: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x1e172cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x1e1730: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x1e1730u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1e1734: 0x3063000f  andi        $v1, $v1, 0xF
    ctx->pc = 0x1e1734u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x1e1738: 0xa31825  or          $v1, $a1, $v1
    ctx->pc = 0x1e1738u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x1e173c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1e173cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1e1740:
    // 0x1e1740: 0xa0e30000  sb          $v1, 0x0($a3)
    ctx->pc = 0x1e1740u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e1744: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1e1744u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1e1748: 0x168182a  slt         $v1, $t3, $t0
    ctx->pc = 0x1e1748u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x1e174c: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x1E174Cu;
    {
        const bool branch_taken_0x1e174c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E174Cu;
        // 0x1e1750: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e174c) {
            ctx->pc = 0x1E1720u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e1720;
        }
    }
    ctx->pc = 0x1E1754u;
    // 0x1e1754: 0x0  nop
    ctx->pc = 0x1e1754u;
    // NOP
label_1e1758:
    // 0x1e1758: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1e1758u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1e175c: 0x149182a  slt         $v1, $t2, $t1
    ctx->pc = 0x1e175cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x1e1760: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1E1760u;
    {
        const bool branch_taken_0x1e1760 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1760) {
            ctx->pc = 0x1E1714u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e1714;
        }
    }
    ctx->pc = 0x1E1768u;
label_1e1768:
    // 0x1e1768: 0x3e00008  jr          $ra
    ctx->pc = 0x1E1768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E1768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E1770u;
}
