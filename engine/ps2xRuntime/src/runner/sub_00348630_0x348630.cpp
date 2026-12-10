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

// Function: sub_00348630
// Address: 0x348630 - 0x348780
void sub_00348630_0x348630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00348630_0x348630");
#endif

    switch (ctx->pc) {
        case 0x348650u: goto label_348650;
        case 0x348674u: goto label_348674;
        case 0x34867cu: goto label_34867c;
        case 0x34869cu: goto label_34869c;
        case 0x3486a4u: goto label_3486a4;
        case 0x3486acu: goto label_3486ac;
        case 0x3486b8u: goto label_3486b8;
        case 0x3486c0u: goto label_3486c0;
        case 0x3486d8u: goto label_3486d8;
        case 0x3486e0u: goto label_3486e0;
        case 0x3486f4u: goto label_3486f4;
        case 0x348708u: goto label_348708;
        case 0x348718u: goto label_348718;
        case 0x348730u: goto label_348730;
        case 0x348758u: goto label_348758;
        default: break;
    }

    ctx->pc = 0x348630u;

    // 0x348630: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x348630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x348634: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x348634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x348638: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x348638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x34863c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34863cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x348640: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x348640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x348644: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x348644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x348648: 0xc089ddc  jal         func_227770
    ctx->pc = 0x348648u;
    SET_GPR_U32(ctx, 31, 0x348650u);
    ctx->pc = 0x34864Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348648u;
    // 0x34864c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227770u, 0x348648u, 0x348650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348650u;
label_348650:
    // 0x348650: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x348650u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x348654: 0x14600040  bnez        $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x348654u;
    {
        const bool branch_taken_0x348654 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x348654) {
            ctx->pc = 0x348758u;
            goto label_348758;
        }
    }
    ctx->pc = 0x34865Cu;
    // 0x34865c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x34865cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x348660: 0x906315ba  lbu         $v1, 0x15BA($v1)
    ctx->pc = 0x348660u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715BAu));
    // 0x348664: 0x1060003c  beqz        $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x348664u;
    {
        const bool branch_taken_0x348664 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x348664) {
            ctx->pc = 0x348758u;
            goto label_348758;
        }
    }
    ctx->pc = 0x34866Cu;
    // 0x34866c: 0xc08b280  jal         func_22CA00
    ctx->pc = 0x34866Cu;
    SET_GPR_U32(ctx, 31, 0x348674u);
    ctx->pc = 0x22CA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CA00u, 0x34866Cu, 0x348674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348674u;
label_348674:
    // 0x348674: 0xc08a3e8  jal         func_228FA0
    ctx->pc = 0x348674u;
    SET_GPR_U32(ctx, 31, 0x34867Cu);
    ctx->pc = 0x348678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348674u;
    // 0x348678: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x228FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228FA0u, 0x348674u, 0x34867Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34867Cu;
label_34867c:
    // 0x34867c: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x34867cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x348680: 0x2a610015  slti        $at, $s3, 0x15
    ctx->pc = 0x348680u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x348684: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x348684u;
    {
        const bool branch_taken_0x348684 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x348684) {
            ctx->pc = 0x348690u;
            goto label_348690;
        }
    }
    ctx->pc = 0x34868Cu;
    // 0x34868c: 0x24130014  addiu       $s3, $zero, 0x14
    ctx->pc = 0x34868cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_348690:
    // 0x348690: 0x13182a  slt         $v1, $zero, $s3
    ctx->pc = 0x348690u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x348694: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x348694u;
    {
        const bool branch_taken_0x348694 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x348698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348694u;
        // 0x348698: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348694) {
            ctx->pc = 0x3486A4u;
            goto label_3486a4;
        }
    }
    ctx->pc = 0x34869Cu;
label_34869c:
    // 0x34869c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x34869Cu;
    {
        const bool branch_taken_0x34869c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34869c) {
            ctx->pc = 0x348758u;
            goto label_348758;
        }
    }
    ctx->pc = 0x3486A4u;
label_3486a4:
    // 0x3486a4: 0x3c110060  lui         $s1, 0x60
    ctx->pc = 0x3486a4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)96 << 16));
    // 0x3486a8: 0x263194f0  addiu       $s1, $s1, -0x6B10
    ctx->pc = 0x3486a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294939888));
label_3486ac:
    // 0x3486ac: 0x26907468  addiu       $s0, $s4, 0x7468
    ctx->pc = 0x3486acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 29800));
    // 0x3486b0: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x3486B0u;
    SET_GPR_U32(ctx, 31, 0x3486B8u);
    ctx->pc = 0x3486B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3486B0u;
    // 0x3486b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x3486B0u, 0x3486B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3486B8u;
