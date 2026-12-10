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

// Function: sub_002F3500
// Address: 0x2f3500 - 0x2f3540
void sub_002F3500_0x2f3500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3500_0x2f3500");
#endif

    switch (ctx->pc) {
        case 0x2f3518u: goto label_2f3518;
        default: break;
    }

    ctx->pc = 0x2f3500u;

    // 0x2f3500: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f3500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f3504: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f3504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f3508: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f3508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f350c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f350cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f3510: 0xc25a220  jal         func_968880
    ctx->pc = 0x2F3510u;
    SET_GPR_U32(ctx, 31, 0x2F3518u);
    ctx->pc = 0x2F3514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3510u;
    // 0x2f3514: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x968880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x968880u, 0x2F3510u, 0x2F3518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3518u;
label_2f3518:
    // 0x2f3518: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x2f3518u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f351c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x2f351cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2f3520: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f3520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f3524: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f3524u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f3528: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2f3528u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2f352c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F352Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F352Cu;
        // 0x2f3530: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F352Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3534u;
    // 0x2f3534: 0x0  nop
    ctx->pc = 0x2f3534u;
    // NOP
    // 0x2f3538: 0x0  nop
    ctx->pc = 0x2f3538u;
    // NOP
    // 0x2f353c: 0x0  nop
    ctx->pc = 0x2f353cu;
    // NOP
    ctx->pc = 0x2f3540u;
}
