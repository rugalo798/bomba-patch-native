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

// Function: sub_00336550
// Address: 0x336550 - 0x336940
void sub_00336550_0x336550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00336550_0x336550");
#endif

    switch (ctx->pc) {
        case 0x336590u: goto label_336590;
        case 0x3365a0u: goto label_3365a0;
        case 0x3365b0u: goto label_3365b0;
        case 0x3365b8u: goto label_3365b8;
        case 0x3365c8u: goto label_3365c8;
        case 0x3365d0u: goto label_3365d0;
        case 0x3365dcu: goto label_3365dc;
        case 0x3365e8u: goto label_3365e8;
        case 0x3365f4u: goto label_3365f4;
        case 0x3365fcu: goto label_3365fc;
        case 0x336604u: goto label_336604;
        case 0x336610u: goto label_336610;
        case 0x336620u: goto label_336620;
        case 0x33662cu: goto label_33662c;
        case 0x336638u: goto label_336638;
        case 0x336640u: goto label_336640;
        case 0x336648u: goto label_336648;
        case 0x336650u: goto label_336650;
        case 0x336664u: goto label_336664;
        case 0x33666cu: goto label_33666c;
        case 0x336678u: goto label_336678;
        case 0x33668cu: goto label_33668c;
        case 0x336698u: goto label_336698;
        case 0x3366a0u: goto label_3366a0;
        case 0x3366a8u: goto label_3366a8;
        case 0x3366bcu: goto label_3366bc;
        case 0x3366f4u: goto label_3366f4;
        case 0x3366fcu: goto label_3366fc;
        case 0x336724u: goto label_336724;
        case 0x336734u: goto label_336734;
        case 0x336754u: goto label_336754;
        case 0x33676cu: goto label_33676c;
        case 0x336790u: goto label_336790;
        case 0x3367a4u: goto label_3367a4;
        case 0x3367b8u: goto label_3367b8;
        case 0x3367f0u: goto label_3367f0;
        case 0x33680cu: goto label_33680c;
        case 0x336828u: goto label_336828;
        case 0x336834u: goto label_336834;
        case 0x33683cu: goto label_33683c;
        case 0x336840u: goto label_336840;
        case 0x33684cu: goto label_33684c;
        case 0x33685cu: goto label_33685c;
        case 0x336874u: goto label_336874;
        case 0x33687cu: goto label_33687c;
        case 0x33688cu: goto label_33688c;
        case 0x33689cu: goto label_33689c;
        case 0x3368acu: goto label_3368ac;
        case 0x3368bcu: goto label_3368bc;
        case 0x3368ccu: goto label_3368cc;
        case 0x3368dcu: goto label_3368dc;
        case 0x3368ecu: goto label_3368ec;
        case 0x3368f8u: goto label_3368f8;
        case 0x336908u: goto label_336908;
        default: break;
    }

    ctx->pc = 0x336550u;

    // 0x336550: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x336550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x336554: 0x24050097  addiu       $a1, $zero, 0x97
    ctx->pc = 0x336554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
    // 0x336558: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x336558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x33655c: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x33655cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x336560: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x336560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x336564: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x336564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x336568: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x336568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x33656c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x33656cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x336570: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x336570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x336574: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x336574u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336578: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x336578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x33657c: 0x27b300d0  addiu       $s3, $sp, 0xD0
    ctx->pc = 0x33657cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x336580: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x336580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x336584: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336588: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x336588u;
    SET_GPR_U32(ctx, 31, 0x336590u);
    ctx->pc = 0x33658Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336588u;
    // 0x33658c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x336588u, 0x336590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336590u;
label_336590:
    // 0x336590: 0x8e920044  lw          $s2, 0x44($s4)
    ctx->pc = 0x336590u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
    // 0x336594: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x336594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336598: 0xc2fb39c  jal         func_BECE70
    ctx->pc = 0x336598u;
    SET_GPR_U32(ctx, 31, 0x3365A0u);
    ctx->pc = 0x33659Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336598u;
    // 0x33659c: 0x27b50091  addiu       $s5, $sp, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 145));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBECE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBECE70u, 0x336598u, 0x3365A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3365A0u;
