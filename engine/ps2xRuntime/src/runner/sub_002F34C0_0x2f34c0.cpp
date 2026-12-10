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

// Function: sub_002F34C0
// Address: 0x2f34c0 - 0x2f3500
void sub_002F34C0_0x2f34c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F34C0_0x2f34c0");
#endif

    switch (ctx->pc) {
        case 0x2f34d8u: goto label_2f34d8;
        default: break;
    }

    ctx->pc = 0x2f34c0u;

    // 0x2f34c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f34c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f34c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f34c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f34c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f34c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f34cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f34ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f34d0: 0xc25a1f4  jal         func_9687D0
    ctx->pc = 0x2F34D0u;
    SET_GPR_U32(ctx, 31, 0x2F34D8u);
    ctx->pc = 0x2F34D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F34D0u;
    // 0x2f34d4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9687D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9687D0u, 0x2F34D0u, 0x2F34D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F34D8u;
label_2f34d8:
    // 0x2f34d8: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x2f34d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f34dc: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x2f34dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2f34e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f34e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f34e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f34e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f34e8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2f34e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2f34ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2F34ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F34F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F34ECu;
        // 0x2f34f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F34ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F34F4u;
    // 0x2f34f4: 0x0  nop
    ctx->pc = 0x2f34f4u;
    // NOP
    // 0x2f34f8: 0x0  nop
    ctx->pc = 0x2f34f8u;
    // NOP
    // 0x2f34fc: 0x0  nop
    ctx->pc = 0x2f34fcu;
    // NOP
    ctx->pc = 0x2f3500u;
}
