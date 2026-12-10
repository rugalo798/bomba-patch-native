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

// Function: sub_008CDD50
// Address: 0x8cdd50 - 0x8cdd90
void sub_008CDD50_0x8cdd50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CDD50_0x8cdd50");
#endif

    switch (ctx->pc) {
        case 0x8cdd6cu: goto label_8cdd6c;
        default: break;
    }

    ctx->pc = 0x8cdd50u;

    // 0x8cdd50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8cdd50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8cdd54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8cdd54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x8cdd58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x8cdd58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x8cdd5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x8cdd5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cdd60: 0x26050009  addiu       $a1, $s0, 0x9
    ctx->pc = 0x8cdd60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 9));
    // 0x8cdd64: 0xc2338a4  jal         func_8CE290
    ctx->pc = 0x8CDD64u;
    SET_GPR_U32(ctx, 31, 0x8CDD6Cu);
    ctx->pc = 0x8CDD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CDD64u;
    // 0x8cdd68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CE290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CE290u, 0x8CDD64u, 0x8CDD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CDD6Cu;
label_8cdd6c:
    // 0x8cdd6c: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cdd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cdd70: 0x2463fb45  addiu       $v1, $v1, -0x4BB
    ctx->pc = 0x8cdd70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966085));
    // 0x8cdd74: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x8cdd74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x8cdd78: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x8cdd78u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x8cdd7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x8cdd7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cdd80: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x8cdd80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cdd84: 0x3e00008  jr          $ra
    ctx->pc = 0x8CDD84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CDD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDD84u;
        // 0x8cdd88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CDD84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CDD8Cu;
    // 0x8cdd8c: 0x0  nop
    ctx->pc = 0x8cdd8cu;
    // NOP
    ctx->pc = 0x8cdd90u;
}