label_3365a0:
    // 0x3365a0: 0xa2a20000  sb          $v0, 0x0($s5)
    ctx->pc = 0x3365a0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3365a4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3365a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3365a8: 0xc2fb39c  jal         func_BECE70
    ctx->pc = 0x3365A8u;
    SET_GPR_U32(ctx, 31, 0x3365B0u);
    ctx->pc = 0x3365ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3365A8u;
    // 0x3365ac: 0x27b70092  addiu       $s7, $sp, 0x92 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 146));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBECE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBECE70u, 0x3365A8u, 0x3365B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3365B0u;
label_3365b0:
    // 0x3365b0: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x3365B0u;
    SET_GPR_U32(ctx, 31, 0x3365B8u);
    ctx->pc = 0x3365B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3365B0u;
    // 0x3365b4: 0xa2e20000  sb          $v0, 0x0($s7) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x3365B0u, 0x3365B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3365B8u;
label_3365b8:
    // 0x3365b8: 0x27b00093  addiu       $s0, $sp, 0x93
    ctx->pc = 0x3365b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 147));
    // 0x3365bc: 0xa3a20090  sb          $v0, 0x90($sp)
    ctx->pc = 0x3365bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 144), (uint8_t)GPR_U32(ctx, 2));
    // 0x3365c0: 0xc0bda04  jal         func_2F6810
    ctx->pc = 0x3365C0u;
    SET_GPR_U32(ctx, 31, 0x3365C8u);
    ctx->pc = 0x3365C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3365C0u;
    // 0x3365c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F6810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6810u, 0x3365C0u, 0x3365C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3365C8u;
label_3365c8:
    // 0x3365c8: 0xc0c6424  jal         func_319090
    ctx->pc = 0x3365C8u;
    SET_GPR_U32(ctx, 31, 0x3365D0u);
    ctx->pc = 0x3365CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3365C8u;
    // 0x3365cc: 0x92110000  lbu         $s1, 0x0($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x3365C8u, 0x3365D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3365D0u;
label_3365d0:
    // 0x3365d0: 0xac511008  sw          $s1, 0x1008($v0)
    ctx->pc = 0x3365d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4104), GPR_U32(ctx, 17));
    // 0x3365d4: 0xc0c6424  jal         func_319090
    ctx->pc = 0x3365D4u;
    SET_GPR_U32(ctx, 31, 0x3365DCu);
    ctx->pc = 0x3365D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3365D4u;
    // 0x3365d8: 0x92110000  lbu         $s1, 0x0($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x3365D4u, 0x3365DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3365DCu;
label_3365dc:
    // 0x3365dc: 0xac511020  sw          $s1, 0x1020($v0)
    ctx->pc = 0x3365dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4128), GPR_U32(ctx, 17));
    // 0x3365e0: 0xc0bd9a4  jal         func_2F6690
    ctx->pc = 0x3365E0u;
    SET_GPR_U32(ctx, 31, 0x3365E8u);
    ctx->pc = 0x3365E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3365E0u;
    // 0x3365e4: 0x27a40095  addiu       $a0, $sp, 0x95 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 149));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F6690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6690u, 0x3365E0u, 0x3365E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3365E8u;
label_3365e8:
    // 0x3365e8: 0x27b60094  addiu       $s6, $sp, 0x94
    ctx->pc = 0x3365e8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x3365ec: 0xc0bd9d4  jal         func_2F6750
    ctx->pc = 0x3365ECu;
    SET_GPR_U32(ctx, 31, 0x3365F4u);
    ctx->pc = 0x3365F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3365ECu;
    // 0x3365f0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F6750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6750u, 0x3365ECu, 0x3365F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3365F4u;
label_3365f4:
    // 0x3365f4: 0xc0bda28  jal         func_2F68A0
    ctx->pc = 0x3365F4u;
    SET_GPR_U32(ctx, 31, 0x3365FCu);
    ctx->pc = 0x3365F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3365F4u;
    // 0x3365f8: 0x27a40096  addiu       $a0, $sp, 0x96 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 150));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F68A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F68A0u, 0x3365F4u, 0x3365FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3365FCu;
label_3365fc:
    // 0x3365fc: 0xc0bda1c  jal         func_2F6870
    ctx->pc = 0x3365FCu;
    SET_GPR_U32(ctx, 31, 0x336604u);
    ctx->pc = 0x336600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3365FCu;
    // 0x336600: 0x27a40097  addiu       $a0, $sp, 0x97 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 151));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F6870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6870u, 0x3365FCu, 0x336604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336604u;
