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

// Function: sub_00302780
// Address: 0x302780 - 0x3027e0
void sub_00302780_0x302780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00302780_0x302780");
#endif

    switch (ctx->pc) {
        case 0x3027a0u: goto label_3027a0;
        case 0x3027acu: goto label_3027ac;
        case 0x3027bcu: goto label_3027bc;
        case 0x3027c4u: goto label_3027c4;
        default: break;
    }

    ctx->pc = 0x302780u;

    // 0x302780: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x302780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x302784: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x302784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x302788: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x302788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x30278c: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x30278cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x302790: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x302790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x302794: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x302794u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302798: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x302798u;
    SET_GPR_U32(ctx, 31, 0x3027A0u);
    ctx->pc = 0x30279Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302798u;
    // 0x30279c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x302798u, 0x3027A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3027A0u;
label_3027a0:
    // 0x3027a0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x3027a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3027a4: 0xc0c0864  jal         func_302190
    ctx->pc = 0x3027A4u;
    SET_GPR_U32(ctx, 31, 0x3027ACu);
    ctx->pc = 0x3027A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3027A4u;
    // 0x3027a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x302190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x302190u, 0x3027A4u, 0x3027ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3027ACu;
label_3027ac:
    // 0x3027ac: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x3027acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x3027b0: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x3027b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3027b4: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x3027B4u;
    SET_GPR_U32(ctx, 31, 0x3027BCu);
    ctx->pc = 0x3027B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3027B4u;
    // 0x3027b8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x3027B4u, 0x3027BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3027BCu;
label_3027bc:
    // 0x3027bc: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x3027BCu;
    SET_GPR_U32(ctx, 31, 0x3027C4u);
    ctx->pc = 0x3027C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3027BCu;
    // 0x3027c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x3027BCu, 0x3027C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3027C4u;
label_3027c4:
    // 0x3027c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3027c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3027c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3027c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3027cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3027ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3027d0: 0x3e00008  jr          $ra
    ctx->pc = 0x3027D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3027D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3027D0u;
        // 0x3027d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3027D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3027D8u;
    // 0x3027d8: 0x0  nop
    ctx->pc = 0x3027d8u;
    // NOP
    // 0x3027dc: 0x0  nop
    ctx->pc = 0x3027dcu;
    // NOP
    ctx->pc = 0x3027e0u;
}
