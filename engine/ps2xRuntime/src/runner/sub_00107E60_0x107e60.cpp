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

// Function: sub_00107E60
// Address: 0x107e60 - 0x107eb8
void sub_00107E60_0x107e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00107E60_0x107e60");
#endif

    switch (ctx->pc) {
        case 0x107e74u: goto label_107e74;
        case 0x107eacu: goto label_107eac;
        default: break;
    }

    ctx->pc = 0x107e60u;

    // 0x107e60: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x107e60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x107e64: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x107E64u;
    {
        const bool branch_taken_0x107e64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x107E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107E64u;
        // 0x107e68: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107e64) {
            ctx->pc = 0x107E74u;
            goto label_107e74;
        }
    }
    ctx->pc = 0x107E6Cu;
    // 0x107e6c: 0x3e00008  jr          $ra
    ctx->pc = 0x107E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107E6Cu;
        // 0x107e70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107E6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107E74u;
label_107e74:
    // 0x107e74: 0x28c20100  slti        $v0, $a2, 0x100
    ctx->pc = 0x107e74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x107e78: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x107E78u;
    {
        const bool branch_taken_0x107e78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x107e78) {
            ctx->pc = 0x107E7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107E78u;
            // 0x107e7c: 0x8ce30000  lw          $v1, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107EACu;
            goto label_107eac;
        }
    }
    ctx->pc = 0x107E80u;
    // 0x107e80: 0x38620001  xori        $v0, $v1, 0x1
    ctx->pc = 0x107e80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x107e84: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x107e84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x107e88: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x107e88u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
    // 0x107e8c: 0xa0860000  sb          $a2, 0x0($a0)
    ctx->pc = 0x107e8cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x107e90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x107e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x107e94: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x107e94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x107e98: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x107e98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x107e9c: 0xace40000  sw          $a0, 0x0($a3)
    ctx->pc = 0x107e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 4));
    // 0x107ea0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x107ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x107ea4: 0x3e00008  jr          $ra
    ctx->pc = 0x107EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107EA4u;
        // 0x107ea8: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107EACu;
label_107eac:
    // 0x107eac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x107eacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x107EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107EB0u;
        // 0x107eb4: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107EB8u;
}
