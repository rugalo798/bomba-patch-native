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

// Function: sub_001773B0
// Address: 0x1773b0 - 0x177420
void sub_001773B0_0x1773b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001773B0_0x1773b0");
#endif

    switch (ctx->pc) {
        case 0x1773e8u: goto label_1773e8;
        case 0x1773f0u: goto label_1773f0;
        case 0x177400u: goto label_177400;
        default: break;
    }

    ctx->pc = 0x1773b0u;

    // 0x1773b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1773b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1773b4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1773b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1773b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1773b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1773bc: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1773bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1773c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1773c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1773c4: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x1773c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1773c8: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x1773c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1773cc: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x1773ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1773d0: 0xae060008  sw          $a2, 0x8($s0)
    ctx->pc = 0x1773d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 6));
    // 0x1773d4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x1773d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1773d8: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1773D8u;
    {
        const bool branch_taken_0x1773d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1773d8) {
            ctx->pc = 0x177400u;
            goto label_177400;
        }
    }
    ctx->pc = 0x1773E0u;
    // 0x1773e0: 0xc04f1e0  jal         func_13C780
    ctx->pc = 0x1773E0u;
    SET_GPR_U32(ctx, 31, 0x1773E8u);
    ctx->pc = 0x13C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C780u, 0x1773E0u, 0x1773E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1773E8u;
label_1773e8:
    // 0x1773e8: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1773E8u;
    SET_GPR_U32(ctx, 31, 0x1773F0u);
    ctx->pc = 0x1773ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1773E8u;
    // 0x1773ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1773E8u, 0x1773F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1773F0u;
label_1773f0:
    // 0x1773f0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1773f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1773f4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1773f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1773f8: 0xc04f124  jal         func_13C490
    ctx->pc = 0x1773F8u;
    SET_GPR_U32(ctx, 31, 0x177400u);
    ctx->pc = 0x1773FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1773F8u;
    // 0x1773fc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C490u, 0x1773F8u, 0x177400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177400u;
label_177400:
    // 0x177400: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x177400u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x177404: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x177404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x177408: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x177408u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17740c: 0x3e00008  jr          $ra
    ctx->pc = 0x17740Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x177410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17740Cu;
        // 0x177410: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17740Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x177414u;
    // 0x177414: 0x0  nop
    ctx->pc = 0x177414u;
    // NOP
    // 0x177418: 0x0  nop
    ctx->pc = 0x177418u;
    // NOP
    // 0x17741c: 0x0  nop
    ctx->pc = 0x17741cu;
    // NOP
    ctx->pc = 0x177420u;
}
