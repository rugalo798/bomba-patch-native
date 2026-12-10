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

// Function: sub_001AF660
// Address: 0x1af660 - 0x1af8a0
void sub_001AF660_0x1af660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AF660_0x1af660");
#endif

    switch (ctx->pc) {
        case 0x1af680u: goto label_1af680;
        case 0x1af6a8u: goto label_1af6a8;
        case 0x1af6b0u: goto label_1af6b0;
        case 0x1af768u: goto label_1af768;
        case 0x1af778u: goto label_1af778;
        case 0x1af780u: goto label_1af780;
        case 0x1af78cu: goto label_1af78c;
        case 0x1af7a4u: goto label_1af7a4;
        case 0x1af7d4u: goto label_1af7d4;
        case 0x1af7e4u: goto label_1af7e4;
        case 0x1af7ecu: goto label_1af7ec;
        case 0x1af7fcu: goto label_1af7fc;
        case 0x1af810u: goto label_1af810;
        case 0x1af840u: goto label_1af840;
        case 0x1af850u: goto label_1af850;
        case 0x1af858u: goto label_1af858;
        case 0x1af868u: goto label_1af868;
        case 0x1af87cu: goto label_1af87c;
        default: break;
    }

    ctx->pc = 0x1af660u;

    // 0x1af660: 0x3c0b0050  lui         $t3, 0x50
    ctx->pc = 0x1af660u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)80 << 16));
    // 0x1af664: 0x3c0a0050  lui         $t2, 0x50
    ctx->pc = 0x1af664u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)80 << 16));
    // 0x1af668: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1af668u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af66c: 0x256b22c0  addiu       $t3, $t3, 0x22C0
    ctx->pc = 0x1af66cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 8896));
    // 0x1af670: 0x254a2030  addiu       $t2, $t2, 0x2030
    ctx->pc = 0x1af670u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 8240));
    // 0x1af674: 0x64060080  daddiu      $a2, $zero, 0x80
    ctx->pc = 0x1af674u;
    SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)128);
    // 0x1af678: 0x2405ff7f  addiu       $a1, $zero, -0x81
    ctx->pc = 0x1af678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x1af67c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1af67cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1af680:
    // 0x1af680: 0xa1670000  sb          $a3, 0x0($t3)
    ctx->pc = 0x1af680u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x1af684: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1af684u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af688: 0xa1600001  sb          $zero, 0x1($t3)
    ctx->pc = 0x1af688u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x1af68c: 0x140482d  daddu       $t1, $t2, $zero
    ctx->pc = 0x1af68cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af690: 0xa1600002  sb          $zero, 0x2($t3)
    ctx->pc = 0x1af690u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x1af694: 0xa1600003  sb          $zero, 0x3($t3)
    ctx->pc = 0x1af694u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x1af698: 0xa1600004  sb          $zero, 0x4($t3)
    ctx->pc = 0x1af698u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x1af69c: 0xa1600005  sb          $zero, 0x5($t3)
    ctx->pc = 0x1af69cu;
    WRITE8(ADD32(GPR_U32(ctx, 11), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x1af6a0: 0xa1600006  sb          $zero, 0x6($t3)
    ctx->pc = 0x1af6a0u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x1af6a4: 0xa1600007  sb          $zero, 0x7($t3)
    ctx->pc = 0x1af6a4u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 7), (uint8_t)GPR_U32(ctx, 0));
