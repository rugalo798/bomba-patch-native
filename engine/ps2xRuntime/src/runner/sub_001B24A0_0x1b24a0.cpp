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

// Function: sub_001B24A0
// Address: 0x1b24a0 - 0x1b24f0
void sub_001B24A0_0x1b24a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B24A0_0x1b24a0");
#endif

    switch (ctx->pc) {
        case 0x1b24c0u: goto label_1b24c0;
        case 0x1b24d8u: goto label_1b24d8;
        default: break;
    }

    ctx->pc = 0x1b24a0u;

    // 0x1b24a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b24a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b24a4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b24a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b24a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b24a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b24ac: 0x8c6423f0  lw          $a0, 0x23F0($v1)
    ctx->pc = 0x1b24acu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5023F0u));
    // 0x1b24b0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B24B0u;
    {
        const bool branch_taken_0x1b24b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b24b0) {
            ctx->pc = 0x1B24C0u;
            goto label_1b24c0;
        }
    }
    ctx->pc = 0x1B24B8u;
    // 0x1b24b8: 0xc076fac  jal         func_1DBEB0
    ctx->pc = 0x1B24B8u;
    SET_GPR_U32(ctx, 31, 0x1B24C0u);
    ctx->pc = 0x1B24BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B24B8u;
    // 0x1b24bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBEB0u, 0x1B24B8u, 0x1B24C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B24C0u;
label_1b24c0:
    // 0x1b24c0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b24c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b24c4: 0x8c6423f4  lw          $a0, 0x23F4($v1)
    ctx->pc = 0x1b24c4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5023F4u));
    // 0x1b24c8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B24C8u;
    {
        const bool branch_taken_0x1b24c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b24c8) {
            ctx->pc = 0x1B24D8u;
            goto label_1b24d8;
        }
    }
    ctx->pc = 0x1B24D0u;
    // 0x1b24d0: 0xc076fac  jal         func_1DBEB0
    ctx->pc = 0x1B24D0u;
    SET_GPR_U32(ctx, 31, 0x1B24D8u);
    ctx->pc = 0x1B24D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B24D0u;
    // 0x1b24d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBEB0u, 0x1B24D0u, 0x1B24D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B24D8u;
label_1b24d8:
    // 0x1b24d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b24d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b24dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1B24DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B24E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B24DCu;
        // 0x1b24e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B24DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B24E4u;
    // 0x1b24e4: 0x0  nop
    ctx->pc = 0x1b24e4u;
    // NOP
    // 0x1b24e8: 0x0  nop
    ctx->pc = 0x1b24e8u;
    // NOP
    // 0x1b24ec: 0x0  nop
    ctx->pc = 0x1b24ecu;
    // NOP
    ctx->pc = 0x1b24f0u;
}
