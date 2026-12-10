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

// Function: sub_00196A30
// Address: 0x196a30 - 0x196a70
void sub_00196A30_0x196a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196A30_0x196a30");
#endif

    switch (ctx->pc) {
        case 0x196a50u: goto label_196a50;
        default: break;
    }

    ctx->pc = 0x196a30u;

    // 0x196a30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x196a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x196a34: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x196a34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x196a38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x196a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x196a3c: 0x8c64fd48  lw          $a0, -0x2B8($v1)
    ctx->pc = 0x196a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x196a40: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x196A40u;
    {
        const bool branch_taken_0x196a40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x196a40) {
            ctx->pc = 0x196A58u;
            goto label_196a58;
        }
    }
    ctx->pc = 0x196A48u;
    // 0x196a48: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x196A48u;
    SET_GPR_U32(ctx, 31, 0x196A50u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x196A48u, 0x196A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196A50u;
label_196a50:
    // 0x196a50: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x196a50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x196a54: 0xac60fd48  sw          $zero, -0x2B8($v1)
    ctx->pc = 0x196a54u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFD48u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD48u, _value); } while (0);
label_196a58:
    // 0x196a58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x196a58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x196a5c: 0x3e00008  jr          $ra
    ctx->pc = 0x196A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196A5Cu;
        // 0x196a60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196A64u;
    // 0x196a64: 0x0  nop
    ctx->pc = 0x196a64u;
    // NOP
    // 0x196a68: 0x0  nop
    ctx->pc = 0x196a68u;
    // NOP
    // 0x196a6c: 0x0  nop
    ctx->pc = 0x196a6cu;
    // NOP
    ctx->pc = 0x196a70u;
}
