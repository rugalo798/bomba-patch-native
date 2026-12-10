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

// Function: sub_0012A2F0
// Address: 0x12a2f0 - 0x12a390
void sub_0012A2F0_0x12a2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012A2F0_0x12a2f0");
#endif

    switch (ctx->pc) {
        case 0x12a32cu: goto label_12a32c;
        case 0x12a350u: goto label_12a350;
        case 0x12a358u: goto label_12a358;
        case 0x12a360u: goto label_12a360;
        case 0x12a368u: goto label_12a368;
        case 0x12a370u: goto label_12a370;
        case 0x12a378u: goto label_12a378;
        default: break;
    }

    ctx->pc = 0x12a2f0u;

    // 0x12a2f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12a2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12a2f4: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x12a2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x12a2f8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12a2f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12a2fc: 0x441823  subu        $v1, $v0, $a0
    ctx->pc = 0x12a2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x12a300: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12a300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12a304: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x12a304u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12a308: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12a308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12a30c: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12a30cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12a310: 0x8c45b1c0  lw          $a1, -0x4E40($v0)
    ctx->pc = 0x12a310u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x3DB1C0u));
    // 0x12a314: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x12a314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12a318: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12a318u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12a31c: 0x8c44b1b8  lw          $a0, -0x4E48($v0)
    ctx->pc = 0x12a31cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3DB1B8u));
    // 0x12a320: 0x1483000d  bne         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x12A320u;
    {
        const bool branch_taken_0x12a320 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x12A324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A320u;
        // 0x12a324: 0xa68021  addu        $s0, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a320) {
            ctx->pc = 0x12A358u;
            goto label_12a358;
        }
    }
    ctx->pc = 0x12A328u;
    // 0x12a328: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x12a328u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_12a32c:
    // 0x12a32c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x12a32cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12a330: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x12A330u;
    {
        const bool branch_taken_0x12a330 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12A334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A330u;
        // 0x12a334: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a330) {
            ctx->pc = 0x12A33Cu;
            goto label_12a33c;
        }
    }
    ctx->pc = 0x12A338u;
    // 0x12a338: 0x8e110004  lw          $s1, 0x4($s0)
    ctx->pc = 0x12a338u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_12a33c:
    // 0x12a33c: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12a33cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12a340: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x12a340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12a344: 0x8c44b1b8  lw          $a0, -0x4E48($v0)
    ctx->pc = 0x12a344u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3DB1B8u));
    // 0x12a348: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x12A348u;
    {
        const bool branch_taken_0x12a348 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x12a348) {
            ctx->pc = 0x12A368u;
            goto label_12a368;
        }
    }
    ctx->pc = 0x12A350u;
label_12a350:
    // 0x12a350: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x12A350u;
    {
        const bool branch_taken_0x12a350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A350u;
        // 0x12a354: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a350) {
            ctx->pc = 0x12A378u;
            goto label_12a378;
        }
    }
    ctx->pc = 0x12A358u;
label_12a358:
    // 0x12a358: 0xc049884  jal         func_126210
    ctx->pc = 0x12A358u;
    SET_GPR_U32(ctx, 31, 0x12A360u);
    ctx->pc = 0x126210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126210u, 0x12A358u, 0x12A360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A360u;
label_12a360:
    // 0x12a360: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x12A360u;
    {
        const bool branch_taken_0x12a360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A360u;
        // 0x12a364: 0x86030002  lh          $v1, 0x2($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a360) {
            ctx->pc = 0x12A32Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a32c;
        }
    }
    ctx->pc = 0x12A368u;
label_12a368:
    // 0x12a368: 0xc0498a8  jal         func_1262A0
    ctx->pc = 0x12A368u;
    SET_GPR_U32(ctx, 31, 0x12A370u);
    ctx->pc = 0x1262A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262A0u, 0x12A368u, 0x12A370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A370u;
label_12a370:
    // 0x12a370: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x12A370u;
    {
        const bool branch_taken_0x12a370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a370) {
            ctx->pc = 0x12A350u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a350;
        }
    }
    ctx->pc = 0x12A378u;
label_12a378:
    // 0x12a378: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12a378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12a37c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12a37cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12a380: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12a380u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12a384: 0x3e00008  jr          $ra
    ctx->pc = 0x12A384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12A388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A384u;
        // 0x12a388: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12A384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12A38Cu;
    // 0x12a38c: 0x0  nop
    ctx->pc = 0x12a38cu;
    // NOP
    ctx->pc = 0x12a390u;
}
