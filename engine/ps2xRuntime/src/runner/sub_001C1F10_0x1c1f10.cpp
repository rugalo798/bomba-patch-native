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

// Function: sub_001C1F10
// Address: 0x1c1f10 - 0x1c1f58
void sub_001C1F10_0x1c1f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C1F10_0x1c1f10");
#endif

    switch (ctx->pc) {
        case 0x1c1f40u: goto label_1c1f40;
        default: break;
    }

    ctx->pc = 0x1c1f10u;

    // 0x1c1f10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c1f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c1f14: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1c1f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1c1f18: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1c1f18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1f1c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1c1f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1c1f20: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x1c1f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1c1f24: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C1F24u;
    {
        const bool branch_taken_0x1c1f24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F24u;
        // 0x1c1f28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1f24) {
            ctx->pc = 0x1C1F38u;
            goto label_1c1f38;
        }
    }
    ctx->pc = 0x1C1F2Cu;
    // 0x1c1f2c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1C1F2Cu;
    {
        const bool branch_taken_0x1c1f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F2Cu;
        // 0x1c1f30: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1f2c) {
            ctx->pc = 0x1C1F48u;
            goto label_1c1f48;
        }
    }
    ctx->pc = 0x1C1F34u;
    // 0x1c1f34: 0x0  nop
    ctx->pc = 0x1c1f34u;
    // NOP
label_1c1f38:
    // 0x1c1f38: 0xc06f6ba  jal         func_1BDAE8
    ctx->pc = 0x1C1F38u;
    SET_GPR_U32(ctx, 31, 0x1C1F40u);
    ctx->pc = 0x1BDAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BDAE8u, 0x1C1F38u, 0x1C1F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1F40u;
label_1c1f40:
    // 0x1c1f40: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1c1f40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x1c1f44: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x1c1f44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_1c1f48:
    // 0x1c1f48: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c1f48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1f4c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1c1f4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c1f50: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F50u;
        // 0x1c1f54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1F58u;
}
