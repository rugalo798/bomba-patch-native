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

// Function: sub_001DF5F0
// Address: 0x1df5f0 - 0x1df690
void sub_001DF5F0_0x1df5f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DF5F0_0x1df5f0");
#endif

    switch (ctx->pc) {
        case 0x1df620u: goto label_1df620;
        case 0x1df630u: goto label_1df630;
        case 0x1df63cu: goto label_1df63c;
        case 0x1df648u: goto label_1df648;
        case 0x1df658u: goto label_1df658;
        case 0x1df664u: goto label_1df664;
        default: break;
    }

    ctx->pc = 0x1df5f0u;

    // 0x1df5f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1df5f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1df5f4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1df5f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1df5f8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1df5f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1df5fc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1df5fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1df600: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1df600u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df604: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1df604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1df608: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1df608u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df60c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1df60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1df610: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1df610u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df614: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1df614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1df618: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x1DF618u;
    SET_GPR_U32(ctx, 31, 0x1DF620u);
    ctx->pc = 0x1DF61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF618u;
    // 0x1df61c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x1DF618u, 0x1DF620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF620u;
label_1df620:
    // 0x1df620: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1DF620u;
    {
        const bool branch_taken_0x1df620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df620) {
            ctx->pc = 0x1DF664u;
            goto label_1df664;
        }
    }
    ctx->pc = 0x1DF628u;
    // 0x1df628: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1DF628u;
    SET_GPR_U32(ctx, 31, 0x1DF630u);
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1DF628u, 0x1DF630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF630u;
label_1df630:
    // 0x1df630: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1df630u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df634: 0xc053d2c  jal         func_14F4B0
    ctx->pc = 0x1DF634u;
    SET_GPR_U32(ctx, 31, 0x1DF63Cu);
    ctx->pc = 0x1DF638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF634u;
    // 0x1df638: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4B0u, 0x1DF634u, 0x1DF63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF63Cu;
label_1df63c:
    // 0x1df63c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1df63cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df640: 0xc0518d8  jal         func_146360
    ctx->pc = 0x1DF640u;
    SET_GPR_U32(ctx, 31, 0x1DF648u);
    ctx->pc = 0x1DF644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF640u;
    // 0x1df644: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146360u, 0x1DF640u, 0x1DF648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF648u;
label_1df648:
    // 0x1df648: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DF648u;
    {
        const bool branch_taken_0x1df648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df648) {
            ctx->pc = 0x1DF65Cu;
            goto label_1df65c;
        }
    }
    ctx->pc = 0x1DF650u;
    // 0x1df650: 0xc077478  jal         func_1DD1E0
    ctx->pc = 0x1DF650u;
    SET_GPR_U32(ctx, 31, 0x1DF658u);
    ctx->pc = 0x1DF654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF650u;
    // 0x1df654: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD1E0u, 0x1DF650u, 0x1DF658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF658u;
label_1df658:
    // 0x1df658: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1df658u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1df65c:
    // 0x1df65c: 0xc053d2c  jal         func_14F4B0
    ctx->pc = 0x1DF65Cu;
    SET_GPR_U32(ctx, 31, 0x1DF664u);
    ctx->pc = 0x1DF660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF65Cu;
    // 0x1df660: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4B0u, 0x1DF65Cu, 0x1DF664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF664u;
label_1df664:
    // 0x1df664: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1df664u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df668: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1df668u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1df66c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1df66cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1df670: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1df670u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1df674: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1df674u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1df678: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1df678u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1df67c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1df67cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1df680: 0x3e00008  jr          $ra
    ctx->pc = 0x1DF680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DF684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF680u;
        // 0x1df684: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DF680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DF688u;
    // 0x1df688: 0x0  nop
    ctx->pc = 0x1df688u;
    // NOP
    // 0x1df68c: 0x0  nop
    ctx->pc = 0x1df68cu;
    // NOP
    ctx->pc = 0x1df690u;
}
