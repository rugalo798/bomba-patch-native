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

// Function: sub_001F3680
// Address: 0x1f3680 - 0x1f36f0
void sub_001F3680_0x1f3680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F3680_0x1f3680");
#endif

    switch (ctx->pc) {
        case 0x1f36b0u: goto label_1f36b0;
        case 0x1f36d4u: goto label_1f36d4;
        default: break;
    }

    ctx->pc = 0x1f3680u;

    // 0x1f3680: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1f3680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1f3684: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f3684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f3688: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f3688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f368c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f368cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f3690: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f3690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f3694: 0x8c910000  lw          $s1, 0x0($a0)
    ctx->pc = 0x1f3694u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f3698: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f3698u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f369c: 0x8c422a08  lw          $v0, 0x2A08($v0)
    ctx->pc = 0x1f369cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x512A08u));
    // 0x1f36a0: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x1f36a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x1f36a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f36a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f36a8: 0xc07cc70  jal         func_1F31C0
    ctx->pc = 0x1F36A8u;
    SET_GPR_U32(ctx, 31, 0x1F36B0u);
    ctx->pc = 0x1F36ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F36A8u;
    // 0x1f36ac: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F31C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F31C0u, 0x1F36A8u, 0x1F36B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F36B0u;
label_1f36b0:
    // 0x1f36b0: 0xac510008  sw          $s1, 0x8($v0)
    ctx->pc = 0x1f36b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
    // 0x1f36b4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1f36b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f36b8: 0xa043000c  sb          $v1, 0xC($v0)
    ctx->pc = 0x1f36b8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x1f36bc: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x1f36bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1f36c0: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x1f36c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1f36c4: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x1f36c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1f36c8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1f36c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1f36cc: 0xc07cde0  jal         func_1F3780
    ctx->pc = 0x1F36CCu;
    SET_GPR_U32(ctx, 31, 0x1F36D4u);
    ctx->pc = 0x1F36D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F36CCu;
    // 0x1f36d0: 0x24450040  addiu       $a1, $v0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3780u, 0x1F36CCu, 0x1F36D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F36D4u;
label_1f36d4:
    // 0x1f36d4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f36d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f36d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f36d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f36dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f36dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f36e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1F36E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F36E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F36E0u;
        // 0x1f36e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F36E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F36E8u;
    // 0x1f36e8: 0x0  nop
    ctx->pc = 0x1f36e8u;
    // NOP
    // 0x1f36ec: 0x0  nop
    ctx->pc = 0x1f36ecu;
    // NOP
    ctx->pc = 0x1f36f0u;
}