label_1af6a8:
    // 0x1af6a8: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1af6a8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af6ac: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x1af6acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_1af6b0:
    // 0x1af6b0: 0x91040001  lbu         $a0, 0x1($t0)
    ctx->pc = 0x1af6b0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x1af6b4: 0x258c0003  addiu       $t4, $t4, 0x3
    ctx->pc = 0x1af6b4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 3));
    // 0x1af6b8: 0x29830009  slti        $v1, $t4, 0x9
    ctx->pc = 0x1af6b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1af6bc: 0x852024  and         $a0, $a0, $a1
    ctx->pc = 0x1af6bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x1af6c0: 0x862025  or          $a0, $a0, $a2
    ctx->pc = 0x1af6c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x1af6c4: 0xa1040001  sb          $a0, 0x1($t0)
    ctx->pc = 0x1af6c4u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x1af6c8: 0x91040003  lbu         $a0, 0x3($t0)
    ctx->pc = 0x1af6c8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 3)));
    // 0x1af6cc: 0x852024  and         $a0, $a0, $a1
    ctx->pc = 0x1af6ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x1af6d0: 0x862025  or          $a0, $a0, $a2
    ctx->pc = 0x1af6d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x1af6d4: 0xa1040003  sb          $a0, 0x3($t0)
    ctx->pc = 0x1af6d4u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x1af6d8: 0x91040005  lbu         $a0, 0x5($t0)
    ctx->pc = 0x1af6d8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 5)));
    // 0x1af6dc: 0x852024  and         $a0, $a0, $a1
    ctx->pc = 0x1af6dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x1af6e0: 0x862025  or          $a0, $a0, $a2
    ctx->pc = 0x1af6e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x1af6e4: 0xa1040005  sb          $a0, 0x5($t0)
    ctx->pc = 0x1af6e4u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 5), (uint8_t)GPR_U32(ctx, 4));
    // 0x1af6e8: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x1AF6E8u;
    {
        const bool branch_taken_0x1af6e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AF6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF6E8u;
        // 0x1af6ec: 0x25080006  addiu       $t0, $t0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af6e8) {
            ctx->pc = 0x1AF6B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1af6b0;
        }
    }
    ctx->pc = 0x1AF6F0u;
    // 0x1af6f0: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1af6f0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1af6f4: 0x29a30004  slti        $v1, $t5, 0x4
    ctx->pc = 0x1af6f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1af6f8: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1AF6F8u;
    {
        const bool branch_taken_0x1af6f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AF6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF6F8u;
        // 0x1af6fc: 0x25290012  addiu       $t1, $t1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af6f8) {
            ctx->pc = 0x1AF6A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1af6a8;
        }
    }
    ctx->pc = 0x1AF700u;
    // 0x1af700: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1af700u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1af704: 0x256b0008  addiu       $t3, $t3, 0x8
    ctx->pc = 0x1af704u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 8));
    // 0x1af708: 0x29c30009  slti        $v1, $t6, 0x9
    ctx->pc = 0x1af708u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1af70c: 0x1460ffdc  bnez        $v1, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1AF70Cu;
    {
        const bool branch_taken_0x1af70c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AF710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF70Cu;
        // 0x1af710: 0x254a0048  addiu       $t2, $t2, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af70c) {
            ctx->pc = 0x1AF680u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1af680;
        }
    }
    ctx->pc = 0x1AF714u;
    // 0x1af714: 0x3e00008  jr          $ra
    ctx->pc = 0x1AF714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AF71Cu;
    // 0x1af71c: 0x0  nop
    ctx->pc = 0x1af71cu;
    // NOP
    // 0x1af720: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1af720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1af724: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1af724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1af728: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1af728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1af72c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1af72cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1af730: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1af730u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af734: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1af734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1af738: 0x90830201  lbu         $v1, 0x201($a0)
    ctx->pc = 0x1af738u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 513)));
    // 0x1af73c: 0x1460004f  bnez        $v1, . + 4 + (0x4F << 2)
    ctx->pc = 0x1AF73Cu;
    {
        const bool branch_taken_0x1af73c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AF740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF73Cu;
        // 0x1af740: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af73c) {
            ctx->pc = 0x1AF87Cu;
            goto label_1af87c;
        }
    }
    ctx->pc = 0x1AF744u;
    // 0x1af744: 0x2a210003  slti        $at, $s1, 0x3
    ctx->pc = 0x1af744u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1af748: 0x5020000d  beql        $at, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1AF748u;
    {
        const bool branch_taken_0x1af748 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af748) {
            ctx->pc = 0x1AF74Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AF748u;
            // 0x1af74c: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AF780u;
            goto label_1af780;
        }
    }
    ctx->pc = 0x1AF750u;
    // 0x1af750: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x1af750u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1af754: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x1af754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x1af758: 0x34501111  ori         $s0, $v0, 0x1111
    ctx->pc = 0x1af758u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    // 0x1af75c: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x1af75cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1af760: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x1AF760u;
    SET_GPR_U32(ctx, 31, 0x1AF768u);
    ctx->pc = 0x1AF764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF760u;
    // 0x1af764: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x1AF760u, 0x1AF768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF768u;
