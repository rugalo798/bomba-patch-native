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

// Function: sub_0013E290
// Address: 0x13e290 - 0x13e340
void sub_0013E290_0x13e290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E290_0x13e290");
#endif

    switch (ctx->pc) {
        case 0x13e2d8u: goto label_13e2d8;
        case 0x13e2ecu: goto label_13e2ec;
        case 0x13e308u: goto label_13e308;
        case 0x13e310u: goto label_13e310;
        default: break;
    }

    ctx->pc = 0x13e290u;

    // 0x13e290: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x13e290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x13e294: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x13e294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x13e298: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x13e298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x13e29c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x13e29cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x13e2a0: 0x160b02d  daddu       $s6, $t3, $zero
    ctx->pc = 0x13e2a0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e2a4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x13e2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x13e2a8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x13e2a8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e2ac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13e2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13e2b0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x13e2b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e2b4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13e2b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13e2b8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x13e2b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e2bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13e2bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13e2c0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x13e2c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e2c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13e2c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13e2c8: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x13e2c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e2cc: 0x140802d  daddu       $s0, $t2, $zero
    ctx->pc = 0x13e2ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e2d0: 0xc04d35c  jal         func_134D70
    ctx->pc = 0x13E2D0u;
    SET_GPR_U32(ctx, 31, 0x13E2D8u);
    ctx->pc = 0x13E2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E2D0u;
    // 0x13e2d4: 0x102180  sll         $a0, $s0, 6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134D70u, 0x13E2D0u, 0x13E2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E2D8u;
label_13e2d8:
    // 0x13e2d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13e2d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e2dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13e2dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e2e0: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x13e2e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e2e4: 0xc04f444  jal         func_13D110
    ctx->pc = 0x13E2E4u;
    SET_GPR_U32(ctx, 31, 0x13E2ECu);
    ctx->pc = 0x13E2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E2E4u;
    // 0x13e2e8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D110u, 0x13E2E4u, 0x13E2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E2ECu;
label_13e2ec:
    // 0x13e2ec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13e2ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e2f0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x13e2f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e2f4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x13e2f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e2f8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x13e2f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e2fc: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x13e2fcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e300: 0xc04f8d4  jal         func_13E350
    ctx->pc = 0x13E300u;
    SET_GPR_U32(ctx, 31, 0x13E308u);
    ctx->pc = 0x13E304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E300u;
    // 0x13e304: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E350u, 0x13E300u, 0x13E308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E308u;
label_13e308:
    // 0x13e308: 0xc04f440  jal         func_13D100
    ctx->pc = 0x13E308u;
    SET_GPR_U32(ctx, 31, 0x13E310u);
    ctx->pc = 0x13D100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D100u, 0x13E308u, 0x13E310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E310u;
label_13e310:
    // 0x13e310: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x13e310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x13e314: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x13e314u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13e318: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x13e318u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13e31c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13e31cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13e320: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13e320u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13e324: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13e324u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13e328: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13e328u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13e32c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13e32cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e330: 0x3e00008  jr          $ra
    ctx->pc = 0x13E330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E330u;
        // 0x13e334: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E338u;
    // 0x13e338: 0x0  nop
    ctx->pc = 0x13e338u;
    // NOP
    // 0x13e33c: 0x0  nop
    ctx->pc = 0x13e33cu;
    // NOP
    ctx->pc = 0x13e340u;
}
