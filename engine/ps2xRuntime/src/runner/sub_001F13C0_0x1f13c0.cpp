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

// Function: sub_001F13C0
// Address: 0x1f13c0 - 0x1f1400
void sub_001F13C0_0x1f13c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F13C0_0x1f13c0");
#endif

    switch (ctx->pc) {
        case 0x1f13d8u: goto label_1f13d8;
        default: break;
    }

    ctx->pc = 0x1f13c0u;

    // 0x1f13c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f13c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f13c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f13c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f13c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f13c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f13cc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1f13ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f13d0: 0xc07c548  jal         func_1F1520
    ctx->pc = 0x1F13D0u;
    SET_GPR_U32(ctx, 31, 0x1F13D8u);
    ctx->pc = 0x1F13D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F13D0u;
    // 0x1f13d4: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1520u, 0x1F13D0u, 0x1F13D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F13D8u;
label_1f13d8:
    // 0x1f13d8: 0x26030029  addiu       $v1, $s0, 0x29
    ctx->pc = 0x1f13d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 41));
    // 0x1f13dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f13dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f13e0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1f13e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1f13e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f13e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f13e8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1f13e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f13ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1F13ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F13F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F13ECu;
        // 0x1f13f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F13ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F13F4u;
    // 0x1f13f4: 0x0  nop
    ctx->pc = 0x1f13f4u;
    // NOP
    // 0x1f13f8: 0x0  nop
    ctx->pc = 0x1f13f8u;
    // NOP
    // 0x1f13fc: 0x0  nop
    ctx->pc = 0x1f13fcu;
    // NOP
    ctx->pc = 0x1f1400u;
}
