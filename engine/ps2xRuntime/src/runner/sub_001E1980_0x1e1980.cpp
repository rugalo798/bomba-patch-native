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

// Function: sub_001E1980
// Address: 0x1e1980 - 0x1e19e0
void sub_001E1980_0x1e1980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E1980_0x1e1980");
#endif

    switch (ctx->pc) {
        case 0x1e1988u: goto label_1e1988;
        default: break;
    }

    ctx->pc = 0x1e1980u;

    // 0x1e1980: 0x10c00013  beqz        $a2, . + 4 + (0x13 << 2)
    ctx->pc = 0x1E1980u;
    {
        const bool branch_taken_0x1e1980 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1980) {
            ctx->pc = 0x1E19D0u;
            goto label_1e19d0;
        }
    }
    ctx->pc = 0x1E1988u;
label_1e1988:
    // 0x1e1988: 0x8c880004  lw          $t0, 0x4($a0)
    ctx->pc = 0x1e1988u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1e198c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x1e198cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x1e1990: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x1e1990u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e1994: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1e1994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1e1998: 0x2508fff8  addiu       $t0, $t0, -0x8
    ctx->pc = 0x1e1998u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967288));
    // 0x1e199c: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x1e199cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x1e19a0: 0x24e7fff8  addiu       $a3, $a3, -0x8
    ctx->pc = 0x1e19a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967288));
    // 0x1e19a4: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x1e19a4u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x1e19a8: 0x7383c  dsll32      $a3, $a3, 0
    ctx->pc = 0x1e19a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 0));
    // 0x1e19ac: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1e19acu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1e19b0: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x1e19b0u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x1e19b4: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x1e19b4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x1e19b8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1e19b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1e19bc: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x1e19bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x1e19c0: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x1e19c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1e19c4: 0xfca30000  sd          $v1, 0x0($a1)
    ctx->pc = 0x1e19c4u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 3));
    // 0x1e19c8: 0x14c0ffef  bnez        $a2, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1E19C8u;
    {
        const bool branch_taken_0x1e19c8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E19CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E19C8u;
        // 0x1e19cc: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e19c8) {
            ctx->pc = 0x1E1988u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e1988;
        }
    }
    ctx->pc = 0x1E19D0u;
label_1e19d0:
    // 0x1e19d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E19D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E19D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E19D8u;
    // 0x1e19d8: 0x0  nop
    ctx->pc = 0x1e19d8u;
    // NOP
    // 0x1e19dc: 0x0  nop
    ctx->pc = 0x1e19dcu;
    // NOP
    ctx->pc = 0x1e19e0u;
}
