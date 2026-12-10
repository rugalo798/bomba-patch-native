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

// Function: sub_001DCA10
// Address: 0x1dca10 - 0x1dca40
void sub_001DCA10_0x1dca10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DCA10_0x1dca10");
#endif

    switch (ctx->pc) {
        case 0x1dca24u: goto label_1dca24;
        case 0x1dca2cu: goto label_1dca2c;
        default: break;
    }

    ctx->pc = 0x1dca10u;

    // 0x1dca10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1dca10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1dca14: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DCA14u;
    {
        const bool branch_taken_0x1dca14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DCA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCA14u;
        // 0x1dca18: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dca14) {
            ctx->pc = 0x1DCA24u;
            goto label_1dca24;
        }
    }
    ctx->pc = 0x1DCA1Cu;
    // 0x1dca1c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1DCA1Cu;
    {
        const bool branch_taken_0x1dca1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCA1Cu;
        // 0x1dca20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dca1c) {
            ctx->pc = 0x1DCA30u;
            goto label_1dca30;
        }
    }
    ctx->pc = 0x1DCA24u;
label_1dca24:
    // 0x1dca24: 0xc05024c  jal         func_140930
    ctx->pc = 0x1DCA24u;
    SET_GPR_U32(ctx, 31, 0x1DCA2Cu);
    ctx->pc = 0x1DCA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCA24u;
    // 0x1dca28: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x1DCA24u, 0x1DCA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCA2Cu;
label_1dca2c:
    // 0x1dca2c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1dca2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1dca30:
    // 0x1dca30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1dca30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dca34: 0x3e00008  jr          $ra
    ctx->pc = 0x1DCA34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DCA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCA34u;
        // 0x1dca38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DCA34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DCA3Cu;
    // 0x1dca3c: 0x0  nop
    ctx->pc = 0x1dca3cu;
    // NOP
    ctx->pc = 0x1dca40u;
}
