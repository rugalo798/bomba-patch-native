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

// Function: sub_00156F98
// Address: 0x156f98 - 0x157048
void sub_00156F98_0x156f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00156F98_0x156f98");
#endif

    switch (ctx->pc) {
        case 0x156fc0u: goto label_156fc0;
        case 0x156ffcu: goto label_156ffc;
        case 0x157018u: goto label_157018;
        case 0x157020u: goto label_157020;
        default: break;
    }

    ctx->pc = 0x156f98u;

    // 0x156f98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x156f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x156f9c: 0x3c080036  lui         $t0, 0x36
    ctx->pc = 0x156f9cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)54 << 16));
    // 0x156fa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x156fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x156fa4: 0x2402ffc0  addiu       $v0, $zero, -0x40
    ctx->pc = 0x156fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x156fa8: 0x2508b2e8  addiu       $t0, $t0, -0x4D18
    ctx->pc = 0x156fa8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294947560));
    // 0x156fac: 0x24090800  addiu       $t1, $zero, 0x800
    ctx->pc = 0x156facu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x156fb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x156fb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x156fb4: 0x1024024  and         $t0, $t0, $v0
    ctx->pc = 0x156fb4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 2));
    // 0x156fb8: 0x8055cc0  j           func_157300
    ctx->pc = 0x156FB8u;
    ctx->pc = 0x156FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156FB8u;
    // 0x156fbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x157300u;
    sub_00157300_0x157300(rdram, ctx, runtime); return;
    ctx->pc = 0x156FC0u;
label_156fc0:
    // 0x156fc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x156fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x156fc4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x156fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x156fc8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x156fc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156fcc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x156fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x156fd0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x156fd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156fd4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x156fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x156fd8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x156fd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156fdc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x156fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x156fe0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x156fe0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156fe4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x156fe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x156fe8: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x156fe8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156fec: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x156fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x156ff0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x156ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x156ff4: 0xc0565d4  jal         func_159750
    ctx->pc = 0x156FF4u;
    SET_GPR_U32(ctx, 31, 0x156FFCu);
    ctx->pc = 0x156FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156FF4u;
    // 0x156ff8: 0x120a82d  daddu       $s5, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x156FF4u, 0x156FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156FFCu;
label_156ffc:
    // 0x156ffc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x156ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157000: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x157000u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157004: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x157004u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157008: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x157008u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15700c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x15700cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157010: 0xc055c12  jal         func_157048
    ctx->pc = 0x157010u;
    SET_GPR_U32(ctx, 31, 0x157018u);
    ctx->pc = 0x157014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157010u;
    // 0x157014: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x157048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157048u, 0x157010u, 0x157018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157018u;
label_157018:
    // 0x157018: 0xc0565da  jal         func_159768
    ctx->pc = 0x157018u;
    SET_GPR_U32(ctx, 31, 0x157020u);
    ctx->pc = 0x15701Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157018u;
    // 0x15701c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159768u, 0x157018u, 0x157020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157020u;
label_157020:
    // 0x157020: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x157020u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x157024: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x157024u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157028: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x157028u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15702c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15702cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x157030: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x157030u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x157034: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x157034u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x157038: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x157038u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15703c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x15703cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x157040: 0x3e00008  jr          $ra
    ctx->pc = 0x157040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x157044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157040u;
        // 0x157044: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x157048u;
}
