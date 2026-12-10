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

// Function: sub_0014C3F0
// Address: 0x14c3f0 - 0x14c470
void sub_0014C3F0_0x14c3f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014C3F0_0x14c3f0");
#endif

    switch (ctx->pc) {
        case 0x14c410u: goto label_14c410;
        case 0x14c434u: goto label_14c434;
        case 0x14c444u: goto label_14c444;
        case 0x14c44cu: goto label_14c44c;
        case 0x14c454u: goto label_14c454;
        default: break;
    }

    ctx->pc = 0x14c3f0u;

    // 0x14c3f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x14c3f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x14c3f4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x14c3f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x14c3f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14c3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14c3fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14c3fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14c400: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x14c400u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c404: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x14c404u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c408: 0xc050244  jal         func_140910
    ctx->pc = 0x14C408u;
    SET_GPR_U32(ctx, 31, 0x14C410u);
    ctx->pc = 0x14C40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C408u;
    // 0x14c40c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x14C408u, 0x14C410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C410u;
label_14c410:
    // 0x14c410: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x14c410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x14c414: 0x50430005  beql        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x14C414u;
    {
        const bool branch_taken_0x14c414 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14c414) {
            ctx->pc = 0x14C418u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14C414u;
            // 0x14c418: 0x24100400  addiu       $s0, $zero, 0x400 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14C42Cu;
            goto label_14c42c;
        }
    }
    ctx->pc = 0x14C41Cu;
    // 0x14c41c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x14c41cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x14c420: 0x50430002  beql        $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x14C420u;
    {
        const bool branch_taken_0x14c420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14c420) {
            ctx->pc = 0x14C424u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14C420u;
            // 0x14c424: 0x24100040  addiu       $s0, $zero, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14C42Cu;
            goto label_14c42c;
        }
    }
    ctx->pc = 0x14C428u;
    // 0x14c428: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14c428u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14c42c:
    // 0x14c42c: 0xc050230  jal         func_1408C0
    ctx->pc = 0x14C42Cu;
    SET_GPR_U32(ctx, 31, 0x14C434u);
    ctx->pc = 0x14C430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C42Cu;
    // 0x14c430: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x14C42Cu, 0x14C434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C434u;
label_14c434:
    // 0x14c434: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14c434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c438: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x14c438u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c43c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x14C43Cu;
    SET_GPR_U32(ctx, 31, 0x14C444u);
    ctx->pc = 0x14C440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C43Cu;
    // 0x14c440: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x14C43Cu, 0x14C444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C444u;
label_14c444:
    // 0x14c444: 0xc050240  jal         func_140900
    ctx->pc = 0x14C444u;
    SET_GPR_U32(ctx, 31, 0x14C44Cu);
    ctx->pc = 0x14C448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C444u;
    // 0x14c448: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140900u, 0x14C444u, 0x14C44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C44Cu;
label_14c44c:
    // 0x14c44c: 0xc050200  jal         func_140800
    ctx->pc = 0x14C44Cu;
    SET_GPR_U32(ctx, 31, 0x14C454u);
    ctx->pc = 0x14C450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C44Cu;
    // 0x14c450: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140800u, 0x14C44Cu, 0x14C454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C454u;
label_14c454:
    // 0x14c454: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x14c454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14c458: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14c458u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14c45c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14c45cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14c460: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14c460u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14c464: 0x3e00008  jr          $ra
    ctx->pc = 0x14C464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14C468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C464u;
        // 0x14c468: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14C46Cu;
    // 0x14c46c: 0x0  nop
    ctx->pc = 0x14c46cu;
    // NOP
    ctx->pc = 0x14c470u;
}
