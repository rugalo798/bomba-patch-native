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

// Function: sub_001262D0
// Address: 0x1262d0 - 0x126360
void sub_001262D0_0x1262d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001262D0_0x1262d0");
#endif

    switch (ctx->pc) {
        case 0x12630cu: goto label_12630c;
        case 0x12632cu: goto label_12632c;
        case 0x12633cu: goto label_12633c;
        default: break;
    }

    ctx->pc = 0x1262d0u;

    // 0x1262d0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1262d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1262d4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1262d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1262d8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1262d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1262dc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1262dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1262e0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1262e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1262e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1262e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1262e8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1262e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1262ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1262ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1262f0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1262f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1262f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1262f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1262f8: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x1262f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1262fc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1262fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126300: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x126300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x126304: 0xc06eef2  jal         func_1BBBC8
    ctx->pc = 0x126304u;
    SET_GPR_U32(ctx, 31, 0x12630Cu);
    ctx->pc = 0x126308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126304u;
    // 0x126308: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBBC8u, 0x126304u, 0x12630Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12630Cu;
label_12630c:
    // 0x12630c: 0x27820000  addiu       $v0, $gp, 0x0
    ctx->pc = 0x12630cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 0));
    // 0x126310: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x126310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x126314: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x126314u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x126318: 0xafb40064  sw          $s4, 0x64($sp)
    ctx->pc = 0x126318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 20));
    // 0x12631c: 0xafb30068  sw          $s3, 0x68($sp)
    ctx->pc = 0x12631cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 19));
    // 0x126320: 0xafb2006c  sw          $s2, 0x6C($sp)
    ctx->pc = 0x126320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 18));
    // 0x126324: 0xc041458  jal         func_105160
    ctx->pc = 0x126324u;
    SET_GPR_U32(ctx, 31, 0x12632Cu);
    ctx->pc = 0x126328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126324u;
    // 0x126328: 0xafb00074  sw          $s0, 0x74($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105160u, 0x126324u, 0x12632Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12632Cu;
label_12632c:
    // 0x12632c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x12632cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126330: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x126330u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126334: 0xc041928  jal         func_1064A0
    ctx->pc = 0x126334u;
    SET_GPR_U32(ctx, 31, 0x12633Cu);
    ctx->pc = 0x126338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126334u;
    // 0x126338: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1064A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1064A0u, 0x126334u, 0x12633Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12633Cu;
label_12633c:
    // 0x12633c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x12633cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126340: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x126340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x126344: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x126344u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x126348: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x126348u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12634c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12634cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x126350: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x126350u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x126354: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x126354u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x126358: 0x3e00008  jr          $ra
    ctx->pc = 0x126358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12635Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126358u;
        // 0x12635c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126360u;
}
