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

// Function: sub_002019C0
// Address: 0x2019c0 - 0x2019f0
void sub_002019C0_0x2019c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002019C0_0x2019c0");
#endif

    switch (ctx->pc) {
        case 0x2019d4u: goto label_2019d4;
        default: break;
    }

    ctx->pc = 0x2019c0u;

    // 0x2019c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2019c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2019c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2019c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2019c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2019c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2019cc: 0xc096c6c  jal         func_25B1B0
    ctx->pc = 0x2019CCu;
    SET_GPR_U32(ctx, 31, 0x2019D4u);
    ctx->pc = 0x2019D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2019CCu;
    // 0x2019d0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B1B0u, 0x2019CCu, 0x2019D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2019D4u;
label_2019d4:
    // 0x2019d4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2019d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2019d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2019d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2019dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2019dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2019e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2019E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2019E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2019E0u;
        // 0x2019e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2019E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2019E8u;
    // 0x2019e8: 0x0  nop
    ctx->pc = 0x2019e8u;
    // NOP
    // 0x2019ec: 0x0  nop
    ctx->pc = 0x2019ecu;
    // NOP
    ctx->pc = 0x2019f0u;
}