label_336604:
    // 0x336604: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x336604u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x336608: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x336608u;
    SET_GPR_U32(ctx, 31, 0x336610u);
    ctx->pc = 0x33660Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336608u;
    // 0x33660c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x336608u, 0x336610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336610u;
label_336610:
    // 0x336610: 0x27b1009c  addiu       $s1, $sp, 0x9C
    ctx->pc = 0x336610u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x336614: 0x2841000e  slti        $at, $v0, 0xE
    ctx->pc = 0x336614u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x336618: 0x10200098  beqz        $at, . + 4 + (0x98 << 2)
    ctx->pc = 0x336618u;
    {
        const bool branch_taken_0x336618 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x33661Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336618u;
        // 0x33661c: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336618) {
            ctx->pc = 0x33687Cu;
            goto label_33687c;
        }
    }
    ctx->pc = 0x336620u;
label_336620:
    // 0x336620: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x336620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x336624: 0x10430099  beq         $v0, $v1, . + 4 + (0x99 << 2)
    ctx->pc = 0x336624u;
    {
        const bool branch_taken_0x336624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x336624) {
            ctx->pc = 0x33688Cu;
            goto label_33688c;
        }
    }
    ctx->pc = 0x33662Cu;
label_33662c:
    // 0x33662c: 0x2842000d  slti        $v0, $v0, 0xD
    ctx->pc = 0x33662cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x336630: 0x1440009a  bnez        $v0, . + 4 + (0x9A << 2)
    ctx->pc = 0x336630u;
    {
        const bool branch_taken_0x336630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x336630) {
            ctx->pc = 0x33689Cu;
            goto label_33689c;
        }
    }
    ctx->pc = 0x336638u;
label_336638:
    // 0x336638: 0xc0c5cd0  jal         func_317340
    ctx->pc = 0x336638u;
    SET_GPR_U32(ctx, 31, 0x336640u);
    ctx->pc = 0x33663Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336638u;
    // 0x33663c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317340u, 0x336638u, 0x336640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336640u;
label_336640:
    // 0x336640: 0x1440009a  bnez        $v0, . + 4 + (0x9A << 2)
    ctx->pc = 0x336640u;
    {
        const bool branch_taken_0x336640 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x336640) {
            ctx->pc = 0x3368ACu;
            goto label_3368ac;
        }
    }
    ctx->pc = 0x336648u;
label_336648:
    // 0x336648: 0xc2fb2dc  jal         func_BECB70
    ctx->pc = 0x336648u;
    SET_GPR_U32(ctx, 31, 0x336650u);
    ctx->pc = 0xBECB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBECB70u, 0x336648u, 0x336650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336650u;
label_336650:
    // 0x336650: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x336650u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x336654: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x336654u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x336658: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x336658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33665c: 0x10620097  beq         $v1, $v0, . + 4 + (0x97 << 2)
    ctx->pc = 0x33665Cu;
    {
        const bool branch_taken_0x33665c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x33665c) {
            ctx->pc = 0x3368BCu;
            goto label_3368bc;
        }
    }
    ctx->pc = 0x336664u;
label_336664:
    // 0x336664: 0xc2fb31c  jal         func_BECC70
    ctx->pc = 0x336664u;
    SET_GPR_U32(ctx, 31, 0x33666Cu);
    ctx->pc = 0xBECC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBECC70u, 0x336664u, 0x33666Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33666Cu;
label_33666c:
    // 0x33666c: 0x2963c  dsll32      $s2, $v0, 24
    ctx->pc = 0x33666cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 24));
    // 0x336670: 0xc2fb310  jal         func_BECC40
    ctx->pc = 0x336670u;
    SET_GPR_U32(ctx, 31, 0x336678u);
    ctx->pc = 0x336674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336670u;
    // 0x336674: 0x12963f  dsra32      $s2, $s2, 24 (Delay Slot)
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBECC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBECC40u, 0x336670u, 0x336678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336678u;
label_336678:
    // 0x336678: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x336678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x33667c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x33667cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x336680: 0x2421025  or          $v0, $s2, $v0
    ctx->pc = 0x336680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x336684: 0x14400091  bnez        $v0, . + 4 + (0x91 << 2)
    ctx->pc = 0x336684u;
    {
        const bool branch_taken_0x336684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x336684) {
            ctx->pc = 0x3368CCu;
            goto label_3368cc;
        }
    }
    ctx->pc = 0x33668Cu;
