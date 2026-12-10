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

// Function: sub_0026F4D0
// Address: 0x26f4d0 - 0x26f520
void sub_0026F4D0_0x26f4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026F4D0_0x26f4d0");
#endif

    switch (ctx->pc) {
        case 0x26f4f0u: goto label_26f4f0;
        default: break;
    }

    ctx->pc = 0x26f4d0u;

    // 0x26f4d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x26f4d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x26f4d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x26f4d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x26f4d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x26f4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x26f4dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x26f4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x26f4e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26f4e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f4e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x26f4e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f4e8: 0xc09bd48  jal         func_26F520
    ctx->pc = 0x26F4E8u;
    SET_GPR_U32(ctx, 31, 0x26F4F0u);
    ctx->pc = 0x26F4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F4E8u;
    // 0x26f4ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26F520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F520u, 0x26F4E8u, 0x26F4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F4F0u;
label_26f4f0:
    // 0x26f4f0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x26f4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x26f4f4: 0xa070000a  sb          $s0, 0xA($v1)
    ctx->pc = 0x26f4f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 16));
    // 0x26f4f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x26f4f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26f4fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x26f4fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26f500: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x26f500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26f504: 0x3e00008  jr          $ra
    ctx->pc = 0x26F504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26F508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F504u;
        // 0x26f508: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F50Cu;
    // 0x26f50c: 0x0  nop
    ctx->pc = 0x26f50cu;
    // NOP
    // 0x26f510: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x26f510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x26f514: 0x3e00008  jr          $ra
    ctx->pc = 0x26F514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26F518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F514u;
        // 0x26f518: 0x90420009  lbu         $v0, 0x9($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F51Cu;
    // 0x26f51c: 0x0  nop
    ctx->pc = 0x26f51cu;
    // NOP
    ctx->pc = 0x26f520u;
}
