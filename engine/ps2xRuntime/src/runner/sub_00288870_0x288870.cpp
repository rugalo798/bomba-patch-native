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

// Function: sub_00288870
// Address: 0x288870 - 0x288910
void sub_00288870_0x288870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00288870_0x288870");
#endif

    switch (ctx->pc) {
        case 0x2888a0u: goto label_2888a0;
        case 0x2888d0u: goto label_2888d0;
        case 0x2888d8u: goto label_2888d8;
        case 0x2888e4u: goto label_2888e4;
        case 0x2888ecu: goto label_2888ec;
        case 0x288908u: goto label_288908;
        default: break;
    }

    ctx->pc = 0x288870u;

    // 0x288870: 0x90a30005  lbu         $v1, 0x5($a1)
    ctx->pc = 0x288870u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x288874: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x288874u;
    {
        const bool branch_taken_0x288874 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x288878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288874u;
        // 0x288878: 0x90a60002  lbu         $a2, 0x2($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288874) {
            ctx->pc = 0x2888A0u;
            goto label_2888a0;
        }
    }
    ctx->pc = 0x28887Cu;
    // 0x28887c: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x28887cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x288880: 0x28610004  slti        $at, $v1, 0x4
    ctx->pc = 0x288880u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x288884: 0x14200014  bnez        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x288884u;
    {
        const bool branch_taken_0x288884 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x288884) {
            ctx->pc = 0x2888D8u;
            goto label_2888d8;
        }
    }
    ctx->pc = 0x28888Cu;
    // 0x28888c: 0x2861000b  slti        $at, $v1, 0xB
    ctx->pc = 0x28888cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x288890: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x288890u;
    {
        const bool branch_taken_0x288890 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x288890) {
            ctx->pc = 0x2888D8u;
            goto label_2888d8;
        }
    }
    ctx->pc = 0x288898u;
    // 0x288898: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x288898u;
    {
        const bool branch_taken_0x288898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28889Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288898u;
        // 0x28889c: 0xa0800018  sb          $zero, 0x18($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 24), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288898) {
            ctx->pc = 0x2888D0u;
            goto label_2888d0;
        }
    }
    ctx->pc = 0x2888A0u;
label_2888a0:
    // 0x2888a0: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x2888a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2888a4: 0x28610004  slti        $at, $v1, 0x4
    ctx->pc = 0x2888a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2888a8: 0x14200010  bnez        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x2888A8u;
    {
        const bool branch_taken_0x2888a8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2888a8) {
            ctx->pc = 0x2888ECu;
            goto label_2888ec;
        }
    }
    ctx->pc = 0x2888B0u;
    // 0x2888b0: 0x2861000b  slti        $at, $v1, 0xB
    ctx->pc = 0x2888b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2888b4: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x2888B4u;
    {
        const bool branch_taken_0x2888b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2888b4) {
            ctx->pc = 0x2888ECu;
            goto label_2888ec;
        }
    }
    ctx->pc = 0x2888BCu;
    // 0x2888bc: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2888bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2888c0: 0x80631e93  lb          $v1, 0x1E93($v1)
    ctx->pc = 0x2888c0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x581E93u));
    // 0x2888c4: 0x58600007  blezl       $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2888C4u;
    {
        const bool branch_taken_0x2888c4 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x2888c4) {
            ctx->pc = 0x2888C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2888C4u;
            // 0x2888c8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2888E4u;
            goto label_2888e4;
        }
    }
    ctx->pc = 0x2888CCu;
    // 0x2888cc: 0xa0800018  sb          $zero, 0x18($a0)
    ctx->pc = 0x2888ccu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 24), (uint8_t)GPR_U32(ctx, 0));
label_2888d0:
    // 0x2888d0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2888D0u;
    {
        const bool branch_taken_0x2888d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2888d0) {
            ctx->pc = 0x288908u;
            goto label_288908;
        }
    }
    ctx->pc = 0x2888D8u;
label_2888d8:
    // 0x2888d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2888d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2888dc: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x2888DCu;
    {
        const bool branch_taken_0x2888dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2888E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2888DCu;
        // 0x2888e0: 0xa0830018  sb          $v1, 0x18($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 24), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2888dc) {
            ctx->pc = 0x2888D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2888d0;
        }
    }
    ctx->pc = 0x2888E4u;
label_2888e4:
    // 0x2888e4: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x2888E4u;
    {
        const bool branch_taken_0x2888e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2888E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2888E4u;
        // 0x2888e8: 0xa0830018  sb          $v1, 0x18($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 24), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2888e4) {
            ctx->pc = 0x2888D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2888d0;
        }
    }
    ctx->pc = 0x2888ECu;
label_2888ec:
    // 0x2888ec: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2888ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2888f0: 0x80631e93  lb          $v1, 0x1E93($v1)
    ctx->pc = 0x2888f0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x581E93u));
    // 0x2888f4: 0x5860fff6  blezl       $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x2888F4u;
    {
        const bool branch_taken_0x2888f4 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x2888f4) {
            ctx->pc = 0x2888F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2888F4u;
            // 0x2888f8: 0xa0800018  sb          $zero, 0x18($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 24), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2888D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2888d0;
        }
    }
    ctx->pc = 0x2888FCu;
    // 0x2888fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2888fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x288900: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x288900u;
    {
        const bool branch_taken_0x288900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288900u;
        // 0x288904: 0xa0830018  sb          $v1, 0x18($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 24), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288900) {
            ctx->pc = 0x2888D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2888d0;
        }
    }
    ctx->pc = 0x288908u;
label_288908:
    // 0x288908: 0x3e00008  jr          $ra
    ctx->pc = 0x288908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x288908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x288910u;
}