label_33668c:
    // 0x33668c: 0x92c50000  lbu         $a1, 0x0($s6)
    ctx->pc = 0x33668cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x336690: 0xc0bd96c  jal         func_2F65B0
    ctx->pc = 0x336690u;
    SET_GPR_U32(ctx, 31, 0x336698u);
    ctx->pc = 0x336694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336690u;
    // 0x336694: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F65B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F65B0u, 0x336690u, 0x336698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336698u;
label_336698:
    // 0x336698: 0x14400090  bnez        $v0, . + 4 + (0x90 << 2)
    ctx->pc = 0x336698u;
    {
        const bool branch_taken_0x336698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x336698) {
            ctx->pc = 0x3368DCu;
            goto label_3368dc;
        }
    }
    ctx->pc = 0x3366A0u;
label_3366a0:
    // 0x3366a0: 0xc0cd764  jal         func_335D90
    ctx->pc = 0x3366A0u;
    SET_GPR_U32(ctx, 31, 0x3366A8u);
    ctx->pc = 0x3366A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3366A0u;
    // 0x3366a4: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335D90u, 0x3366A0u, 0x3366A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3366A8u;
label_3366a8:
    // 0x3366a8: 0x9382a1c0  lbu         $v0, -0x5E40($gp)
    ctx->pc = 0x3366a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943168)));
    // 0x3366ac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3366ACu;
    {
        const bool branch_taken_0x3366ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3366ac) {
            ctx->pc = 0x3366BCu;
            goto label_3366bc;
        }
    }
    ctx->pc = 0x3366B4u;
    // 0x3366b4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x3366B4u;
    {
        const bool branch_taken_0x3366b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3366B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3366B4u;
        // 0x3366b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3366b4) {
            ctx->pc = 0x336728u;
            goto label_336728;
        }
    }
    ctx->pc = 0x3366BCu;
label_3366bc:
    // 0x3366bc: 0x8f82a1c8  lw          $v0, -0x5E38($gp)
    ctx->pc = 0x3366bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943176)));
    // 0x3366c0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3366c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3366c4: 0x14460017  bne         $v0, $a2, . + 4 + (0x17 << 2)
    ctx->pc = 0x3366C4u;
    {
        const bool branch_taken_0x3366c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x3366c4) {
            ctx->pc = 0x336724u;
            goto label_336724;
        }
    }
    ctx->pc = 0x3366CCu;
    // 0x3366cc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x3366ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x3366d0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x3366d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3366d4: 0x90441924  lbu         $a0, 0x1924($v0)
    ctx->pc = 0x3366d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571924u));
    // 0x3366d8: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3366D8u;
    {
        const bool branch_taken_0x3366d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x3366d8) {
            ctx->pc = 0x3366F4u;
            goto label_3366f4;
        }
    }
    ctx->pc = 0x3366E0u;
    // 0x3366e0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x3366e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3366e4: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3366E4u;
    {
        const bool branch_taken_0x3366e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x3366e4) {
            ctx->pc = 0x336728u;
            goto label_336728;
        }
    }
    ctx->pc = 0x3366ECu;
    // 0x3366ec: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x3366ECu;
    {
        const bool branch_taken_0x3366ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3366F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3366ECu;
        // 0x3366f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3366ec) {
            ctx->pc = 0x336728u;
            goto label_336728;
        }
    }
    ctx->pc = 0x3366F4u;
label_3366f4:
    // 0x3366f4: 0xc0bce00  jal         func_2F3800
    ctx->pc = 0x3366F4u;
    SET_GPR_U32(ctx, 31, 0x3366FCu);
    ctx->pc = 0x3366F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3366F4u;
    // 0x3366f8: 0x27a400e0  addiu       $a0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3800u, 0x3366F4u, 0x3366FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3366FCu;
