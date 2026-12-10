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

// Function: sub_002BC0A0
// Address: 0x2bc0a0 - 0x2bc1b0
void sub_002BC0A0_0x2bc0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BC0A0_0x2bc0a0");
#endif

    switch (ctx->pc) {
        case 0x2bc0c4u: goto label_2bc0c4;
        case 0x2bc0ccu: goto label_2bc0cc;
        case 0x2bc0ecu: goto label_2bc0ec;
        case 0x2bc10cu: goto label_2bc10c;
        case 0x2bc11cu: goto label_2bc11c;
        case 0x2bc134u: goto label_2bc134;
        case 0x2bc148u: goto label_2bc148;
        case 0x2bc150u: goto label_2bc150;
        case 0x2bc160u: goto label_2bc160;
        case 0x2bc180u: goto label_2bc180;
        default: break;
    }

    ctx->pc = 0x2bc0a0u;

    // 0x2bc0a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2bc0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2bc0a4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2bc0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2bc0a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2bc0a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2bc0ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bc0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bc0b0: 0x9063517d  lbu         $v1, 0x517D($v1)
    ctx->pc = 0x2bc0b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5C517Du));
    // 0x2bc0b4: 0x1060003a  beqz        $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x2BC0B4u;
    {
        const bool branch_taken_0x2bc0b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC0B4u;
        // 0x2bc0b8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc0b4) {
            ctx->pc = 0x2BC1A0u;
            goto label_2bc1a0;
        }
    }
    ctx->pc = 0x2BC0BCu;
    // 0x2bc0bc: 0xc054384  jal         func_150E10
    ctx->pc = 0x2BC0BCu;
    SET_GPR_U32(ctx, 31, 0x2BC0C4u);
    ctx->pc = 0x150E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150E10u, 0x2BC0BCu, 0x2BC0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC0C4u;
label_2bc0c4:
    // 0x2bc0c4: 0xc05e68c  jal         func_179A30
    ctx->pc = 0x2BC0C4u;
    SET_GPR_U32(ctx, 31, 0x2BC0CCu);
    ctx->pc = 0x179A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179A30u, 0x2BC0C4u, 0x2BC0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC0CCu;
label_2bc0cc:
    // 0x2bc0cc: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x2bc0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x2bc0d0: 0x24055003  addiu       $a1, $zero, 0x5003
    ctx->pc = 0x2bc0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20483));
    // 0x2bc0d4: 0x2484b4c0  addiu       $a0, $a0, -0x4B40
    ctx->pc = 0x2bc0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948032));
    // 0x2bc0d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2bc0d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc0dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2bc0dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc0e0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2bc0e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc0e4: 0xc0433e4  jal         func_10CF90
    ctx->pc = 0x2BC0E4u;
    SET_GPR_U32(ctx, 31, 0x2BC0ECu);
    ctx->pc = 0x2BC0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC0E4u;
    // 0x2bc0e8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CF90u, 0x2BC0E4u, 0x2BC0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC0ECu;
label_2bc0ec:
    // 0x2bc0ec: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x2bc0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x2bc0f0: 0x24054402  addiu       $a1, $zero, 0x4402
    ctx->pc = 0x2bc0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17410));
    // 0x2bc0f4: 0x2484b4c8  addiu       $a0, $a0, -0x4B38
    ctx->pc = 0x2bc0f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948040));
    // 0x2bc0f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2bc0f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc0fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2bc0fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc100: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2bc100u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc104: 0xc0433e4  jal         func_10CF90
    ctx->pc = 0x2BC104u;
    SET_GPR_U32(ctx, 31, 0x2BC10Cu);
    ctx->pc = 0x2BC108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC104u;
    // 0x2bc108: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CF90u, 0x2BC104u, 0x2BC10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC10Cu;
label_2bc10c:
    // 0x2bc10c: 0x440fff7  bltz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2BC10Cu;
    {
        const bool branch_taken_0x2bc10c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x2bc10c) {
            ctx->pc = 0x2BC0ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bc0ec;
        }
    }
    ctx->pc = 0x2BC114u;
    // 0x2bc114: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2BC114u;
    {
        const bool branch_taken_0x2bc114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc114) {
            ctx->pc = 0x2BC158u;
            goto label_2bc158;
        }
    }
    ctx->pc = 0x2BC11Cu;
