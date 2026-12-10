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

// Function: sub_00108FF8
// Address: 0x108ff8 - 0x1090c8
void sub_00108FF8_0x108ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00108FF8_0x108ff8");
#endif

    switch (ctx->pc) {
        case 0x10901cu: goto label_10901c;
        case 0x109048u: goto label_109048;
        case 0x10905cu: goto label_10905c;
        case 0x109084u: goto label_109084;
        case 0x1090b0u: goto label_1090b0;
        default: break;
    }

    ctx->pc = 0x108ff8u;

    // 0x108ff8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x108ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x108ffc: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x108ffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x109000: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x109000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x109004: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x109004u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109008: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x109008u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10900c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x10900cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x109010: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x109010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x109014: 0xc0422ec  jal         func_108BB0
    ctx->pc = 0x109014u;
    SET_GPR_U32(ctx, 31, 0x10901Cu);
    ctx->pc = 0x109018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109014u;
    // 0x109018: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108BB0u, 0x109014u, 0x10901Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10901Cu;
label_10901c:
    // 0x10901c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x10901cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109020: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x109020u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x109024: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x109024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x109028: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x109028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x10902c: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x10902cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x109030: 0xae44001c  sw          $a0, 0x1C($s2)
    ctx->pc = 0x109030u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 4));
    // 0x109034: 0xae430014  sw          $v1, 0x14($s2)
    ctx->pc = 0x109034u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 3));
    // 0x109038: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x109038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10903c: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x10903cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    // 0x109040: 0xc0423da  jal         func_108F68
    ctx->pc = 0x109040u;
    SET_GPR_U32(ctx, 31, 0x109048u);
    ctx->pc = 0x109044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109040u;
    // 0x109044: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108F68u, 0x109040u, 0x109048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109048u;
label_109048:
    // 0x109048: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x109048u;
    {
        const bool branch_taken_0x109048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x109048) {
            ctx->pc = 0x10904Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x109048u;
            // 0x10904c: 0xae420024  sw          $v0, 0x24($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10905Cu;
            goto label_10905c;
        }
    }
    ctx->pc = 0x109050u;
    // 0x109050: 0xae400024  sw          $zero, 0x24($s2)
    ctx->pc = 0x109050u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 0));
    // 0x109054: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x109054u;
    {
        const bool branch_taken_0x109054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x109058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109054u;
        // 0x109058: 0xae400028  sw          $zero, 0x28($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109054) {
            ctx->pc = 0x109064u;
            goto label_109064;
        }
    }
    ctx->pc = 0x10905Cu;
label_10905c:
    // 0x10905c: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x10905cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x109060: 0xae420028  sw          $v0, 0x28($s2)
    ctx->pc = 0x109060u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
label_109064:
    // 0x109064: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x109064u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x109068: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x109068u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10906c: 0x34840008  ori         $a0, $a0, 0x8
    ctx->pc = 0x10906cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8);
    // 0x109070: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x109070u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x109074: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x109074u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109078: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x109078u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10907c: 0xc0421ba  jal         func_1086E8
    ctx->pc = 0x10907Cu;
    SET_GPR_U32(ctx, 31, 0x109084u);
    ctx->pc = 0x109080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10907Cu;
    // 0x109080: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1086E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1086E8u, 0x10907Cu, 0x109084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109084u;
label_109084:
    // 0x109084: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x109084u;
    {
        const bool branch_taken_0x109084 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x109088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109084u;
        // 0x109088: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109084) {
            ctx->pc = 0x1090B0u;
            goto label_1090b0;
        }
    }
    ctx->pc = 0x10908Cu;
    // 0x10908c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x10908cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109090: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x109090u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x109094: 0x24a58fb8  addiu       $a1, $a1, -0x7048
    ctx->pc = 0x109094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938552));
    // 0x109098: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x109098u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10909c: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x10909cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1090a0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1090a0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1090a4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1090a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1090a8: 0x8044478  j           func_1111E0
    ctx->pc = 0x1090A8u;
    ctx->pc = 0x1090ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1090A8u;
    // 0x1090ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1111E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1111E0u, 0x1090A8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1090B0u;
label_1090b0:
    // 0x1090b0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1090b0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1090b4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1090b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1090b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1090b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1090bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1090BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1090C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1090BCu;
        // 0x1090c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1090BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1090C4u;
    // 0x1090c4: 0x0  nop
    ctx->pc = 0x1090c4u;
    // NOP
    ctx->pc = 0x1090c8u;
}
