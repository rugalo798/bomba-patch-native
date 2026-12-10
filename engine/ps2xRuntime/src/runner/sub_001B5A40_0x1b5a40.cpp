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

// Function: sub_001B5A40
// Address: 0x1b5a40 - 0x1b5a90
void sub_001B5A40_0x1b5a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5A40_0x1b5a40");
#endif

    switch (ctx->pc) {
        case 0x1b5a54u: goto label_1b5a54;
        case 0x1b5a74u: goto label_1b5a74;
        case 0x1b5a7cu: goto label_1b5a7c;
        default: break;
    }

    ctx->pc = 0x1b5a40u;

    // 0x1b5a40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b5a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b5a44: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b5a44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b5a48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b5a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b5a4c: 0xc0b7fb4  jal         func_2DFED0
    ctx->pc = 0x1B5A4Cu;
    SET_GPR_U32(ctx, 31, 0x1B5A54u);
    ctx->pc = 0x1B5A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5A4Cu;
    // 0x1b5a50: 0x8c444220  lw          $a0, 0x4220($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16928)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DFED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DFED0u, 0x1B5A4Cu, 0x1B5A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5A54u;
label_1b5a54:
    // 0x1b5a54: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b5a54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b5a58: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1b5a58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1b5a5c: 0x8c424244  lw          $v0, 0x4244($v0)
    ctx->pc = 0x1b5a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x504244u));
    // 0x1b5a60: 0x2463abd8  addiu       $v1, $v1, -0x5428
    ctx->pc = 0x1b5a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945752));
    // 0x1b5a64: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b5a64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1b5a68: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1b5a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1b5a6c: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x1B5A6Cu;
    SET_GPR_U32(ctx, 31, 0x1B5A74u);
    ctx->pc = 0x1B5A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5A6Cu;
    // 0x1b5a70: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x1B5A6Cu, 0x1B5A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5A74u;
label_1b5a74:
    // 0x1b5a74: 0xc06deec  jal         func_1B7BB0
    ctx->pc = 0x1B5A74u;
    SET_GPR_U32(ctx, 31, 0x1B5A7Cu);
    ctx->pc = 0x1B7BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7BB0u, 0x1B5A74u, 0x1B5A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5A7Cu;
label_1b5a7c:
    // 0x1b5a7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b5a7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5a80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b5a80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5a84: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5A84u;
        // 0x1b5a88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5A8Cu;
    // 0x1b5a8c: 0x0  nop
    ctx->pc = 0x1b5a8cu;
    // NOP
    ctx->pc = 0x1b5a90u;
}
