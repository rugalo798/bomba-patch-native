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

// Function: sub_00115648
// Address: 0x115648 - 0x1157d8
void sub_00115648_0x115648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00115648_0x115648");
#endif

    switch (ctx->pc) {
        case 0x115688u: goto label_115688;
        case 0x115694u: goto label_115694;
        case 0x1156a4u: goto label_1156a4;
        case 0x1156d8u: goto label_1156d8;
        case 0x1156e8u: goto label_1156e8;
        case 0x1156f0u: goto label_1156f0;
        case 0x11574cu: goto label_11574c;
        case 0x115758u: goto label_115758;
        case 0x115768u: goto label_115768;
        case 0x115798u: goto label_115798;
        case 0x1157a8u: goto label_1157a8;
        case 0x1157b0u: goto label_1157b0;
        case 0x1157b8u: goto label_1157b8;
        default: break;
    }

    ctx->pc = 0x115648u;

    // 0x115648: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x115648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x11564c: 0x80414e4  j           func_105390
    ctx->pc = 0x11564Cu;
    ctx->pc = 0x115650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11564Cu;
    // 0x115650: 0x8c446ed8  lw          $a0, 0x6ED8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28376)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105390u;
    sub_00105390_0x105390(rdram, ctx, runtime); return;
    ctx->pc = 0x115654u;
    // 0x115654: 0x0  nop
    ctx->pc = 0x115654u;
    // NOP
    // 0x115658: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x115658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x11565c: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x11565cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x115660: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x115660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x115664: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x115664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x115668: 0x24713380  addiu       $s1, $v1, 0x3380
    ctx->pc = 0x115668u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 13184));
    // 0x11566c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x11566cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x115670: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x115670u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x115674: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x115674u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3D33A4u));
    // 0x115678: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x115678u;
    {
        const bool branch_taken_0x115678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11567Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115678u;
        // 0x11567c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115678) {
            ctx->pc = 0x115688u;
            goto label_115688;
        }
    }
    ctx->pc = 0x115680u;
    // 0x115680: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x115680u;
    {
        const bool branch_taken_0x115680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x115684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115680u;
        // 0x115684: 0x2402ff9c  addiu       $v0, $zero, -0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115680) {
            ctx->pc = 0x1156FCu;
            goto label_1156fc;
        }
    }
    ctx->pc = 0x115688u;
label_115688:
    // 0x115688: 0x3c120035  lui         $s2, 0x35
    ctx->pc = 0x115688u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)53 << 16));
    // 0x11568c: 0xc0414ec  jal         func_1053B0
    ctx->pc = 0x11568Cu;
    SET_GPR_U32(ctx, 31, 0x115694u);
    ctx->pc = 0x115690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11568Cu;
    // 0x115690: 0x8e446ed4  lw          $a0, 0x6ED4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28372)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053B0u, 0x11568Cu, 0x115694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115694u;
label_115694:
    // 0x115694: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x115694u;
    {
        const bool branch_taken_0x115694 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x115698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115694u;
        // 0x115698: 0x3c07003d  lui         $a3, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)61 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115694) {
            ctx->pc = 0x1156A4u;
            goto label_1156a4;
        }
    }
    ctx->pc = 0x11569Cu;
    // 0x11569c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x11569Cu;
    {
        const bool branch_taken_0x11569c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1156A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11569Cu;
        // 0x1156a0: 0x2402ff38  addiu       $v0, $zero, -0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11569c) {
            ctx->pc = 0x1156FCu;
            goto label_1156fc;
        }
    }
    ctx->pc = 0x1156A4u;
