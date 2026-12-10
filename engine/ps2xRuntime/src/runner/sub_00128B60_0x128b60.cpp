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

// Function: sub_00128B60
// Address: 0x128b60 - 0x128bd0
void sub_00128B60_0x128b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128B60_0x128b60");
#endif

    switch (ctx->pc) {
        case 0x128b74u: goto label_128b74;
        case 0x128ba8u: goto label_128ba8;
        default: break;
    }

    ctx->pc = 0x128b60u;

    // 0x128b60: 0x4283c  dsll32      $a1, $a0, 0
    ctx->pc = 0x128b60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 0));
    // 0x128b64: 0x3c06003e  lui         $a2, 0x3E
    ctx->pc = 0x128b64u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)62 << 16));
    // 0x128b68: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x128b68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x128b6c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x128b6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128b70: 0x24c6ae60  addiu       $a2, $a2, -0x51A0
    ctx->pc = 0x128b70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294946400));
label_128b74:
    // 0x128b74: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x128b74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x128b78: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x128B78u;
    {
        const bool branch_taken_0x128b78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x128b78) {
            ctx->pc = 0x128BA8u;
            goto label_128ba8;
        }
    }
    ctx->pc = 0x128B80u;
    // 0x128b80: 0x9c830004  lwu         $v1, 0x4($a0)
    ctx->pc = 0x128b80u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x128b84: 0x65182b  sltu        $v1, $v1, $a1
    ctx->pc = 0x128b84u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x128b88: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x128B88u;
    {
        const bool branch_taken_0x128b88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x128b88) {
            ctx->pc = 0x128BA8u;
            goto label_128ba8;
        }
    }
    ctx->pc = 0x128B90u;
    // 0x128b90: 0x9c830000  lwu         $v1, 0x0($a0)
    ctx->pc = 0x128b90u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x128b94: 0xa3082b  sltu        $at, $a1, $v1
    ctx->pc = 0x128b94u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x128b98: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x128B98u;
    {
        const bool branch_taken_0x128b98 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x128b98) {
            ctx->pc = 0x128BA8u;
            goto label_128ba8;
        }
    }
    ctx->pc = 0x128BA0u;
    // 0x128ba0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x128BA0u;
    {
        const bool branch_taken_0x128ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x128ba0) {
            ctx->pc = 0x128BBCu;
            goto label_128bbc;
        }
    }
    ctx->pc = 0x128BA8u;
label_128ba8:
    // 0x128ba8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x128ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x128bac: 0x2843001c  slti        $v1, $v0, 0x1C
    ctx->pc = 0x128bacu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x128bb0: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x128BB0u;
    {
        const bool branch_taken_0x128bb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x128BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128BB0u;
        // 0x128bb4: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128bb0) {
            ctx->pc = 0x128B74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_128b74;
        }
    }
    ctx->pc = 0x128BB8u;
    // 0x128bb8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x128bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_128bbc:
    // 0x128bbc: 0x3e00008  jr          $ra
    ctx->pc = 0x128BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128BBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128BC4u;
    // 0x128bc4: 0x0  nop
    ctx->pc = 0x128bc4u;
    // NOP
    // 0x128bc8: 0x0  nop
    ctx->pc = 0x128bc8u;
    // NOP
    // 0x128bcc: 0x0  nop
    ctx->pc = 0x128bccu;
    // NOP
    ctx->pc = 0x128bd0u;
}
