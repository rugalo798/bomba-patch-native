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

// Function: sub_001F3780
// Address: 0x1f3780 - 0x1f3800
void sub_001F3780_0x1f3780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F3780_0x1f3780");
#endif

    switch (ctx->pc) {
        case 0x1f37a8u: goto label_1f37a8;
        case 0x1f37b0u: goto label_1f37b0;
        case 0x1f37c8u: goto label_1f37c8;
        case 0x1f37dcu: goto label_1f37dc;
        default: break;
    }

    ctx->pc = 0x1f3780u;

    // 0x1f3780: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f3780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f3784: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1f3784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1f3788: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f3788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f378c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f378cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f3790: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1f3790u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3794: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f3794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f3798: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1f3798u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f379c: 0x8c900014  lw          $s0, 0x14($a0)
    ctx->pc = 0x1f379cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1f37a0: 0xc041578  jal         func_1055E0
    ctx->pc = 0x1F37A0u;
    SET_GPR_U32(ctx, 31, 0x1F37A8u);
    ctx->pc = 0x1F37A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F37A0u;
    // 0x1f37a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1055E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1055E0u, 0x1F37A0u, 0x1F37A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F37A8u;
label_1f37a8:
    // 0x1f37a8: 0xc041578  jal         func_1055E0
    ctx->pc = 0x1F37A8u;
    SET_GPR_U32(ctx, 31, 0x1F37B0u);
    ctx->pc = 0x1F37ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F37A8u;
    // 0x1f37ac: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1055E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1055E0u, 0x1F37A8u, 0x1F37B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F37B0u;
label_1f37b0:
    // 0x1f37b0: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F37B0u;
    {
        const bool branch_taken_0x1f37b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f37b0) {
            ctx->pc = 0x1F37C8u;
            goto label_1f37c8;
        }
    }
    ctx->pc = 0x1F37B8u;
    // 0x1f37b8: 0x2512021  addu        $a0, $s2, $s1
    ctx->pc = 0x1f37b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1f37bc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1f37bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f37c0: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1F37C0u;
    SET_GPR_U32(ctx, 31, 0x1F37C8u);
    ctx->pc = 0x1F37C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F37C0u;
    // 0x1f37c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1F37C0u, 0x1F37C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F37C8u;
label_1f37c8:
    // 0x1f37c8: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x1f37c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f37cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f37ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f37d0: 0x8e45001c  lw          $a1, 0x1C($s2)
    ctx->pc = 0x1f37d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x1f37d4: 0xc07cdbc  jal         func_1F36F0
    ctx->pc = 0x1F37D4u;
    SET_GPR_U32(ctx, 31, 0x1F37DCu);
    ctx->pc = 0x1F37D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F37D4u;
    // 0x1f37d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F36F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F36F0u, 0x1F37D4u, 0x1F37DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F37DCu;
label_1f37dc:
    // 0x1f37dc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f37dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f37e0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f37e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f37e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f37e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f37e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f37e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f37ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1F37ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F37F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F37ECu;
        // 0x1f37f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F37ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F37F4u;
    // 0x1f37f4: 0x0  nop
    ctx->pc = 0x1f37f4u;
    // NOP
    // 0x1f37f8: 0x0  nop
    ctx->pc = 0x1f37f8u;
    // NOP
    // 0x1f37fc: 0x0  nop
    ctx->pc = 0x1f37fcu;
    // NOP
    ctx->pc = 0x1f3800u;
}
