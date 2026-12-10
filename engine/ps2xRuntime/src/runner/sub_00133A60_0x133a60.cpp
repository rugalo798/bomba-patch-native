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

// Function: sub_00133A60
// Address: 0x133a60 - 0x133ab0
void sub_00133A60_0x133a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133A60_0x133a60");
#endif

    switch (ctx->pc) {
        case 0x133a98u: goto label_133a98;
        default: break;
    }

    ctx->pc = 0x133a60u;

    // 0x133a60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x133a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x133a64: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x133a64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x133a68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x133a68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x133a6c: 0x3421cdc0  ori         $at, $at, 0xCDC0
    ctx->pc = 0x133a6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52672);
    // 0x133a70: 0xffa50010  sd          $a1, 0x10($sp)
    ctx->pc = 0x133a70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 5));
    // 0x133a74: 0xffa60018  sd          $a2, 0x18($sp)
    ctx->pc = 0x133a74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 6));
    // 0x133a78: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x133a78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x133a7c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x133a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x133a80: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x133a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x133a84: 0xe31823  subu        $v1, $a3, $v1
    ctx->pc = 0x133a84u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x133a88: 0xafa80024  sw          $t0, 0x24($sp)
    ctx->pc = 0x133a88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 8));
    // 0x133a8c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x133a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x133a90: 0xc04c9f8  jal         func_1327E0
    ctx->pc = 0x133A90u;
    SET_GPR_U32(ctx, 31, 0x133A98u);
    ctx->pc = 0x133A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133A90u;
    // 0x133a94: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1327E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1327E0u, 0x133A90u, 0x133A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133A98u;
label_133a98:
    // 0x133a98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x133a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x133a9c: 0x3e00008  jr          $ra
    ctx->pc = 0x133A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133A9Cu;
        // 0x133aa0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133AA4u;
    // 0x133aa4: 0x0  nop
    ctx->pc = 0x133aa4u;
    // NOP
    // 0x133aa8: 0x0  nop
    ctx->pc = 0x133aa8u;
    // NOP
    // 0x133aac: 0x0  nop
    ctx->pc = 0x133aacu;
    // NOP
    ctx->pc = 0x133ab0u;
}
