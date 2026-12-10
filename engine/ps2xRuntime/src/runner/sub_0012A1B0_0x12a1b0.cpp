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

// Function: sub_0012A1B0
// Address: 0x12a1b0 - 0x12a200
void sub_0012A1B0_0x12a1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012A1B0_0x12a1b0");
#endif

    switch (ctx->pc) {
        case 0x12a1c0u: goto label_12a1c0;
        case 0x12a1d4u: goto label_12a1d4;
        case 0x12a1dcu: goto label_12a1dc;
        case 0x12a1e4u: goto label_12a1e4;
        case 0x12a1f4u: goto label_12a1f4;
        default: break;
    }

    ctx->pc = 0x12a1b0u;

    // 0x12a1b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12a1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12a1b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12a1b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x12a1b8: 0xc04a558  jal         func_129560
    ctx->pc = 0x12A1B8u;
    SET_GPR_U32(ctx, 31, 0x12A1C0u);
    ctx->pc = 0x129560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129560u, 0x12A1B8u, 0x12A1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A1C0u;
label_12a1c0:
    // 0x12a1c0: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x12a1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x12a1c4: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x12a1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12a1c8: 0x8c64b1b8  lw          $a0, -0x4E48($v1)
    ctx->pc = 0x12a1c8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3DB1B8u));
    // 0x12a1cc: 0x14850003  bne         $a0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x12A1CCu;
    {
        const bool branch_taken_0x12a1cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x12a1cc) {
            ctx->pc = 0x12A1DCu;
            goto label_12a1dc;
        }
    }
    ctx->pc = 0x12A1D4u;
label_12a1d4:
    // 0x12a1d4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x12A1D4u;
    {
        const bool branch_taken_0x12a1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A1D4u;
        // 0x12a1d8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a1d4) {
            ctx->pc = 0x12A1F4u;
            goto label_12a1f4;
        }
    }
    ctx->pc = 0x12A1DCu;
label_12a1dc:
    // 0x12a1dc: 0xc049890  jal         func_126240
    ctx->pc = 0x12A1DCu;
    SET_GPR_U32(ctx, 31, 0x12A1E4u);
    ctx->pc = 0x126240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126240u, 0x12A1DCu, 0x12A1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A1E4u;
label_12a1e4:
    // 0x12a1e4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x12a1e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12a1e8: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x12a1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x12a1ec: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x12A1ECu;
    {
        const bool branch_taken_0x12a1ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A1ECu;
        // 0x12a1f0: 0xac64b1b8  sw          $a0, -0x4E48($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294947256), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a1ec) {
            ctx->pc = 0x12A1D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a1d4;
        }
    }
    ctx->pc = 0x12A1F4u;
label_12a1f4:
    // 0x12a1f4: 0x3e00008  jr          $ra
    ctx->pc = 0x12A1F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12A1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A1F4u;
        // 0x12a1f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12A1F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12A1FCu;
    // 0x12a1fc: 0x0  nop
    ctx->pc = 0x12a1fcu;
    // NOP
    ctx->pc = 0x12a200u;
}