label_3366fc:
    // 0x3366fc: 0xc7a000e0  lwc1        $f0, 0xE0($sp)
    ctx->pc = 0x3366fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x336700: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x336700u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x336704: 0x3c024590  lui         $v0, 0x4590
    ctx->pc = 0x336704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17808 << 16));
    // 0x336708: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x336708u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x33670c: 0x0  nop
    ctx->pc = 0x33670cu;
    // NOP
    // 0x336710: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x336710u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x336714: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x336714u;
    {
        const bool branch_taken_0x336714 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x336714) {
            ctx->pc = 0x336724u;
            goto label_336724;
        }
    }
    ctx->pc = 0x33671Cu;
    // 0x33671c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x33671Cu;
    {
        const bool branch_taken_0x33671c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x336720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33671Cu;
        // 0x336720: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33671c) {
            ctx->pc = 0x336728u;
            goto label_336728;
        }
    }
    ctx->pc = 0x336724u;
label_336724:
    // 0x336724: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x336724u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_336728:
    // 0x336728: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33672c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33672Cu;
    SET_GPR_U32(ctx, 31, 0x336734u);
    ctx->pc = 0x336730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33672Cu;
    // 0x336730: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33672Cu, 0x336734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336734u;
label_336734:
    // 0x336734: 0x1440006d  bnez        $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x336734u;
    {
        const bool branch_taken_0x336734 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x336734) {
            ctx->pc = 0x3368ECu;
            goto label_3368ec;
        }
    }
    ctx->pc = 0x33673Cu;
    // 0x33673c: 0x8f82a1c8  lw          $v0, -0x5E38($gp)
    ctx->pc = 0x33673cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943176)));
    // 0x336740: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336744: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x336744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x336748: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x336748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x33674c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33674Cu;
    SET_GPR_U32(ctx, 31, 0x336754u);
    ctx->pc = 0x336750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33674Cu;
    // 0x336750: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33674Cu, 0x336754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336754u;
label_336754:
    // 0x336754: 0x92e20000  lbu         $v0, 0x0($s7)
    ctx->pc = 0x336754u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x336758: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33675c: 0x92a30000  lbu         $v1, 0x0($s5)
    ctx->pc = 0x33675cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x336760: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x336760u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x336764: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336764u;
    SET_GPR_U32(ctx, 31, 0x33676Cu);
    ctx->pc = 0x336768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336764u;
    // 0x336768: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336764u, 0x33676Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33676Cu;
label_33676c:
    // 0x33676c: 0x9382a1cc  lbu         $v0, -0x5E34($gp)
    ctx->pc = 0x33676cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943180)));
    // 0x336770: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336774: 0x93a30090  lbu         $v1, 0x90($sp)
    ctx->pc = 0x336774u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x336778: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x336778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x33677c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x33677cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x336780: 0x2863001a  slti        $v1, $v1, 0x1A
    ctx->pc = 0x336780u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x336784: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x336784u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x336788: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336788u;
    SET_GPR_U32(ctx, 31, 0x336790u);
    ctx->pc = 0x33678Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336788u;
    // 0x33678c: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336788u, 0x336790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336790u;
label_336790:
    // 0x336790: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x336790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x336794: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336798: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x336798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x33679c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33679Cu;
    SET_GPR_U32(ctx, 31, 0x3367A4u);
    ctx->pc = 0x3367A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33679Cu;
    // 0x3367a0: 0x30460010  andi        $a2, $v0, 0x10 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33679Cu, 0x3367A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3367A4u;
label_3367a4:
    // 0x3367a4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3367a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3367a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3367a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3367ac: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x3367acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3367b0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3367B0u;
    SET_GPR_U32(ctx, 31, 0x3367B8u);
    ctx->pc = 0x3367B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3367B0u;
    // 0x3367b4: 0x30460010  andi        $a2, $v0, 0x10 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3367B0u, 0x3367B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3367B8u;