label_3486b8:
    // 0x3486b8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3486B8u;
    {
        const bool branch_taken_0x3486b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3486b8) {
            ctx->pc = 0x3486D8u;
            goto label_3486d8;
        }
    }
    ctx->pc = 0x3486C0u;
label_3486c0:
    // 0x3486c0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x3486c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x3486c4: 0x293182a  slt         $v1, $s4, $s3
    ctx->pc = 0x3486c4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x3486c8: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x3486C8u;
    {
        const bool branch_taken_0x3486c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3486CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3486C8u;
        // 0x3486cc: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3486c8) {
            ctx->pc = 0x3486ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3486ac;
        }
    }
    ctx->pc = 0x3486D0u;
    // 0x3486d0: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x3486D0u;
    {
        const bool branch_taken_0x3486d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3486d0) {
            ctx->pc = 0x34869Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34869c;
        }
    }
    ctx->pc = 0x3486D8u;
label_3486d8:
    // 0x3486d8: 0xc08b084  jal         func_22C210
    ctx->pc = 0x3486D8u;
    SET_GPR_U32(ctx, 31, 0x3486E0u);
    ctx->pc = 0x3486DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3486D8u;
    // 0x3486dc: 0x328400ff  andi        $a0, $s4, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C210u, 0x3486D8u, 0x3486E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3486E0u;
label_3486e0:
    // 0x3486e0: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x3486e0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x3486e4: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x3486e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x3486e8: 0x8c4494f0  lw          $a0, -0x6B10($v0)
    ctx->pc = 0x3486e8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5F94F0u));
    // 0x3486ec: 0xc080670  jal         func_2019C0
    ctx->pc = 0x3486ECu;
    SET_GPR_U32(ctx, 31, 0x3486F4u);
    ctx->pc = 0x3486F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3486ECu;
    // 0x3486f0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2019C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2019C0u, 0x3486ECu, 0x3486F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3486F4u;
label_3486f4:
    // 0x3486f4: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x3486f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x3486f8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3486f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3486fc: 0x8c4494f0  lw          $a0, -0x6B10($v0)
    ctx->pc = 0x3486fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5F94F0u));
    // 0x348700: 0xc080884  jal         func_202210
    ctx->pc = 0x348700u;
    SET_GPR_U32(ctx, 31, 0x348708u);
    ctx->pc = 0x348704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348700u;
    // 0x348704: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202210u, 0x348700u, 0x348708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348708u;
label_348708:
    // 0x348708: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x348708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x34870c: 0x8c4494f0  lw          $a0, -0x6B10($v0)
    ctx->pc = 0x34870cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5F94F0u));
    // 0x348710: 0xc080670  jal         func_2019C0
    ctx->pc = 0x348710u;
    SET_GPR_U32(ctx, 31, 0x348718u);
    ctx->pc = 0x348714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348710u;
    // 0x348714: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2019C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2019C0u, 0x348710u, 0x348718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348718u;
label_348718:
    // 0x348718: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x348718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x34871c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x34871cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x348720: 0x8c4494f0  lw          $a0, -0x6B10($v0)
    ctx->pc = 0x348720u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5F94F0u));
    // 0x348724: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x348724u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x348728: 0xc0806bc  jal         func_201AF0
    ctx->pc = 0x348728u;
    SET_GPR_U32(ctx, 31, 0x348730u);
    ctx->pc = 0x34872Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348728u;
    // 0x34872c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201AF0u, 0x348728u, 0x348730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348730u;
label_348730:
    // 0x348730: 0xae320008  sw          $s2, 0x8($s1)
    ctx->pc = 0x348730u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 18));
    // 0x348734: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x348734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x348738: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x348738u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x34873c: 0x64040001  daddiu      $a0, $zero, 0x1
    ctx->pc = 0x34873cu;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x348740: 0xae300010  sw          $s0, 0x10($s1)
    ctx->pc = 0x348740u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 16));
    // 0x348744: 0x92250004  lbu         $a1, 0x4($s1)
    ctx->pc = 0x348744u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x348748: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x348748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x34874c: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x34874cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x348750: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x348750u;
    {
        const bool branch_taken_0x348750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x348754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348750u;
        // 0x348754: 0xa2230004  sb          $v1, 0x4($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348750) {
            ctx->pc = 0x3486C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3486c0;
        }
    }
    ctx->pc = 0x348758u;
label_348758:
    // 0x348758: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x348758u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x34875c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x34875cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x348760: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x348760u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x348764: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x348764u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x348768: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x348768u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34876c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34876cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x348770: 0x3e00008  jr          $ra
    ctx->pc = 0x348770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x348774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348770u;
        // 0x348774: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x348778u;
    // 0x348778: 0x0  nop
    ctx->pc = 0x348778u;
    // NOP
    // 0x34877c: 0x0  nop
    ctx->pc = 0x34877cu;
    // NOP
    ctx->pc = 0x348780u;
}
