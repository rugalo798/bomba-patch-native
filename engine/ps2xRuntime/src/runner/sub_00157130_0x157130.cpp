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

// Function: sub_00157130
// Address: 0x157130 - 0x1571c0
void sub_00157130_0x157130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00157130_0x157130");
#endif

    switch (ctx->pc) {
        case 0x157158u: goto label_157158;
        case 0x157184u: goto label_157184;
        case 0x157198u: goto label_157198;
        case 0x1571a0u: goto label_1571a0;
        default: break;
    }

    ctx->pc = 0x157130u;

    // 0x157130: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x157130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x157134: 0x3c080036  lui         $t0, 0x36
    ctx->pc = 0x157134u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)54 << 16));
    // 0x157138: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x157138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15713c: 0x2402ffc0  addiu       $v0, $zero, -0x40
    ctx->pc = 0x15713cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x157140: 0x2508b2e8  addiu       $t0, $t0, -0x4D18
    ctx->pc = 0x157140u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294947560));
    // 0x157144: 0x24090800  addiu       $t1, $zero, 0x800
    ctx->pc = 0x157144u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x157148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x157148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15714c: 0x1024024  and         $t0, $t0, $v0
    ctx->pc = 0x15714cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 2));
    // 0x157150: 0x8055cf6  j           func_1573D8
    ctx->pc = 0x157150u;
    ctx->pc = 0x157154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157150u;
    // 0x157154: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1573D8u;
    sub_001573D8_0x1573d8(rdram, ctx, runtime); return;
    ctx->pc = 0x157158u;
label_157158:
    // 0x157158: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x157158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15715c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15715cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x157160: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x157160u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157164: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x157164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x157168: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x157168u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15716c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15716cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x157170: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x157170u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157174: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x157174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x157178: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x157178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x15717c: 0xc0565d4  jal         func_159750
    ctx->pc = 0x15717Cu;
    SET_GPR_U32(ctx, 31, 0x157184u);
    ctx->pc = 0x157180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15717Cu;
    // 0x157180: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x15717Cu, 0x157184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157184u;
label_157184:
    // 0x157184: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x157184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157188: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x157188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15718c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x15718cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157190: 0xc055c70  jal         func_1571C0
    ctx->pc = 0x157190u;
    SET_GPR_U32(ctx, 31, 0x157198u);
    ctx->pc = 0x157194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157190u;
    // 0x157194: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1571C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1571C0u, 0x157190u, 0x157198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157198u;
label_157198:
    // 0x157198: 0xc0565da  jal         func_159768
    ctx->pc = 0x157198u;
    SET_GPR_U32(ctx, 31, 0x1571A0u);
    ctx->pc = 0x15719Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157198u;
    // 0x15719c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159768u, 0x157198u, 0x1571A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1571A0u;
label_1571a0:
    // 0x1571a0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1571a0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1571a4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1571a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1571a8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1571a8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1571ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1571acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1571b0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1571b0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1571b4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1571b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1571b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1571B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1571BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1571B8u;
        // 0x1571bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1571B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1571C0u;
}