label_2bc11c:
    // 0x2bc11c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2bc11cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2bc120: 0x2a01003d  slti        $at, $s0, 0x3D
    ctx->pc = 0x2bc120u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x2bc124: 0x1420000c  bnez        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x2BC124u;
    {
        const bool branch_taken_0x2bc124 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bc124) {
            ctx->pc = 0x2BC158u;
            goto label_2bc158;
        }
    }
    ctx->pc = 0x2BC12Cu;
    // 0x2bc12c: 0xc045298  jal         func_114A60
    ctx->pc = 0x2BC12Cu;
    SET_GPR_U32(ctx, 31, 0x2BC134u);
    ctx->pc = 0x114A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114A60u, 0x2BC12Cu, 0x2BC134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC134u;
label_2bc134:
    // 0x2bc134: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x2bc134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2bc138: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BC138u;
    {
        const bool branch_taken_0x2bc138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2bc138) {
            ctx->pc = 0x2BC150u;
            goto label_2bc150;
        }
    }
    ctx->pc = 0x2BC140u;
    // 0x2bc140: 0xc0452be  jal         func_114AF8
    ctx->pc = 0x2BC140u;
    SET_GPR_U32(ctx, 31, 0x2BC148u);
    ctx->pc = 0x114AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114AF8u, 0x2BC140u, 0x2BC148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC148u;
label_2bc148:
    // 0x2bc148: 0xc044f5e  jal         func_113D78
    ctx->pc = 0x2BC148u;
    SET_GPR_U32(ctx, 31, 0x2BC150u);
    ctx->pc = 0x2BC14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC148u;
    // 0x2bc14c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113D78u, 0x2BC148u, 0x2BC150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC150u;
label_2bc150:
    // 0x2bc150: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2bc150u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc154: 0x0  nop
    ctx->pc = 0x2bc154u;
    // NOP
label_2bc158:
    // 0x2bc158: 0xc0452ec  jal         func_114BB0
    ctx->pc = 0x2BC158u;
    SET_GPR_U32(ctx, 31, 0x2BC160u);
    ctx->pc = 0x2BC15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC158u;
    // 0x2bc15c: 0x27a4002c  addiu       $a0, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114BB0u, 0x2BC158u, 0x2BC160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC160u;
label_2bc160:
    // 0x2bc160: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2bc160u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2bc164: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2bc164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2bc168: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x2BC168u;
    {
        const bool branch_taken_0x2bc168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bc168) {
            ctx->pc = 0x2BC11Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bc11c;
        }
    }
    ctx->pc = 0x2BC170u;
    // 0x2bc170: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x2bc170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x2bc174: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x2BC174u;
    {
        const bool branch_taken_0x2bc174 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bc174) {
            ctx->pc = 0x2BC11Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bc11c;
        }
    }
    ctx->pc = 0x2BC17Cu;
    // 0x2bc17c: 0x0  nop
    ctx->pc = 0x2bc17cu;
    // NOP
label_2bc180:
    // 0x2bc180: 0x0  nop
    ctx->pc = 0x2bc180u;
    // NOP
    // 0x2bc184: 0x0  nop
    ctx->pc = 0x2bc184u;
    // NOP
    // 0x2bc188: 0x0  nop
    ctx->pc = 0x2bc188u;
    // NOP
    // 0x2bc18c: 0x0  nop
    ctx->pc = 0x2bc18cu;
    // NOP
    // 0x2bc190: 0x0  nop
    ctx->pc = 0x2bc190u;
    // NOP
    // 0x2bc194: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x2BC194u;
    {
        const bool branch_taken_0x2bc194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc194) {
            ctx->pc = 0x2BC180u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bc180;
        }
    }
    ctx->pc = 0x2BC19Cu;
    // 0x2bc19c: 0x0  nop
    ctx->pc = 0x2bc19cu;
    // NOP
label_2bc1a0:
    // 0x2bc1a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2bc1a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bc1a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bc1a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bc1a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2BC1A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BC1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC1A8u;
        // 0x2bc1ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BC1A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BC1B0u;
}
