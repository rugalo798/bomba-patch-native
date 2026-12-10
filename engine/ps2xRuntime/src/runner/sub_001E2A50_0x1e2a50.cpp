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

// Function: sub_001E2A50
// Address: 0x1e2a50 - 0x1e2ac0
void sub_001E2A50_0x1e2a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E2A50_0x1e2a50");
#endif

    switch (ctx->pc) {
        case 0x1e2a7cu: goto label_1e2a7c;
        default: break;
    }

    ctx->pc = 0x1e2a50u;

    // 0x1e2a50: 0x50800018  beql        $a0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x1E2A50u;
    {
        const bool branch_taken_0x1e2a50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2a50) {
            ctx->pc = 0x1E2A54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2A50u;
            // 0x1e2a54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2AB4u;
            goto label_1e2ab4;
        }
    }
    ctx->pc = 0x1E2A58u;
    // 0x1e2a58: 0x3c060051  lui         $a2, 0x51
    ctx->pc = 0x1e2a58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)81 << 16));
    // 0x1e2a5c: 0xe48c0000  swc1        $f12, 0x0($a0)
    ctx->pc = 0x1e2a5cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1e2a60: 0x24c6abf0  addiu       $a2, $a2, -0x5410
    ctx->pc = 0x1e2a60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945776));
    // 0x1e2a64: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x1e2a64u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50ABF4u));
    // 0x1e2a68: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E2A68u;
    {
        const bool branch_taken_0x1e2a68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2a68) {
            ctx->pc = 0x1E2A6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2A68u;
            // 0x1e2a6c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2A7Cu;
            goto label_1e2a7c;
        }
    }
    ctx->pc = 0x1E2A70u;
    // 0x1e2a70: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x1e2a70u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
    // 0x1e2a74: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E2A74u;
    {
        const bool branch_taken_0x1e2a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2A74u;
        // 0x1e2a78: 0xac80000c  sw          $zero, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2a74) {
            ctx->pc = 0x1E2A88u;
            goto label_1e2a88;
        }
    }
    ctx->pc = 0x1E2A7Cu;
label_1e2a7c:
    // 0x1e2a7c: 0xac440010  sw          $a0, 0x10($v0)
    ctx->pc = 0x1e2a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 4));
    // 0x1e2a80: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x1e2a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x1e2a84: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x1e2a84u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
label_1e2a88:
    // 0x1e2a88: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1e2a88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e2a8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e2a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e2a90: 0xacc40008  sw          $a0, 0x8($a2)
    ctx->pc = 0x1e2a90u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 4));
    // 0x1e2a94: 0x8cc5001c  lw          $a1, 0x1C($a2)
    ctx->pc = 0x1e2a94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x1e2a98: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e2a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e2a9c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x1e2a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x1e2aa0: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x1e2aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1e2aa4: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1e2aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1e2aa8: 0xacc3001c  sw          $v1, 0x1C($a2)
    ctx->pc = 0x1e2aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 3));
    // 0x1e2aac: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x1e2aacu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x1e2ab0: 0xa0800014  sb          $zero, 0x14($a0)
    ctx->pc = 0x1e2ab0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 0));
label_1e2ab4:
    // 0x1e2ab4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2AB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2AB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2ABCu;
    // 0x1e2abc: 0x0  nop
    ctx->pc = 0x1e2abcu;
    // NOP
    ctx->pc = 0x1e2ac0u;
}
