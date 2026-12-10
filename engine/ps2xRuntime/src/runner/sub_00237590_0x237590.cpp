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

// Function: sub_00237590
// Address: 0x237590 - 0x237660
void sub_00237590_0x237590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00237590_0x237590");
#endif

    switch (ctx->pc) {
        case 0x2375a0u: goto label_2375a0;
        case 0x2375e0u: goto label_2375e0;
        case 0x2375e8u: goto label_2375e8;
        case 0x2375f0u: goto label_2375f0;
        case 0x237600u: goto label_237600;
        case 0x237610u: goto label_237610;
        case 0x237618u: goto label_237618;
        case 0x237620u: goto label_237620;
        case 0x237628u: goto label_237628;
        default: break;
    }

    ctx->pc = 0x237590u;

    // 0x237590: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x237590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x237594: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237598: 0xc0a1938  jal         func_2864E0
    ctx->pc = 0x237598u;
    SET_GPR_U32(ctx, 31, 0x2375A0u);
    ctx->pc = 0x2864E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2864E0u, 0x237598u, 0x2375A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2375A0u;
label_2375a0:
    // 0x2375a0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2375a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2375a4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2375a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2375a8: 0x90441609  lbu         $a0, 0x1609($v0)
    ctx->pc = 0x2375a8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571609u));
    // 0x2375ac: 0x10830018  beq         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x2375ACu;
    {
        const bool branch_taken_0x2375ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2375ac) {
            ctx->pc = 0x237610u;
            goto label_237610;
        }
    }
    ctx->pc = 0x2375B4u;
    // 0x2375b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2375b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2375b8: 0x10820015  beq         $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2375B8u;
    {
        const bool branch_taken_0x2375b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2375b8) {
            ctx->pc = 0x237610u;
            goto label_237610;
        }
    }
    ctx->pc = 0x2375C0u;
    // 0x2375c0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2375c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2375c4: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2375C4u;
    {
        const bool branch_taken_0x2375c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2375c4) {
            ctx->pc = 0x237610u;
            goto label_237610;
        }
    }
    ctx->pc = 0x2375CCu;
    // 0x2375cc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2375ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2375d0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2375d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2375d4: 0x944515b2  lhu         $a1, 0x15B2($v0)
    ctx->pc = 0x2375d4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x2375d8: 0xc08ce2c  jal         func_2338B0
    ctx->pc = 0x2375D8u;
    SET_GPR_U32(ctx, 31, 0x2375E0u);
    ctx->pc = 0x2375DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2375D8u;
    // 0x2375dc: 0x946415b0  lhu         $a0, 0x15B0($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 5552)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2338B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2338B0u, 0x2375D8u, 0x2375E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2375E0u;
label_2375e0:
    // 0x2375e0: 0xc092f0c  jal         func_24BC30
    ctx->pc = 0x2375E0u;
    SET_GPR_U32(ctx, 31, 0x2375E8u);
    ctx->pc = 0x24BC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BC30u, 0x2375E0u, 0x2375E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2375E8u;
label_2375e8:
    // 0x2375e8: 0xc07c384  jal         func_1F0E10
    ctx->pc = 0x2375E8u;
    SET_GPR_U32(ctx, 31, 0x2375F0u);
    ctx->pc = 0x1F0E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0E10u, 0x2375E8u, 0x2375F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2375F0u;
label_2375f0:
    // 0x2375f0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2375f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2375f4: 0x944515b0  lhu         $a1, 0x15B0($v0)
    ctx->pc = 0x2375f4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x2375f8: 0xc07c608  jal         func_1F1820
    ctx->pc = 0x2375F8u;
    SET_GPR_U32(ctx, 31, 0x237600u);
    ctx->pc = 0x2375FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2375F8u;
    // 0x2375fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1820u, 0x2375F8u, 0x237600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237600u;
label_237600:
    // 0x237600: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x237600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x237604: 0x944515b2  lhu         $a1, 0x15B2($v0)
    ctx->pc = 0x237604u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x237608: 0xc07c608  jal         func_1F1820
    ctx->pc = 0x237608u;
    SET_GPR_U32(ctx, 31, 0x237610u);
    ctx->pc = 0x23760Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237608u;
    // 0x23760c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1820u, 0x237608u, 0x237610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237610u;
label_237610:
    // 0x237610: 0xc0d1054  jal         func_344150
    ctx->pc = 0x237610u;
    SET_GPR_U32(ctx, 31, 0x237618u);
    ctx->pc = 0x344150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344150u, 0x237610u, 0x237618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237618u;
label_237618:
    // 0x237618: 0xc08ebf4  jal         func_23AFD0
    ctx->pc = 0x237618u;
    SET_GPR_U32(ctx, 31, 0x237620u);
    ctx->pc = 0x23AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD0u, 0x237618u, 0x237620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237620u;
label_237620:
    // 0x237620: 0xc08d298  jal         func_234A60
    ctx->pc = 0x237620u;
    SET_GPR_U32(ctx, 31, 0x237628u);
    ctx->pc = 0x234A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234A60u, 0x237620u, 0x237628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237628u;
label_237628:
    // 0x237628: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237628u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23762c: 0x3e00008  jr          $ra
    ctx->pc = 0x23762Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23762Cu;
        // 0x237630: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23762Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237634u;
    // 0x237634: 0x0  nop
    ctx->pc = 0x237634u;
    // NOP
    // 0x237638: 0x0  nop
    ctx->pc = 0x237638u;
    // NOP
    // 0x23763c: 0x0  nop
    ctx->pc = 0x23763cu;
    // NOP
    // 0x237640: 0x3e00008  jr          $ra
    ctx->pc = 0x237640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237648u;
    // 0x237648: 0x0  nop
    ctx->pc = 0x237648u;
    // NOP
    // 0x23764c: 0x0  nop
    ctx->pc = 0x23764cu;
    // NOP
    // 0x237650: 0x3e00008  jr          $ra
    ctx->pc = 0x237650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237658u;
    // 0x237658: 0x0  nop
    ctx->pc = 0x237658u;
    // NOP
    // 0x23765c: 0x0  nop
    ctx->pc = 0x23765cu;
    // NOP
    ctx->pc = 0x237660u;
}
