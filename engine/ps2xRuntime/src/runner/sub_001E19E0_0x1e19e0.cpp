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

// Function: sub_001E19E0
// Address: 0x1e19e0 - 0x1e1a90
void sub_001E19E0_0x1e19e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E19E0_0x1e19e0");
#endif

    switch (ctx->pc) {
        case 0x1e1a2cu: goto label_1e1a2c;
        default: break;
    }

    ctx->pc = 0x1e19e0u;

    // 0x1e19e0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1e19e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e19e4: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1e19e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1e19e8: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x1e19e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1e19ec: 0x2463fff8  addiu       $v1, $v1, -0x8
    ctx->pc = 0x1e19ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
    // 0x1e19f0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1e19f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1e19f4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1e19f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1e19f8: 0x24a4fff8  addiu       $a0, $a1, -0x8
    ctx->pc = 0x1e19f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967288));
    // 0x1e19fc: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1e19fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1e1a00: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1e1a00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1e1a04: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1e1a04u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1e1a08: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1e1a08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1e1a0c: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1e1a0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1e1a10: 0x3e00008  jr          $ra
    ctx->pc = 0x1E1A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E1A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1A10u;
        // 0x1e1a14: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E1A10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E1A18u;
    // 0x1e1a18: 0x0  nop
    ctx->pc = 0x1e1a18u;
    // NOP
    // 0x1e1a1c: 0x0  nop
    ctx->pc = 0x1e1a1cu;
    // NOP
    // 0x1e1a20: 0x10c00017  beqz        $a2, . + 4 + (0x17 << 2)
    ctx->pc = 0x1E1A20u;
    {
        const bool branch_taken_0x1e1a20 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1a20) {
            ctx->pc = 0x1E1A80u;
            goto label_1e1a80;
        }
    }
    ctx->pc = 0x1E1A28u;
    // 0x1e1a28: 0x2409fff0  addiu       $t1, $zero, -0x10
    ctx->pc = 0x1e1a28u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
label_1e1a2c:
    // 0x1e1a2c: 0x8c880004  lw          $t0, 0x4($a0)
    ctx->pc = 0x1e1a2cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1e1a30: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x1e1a30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x1e1a34: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x1e1a34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e1a38: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1e1a38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1e1a3c: 0x1094024  and         $t0, $t0, $t1
    ctx->pc = 0x1e1a3cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 9));
    // 0x1e1a40: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x1e1a40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x1e1a44: 0xe93824  and         $a3, $a3, $t1
    ctx->pc = 0x1e1a44u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 9));
    // 0x1e1a48: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x1e1a48u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x1e1a4c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1e1a4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1e1a50: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x1e1a50u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x1e1a54: 0x7383c  dsll32      $a3, $a3, 0
    ctx->pc = 0x1e1a54u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 0));
    // 0x1e1a58: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1e1a58u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1e1a5c: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x1e1a5cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x1e1a60: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x1e1a60u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x1e1a64: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1e1a64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1e1a68: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x1e1a68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x1e1a6c: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x1e1a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1e1a70: 0xfca30000  sd          $v1, 0x0($a1)
    ctx->pc = 0x1e1a70u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 3));
    // 0x1e1a74: 0x14c0ffed  bnez        $a2, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1E1A74u;
    {
        const bool branch_taken_0x1e1a74 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1A74u;
        // 0x1e1a78: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1a74) {
            ctx->pc = 0x1E1A2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e1a2c;
        }
    }
    ctx->pc = 0x1E1A7Cu;
    // 0x1e1a7c: 0x0  nop
    ctx->pc = 0x1e1a7cu;
    // NOP
label_1e1a80:
    // 0x1e1a80: 0x3e00008  jr          $ra
    ctx->pc = 0x1E1A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E1A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E1A88u;
    // 0x1e1a88: 0x0  nop
    ctx->pc = 0x1e1a88u;
    // NOP
    // 0x1e1a8c: 0x0  nop
    ctx->pc = 0x1e1a8cu;
    // NOP
    ctx->pc = 0x1e1a90u;
}
