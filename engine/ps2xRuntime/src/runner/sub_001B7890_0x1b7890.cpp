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

// Function: sub_001B7890
// Address: 0x1b7890 - 0x1b7900
void sub_001B7890_0x1b7890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7890_0x1b7890");
#endif

    switch (ctx->pc) {
        case 0x1b78b0u: goto label_1b78b0;
        case 0x1b78c4u: goto label_1b78c4;
        case 0x1b78ccu: goto label_1b78cc;
        case 0x1b78dcu: goto label_1b78dc;
        case 0x1b78e4u: goto label_1b78e4;
        default: break;
    }

    ctx->pc = 0x1b7890u;

    // 0x1b7890: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b7890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b7894: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b7894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b7898: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b7898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b789c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b789cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b78a0: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B78A0u;
    {
        const bool branch_taken_0x1b78a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b78a0) {
            ctx->pc = 0x1B78E4u;
            goto label_1b78e4;
        }
    }
    ctx->pc = 0x1B78A8u;
    // 0x1b78a8: 0xc06db18  jal         func_1B6C60
    ctx->pc = 0x1B78A8u;
    SET_GPR_U32(ctx, 31, 0x1B78B0u);
    ctx->pc = 0x1B78ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B78A8u;
    // 0x1b78ac: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C60u, 0x1B78A8u, 0x1B78B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B78B0u;
label_1b78b0:
    // 0x1b78b0: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B78B0u;
    {
        const bool branch_taken_0x1b78b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b78b0) {
            ctx->pc = 0x1B78B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B78B0u;
            // 0x1b78b4: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B78CCu;
            goto label_1b78cc;
        }
    }
    ctx->pc = 0x1B78B8u;
    // 0x1b78b8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1b78b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1b78bc: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x1B78BCu;
    SET_GPR_U32(ctx, 31, 0x1B78C4u);
    ctx->pc = 0x1B78C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B78BCu;
    // 0x1b78c0: 0x24843c60  addiu       $a0, $a0, 0x3C60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x1B78BCu, 0x1B78C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B78C4u;
label_1b78c4:
    // 0x1b78c4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1B78C4u;
    {
        const bool branch_taken_0x1b78c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B78C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B78C4u;
        // 0x1b78c8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b78c4) {
            ctx->pc = 0x1B78E8u;
            goto label_1b78e8;
        }
    }
    ctx->pc = 0x1B78CCu;
label_1b78cc:
    // 0x1b78cc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B78CCu;
    {
        const bool branch_taken_0x1b78cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b78cc) {
            ctx->pc = 0x1B78DCu;
            goto label_1b78dc;
        }
    }
    ctx->pc = 0x1B78D4u;
    // 0x1b78d4: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1B78D4u;
    SET_GPR_U32(ctx, 31, 0x1B78DCu);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1B78D4u, 0x1B78DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B78DCu;
label_1b78dc:
    // 0x1b78dc: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1B78DCu;
    SET_GPR_U32(ctx, 31, 0x1B78E4u);
    ctx->pc = 0x1B78E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B78DCu;
    // 0x1b78e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1B78DCu, 0x1B78E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B78E4u;
label_1b78e4:
    // 0x1b78e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b78e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b78e8:
    // 0x1b78e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b78e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b78ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1B78ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B78F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B78ECu;
        // 0x1b78f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B78ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B78F4u;
    // 0x1b78f4: 0x0  nop
    ctx->pc = 0x1b78f4u;
    // NOP
    // 0x1b78f8: 0x0  nop
    ctx->pc = 0x1b78f8u;
    // NOP
    // 0x1b78fc: 0x0  nop
    ctx->pc = 0x1b78fcu;
    // NOP
    ctx->pc = 0x1b7900u;
}