label_1156a4:
    // 0x1156a4: 0x3c09003d  lui         $t1, 0x3D
    ctx->pc = 0x1156a4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)61 << 16));
    // 0x1156a8: 0x24e73400  addiu       $a3, $a3, 0x3400
    ctx->pc = 0x1156a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13312));
    // 0x1156ac: 0x3c0b0011  lui         $t3, 0x11
    ctx->pc = 0x1156acu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)17 << 16));
    // 0x1156b0: 0xacf00014  sw          $s0, 0x14($a3)
    ctx->pc = 0x1156b0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 16));
    // 0x1156b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1156b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1156b8: 0x25294940  addiu       $t1, $t1, 0x4940
    ctx->pc = 0x1156b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 18752));
    // 0x1156bc: 0x256b5648  addiu       $t3, $t3, 0x5648
    ctx->pc = 0x1156bcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 22088));
    // 0x1156c0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1156c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1156c4: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x1156c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1156c8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1156c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1156cc: 0x24080030  addiu       $t0, $zero, 0x30
    ctx->pc = 0x1156ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1156d0: 0xc0424aa  jal         func_1092A8
    ctx->pc = 0x1156D0u;
    SET_GPR_U32(ctx, 31, 0x1156D8u);
    ctx->pc = 0x1156D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1156D0u;
    // 0x1156d4: 0x240a0004  addiu       $t2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x1156D0u, 0x1156D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1156D8u;
label_1156d8:
    // 0x1156d8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1156D8u;
    {
        const bool branch_taken_0x1156d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1156DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1156D8u;
        // 0x1156dc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1156d8) {
            ctx->pc = 0x1156F0u;
            goto label_1156f0;
        }
    }
    ctx->pc = 0x1156E0u;
    // 0x1156e0: 0xc0414e0  jal         func_105380
    ctx->pc = 0x1156E0u;
    SET_GPR_U32(ctx, 31, 0x1156E8u);
    ctx->pc = 0x1156E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1156E0u;
    // 0x1156e4: 0x8e446ed4  lw          $a0, 0x6ED4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28372)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x1156E0u, 0x1156E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1156E8u;
label_1156e8:
    // 0x1156e8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1156E8u;
    {
        const bool branch_taken_0x1156e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1156ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1156E8u;
        // 0x1156ec: 0x2402ffa5  addiu       $v0, $zero, -0x5B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967205));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1156e8) {
            ctx->pc = 0x1156FCu;
            goto label_1156fc;
        }
    }
    ctx->pc = 0x1156F0u;
label_1156f0:
    // 0x1156f0: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x1156f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x1156f4: 0xac626ed0  sw          $v0, 0x6ED0($v1)
    ctx->pc = 0x1156f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x356ED0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x356ED0u, _value); } while (0);
    // 0x1156f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1156f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1156fc:
    // 0x1156fc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1156fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x115700: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x115700u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x115704: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x115704u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x115708: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x115708u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11570c: 0x3e00008  jr          $ra
    ctx->pc = 0x11570Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x115710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11570Cu;
        // 0x115710: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11570Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x115714u;
    // 0x115714: 0x0  nop
    ctx->pc = 0x115714u;
    // NOP
    // 0x115718: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x115718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x11571c: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x11571cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x115720: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x115720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x115724: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x115724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x115728: 0x24723380  addiu       $s2, $v1, 0x3380
    ctx->pc = 0x115728u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 13184));
    // 0x11572c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x11572cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x115730: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x115730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x115734: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x115734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x115738: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x115738u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3D33A4u));
    // 0x11573c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11573Cu;
    {
        const bool branch_taken_0x11573c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x115740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11573Cu;
        // 0x115740: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11573c) {
            ctx->pc = 0x11574Cu;
            goto label_11574c;
        }
    }
    ctx->pc = 0x115744u;
    // 0x115744: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x115744u;
    {
        const bool branch_taken_0x115744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x115748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115744u;
        // 0x115748: 0x2402ff9c  addiu       $v0, $zero, -0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115744) {
            ctx->pc = 0x1157BCu;
            goto label_1157bc;
        }
    }
    ctx->pc = 0x11574Cu;
