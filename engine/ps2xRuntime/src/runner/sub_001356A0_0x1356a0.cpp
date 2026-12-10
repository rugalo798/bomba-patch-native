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

// Function: sub_001356A0
// Address: 0x1356a0 - 0x135710
void sub_001356A0_0x1356a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001356A0_0x1356a0");
#endif

    switch (ctx->pc) {
        case 0x1356e0u: goto label_1356e0;
        case 0x1356e8u: goto label_1356e8;
        case 0x1356f0u: goto label_1356f0;
        case 0x1356f8u: goto label_1356f8;
        default: break;
    }

    ctx->pc = 0x1356a0u;

    // 0x1356a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1356a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1356a4: 0x3c08004e  lui         $t0, 0x4E
    ctx->pc = 0x1356a4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)78 << 16));
    // 0x1356a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1356a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1356ac: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x1356acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x1356b0: 0x8c63cbb0  lw          $v1, -0x3450($v1)
    ctx->pc = 0x1356b0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4DCBB0u));
    // 0x1356b4: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1356B4u;
    {
        const bool branch_taken_0x1356b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1356B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1356B4u;
        // 0x1356b8: 0x2508cb90  addiu       $t0, $t0, -0x3470 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294953872));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1356b4) {
            ctx->pc = 0x1356F8u;
            goto label_1356f8;
        }
    }
    ctx->pc = 0x1356BCu;
    // 0x1356bc: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x1356bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1356c0: 0x8d060004  lw          $a2, 0x4($t0)
    ctx->pc = 0x1356c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x1356c4: 0x8d050008  lw          $a1, 0x8($t0)
    ctx->pc = 0x1356c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1356c8: 0x8d03000c  lw          $v1, 0xC($t0)
    ctx->pc = 0x1356c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x1356cc: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x1356ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x1356d0: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x1356d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1356d4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1356d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1356d8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1356D8u;
    {
        const bool branch_taken_0x1356d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1356d8) {
            ctx->pc = 0x1356E8u;
            goto label_1356e8;
        }
    }
    ctx->pc = 0x1356E0u;
label_1356e0:
    // 0x1356e0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1356E0u;
    {
        const bool branch_taken_0x1356e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1356E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1356E0u;
        // 0x1356e4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1356e0) {
            ctx->pc = 0x1356FCu;
            goto label_1356fc;
        }
    }
    ctx->pc = 0x1356E8u;
label_1356e8:
    // 0x1356e8: 0xc04d5c4  jal         func_135710
    ctx->pc = 0x1356E8u;
    SET_GPR_U32(ctx, 31, 0x1356F0u);
    ctx->pc = 0x135710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x135710u, 0x1356E8u, 0x1356F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1356F0u;
label_1356f0:
    // 0x1356f0: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1356F0u;
    {
        const bool branch_taken_0x1356f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1356f0) {
            ctx->pc = 0x1356E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1356e0;
        }
    }
    ctx->pc = 0x1356F8u;
label_1356f8:
    // 0x1356f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1356f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1356fc:
    // 0x1356fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1356FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x135700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1356FCu;
        // 0x135700: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1356FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x135704u;
    // 0x135704: 0x0  nop
    ctx->pc = 0x135704u;
    // NOP
    // 0x135708: 0x0  nop
    ctx->pc = 0x135708u;
    // NOP
    // 0x13570c: 0x0  nop
    ctx->pc = 0x13570cu;
    // NOP
    ctx->pc = 0x135710u;
}
