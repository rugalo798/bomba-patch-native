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

// Function: sub_002322D0
// Address: 0x2322d0 - 0x232330
void sub_002322D0_0x2322d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002322D0_0x2322d0");
#endif

    switch (ctx->pc) {
        case 0x2322f8u: goto label_2322f8;
        case 0x232314u: goto label_232314;
        default: break;
    }

    ctx->pc = 0x2322d0u;

    // 0x2322d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2322d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2322d4: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x2322d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x2322d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2322d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2322dc: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2322dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2322e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2322e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2322e4: 0x2442bd20  addiu       $v0, $v0, -0x42E0
    ctx->pc = 0x2322e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950176));
    // 0x2322e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2322e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2322ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2322ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2322f0: 0xc222880  jal         func_88A200
    ctx->pc = 0x2322F0u;
    SET_GPR_U32(ctx, 31, 0x2322F8u);
    ctx->pc = 0x2322F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2322F0u;
    // 0x2322f4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A200u, 0x2322F0u, 0x2322F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2322F8u;
label_2322f8:
    // 0x2322f8: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x2322f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2322fc: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2322fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x232300: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x232300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x232304: 0x2442bd20  addiu       $v0, $v0, -0x42E0
    ctx->pc = 0x232304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950176));
    // 0x232308: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x232308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23230c: 0xc22287c  jal         func_88A1F0
    ctx->pc = 0x23230Cu;
    SET_GPR_U32(ctx, 31, 0x232314u);
    ctx->pc = 0x232310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23230Cu;
    // 0x232310: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A1F0u, 0x23230Cu, 0x232314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232314u;
label_232314:
    // 0x232314: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x232314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x232318: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x232318u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23231c: 0x3e00008  jr          $ra
    ctx->pc = 0x23231Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23231Cu;
        // 0x232320: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23231Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232324u;
    // 0x232324: 0x0  nop
    ctx->pc = 0x232324u;
    // NOP
    // 0x232328: 0x0  nop
    ctx->pc = 0x232328u;
    // NOP
    // 0x23232c: 0x0  nop
    ctx->pc = 0x23232cu;
    // NOP
    ctx->pc = 0x232330u;
}
