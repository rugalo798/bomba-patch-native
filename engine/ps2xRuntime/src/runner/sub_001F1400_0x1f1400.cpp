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

// Function: sub_001F1400
// Address: 0x1f1400 - 0x1f1430
void sub_001F1400_0x1f1400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F1400_0x1f1400");
#endif

    switch (ctx->pc) {
        case 0x1f1418u: goto label_1f1418;
        default: break;
    }

    ctx->pc = 0x1f1400u;

    // 0x1f1400: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f1400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f1404: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f1404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f1408: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f1408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f140c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1f140cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1410: 0xc07c548  jal         func_1F1520
    ctx->pc = 0x1F1410u;
    SET_GPR_U32(ctx, 31, 0x1F1418u);
    ctx->pc = 0x1F1414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1410u;
    // 0x1f1414: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1520u, 0x1F1410u, 0x1F1418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1418u;
label_1f1418:
    // 0x1f1418: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1f1418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1f141c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f141cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f1420: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f1420u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f1424: 0x9042001e  lbu         $v0, 0x1E($v0)
    ctx->pc = 0x1f1424u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 30)));
    // 0x1f1428: 0x3e00008  jr          $ra
    ctx->pc = 0x1F1428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F142Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1428u;
        // 0x1f142c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F1428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F1430u;
}
