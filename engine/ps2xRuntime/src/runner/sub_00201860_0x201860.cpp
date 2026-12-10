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

// Function: sub_00201860
// Address: 0x201860 - 0x201960
void sub_00201860_0x201860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00201860_0x201860");
#endif

    switch (ctx->pc) {
        case 0x2018d4u: goto label_2018d4;
        case 0x2018dcu: goto label_2018dc;
        case 0x2018e8u: goto label_2018e8;
        case 0x201920u: goto label_201920;
        case 0x20192cu: goto label_20192c;
        case 0x20193cu: goto label_20193c;
        default: break;
    }

    ctx->pc = 0x201860u;

    // 0x201860: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x201860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x201864: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x201864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x201868: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x201868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20186c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x20186cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201870: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x201870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x201874: 0x2a420040  slti        $v0, $s2, 0x40
    ctx->pc = 0x201874u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x201878: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x201878u;
    {
        const bool branch_taken_0x201878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20187Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201878u;
        // 0x20187c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201878) {
            ctx->pc = 0x20188Cu;
            goto label_20188c;
        }
    }
    ctx->pc = 0x201880u;
    // 0x201880: 0x2a4100ca  slti        $at, $s2, 0xCA
    ctx->pc = 0x201880u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x201884: 0x14200013  bnez        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x201884u;
    {
        const bool branch_taken_0x201884 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x201884) {
            ctx->pc = 0x2018D4u;
            goto label_2018d4;
        }
    }
    ctx->pc = 0x20188Cu;
label_20188c:
    // 0x20188c: 0x2642fedb  addiu       $v0, $s2, -0x125
    ctx->pc = 0x20188cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967003));
    // 0x201890: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x201890u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x201894: 0x1420000f  bnez        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x201894u;
    {
        const bool branch_taken_0x201894 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x201894) {
            ctx->pc = 0x2018D4u;
            goto label_2018d4;
        }
    }
    ctx->pc = 0x20189Cu;
    // 0x20189c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x20189cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2018a0: 0x27a40049  addiu       $a0, $sp, 0x49
    ctx->pc = 0x2018a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 73));
    // 0x2018a4: 0x27a3004a  addiu       $v1, $sp, 0x4A
    ctx->pc = 0x2018a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 74));
    // 0x2018a8: 0x27a2004b  addiu       $v0, $sp, 0x4B
    ctx->pc = 0x2018a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 75));
    // 0x2018ac: 0xa3a50048  sb          $a1, 0x48($sp)
    ctx->pc = 0x2018acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 5));
    // 0x2018b0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2018b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2018b4: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x2018b4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x2018b8: 0xa0850004  sb          $a1, 0x4($a0)
    ctx->pc = 0x2018b8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x2018bc: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x2018bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x2018c0: 0xa0650004  sb          $a1, 0x4($v1)
    ctx->pc = 0x2018c0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x2018c4: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x2018c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x2018c8: 0xa0450004  sb          $a1, 0x4($v0)
    ctx->pc = 0x2018c8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x2018cc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2018CCu;
    {
        const bool branch_taken_0x2018cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2018D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2018CCu;
        // 0x2018d0: 0xa3a5004c  sb          $a1, 0x4C($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2018cc) {
            ctx->pc = 0x201924u;
            goto label_201924;
        }
    }
    ctx->pc = 0x2018D4u;
label_2018d4:
    // 0x2018d4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2018d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2018d8: 0x27b00048  addiu       $s0, $sp, 0x48
    ctx->pc = 0x2018d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
label_2018dc:
    // 0x2018dc: 0x3244ffff  andi        $a0, $s2, 0xFFFF
    ctx->pc = 0x2018dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x2018e0: 0xc085c30  jal         func_2170C0
    ctx->pc = 0x2018E0u;
    SET_GPR_U32(ctx, 31, 0x2018E8u);
    ctx->pc = 0x2018E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2018E0u;
    // 0x2018e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2170C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2170C0u, 0x2018E0u, 0x2018E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2018E8u;
label_2018e8:
    // 0x2018e8: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x2018e8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2018ec: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2018ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2018f0: 0x90450001  lbu         $a1, 0x1($v0)
    ctx->pc = 0x2018f0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2018f4: 0x2a230002  slti        $v1, $s1, 0x2
    ctx->pc = 0x2018f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2018f8: 0x90440002  lbu         $a0, 0x2($v0)
    ctx->pc = 0x2018f8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2018fc: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x2018fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x201900: 0xa2060000  sb          $a2, 0x0($s0)
    ctx->pc = 0x201900u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x201904: 0xa2050001  sb          $a1, 0x1($s0)
    ctx->pc = 0x201904u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x201908: 0xa2040002  sb          $a0, 0x2($s0)
    ctx->pc = 0x201908u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x20190c: 0xa2020003  sb          $v0, 0x3($s0)
    ctx->pc = 0x20190cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x201910: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x201910u;
    {
        const bool branch_taken_0x201910 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x201914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201910u;
        // 0x201914: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201910) {
            ctx->pc = 0x2018DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2018dc;
        }
    }
    ctx->pc = 0x201918u;
    // 0x201918: 0xc085c6c  jal         func_2171B0
    ctx->pc = 0x201918u;
    SET_GPR_U32(ctx, 31, 0x201920u);
    ctx->pc = 0x20191Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201918u;
    // 0x20191c: 0x3244ffff  andi        $a0, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2171B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2171B0u, 0x201918u, 0x201920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201920u;
label_201920:
    // 0x201920: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x201920u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_201924:
    // 0x201924: 0xc085dc8  jal         func_217720
    ctx->pc = 0x201924u;
    SET_GPR_U32(ctx, 31, 0x20192Cu);
    ctx->pc = 0x201928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201924u;
    // 0x201928: 0x3244ffff  andi        $a0, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x217720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217720u, 0x201924u, 0x20192Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20192Cu;
label_20192c:
    // 0x20192c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x20192cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201930: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x201930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201934: 0xc096d3c  jal         func_25B4F0
    ctx->pc = 0x201934u;
    SET_GPR_U32(ctx, 31, 0x20193Cu);
    ctx->pc = 0x201938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201934u;
    // 0x201938: 0x27a60048  addiu       $a2, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B4F0u, 0x201934u, 0x20193Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20193Cu;
label_20193c:
    // 0x20193c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x20193cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x201940: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x201940u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x201944: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x201944u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x201948: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x201948u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20194c: 0x3e00008  jr          $ra
    ctx->pc = 0x20194Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x201950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20194Cu;
        // 0x201950: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20194Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x201954u;
    // 0x201954: 0x0  nop
    ctx->pc = 0x201954u;
    // NOP
    // 0x201958: 0x0  nop
    ctx->pc = 0x201958u;
    // NOP
    // 0x20195c: 0x0  nop
    ctx->pc = 0x20195cu;
    // NOP
    ctx->pc = 0x201960u;
}
