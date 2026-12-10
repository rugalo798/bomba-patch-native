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

// Function: sub_001772C0
// Address: 0x1772c0 - 0x177310
void sub_001772C0_0x1772c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001772C0_0x1772c0");
#endif

    switch (ctx->pc) {
        case 0x1772e4u: goto label_1772e4;
        case 0x1772ecu: goto label_1772ec;
        case 0x1772fcu: goto label_1772fc;
        default: break;
    }

    ctx->pc = 0x1772c0u;

    // 0x1772c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1772c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1772c4: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1772c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1772c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1772c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1772cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1772ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1772d0: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x1772d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1772d4: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x1772d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1772d8: 0xae060000  sw          $a2, 0x0($s0)
    ctx->pc = 0x1772d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 6));
    // 0x1772dc: 0xc04f1e0  jal         func_13C780
    ctx->pc = 0x1772DCu;
    SET_GPR_U32(ctx, 31, 0x1772E4u);
    ctx->pc = 0x1772E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1772DCu;
    // 0x1772e0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C780u, 0x1772DCu, 0x1772E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1772E4u;
label_1772e4:
    // 0x1772e4: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1772E4u;
    SET_GPR_U32(ctx, 31, 0x1772ECu);
    ctx->pc = 0x1772E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1772E4u;
    // 0x1772e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1772E4u, 0x1772ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1772ECu;
label_1772ec:
    // 0x1772ec: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1772ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1772f0: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x1772f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1772f4: 0xc04f124  jal         func_13C490
    ctx->pc = 0x1772F4u;
    SET_GPR_U32(ctx, 31, 0x1772FCu);
    ctx->pc = 0x1772F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1772F4u;
    // 0x1772f8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C490u, 0x1772F4u, 0x1772FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1772FCu;
label_1772fc:
    // 0x1772fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1772fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x177300: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x177300u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x177304: 0x3e00008  jr          $ra
    ctx->pc = 0x177304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x177308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177304u;
        // 0x177308: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x177304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17730Cu;
    // 0x17730c: 0x0  nop
    ctx->pc = 0x17730cu;
    // NOP
    ctx->pc = 0x177310u;
}
