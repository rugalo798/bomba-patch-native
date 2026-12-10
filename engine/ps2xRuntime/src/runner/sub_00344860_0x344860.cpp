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

// Function: sub_00344860
// Address: 0x344860 - 0x3448f0
void sub_00344860_0x344860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00344860_0x344860");
#endif

    switch (ctx->pc) {
        case 0x344888u: goto label_344888;
        case 0x344890u: goto label_344890;
        case 0x3448b8u: goto label_3448b8;
        case 0x3448c8u: goto label_3448c8;
        case 0x3448d4u: goto label_3448d4;
        default: break;
    }

    ctx->pc = 0x344860u;

    // 0x344860: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x344860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x344864: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x344864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x344868: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x344868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34486c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34486cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x344870: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x344870u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344874: 0x12200017  beqz        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x344874u;
    {
        const bool branch_taken_0x344874 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x344878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344874u;
        // 0x344878: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344874) {
            ctx->pc = 0x3448D4u;
            goto label_3448d4;
        }
    }
    ctx->pc = 0x34487Cu;
    // 0x34487c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34487cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344880: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x344880u;
    SET_GPR_U32(ctx, 31, 0x344888u);
    ctx->pc = 0x344884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344880u;
    // 0x344884: 0x2406019a  addiu       $a2, $zero, 0x19A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 410));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x344880u, 0x344888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344888u;
label_344888:
    // 0x344888: 0xc0d11e0  jal         func_344780
    ctx->pc = 0x344888u;
    SET_GPR_U32(ctx, 31, 0x344890u);
    ctx->pc = 0x34488Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344888u;
    // 0x34488c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344780u, 0x344888u, 0x344890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344890u;
label_344890:
    // 0x344890: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x344890u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x344894: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x344894u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x344898: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x344898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x34489c: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x34489Cu;
    {
        const bool branch_taken_0x34489c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x34489c) {
            ctx->pc = 0x3448C8u;
            goto label_3448c8;
        }
    }
    ctx->pc = 0x3448A4u;
    // 0x3448a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3448a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3448a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3448a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3448ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3448acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3448b0: 0xc085818  jal         func_216060
    ctx->pc = 0x3448B0u;
    SET_GPR_U32(ctx, 31, 0x3448B8u);
    ctx->pc = 0x3448B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3448B0u;
    // 0x3448b4: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216060u, 0x3448B0u, 0x3448B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3448B8u;
label_3448b8:
    // 0x3448b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3448b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3448bc: 0x26240002  addiu       $a0, $s1, 0x2
    ctx->pc = 0x3448bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x3448c0: 0xc0705f0  jal         func_1C17C0
    ctx->pc = 0x3448C0u;
    SET_GPR_U32(ctx, 31, 0x3448C8u);
    ctx->pc = 0x3448C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3448C0u;
    // 0x3448c4: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C17C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C17C0u, 0x3448C0u, 0x3448C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3448C8u;
label_3448c8:
    // 0x3448c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3448c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3448cc: 0xc0d1130  jal         func_3444C0
    ctx->pc = 0x3448CCu;
    SET_GPR_U32(ctx, 31, 0x3448D4u);
    ctx->pc = 0x3448D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3448CCu;
    // 0x3448d0: 0x26250034  addiu       $a1, $s1, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3444C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3444C0u, 0x3448CCu, 0x3448D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3448D4u;
label_3448d4:
    // 0x3448d4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3448d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3448d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3448d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3448dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3448dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3448e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3448E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3448E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3448E0u;
        // 0x3448e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3448E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3448E8u;
    // 0x3448e8: 0x0  nop
    ctx->pc = 0x3448e8u;
    // NOP
    // 0x3448ec: 0x0  nop
    ctx->pc = 0x3448ecu;
    // NOP
    ctx->pc = 0x3448f0u;
}
