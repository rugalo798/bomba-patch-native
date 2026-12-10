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

// Function: sub_001DCE80
// Address: 0x1dce80 - 0x1dceb0
void sub_001DCE80_0x1dce80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DCE80_0x1dce80");
#endif

    switch (ctx->pc) {
        case 0x1dce9cu: goto label_1dce9c;
        default: break;
    }

    ctx->pc = 0x1dce80u;

    // 0x1dce80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1dce80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1dce84: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DCE84u;
    {
        const bool branch_taken_0x1dce84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCE84u;
        // 0x1dce88: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dce84) {
            ctx->pc = 0x1DCEA4u;
            goto label_1dcea4;
        }
    }
    ctx->pc = 0x1DCE8Cu;
    // 0x1dce8c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dce8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dce90: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1dce90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1dce94: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1DCE94u;
    SET_GPR_U32(ctx, 31, 0x1DCE9Cu);
    ctx->pc = 0x1DCE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCE94u;
    // 0x1dce98: 0xac44aba0  sw          $a0, -0x5460($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294945696), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1DCE94u, 0x1DCE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCE9Cu;
label_1dce9c:
    // 0x1dce9c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dce9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dcea0: 0xac62aba4  sw          $v0, -0x545C($v1)
    ctx->pc = 0x1dcea0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x50ABA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50ABA4u, _value); } while (0);
label_1dcea4:
    // 0x1dcea4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1dcea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dcea8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DCEA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DCEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCEA8u;
        // 0x1dceac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DCEA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DCEB0u;
}
