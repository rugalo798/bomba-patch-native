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

// Function: sub_001C3F30
// Address: 0x1c3f30 - 0x1c3fb0
void sub_001C3F30_0x1c3f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3F30_0x1c3f30");
#endif

    switch (ctx->pc) {
        case 0x1c3f60u: goto label_1c3f60;
        default: break;
    }

    ctx->pc = 0x1c3f30u;

    // 0x1c3f30: 0x9c830004  lwu         $v1, 0x4($a0)
    ctx->pc = 0x1c3f30u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1c3f34: 0x4303c  dsll32      $a2, $a0, 0
    ctx->pc = 0x1c3f34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1c3f38: 0x6303e  dsrl32      $a2, $a2, 0
    ctx->pc = 0x1c3f38u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 0));
    // 0x1c3f3c: 0x66182d  daddu       $v1, $v1, $a2
    ctx->pc = 0x1c3f3cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 6));
    // 0x1c3f40: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1c3f40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1c3f44: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1c3f44u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1c3f48: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x1c3f48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x1c3f4c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1c3f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c3f50: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1c3f50u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c3f54: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x1C3F54u;
    {
        const bool branch_taken_0x1c3f54 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3F54u;
        // 0x1c3f58: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3f54) {
            ctx->pc = 0x1C3FA8u;
            goto label_1c3fa8;
        }
    }
    ctx->pc = 0x1C3F5Cu;
    // 0x1c3f5c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1c3f5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c3f60:
    // 0x1c3f60: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x1c3f60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1c3f64: 0x672821  addu        $a1, $v1, $a3
    ctx->pc = 0x1c3f64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1c3f68: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1c3f68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c3f6c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C3F6Cu;
    {
        const bool branch_taken_0x1c3f6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3f6c) {
            ctx->pc = 0x1C3F90u;
            goto label_1c3f90;
        }
    }
    ctx->pc = 0x1C3F74u;
    // 0x1c3f74: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1c3f74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1c3f78: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1c3f78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1c3f7c: 0xc3182d  daddu       $v1, $a2, $v1
    ctx->pc = 0x1c3f7cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 3));
    // 0x1c3f80: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1c3f80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1c3f84: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1c3f84u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1c3f88: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1c3f88u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1c3f8c: 0x0  nop
    ctx->pc = 0x1c3f8cu;
    // NOP
label_1c3f90:
    // 0x1c3f90: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1c3f90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c3f94: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1c3f94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1c3f98: 0x103182a  slt         $v1, $t0, $v1
    ctx->pc = 0x1c3f98u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c3f9c: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1C3F9Cu;
    {
        const bool branch_taken_0x1c3f9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3F9Cu;
        // 0x1c3fa0: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3f9c) {
            ctx->pc = 0x1C3F60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3f60;
        }
    }
    ctx->pc = 0x1C3FA4u;
    // 0x1c3fa4: 0x0  nop
    ctx->pc = 0x1c3fa4u;
    // NOP
label_1c3fa8:
    // 0x1c3fa8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C3FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C3FB0u;
}
