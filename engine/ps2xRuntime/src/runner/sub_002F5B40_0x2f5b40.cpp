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

// Function: sub_002F5B40
// Address: 0x2f5b40 - 0x2f5b90
void sub_002F5B40_0x2f5b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F5B40_0x2f5b40");
#endif

    switch (ctx->pc) {
        case 0x2f5b64u: goto label_2f5b64;
        case 0x2f5b7cu: goto label_2f5b7c;
        default: break;
    }

    ctx->pc = 0x2f5b40u;

    // 0x2f5b40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f5b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f5b44: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2f5b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f5b48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f5b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f5b4c: 0x24070015  addiu       $a3, $zero, 0x15
    ctx->pc = 0x2f5b4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2f5b50: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f5b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f5b54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f5b54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f5b58: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x2f5b58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2f5b5c: 0xc0abfe0  jal         func_2AFF80
    ctx->pc = 0x2F5B5Cu;
    SET_GPR_U32(ctx, 31, 0x2F5B64u);
    ctx->pc = 0x2F5B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5B5Cu;
    // 0x2f5b60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AFF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFF80u, 0x2F5B5Cu, 0x2F5B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5B64u;
label_2f5b64:
    // 0x2f5b64: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x2f5b64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2f5b68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2f5b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f5b6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f5b6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f5b70: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2f5b70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f5b74: 0xc0abfe0  jal         func_2AFF80
    ctx->pc = 0x2F5B74u;
    SET_GPR_U32(ctx, 31, 0x2F5B7Cu);
    ctx->pc = 0x2F5B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5B74u;
    // 0x2f5b78: 0x24070016  addiu       $a3, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AFF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFF80u, 0x2F5B74u, 0x2F5B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5B7Cu;
label_2f5b7c:
    // 0x2f5b7c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2f5b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2f5b80: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f5b80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f5b84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f5b84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f5b88: 0x3e00008  jr          $ra
    ctx->pc = 0x2F5B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F5B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5B88u;
        // 0x2f5b8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5B88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F5B90u;
}
