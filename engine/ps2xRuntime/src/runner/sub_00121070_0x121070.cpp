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

// Function: sub_00121070
// Address: 0x121070 - 0x1210d0
void sub_00121070_0x121070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00121070_0x121070");
#endif

    switch (ctx->pc) {
        case 0x121088u: goto label_121088;
        case 0x1210b0u: goto label_1210b0;
        default: break;
    }

    ctx->pc = 0x121070u;

    // 0x121070: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x121070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x121074: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x121074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x121078: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x121078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12107c: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x12107cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x121080: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x121080u;
    {
        const bool branch_taken_0x121080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x121084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121080u;
        // 0x121084: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121080) {
            ctx->pc = 0x1210A8u;
            goto label_1210a8;
        }
    }
    ctx->pc = 0x121088u;
label_121088:
    // 0x121088: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x121088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x12108c: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x12108cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x121090: 0x0  nop
    ctx->pc = 0x121090u;
    // NOP
    // 0x121094: 0x0  nop
    ctx->pc = 0x121094u;
    // NOP
    // 0x121098: 0x0  nop
    ctx->pc = 0x121098u;
    // NOP
    // 0x12109c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x12109Cu;
    {
        const bool branch_taken_0x12109c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12109c) {
            ctx->pc = 0x121088u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121088;
        }
    }
    ctx->pc = 0x1210A4u;
    // 0x1210a4: 0x0  nop
    ctx->pc = 0x1210a4u;
    // NOP
label_1210a8:
    // 0x1210a8: 0xc070482  jal         func_1C1208
    ctx->pc = 0x1210A8u;
    SET_GPR_U32(ctx, 31, 0x1210B0u);
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x1210A8u, 0x1210B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1210B0u;
label_1210b0:
    // 0x1210b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1210b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1210b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1210b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1210b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1210b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1210bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1210BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1210C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1210BCu;
        // 0x1210c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1210BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1210C4u;
    // 0x1210c4: 0x0  nop
    ctx->pc = 0x1210c4u;
    // NOP
    // 0x1210c8: 0x0  nop
    ctx->pc = 0x1210c8u;
    // NOP
    // 0x1210cc: 0x0  nop
    ctx->pc = 0x1210ccu;
    // NOP
    ctx->pc = 0x1210d0u;
}
