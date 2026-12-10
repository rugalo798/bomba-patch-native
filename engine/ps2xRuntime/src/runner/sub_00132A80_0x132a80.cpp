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

// Function: sub_00132A80
// Address: 0x132a80 - 0x132ad0
void sub_00132A80_0x132a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00132A80_0x132a80");
#endif

    switch (ctx->pc) {
        case 0x132a98u: goto label_132a98;
        case 0x132ab0u: goto label_132ab0;
        default: break;
    }

    ctx->pc = 0x132a80u;

    // 0x132a80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x132a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x132a84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x132a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x132a88: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x132a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x132a8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x132a8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132a90: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x132A90u;
    SET_GPR_U32(ctx, 31, 0x132A98u);
    ctx->pc = 0x132A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132A90u;
    // 0x132a94: 0x8c840040  lw          $a0, 0x40($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x132A90u, 0x132A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132A98u;
label_132a98:
    // 0x132a98: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x132a98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x132a9c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x132a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x132aa0: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x132aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x132aa4: 0x31ac0  sll         $v1, $v1, 11
    ctx->pc = 0x132aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 11));
    // 0x132aa8: 0xc0414e0  jal         func_105380
    ctx->pc = 0x132AA8u;
    SET_GPR_U32(ctx, 31, 0x132AB0u);
    ctx->pc = 0x132AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132AA8u;
    // 0x132aac: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x132AA8u, 0x132AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132AB0u;
label_132ab0:
    // 0x132ab0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x132ab0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132ab4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x132ab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x132ab8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x132ab8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x132abc: 0x3e00008  jr          $ra
    ctx->pc = 0x132ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x132AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132ABCu;
        // 0x132ac0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x132AC4u;
    // 0x132ac4: 0x0  nop
    ctx->pc = 0x132ac4u;
    // NOP
    // 0x132ac8: 0x0  nop
    ctx->pc = 0x132ac8u;
    // NOP
    // 0x132acc: 0x0  nop
    ctx->pc = 0x132accu;
    // NOP
    ctx->pc = 0x132ad0u;
}