label_3367b8:
    // 0x3367b8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x3367b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x3367bc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x3367bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x3367c0: 0x906315c4  lbu         $v1, 0x15C4($v1)
    ctx->pc = 0x3367c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715C4u));
    // 0x3367c4: 0x904215c5  lbu         $v0, 0x15C5($v0)
    ctx->pc = 0x3367c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715C5u));
    // 0x3367c8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x3367c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3367cc: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x3367ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x3367d0: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x3367d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3367d4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3367D4u;
    {
        const bool branch_taken_0x3367d4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3367d4) {
            ctx->pc = 0x3367E4u;
            goto label_3367e4;
        }
    }
    ctx->pc = 0x3367DCu;
    // 0x3367dc: 0x92a20000  lbu         $v0, 0x0($s5)
    ctx->pc = 0x3367dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x3367e0: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x3367e0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3367e4:
    // 0x3367e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3367e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3367e8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3367E8u;
    SET_GPR_U32(ctx, 31, 0x3367F0u);
    ctx->pc = 0x3367ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3367E8u;
    // 0x3367ec: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3367E8u, 0x3367F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3367F0u;
label_3367f0:
    // 0x3367f0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3367f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3367f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3367f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3367f8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x3367f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x3367fc: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x3367fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x336800: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x336800u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x336804: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336804u;
    SET_GPR_U32(ctx, 31, 0x33680Cu);
    ctx->pc = 0x336808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336804u;
    // 0x336808: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336804u, 0x33680Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33680Cu;
label_33680c:
    // 0x33680c: 0x9383a1d0  lbu         $v1, -0x5E30($gp)
    ctx->pc = 0x33680cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943184)));
    // 0x336810: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336814: 0x9382a1d1  lbu         $v0, -0x5E2F($gp)
    ctx->pc = 0x336814u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943185)));
    // 0x336818: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x336818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x33681c: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x33681cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x336820: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x336820u;
    SET_GPR_U32(ctx, 31, 0x336828u);
    ctx->pc = 0x336824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336820u;
    // 0x336824: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x336820u, 0x336828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336828u;
label_336828:
    // 0x336828: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33682c: 0xc0cd664  jal         func_335990
    ctx->pc = 0x33682Cu;
    SET_GPR_U32(ctx, 31, 0x336834u);
    ctx->pc = 0x336830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33682Cu;
    // 0x336830: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335990u, 0x33682Cu, 0x336834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336834u;
label_336834:
    // 0x336834: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x336834u;
    {
        const bool branch_taken_0x336834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x336838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336834u;
        // 0x336838: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336834) {
            ctx->pc = 0x3368F0u;
            goto label_3368f0;
        }
    }
    ctx->pc = 0x33683Cu;
label_33683c:
    // 0x33683c: 0x8f82a1c8  lw          $v0, -0x5E38($gp)
    ctx->pc = 0x33683cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943176)));
label_336840:
    // 0x336840: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x336840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x336844: 0xc0c5bd4  jal         func_316F50
    ctx->pc = 0x336844u;
    SET_GPR_U32(ctx, 31, 0x33684Cu);
    ctx->pc = 0x336848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336844u;
    // 0x336848: 0x2c440001  sltiu       $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x316F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316F50u, 0x336844u, 0x33684Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33684Cu;
label_33684c:
    // 0x33684c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x33684cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336850: 0x24040037  addiu       $a0, $zero, 0x37
    ctx->pc = 0x336850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x336854: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x336854u;
    SET_GPR_U32(ctx, 31, 0x33685Cu);
    ctx->pc = 0x336858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336854u;
    // 0x336858: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x336854u, 0x33685Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33685Cu;
label_33685c:
    // 0x33685c: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x33685cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x336860: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x336860u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x336864: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x336864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336868: 0x24a54d20  addiu       $a1, $a1, 0x4D20
    ctx->pc = 0x336868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19744));
    // 0x33686c: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x33686Cu;
    SET_GPR_U32(ctx, 31, 0x336874u);
    ctx->pc = 0x336870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33686Cu;
    // 0x336870: 0x24c66cf8  addiu       $a2, $a2, 0x6CF8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x33686Cu, 0x336874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336874u;
label_336874:
    // 0x336874: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x336874u;
    {
        const bool branch_taken_0x336874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x336878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336874u;
        // 0x336878: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336874) {
            ctx->pc = 0x336908u;
            goto label_336908;
        }
    }
    ctx->pc = 0x33687Cu;
label_33687c:
    // 0x33687c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x33687cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x336880: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x336880u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x336884: 0x1000ff66  b           . + 4 + (-0x9A << 2)
    ctx->pc = 0x336884u;
    {
        const bool branch_taken_0x336884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x336888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336884u;
        // 0x336888: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336884) {
            ctx->pc = 0x336620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_336620;
        }
    }
    ctx->pc = 0x33688Cu;
