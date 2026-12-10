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

// Function: sub_0030A0A0
// Address: 0x30a0a0 - 0x30a0e0
void sub_0030A0A0_0x30a0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030A0A0_0x30a0a0");
#endif

    switch (ctx->pc) {
        case 0x30a0b8u: goto label_30a0b8;
        default: break;
    }

    ctx->pc = 0x30a0a0u;

    // 0x30a0a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x30a0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x30a0a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x30a0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x30a0a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x30a0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x30a0ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x30a0acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a0b0: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x30A0B0u;
    SET_GPR_U32(ctx, 31, 0x30A0B8u);
    ctx->pc = 0x30A0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30A0B0u;
    // 0x30a0b4: 0x30a400ff  andi        $a0, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x30A0B0u, 0x30A0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30A0B8u;
label_30a0b8:
    // 0x30a0b8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x30a0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x30a0bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x30a0bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30a0c0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x30a0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x30a0c4: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x30a0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x30a0c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30a0c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30a0cc: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x30a0ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x30a0d0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x30a0d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30a0d4: 0x3e00008  jr          $ra
    ctx->pc = 0x30A0D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30A0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A0D4u;
        // 0x30a0d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A0D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30A0DCu;
    // 0x30a0dc: 0x0  nop
    ctx->pc = 0x30a0dcu;
    // NOP
    ctx->pc = 0x30a0e0u;
}
