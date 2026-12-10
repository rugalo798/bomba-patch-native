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

// Function: sub_00132A30
// Address: 0x132a30 - 0x132a80
void sub_00132A30_0x132a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00132A30_0x132a30");
#endif

    switch (ctx->pc) {
        case 0x132a48u: goto label_132a48;
        case 0x132a70u: goto label_132a70;
        default: break;
    }

    ctx->pc = 0x132a30u;

    // 0x132a30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x132a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x132a34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x132a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x132a38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x132a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x132a3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x132a3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132a40: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x132A40u;
    SET_GPR_U32(ctx, 31, 0x132A48u);
    ctx->pc = 0x132A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132A40u;
    // 0x132a44: 0x8c840040  lw          $a0, 0x40($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x132A40u, 0x132A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132A48u;
label_132a48:
    // 0x132a48: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x132a48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x132a4c: 0x244307ff  addiu       $v1, $v0, 0x7FF
    ctx->pc = 0x132a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 2047));
    // 0x132a50: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x132A50u;
    {
        const bool branch_taken_0x132a50 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x132A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132A50u;
        // 0x132a54: 0x312c3  sra         $v0, $v1, 11 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132a50) {
            ctx->pc = 0x132A60u;
            goto label_132a60;
        }
    }
    ctx->pc = 0x132A58u;
    // 0x132a58: 0x246207ff  addiu       $v0, $v1, 0x7FF
    ctx->pc = 0x132a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 2047));
    // 0x132a5c: 0x212c3  sra         $v0, $v0, 11
    ctx->pc = 0x132a5cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 11));
label_132a60:
    // 0x132a60: 0x212c0  sll         $v0, $v0, 11
    ctx->pc = 0x132a60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 11));
    // 0x132a64: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x132a64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x132a68: 0xc0414e0  jal         func_105380
    ctx->pc = 0x132A68u;
    SET_GPR_U32(ctx, 31, 0x132A70u);
    ctx->pc = 0x132A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132A68u;
    // 0x132a6c: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x132A68u, 0x132A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132A70u;
label_132a70:
    // 0x132a70: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x132a70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x132a74: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x132a74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x132a78: 0x3e00008  jr          $ra
    ctx->pc = 0x132A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x132A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132A78u;
        // 0x132a7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x132A80u;
}