label_11574c:
    // 0x11574c: 0x3c100035  lui         $s0, 0x35
    ctx->pc = 0x11574cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
    // 0x115750: 0xc0414ec  jal         func_1053B0
    ctx->pc = 0x115750u;
    SET_GPR_U32(ctx, 31, 0x115758u);
    ctx->pc = 0x115754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115750u;
    // 0x115754: 0x8e046ed4  lw          $a0, 0x6ED4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28372)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053B0u, 0x115750u, 0x115758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115758u;
label_115758:
    // 0x115758: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x115758u;
    {
        const bool branch_taken_0x115758 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x11575Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115758u;
        // 0x11575c: 0x3c07003d  lui         $a3, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)61 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115758) {
            ctx->pc = 0x115768u;
            goto label_115768;
        }
    }
    ctx->pc = 0x115760u;
    // 0x115760: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x115760u;
    {
        const bool branch_taken_0x115760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x115764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115760u;
        // 0x115764: 0x2402ff38  addiu       $v0, $zero, -0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115760) {
            ctx->pc = 0x1157BCu;
            goto label_1157bc;
        }
    }
    ctx->pc = 0x115768u;
label_115768:
    // 0x115768: 0x3c13003d  lui         $s3, 0x3D
    ctx->pc = 0x115768u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)61 << 16));
    // 0x11576c: 0x24e73400  addiu       $a3, $a3, 0x3400
    ctx->pc = 0x11576cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13312));
    // 0x115770: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x115770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115774: 0xacf10004  sw          $s1, 0x4($a3)
    ctx->pc = 0x115774u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 17));
    // 0x115778: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x115778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x11577c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x11577cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x115780: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x115780u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115784: 0x24080030  addiu       $t0, $zero, 0x30
    ctx->pc = 0x115784u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x115788: 0x26694940  addiu       $t1, $s3, 0x4940
    ctx->pc = 0x115788u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 19), 18752));
    // 0x11578c: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x11578cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x115790: 0xc0424aa  jal         func_1092A8
    ctx->pc = 0x115790u;
    SET_GPR_U32(ctx, 31, 0x115798u);
    ctx->pc = 0x115794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115790u;
    // 0x115794: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x115790u, 0x115798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115798u;
label_115798:
    // 0x115798: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x115798u;
    {
        const bool branch_taken_0x115798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x115798) {
            ctx->pc = 0x1157B0u;
            goto label_1157b0;
        }
    }
    ctx->pc = 0x1157A0u;
    // 0x1157a0: 0xc0414e0  jal         func_105380
    ctx->pc = 0x1157A0u;
    SET_GPR_U32(ctx, 31, 0x1157A8u);
    ctx->pc = 0x1157A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1157A0u;
    // 0x1157a4: 0x8e046ed4  lw          $a0, 0x6ED4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28372)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x1157A0u, 0x1157A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1157A8u;
label_1157a8:
    // 0x1157a8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1157A8u;
    {
        const bool branch_taken_0x1157a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1157ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1157A8u;
        // 0x1157ac: 0x2402ffa5  addiu       $v0, $zero, -0x5B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967205));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1157a8) {
            ctx->pc = 0x1157BCu;
            goto label_1157bc;
        }
    }
    ctx->pc = 0x1157B0u;
label_1157b0:
    // 0x1157b0: 0xc0414e0  jal         func_105380
    ctx->pc = 0x1157B0u;
    SET_GPR_U32(ctx, 31, 0x1157B8u);
    ctx->pc = 0x1157B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1157B0u;
    // 0x1157b4: 0x8e046ed4  lw          $a0, 0x6ED4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28372)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x1157B0u, 0x1157B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1157B8u;
label_1157b8:
    // 0x1157b8: 0x8e624940  lw          $v0, 0x4940($s3)
    ctx->pc = 0x1157b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 18752)));
label_1157bc:
    // 0x1157bc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1157bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1157c0: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x1157c0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1157c4: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1157c4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1157c8: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x1157c8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1157cc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1157ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1157d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1157D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1157D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1157D0u;
        // 0x1157d4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1157D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1157D8u;
}