label_1af768:
    // 0x1af768: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x1af768u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1af76c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x1af76cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1af770: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x1AF770u;
    SET_GPR_U32(ctx, 31, 0x1AF778u);
    ctx->pc = 0x1AF774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF770u;
    // 0x1af774: 0x3c062000  lui         $a2, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)8192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x1AF770u, 0x1AF778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF778u;
label_1af778:
    // 0x1af778: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1AF778u;
    {
        const bool branch_taken_0x1af778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF778u;
        // 0x1af77c: 0x8e440014  lw          $a0, 0x14($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af778) {
            ctx->pc = 0x1AF7A8u;
            goto label_1af7a8;
        }
    }
    ctx->pc = 0x1AF780u;
label_1af780:
    // 0x1af780: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x1af780u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1af784: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x1AF784u;
    SET_GPR_U32(ctx, 31, 0x1AF78Cu);
    ctx->pc = 0x1AF788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF784u;
    // 0x1af788: 0x3c062000  lui         $a2, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)8192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x1AF784u, 0x1AF78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF78Cu;
label_1af78c:
    // 0x1af78c: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x1af78cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1af790: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x1af790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x1af794: 0x34501111  ori         $s0, $v0, 0x1111
    ctx->pc = 0x1af794u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    // 0x1af798: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x1af798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1af79c: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x1AF79Cu;
    SET_GPR_U32(ctx, 31, 0x1AF7A4u);
    ctx->pc = 0x1AF7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF79Cu;
    // 0x1af7a0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x1AF79Cu, 0x1AF7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF7A4u;
label_1af7a4:
    // 0x1af7a4: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x1af7a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_1af7a8:
    // 0x1af7a8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1af7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1af7ac: 0x90840008  lbu         $a0, 0x8($a0)
    ctx->pc = 0x1af7acu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1af7b0: 0x14830017  bne         $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1AF7B0u;
    {
        const bool branch_taken_0x1af7b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1af7b0) {
            ctx->pc = 0x1AF810u;
            goto label_1af810;
        }
    }
    ctx->pc = 0x1AF7B8u;
    // 0x1af7b8: 0x2a210003  slti        $at, $s1, 0x3
    ctx->pc = 0x1af7b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1af7bc: 0x5020000b  beql        $at, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1AF7BCu;
    {
        const bool branch_taken_0x1af7bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af7bc) {
            ctx->pc = 0x1AF7C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AF7BCu;
            // 0x1af7c0: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AF7ECu;
            goto label_1af7ec;
        }
    }
    ctx->pc = 0x1AF7C4u;
    // 0x1af7c4: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x1af7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1af7c8: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1af7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1af7cc: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x1AF7CCu;
    SET_GPR_U32(ctx, 31, 0x1AF7D4u);
    ctx->pc = 0x1AF7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF7CCu;
    // 0x1af7d0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x1AF7CCu, 0x1AF7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF7D4u;
label_1af7d4:
    // 0x1af7d4: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x1af7d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1af7d8: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x1af7d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x1af7dc: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x1AF7DCu;
    SET_GPR_U32(ctx, 31, 0x1AF7E4u);
    ctx->pc = 0x1AF7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF7DCu;
    // 0x1af7e0: 0x3c062000  lui         $a2, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)8192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x1AF7DCu, 0x1AF7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF7E4u;
label_1af7e4:
    // 0x1af7e4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1AF7E4u;
    {
        const bool branch_taken_0x1af7e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF7E4u;
        // 0x1af7e8: 0x8e440014  lw          $a0, 0x14($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af7e4) {
            ctx->pc = 0x1AF814u;
            goto label_1af814;
        }
    }
    ctx->pc = 0x1AF7ECu;
