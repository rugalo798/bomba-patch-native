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

// Function: sub_00219FA0
// Address: 0x219fa0 - 0x21a010
void sub_00219FA0_0x219fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219FA0_0x219fa0");
#endif

    switch (ctx->pc) {
        case 0x219fb8u: goto label_219fb8;
        case 0x219fc4u: goto label_219fc4;
        case 0x219fecu: goto label_219fec;
        default: break;
    }

    ctx->pc = 0x219fa0u;

    // 0x219fa0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x219fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x219fa4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x219fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x219fa8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x219fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x219fac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x219facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x219fb0: 0xc086afc  jal         func_21ABF0
    ctx->pc = 0x219FB0u;
    SET_GPR_U32(ctx, 31, 0x219FB8u);
    ctx->pc = 0x219FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219FB0u;
    // 0x219fb4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21ABF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21ABF0u, 0x219FB0u, 0x219FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219FB8u;
label_219fb8:
    // 0x219fb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x219fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219fbc: 0xc09117c  jal         func_2445F0
    ctx->pc = 0x219FBCu;
    SET_GPR_U32(ctx, 31, 0x219FC4u);
    ctx->pc = 0x219FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219FBCu;
    // 0x219fc0: 0x3051ffff  andi        $s1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2445F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2445F0u, 0x219FBCu, 0x219FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219FC4u;
label_219fc4:
    // 0x219fc4: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x219fc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x219fc8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x219fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x219fcc: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x219FCCu;
    {
        const bool branch_taken_0x219fcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x219FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219FCCu;
        // 0x219fd0: 0x3090ffff  andi        $s0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x219fcc) {
            ctx->pc = 0x219FD8u;
            goto label_219fd8;
        }
    }
    ctx->pc = 0x219FD4u;
    // 0x219fd4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x219fd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_219fd8:
    // 0x219fd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x219fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219fdc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x219fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x219fe0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x219fe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219fe4: 0xc086974  jal         func_21A5D0
    ctx->pc = 0x219FE4u;
    SET_GPR_U32(ctx, 31, 0x219FECu);
    ctx->pc = 0x219FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219FE4u;
    // 0x219fe8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A5D0u, 0x219FE4u, 0x219FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219FECu;
label_219fec:
    // 0x219fec: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x219FECu;
    {
        const bool branch_taken_0x219fec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x219fec) {
            ctx->pc = 0x219FF8u;
            goto label_219ff8;
        }
    }
    ctx->pc = 0x219FF4u;
    // 0x219ff4: 0x94500000  lhu         $s0, 0x0($v0)
    ctx->pc = 0x219ff4u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_219ff8:
    // 0x219ff8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x219ff8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219ffc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x219ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21a000: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21a000u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a004: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21a004u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a008: 0x3e00008  jr          $ra
    ctx->pc = 0x21A008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A008u;
        // 0x21a00c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A010u;
}
