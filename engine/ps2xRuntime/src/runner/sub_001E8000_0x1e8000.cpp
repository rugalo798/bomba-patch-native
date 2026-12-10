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

// Function: sub_001E8000
// Address: 0x1e8000 - 0x1e8040
void sub_001E8000_0x1e8000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8000_0x1e8000");
#endif

    switch (ctx->pc) {
        case 0x1e8028u: goto label_1e8028;
        default: break;
    }

    ctx->pc = 0x1e8000u;

    // 0x1e8000: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e8000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e8004: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e8004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e8008: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e8008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e800c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e800cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8010: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E8010u;
    {
        const bool branch_taken_0x1e8010 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8010) {
            ctx->pc = 0x1E8030u;
            goto label_1e8030;
        }
    }
    ctx->pc = 0x1E8018u;
    // 0x1e8018: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E8018u;
    {
        const bool branch_taken_0x1e8018 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8018) {
            ctx->pc = 0x1E8030u;
            goto label_1e8030;
        }
    }
    ctx->pc = 0x1E8020u;
    // 0x1e8020: 0xc075744  jal         func_1D5D10
    ctx->pc = 0x1E8020u;
    SET_GPR_U32(ctx, 31, 0x1E8028u);
    ctx->pc = 0x1E8024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8020u;
    // 0x1e8024: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5D10u, 0x1E8020u, 0x1E8028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8028u;
label_1e8028:
    // 0x1e8028: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1e8028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e802c: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x1e802cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
label_1e8030:
    // 0x1e8030: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e8030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e8034: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e8034u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e8038: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E803Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8038u;
        // 0x1e803c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8040u;
}