label_33688c:
    // 0x33688c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x33688cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x336890: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x336890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x336894: 0x1000ff65  b           . + 4 + (-0x9B << 2)
    ctx->pc = 0x336894u;
    {
        const bool branch_taken_0x336894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x336898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336894u;
        // 0x336898: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336894) {
            ctx->pc = 0x33662Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33662c;
        }
    }
    ctx->pc = 0x33689Cu;
label_33689c:
    // 0x33689c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x33689cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3368a0: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x3368a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x3368a4: 0x1000ff64  b           . + 4 + (-0x9C << 2)
    ctx->pc = 0x3368A4u;
    {
        const bool branch_taken_0x3368a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3368A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3368A4u;
        // 0x3368a8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3368a4) {
            ctx->pc = 0x336638u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_336638;
        }
    }
    ctx->pc = 0x3368ACu;
label_3368ac:
    // 0x3368ac: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3368acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3368b0: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x3368b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x3368b4: 0x1000ff64  b           . + 4 + (-0x9C << 2)
    ctx->pc = 0x3368B4u;
    {
        const bool branch_taken_0x3368b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3368B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3368B4u;
        // 0x3368b8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3368b4) {
            ctx->pc = 0x336648u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_336648;
        }
    }
    ctx->pc = 0x3368BCu;
label_3368bc:
    // 0x3368bc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3368bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3368c0: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x3368c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x3368c4: 0x1000ff67  b           . + 4 + (-0x99 << 2)
    ctx->pc = 0x3368C4u;
    {
        const bool branch_taken_0x3368c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3368C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3368C4u;
        // 0x3368c8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3368c4) {
            ctx->pc = 0x336664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_336664;
        }
    }
    ctx->pc = 0x3368CCu;
label_3368cc:
    // 0x3368cc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3368ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3368d0: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x3368d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x3368d4: 0x1000ff6d  b           . + 4 + (-0x93 << 2)
    ctx->pc = 0x3368D4u;
    {
        const bool branch_taken_0x3368d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3368D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3368D4u;
        // 0x3368d8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3368d4) {
            ctx->pc = 0x33668Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33668c;
        }
    }
    ctx->pc = 0x3368DCu;
label_3368dc:
    // 0x3368dc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3368dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3368e0: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x3368e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x3368e4: 0x1000ff6e  b           . + 4 + (-0x92 << 2)
    ctx->pc = 0x3368E4u;
    {
        const bool branch_taken_0x3368e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3368E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3368E4u;
        // 0x3368e8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3368e4) {
            ctx->pc = 0x3366A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3366a0;
        }
    }
    ctx->pc = 0x3368ECu;
label_3368ec:
    // 0x3368ec: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x3368ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3368f0:
    // 0x3368f0: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x3368F0u;
    SET_GPR_U32(ctx, 31, 0x3368F8u);
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x3368F0u, 0x3368F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3368F8u;
label_3368f8:
    // 0x3368f8: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x3368F8u;
    {
        const bool branch_taken_0x3368f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3368f8) {
            ctx->pc = 0x33685Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33685c;
        }
    }
    ctx->pc = 0x336900u;
    // 0x336900: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x336900u;
    {
        const bool branch_taken_0x336900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x336904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336900u;
        // 0x336904: 0x8f82a1c8  lw          $v0, -0x5E38($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336900) {
            ctx->pc = 0x336840u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_336840;
        }
    }
    ctx->pc = 0x336908u;
label_336908:
    // 0x336908: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x336908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x33690c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x33690cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x336910: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x336910u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x336914: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x336914u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x336918: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x336918u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x33691c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33691cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x336920: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x336920u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x336924: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x336924u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x336928: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x336928u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33692c: 0x3e00008  jr          $ra
    ctx->pc = 0x33692Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x336930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33692Cu;
        // 0x336930: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33692Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x336934u;
    // 0x336934: 0x0  nop
    ctx->pc = 0x336934u;
    // NOP
    // 0x336938: 0x0  nop
    ctx->pc = 0x336938u;
    // NOP
    // 0x33693c: 0x0  nop
    ctx->pc = 0x33693cu;
    // NOP
    ctx->pc = 0x336940u;
}
