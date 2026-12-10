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

// Function: sub_0013DB10
// Address: 0x13db10 - 0x13db40
void sub_0013DB10_0x13db10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013DB10_0x13db10");
#endif

    switch (ctx->pc) {
        case 0x13db24u: goto label_13db24;
        default: break;
    }

    ctx->pc = 0x13db10u;

    // 0x13db10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13db10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13db14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13db14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13db18: 0x8c820044  lw          $v0, 0x44($a0)
    ctx->pc = 0x13db18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x13db1c: 0xc04d35c  jal         func_134D70
    ctx->pc = 0x13DB1Cu;
    SET_GPR_U32(ctx, 31, 0x13DB24u);
    ctx->pc = 0x13DB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DB1Cu;
    // 0x13db20: 0x22100  sll         $a0, $v0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134D70u, 0x13DB1Cu, 0x13DB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DB24u;
label_13db24:
    // 0x13db24: 0x8f849b0c  lw          $a0, -0x64F4($gp)
    ctx->pc = 0x13db24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941452)));
    // 0x13db28: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13db28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13db2c: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x13db2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x13db30: 0xac60d7c0  sw          $zero, -0x2840($v1)
    ctx->pc = 0x13db30u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DD7C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DD7C0u, _value); } while (0);
    // 0x13db34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13db34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13db38: 0x3e00008  jr          $ra
    ctx->pc = 0x13DB38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13DB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DB38u;
        // 0x13db3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13DB38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13DB40u;
}
