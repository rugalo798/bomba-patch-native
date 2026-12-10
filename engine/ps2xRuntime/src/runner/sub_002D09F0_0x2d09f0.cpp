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

// Function: sub_002D09F0
// Address: 0x2d09f0 - 0x2d0a80
void sub_002D09F0_0x2d09f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D09F0_0x2d09f0");
#endif

    switch (ctx->pc) {
        case 0x2d0a30u: goto label_2d0a30;
        case 0x2d0a44u: goto label_2d0a44;
        case 0x2d0a50u: goto label_2d0a50;
        case 0x2d0a58u: goto label_2d0a58;
        case 0x2d0a64u: goto label_2d0a64;
        case 0x2d0a74u: goto label_2d0a74;
        default: break;
    }

    ctx->pc = 0x2d09f0u;

    // 0x2d09f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d09f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2d09f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d09f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2d09f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d09f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d09fc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2d09fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2d0a00: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x2d0a00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2d0a04: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x2D0A04u;
    {
        const bool branch_taken_0x2d0a04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0A04u;
        // 0x2d0a08: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0a04) {
            ctx->pc = 0x2D0A58u;
            goto label_2d0a58;
        }
    }
    ctx->pc = 0x2D0A0Cu;
    // 0x2d0a0c: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x2d0a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2d0a10: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x2D0A10u;
    {
        const bool branch_taken_0x2d0a10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d0a10) {
            ctx->pc = 0x2D0A14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D0A10u;
            // 0x2d0a14: 0x9062001d  lbu         $v0, 0x1D($v1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 29)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0A64u;
            goto label_2d0a64;
        }
    }
    ctx->pc = 0x2D0A18u;
    // 0x2d0a18: 0x9063001d  lbu         $v1, 0x1D($v1)
    ctx->pc = 0x2d0a18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 29)));
    // 0x2d0a1c: 0x9042001d  lbu         $v0, 0x1D($v0)
    ctx->pc = 0x2d0a1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 29)));
    // 0x2d0a20: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x2d0a20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x2d0a24: 0x327be  dsrl32      $a0, $v1, 30
    ctx->pc = 0x2d0a24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) >> (32 + 30));
    // 0x2d0a28: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2d0a28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2d0a2c: 0x21fbe  dsrl32      $v1, $v0, 30
    ctx->pc = 0x2d0a2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) >> (32 + 30));
label_2d0a30:
    // 0x2d0a30: 0xae040030  sw          $a0, 0x30($s0)
    ctx->pc = 0x2d0a30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 4));
    // 0x2d0a34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d0a34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0a38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d0a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0a3c: 0xc0b46bc  jal         func_2D1AF0
    ctx->pc = 0x2D0A3Cu;
    SET_GPR_U32(ctx, 31, 0x2D0A44u);
    ctx->pc = 0x2D0A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0A3Cu;
    // 0x2d0a40: 0xae030040  sw          $v1, 0x40($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1AF0u, 0x2D0A3Cu, 0x2D0A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0A44u;
label_2d0a44:
    // 0x2d0a44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d0a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0a48: 0xc0b46bc  jal         func_2D1AF0
    ctx->pc = 0x2D0A48u;
    SET_GPR_U32(ctx, 31, 0x2D0A50u);
    ctx->pc = 0x2D0A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0A48u;
    // 0x2d0a4c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1AF0u, 0x2D0A48u, 0x2D0A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0A50u;
label_2d0a50:
    // 0x2d0a50: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2D0A50u;
    {
        const bool branch_taken_0x2d0a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0A50u;
        // 0x2d0a54: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0a50) {
            ctx->pc = 0x2D0A74u;
            goto label_2d0a74;
        }
    }
    ctx->pc = 0x2D0A58u;
label_2d0a58:
    // 0x2d0a58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2d0a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0a5c: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x2D0A5Cu;
    {
        const bool branch_taken_0x2d0a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0A5Cu;
        // 0x2d0a60: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0a5c) {
            ctx->pc = 0x2D0A30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d0a30;
        }
    }
    ctx->pc = 0x2D0A64u;
label_2d0a64:
    // 0x2d0a64: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2d0a64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2d0a68: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2d0a68u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0a6c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x2D0A6Cu;
    {
        const bool branch_taken_0x2d0a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0A6Cu;
        // 0x2d0a70: 0x227be  dsrl32      $a0, $v0, 30 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> (32 + 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0a6c) {
            ctx->pc = 0x2D0A30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d0a30;
        }
    }
    ctx->pc = 0x2D0A74u;
label_2d0a74:
    // 0x2d0a74: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d0a74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d0a78: 0x3e00008  jr          $ra
    ctx->pc = 0x2D0A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D0A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0A78u;
        // 0x2d0a7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D0A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D0A80u;
}
