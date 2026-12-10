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

// Function: sub_001137F0
// Address: 0x1137f0 - 0x113868
void sub_001137F0_0x1137f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001137F0_0x1137f0");
#endif

    switch (ctx->pc) {
        case 0x113814u: goto label_113814;
        case 0x113830u: goto label_113830;
        case 0x113840u: goto label_113840;
        default: break;
    }

    ctx->pc = 0x1137f0u;

    // 0x1137f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1137f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1137f4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1137f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1137f8: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1137f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1137fc: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1137fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x113800: 0x3c110035  lui         $s1, 0x35
    ctx->pc = 0x113800u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)53 << 16));
    // 0x113804: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x113804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x113808: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x113808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x11380c: 0xc043d08  jal         func_10F420
    ctx->pc = 0x11380Cu;
    SET_GPR_U32(ctx, 31, 0x113814u);
    ctx->pc = 0x113810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11380Cu;
    // 0x113810: 0xae325324  sw          $s2, 0x5324($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 21284), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x11380Cu, 0x113814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113814u;
label_113814:
    // 0x113814: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x113814u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x113818: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x113818u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x11381c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x11381cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113820: 0x24a53798  addiu       $a1, $a1, 0x3798
    ctx->pc = 0x113820u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14232));
    // 0x113824: 0x34840012  ori         $a0, $a0, 0x12
    ctx->pc = 0x113824u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18);
    // 0x113828: 0xc04212a  jal         func_1084A8
    ctx->pc = 0x113828u;
    SET_GPR_U32(ctx, 31, 0x113830u);
    ctx->pc = 0x11382Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113828u;
    // 0x11382c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1084A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1084A8u, 0x113828u, 0x113830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113830u;
label_113830:
    // 0x113830: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x113830u;
    {
        const bool branch_taken_0x113830 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x113834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113830u;
        // 0x113834: 0x3c020035  lui         $v0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113830) {
            ctx->pc = 0x113844u;
            goto label_113844;
        }
    }
    ctx->pc = 0x113838u;
    // 0x113838: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x113838u;
    SET_GPR_U32(ctx, 31, 0x113840u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x113838u, 0x113840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113840u;
label_113840:
    // 0x113840: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x113840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
label_113844:
    // 0x113844: 0xae205324  sw          $zero, 0x5324($s1)
    ctx->pc = 0x113844u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 21284), GPR_U32(ctx, 0));
    // 0x113848: 0xac525348  sw          $s2, 0x5348($v0)
    ctx->pc = 0x113848u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 21320), GPR_U32(ctx, 18));
    // 0x11384c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x11384cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x113850: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x113850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x113854: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x113854u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x113858: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x113858u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11385c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11385cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x113860: 0x3e00008  jr          $ra
    ctx->pc = 0x113860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x113864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113860u;
        // 0x113864: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x113860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x113868u;
}
