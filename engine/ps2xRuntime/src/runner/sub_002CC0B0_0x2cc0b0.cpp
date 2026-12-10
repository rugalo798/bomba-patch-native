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

// Function: sub_002CC0B0
// Address: 0x2cc0b0 - 0x2cc120
void sub_002CC0B0_0x2cc0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CC0B0_0x2cc0b0");
#endif

    switch (ctx->pc) {
        case 0x2cc0e4u: goto label_2cc0e4;
        case 0x2cc0ecu: goto label_2cc0ec;
        case 0x2cc0f4u: goto label_2cc0f4;
        case 0x2cc104u: goto label_2cc104;
        default: break;
    }

    ctx->pc = 0x2cc0b0u;

    // 0x2cc0b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2cc0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2cc0b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2cc0b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2cc0b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2cc0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2cc0bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2cc0bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc0c0: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2cc0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2cc0c4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2cc0c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2cc0c8: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x2CC0C8u;
    {
        const bool branch_taken_0x2cc0c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cc0c8) {
            ctx->pc = 0x2CC104u;
            goto label_2cc104;
        }
    }
    ctx->pc = 0x2CC0D0u;
    // 0x2cc0d0: 0x30820100  andi        $v0, $a0, 0x100
    ctx->pc = 0x2cc0d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)256);
    // 0x2cc0d4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CC0D4u;
    {
        const bool branch_taken_0x2cc0d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cc0d4) {
            ctx->pc = 0x2CC0D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CC0D4u;
            // 0x2cc0d8: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CC0ECu;
            goto label_2cc0ec;
        }
    }
    ctx->pc = 0x2CC0DCu;
    // 0x2cc0dc: 0xc07a258  jal         func_1E8960
    ctx->pc = 0x2CC0DCu;
    SET_GPR_U32(ctx, 31, 0x2CC0E4u);
    ctx->pc = 0x2CC0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC0DCu;
    // 0x2cc0e0: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8960u, 0x2CC0DCu, 0x2CC0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC0E4u;
label_2cc0e4:
    // 0x2cc0e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2CC0E4u;
    {
        const bool branch_taken_0x2cc0e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC0E4u;
        // 0x2cc0e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc0e4) {
            ctx->pc = 0x2CC0F8u;
            goto label_2cc0f8;
        }
    }
    ctx->pc = 0x2CC0ECu;
label_2cc0ec:
    // 0x2cc0ec: 0xc0790e4  jal         func_1E4390
    ctx->pc = 0x2CC0ECu;
    SET_GPR_U32(ctx, 31, 0x2CC0F4u);
    ctx->pc = 0x1E4390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4390u, 0x2CC0ECu, 0x2CC0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC0F4u;
label_2cc0f4:
    // 0x2cc0f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cc0f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2cc0f8:
    // 0x2cc0f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2cc0f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc0fc: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2CC0FCu;
    SET_GPR_U32(ctx, 31, 0x2CC104u);
    ctx->pc = 0x2CC100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC0FCu;
    // 0x2cc100: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2CC0FCu, 0x2CC104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC104u;
label_2cc104:
    // 0x2cc104: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2cc104u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cc108: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cc108u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cc10c: 0x3e00008  jr          $ra
    ctx->pc = 0x2CC10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CC110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC10Cu;
        // 0x2cc110: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CC10Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CC114u;
    // 0x2cc114: 0x0  nop
    ctx->pc = 0x2cc114u;
    // NOP
    // 0x2cc118: 0x0  nop
    ctx->pc = 0x2cc118u;
    // NOP
    // 0x2cc11c: 0x0  nop
    ctx->pc = 0x2cc11cu;
    // NOP
    ctx->pc = 0x2cc120u;
}