label_1af7ec:
    // 0x1af7ec: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x1af7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x1af7f0: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1af7f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1af7f4: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x1AF7F4u;
    SET_GPR_U32(ctx, 31, 0x1AF7FCu);
    ctx->pc = 0x1AF7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF7F4u;
    // 0x1af7f8: 0x34461100  ori         $a2, $v0, 0x1100 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4352);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x1AF7F4u, 0x1AF7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF7FCu;
label_1af7fc:
    // 0x1af7fc: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x1af7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1af800: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x1af800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x1af804: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x1af804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x1af808: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x1AF808u;
    SET_GPR_U32(ctx, 31, 0x1AF810u);
    ctx->pc = 0x1AF80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF808u;
    // 0x1af80c: 0x34460011  ori         $a2, $v0, 0x11 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x1AF808u, 0x1AF810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF810u;
label_1af810:
    // 0x1af810: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x1af810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_1af814:
    // 0x1af814: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1af814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1af818: 0x9084000c  lbu         $a0, 0xC($a0)
    ctx->pc = 0x1af818u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1af81c: 0x14830017  bne         $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1AF81Cu;
    {
        const bool branch_taken_0x1af81c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1af81c) {
            ctx->pc = 0x1AF87Cu;
            goto label_1af87c;
        }
    }
    ctx->pc = 0x1AF824u;
    // 0x1af824: 0x2a210003  slti        $at, $s1, 0x3
    ctx->pc = 0x1af824u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1af828: 0x5020000b  beql        $at, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1AF828u;
    {
        const bool branch_taken_0x1af828 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af828) {
            ctx->pc = 0x1AF82Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AF828u;
            // 0x1af82c: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AF858u;
            goto label_1af858;
        }
    }
    ctx->pc = 0x1AF830u;
    // 0x1af830: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x1af830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1af834: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1af834u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af838: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x1AF838u;
    SET_GPR_U32(ctx, 31, 0x1AF840u);
    ctx->pc = 0x1AF83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF838u;
    // 0x1af83c: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x1AF838u, 0x1AF840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF840u;
label_1af840:
    // 0x1af840: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x1af840u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1af844: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x1af844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1af848: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x1AF848u;
    SET_GPR_U32(ctx, 31, 0x1AF850u);
    ctx->pc = 0x1AF84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF848u;
    // 0x1af84c: 0x3c062000  lui         $a2, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)8192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x1AF848u, 0x1AF850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF850u;
label_1af850:
    // 0x1af850: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1AF850u;
    {
        const bool branch_taken_0x1af850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af850) {
            ctx->pc = 0x1AF87Cu;
            goto label_1af87c;
        }
    }
    ctx->pc = 0x1AF858u;
label_1af858:
    // 0x1af858: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x1af858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x1af85c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x1af85cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1af860: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x1AF860u;
    SET_GPR_U32(ctx, 31, 0x1AF868u);
    ctx->pc = 0x1AF864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF860u;
    // 0x1af864: 0x34461100  ori         $a2, $v0, 0x1100 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4352);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x1AF860u, 0x1AF868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF868u;
label_1af868:
    // 0x1af868: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x1af868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1af86c: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x1af86cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x1af870: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x1af870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1af874: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x1AF874u;
    SET_GPR_U32(ctx, 31, 0x1AF87Cu);
    ctx->pc = 0x1AF878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF874u;
    // 0x1af878: 0x34460011  ori         $a2, $v0, 0x11 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x1AF874u, 0x1AF87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF87Cu;
label_1af87c:
    // 0x1af87c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1af87cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1af880: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1af880u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1af884: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1af884u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1af888: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1af888u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1af88c: 0x3e00008  jr          $ra
    ctx->pc = 0x1AF88Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AF890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF88Cu;
        // 0x1af890: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF88Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AF894u;
    // 0x1af894: 0x0  nop
    ctx->pc = 0x1af894u;
    // NOP
    // 0x1af898: 0x0  nop
    ctx->pc = 0x1af898u;
    // NOP
    // 0x1af89c: 0x0  nop
    ctx->pc = 0x1af89cu;
    // NOP
    ctx->pc = 0x1af8a0u;
}
