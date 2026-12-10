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

// Function: sub_00346420
// Address: 0x346420 - 0x3466b0
void sub_00346420_0x346420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00346420_0x346420");
#endif

    switch (ctx->pc) {
        case 0x346448u: goto label_346448;
        case 0x346458u: goto label_346458;
        case 0x346468u: goto label_346468;
        case 0x3464d4u: goto label_3464d4;
        case 0x3464ecu: goto label_3464ec;
        case 0x346504u: goto label_346504;
        case 0x34651cu: goto label_34651c;
        case 0x346534u: goto label_346534;
        case 0x34654cu: goto label_34654c;
        case 0x346578u: goto label_346578;
        case 0x3465a8u: goto label_3465a8;
        case 0x3465b8u: goto label_3465b8;
        case 0x3465e4u: goto label_3465e4;
        case 0x3465f0u: goto label_3465f0;
        case 0x346600u: goto label_346600;
        case 0x346610u: goto label_346610;
        case 0x346620u: goto label_346620;
        case 0x346630u: goto label_346630;
        case 0x346640u: goto label_346640;
        case 0x346650u: goto label_346650;
        case 0x346660u: goto label_346660;
        case 0x34666cu: goto label_34666c;
        case 0x34667cu: goto label_34667c;
        case 0x34668cu: goto label_34668c;
        default: break;
    }

    ctx->pc = 0x346420u;

    // 0x346420: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x346420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x346424: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x346424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x346428: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x346428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x34642c: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x34642cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x346430: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x346430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x346434: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x346434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x346438: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x346438u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x34643c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x34643cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346440: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x346440u;
    SET_GPR_U32(ctx, 31, 0x346448u);
    ctx->pc = 0x346444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346440u;
    // 0x346444: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x346440u, 0x346448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346448u;
label_346448:
    // 0x346448: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x346448u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x34644c: 0x9206000a  lbu         $a2, 0xA($s0)
    ctx->pc = 0x34644cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x346450: 0xc0c2b64  jal         func_30AD90
    ctx->pc = 0x346450u;
    SET_GPR_U32(ctx, 31, 0x346458u);
    ctx->pc = 0x346454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346450u;
    // 0x346454: 0x27a4004e  addiu       $a0, $sp, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30AD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30AD90u, 0x346450u, 0x346458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346458u;
label_346458:
    // 0x346458: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x346458u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x34645c: 0x9206000a  lbu         $a2, 0xA($s0)
    ctx->pc = 0x34645cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x346460: 0xc0c2b24  jal         func_30AC90
    ctx->pc = 0x346460u;
    SET_GPR_U32(ctx, 31, 0x346468u);
    ctx->pc = 0x346464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346460u;
    // 0x346464: 0x27a4004c  addiu       $a0, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30AC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30AC90u, 0x346460u, 0x346468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346468u;
label_346468:
    // 0x346468: 0x87a5004e  lh          $a1, 0x4E($sp)
    ctx->pc = 0x346468u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x34646c: 0x50a00012  beql        $a1, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x34646Cu;
    {
        const bool branch_taken_0x34646c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x34646c) {
            ctx->pc = 0x346470u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34646Cu;
            // 0x346470: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3464B8u;
            goto label_3464b8;
        }
    }
    ctx->pc = 0x346474u;
    // 0x346474: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x346474u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x346478: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x346478u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x34647c: 0x28820003  slti        $v0, $a0, 0x3
    ctx->pc = 0x34647cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x346480: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x346480u;
    {
        const bool branch_taken_0x346480 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x346484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346480u;
        // 0x346484: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346480) {
            ctx->pc = 0x3464B8u;
            goto label_3464b8;
        }
    }
    ctx->pc = 0x346488u;
    // 0x346488: 0x87a3004c  lh          $v1, 0x4C($sp)
    ctx->pc = 0x346488u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x34648c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x34648cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x346490: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x346490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x346494: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x346494u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x346498: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x346498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x34649c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x34649cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3464a0: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x3464a0u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x3464a4: 0x1012  mflo        $v0
    ctx->pc = 0x3464a4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x3464a8: 0x2841003d  slti        $at, $v0, 0x3D
    ctx->pc = 0x3464a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x3464ac: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x3464ACu;
    {
        const bool branch_taken_0x3464ac = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x3464ac) {
            ctx->pc = 0x3464B8u;
            goto label_3464b8;
        }
    }
    ctx->pc = 0x3464B4u;
    // 0x3464b4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x3464b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3464b8:
    // 0x3464b8: 0x5143c  dsll32      $v0, $a1, 16
    ctx->pc = 0x3464b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 16));
    // 0x3464bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3464bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3464c0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x3464c0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x3464c4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3464c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3464c8: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x3464c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x3464cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3464CCu;
    SET_GPR_U32(ctx, 31, 0x3464D4u);
    ctx->pc = 0x3464D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3464CCu;
    // 0x3464d0: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3464CCu, 0x3464D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3464D4u;
label_3464d4:
    // 0x3464d4: 0x87a2004e  lh          $v0, 0x4E($sp)
    ctx->pc = 0x3464d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x3464d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3464d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3464dc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3464dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3464e0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3464e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3464e4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3464E4u;
    SET_GPR_U32(ctx, 31, 0x3464ECu);
    ctx->pc = 0x3464E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3464E4u;
    // 0x3464e8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3464E4u, 0x3464ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3464ECu;
label_3464ec:
    // 0x3464ec: 0x87a2004e  lh          $v0, 0x4E($sp)
    ctx->pc = 0x3464ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x3464f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3464f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3464f4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3464f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3464f8: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x3464f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x3464fc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3464FCu;
    SET_GPR_U32(ctx, 31, 0x346504u);
    ctx->pc = 0x346500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3464FCu;
    // 0x346500: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3464FCu, 0x346504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346504u;
label_346504:
    // 0x346504: 0x87a2004e  lh          $v0, 0x4E($sp)
    ctx->pc = 0x346504u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x346508: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x346508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34650c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x34650cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x346510: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x346510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x346514: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346514u;
    SET_GPR_U32(ctx, 31, 0x34651Cu);
    ctx->pc = 0x346518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346514u;
    // 0x346518: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346514u, 0x34651Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34651Cu;
label_34651c:
    // 0x34651c: 0x87a2004e  lh          $v0, 0x4E($sp)
    ctx->pc = 0x34651cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x346520: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x346520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346524: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x346524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x346528: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x346528u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x34652c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34652Cu;
    SET_GPR_U32(ctx, 31, 0x346534u);
    ctx->pc = 0x346530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34652Cu;
    // 0x346530: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34652Cu, 0x346534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346534u;
label_346534:
    // 0x346534: 0x87a2004e  lh          $v0, 0x4E($sp)
    ctx->pc = 0x346534u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x346538: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x346538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34653c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x34653cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x346540: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x346540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x346544: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346544u;
    SET_GPR_U32(ctx, 31, 0x34654Cu);
    ctx->pc = 0x346548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346544u;
    // 0x346548: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346544u, 0x34654Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34654Cu;
label_34654c:
    // 0x34654c: 0x87a3004e  lh          $v1, 0x4E($sp)
    ctx->pc = 0x34654cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x346550: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x346550u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x346554: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x346554u;
    {
        const bool branch_taken_0x346554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x346558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346554u;
        // 0x346558: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346554) {
            ctx->pc = 0x34656Cu;
            goto label_34656c;
        }
    }
    ctx->pc = 0x34655Cu;
    // 0x34655c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x34655cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x346560: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x346560u;
    {
        const bool branch_taken_0x346560 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x346560) {
            ctx->pc = 0x34656Cu;
            goto label_34656c;
        }
    }
    ctx->pc = 0x346568u;
    // 0x346568: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x346568u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34656c:
    // 0x34656c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34656cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346570: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346570u;
    SET_GPR_U32(ctx, 31, 0x346578u);
    ctx->pc = 0x346574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346570u;
    // 0x346574: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346570u, 0x346578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346578u;
label_346578:
    // 0x346578: 0x87a2004c  lh          $v0, 0x4C($sp)
    ctx->pc = 0x346578u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x34657c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x34657Cu;
    {
        const bool branch_taken_0x34657c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x346580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34657Cu;
        // 0x346580: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34657c) {
            ctx->pc = 0x34659Cu;
            goto label_34659c;
        }
    }
    ctx->pc = 0x346584u;
    // 0x346584: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x346584u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x346588: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x346588u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x34658c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x34658cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x346590: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x346590u;
    {
        const bool branch_taken_0x346590 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x346590) {
            ctx->pc = 0x34659Cu;
            goto label_34659c;
        }
    }
    ctx->pc = 0x346598u;
    // 0x346598: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x346598u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34659c:
    // 0x34659c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34659cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3465a0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3465A0u;
    SET_GPR_U32(ctx, 31, 0x3465A8u);
    ctx->pc = 0x3465A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3465A0u;
    // 0x3465a4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3465A0u, 0x3465A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3465A8u;
label_3465a8:
    // 0x3465a8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3465a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3465ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3465acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3465b0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3465B0u;
    SET_GPR_U32(ctx, 31, 0x3465B8u);
    ctx->pc = 0x3465B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3465B0u;
    // 0x3465b4: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3465B0u, 0x3465B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3465B8u;
label_3465b8:
    // 0x3465b8: 0x87a3004e  lh          $v1, 0x4E($sp)
    ctx->pc = 0x3465b8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x3465bc: 0x87a2004c  lh          $v0, 0x4C($sp)
    ctx->pc = 0x3465bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x3465c0: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3465C0u;
    {
        const bool branch_taken_0x3465c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3465C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3465C0u;
        // 0x3465c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3465c0) {
            ctx->pc = 0x3465D8u;
            goto label_3465d8;
        }
    }
    ctx->pc = 0x3465C8u;
    // 0x3465c8: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x3465c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x3465cc: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3465CCu;
    {
        const bool branch_taken_0x3465cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3465cc) {
            ctx->pc = 0x3465D8u;
            goto label_3465d8;
        }
    }
    ctx->pc = 0x3465D4u;
    // 0x3465d4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3465d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3465d8:
    // 0x3465d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3465d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3465dc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3465DCu;
    SET_GPR_U32(ctx, 31, 0x3465E4u);
    ctx->pc = 0x3465E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3465DCu;
    // 0x3465e0: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3465DCu, 0x3465E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3465E4u;
label_3465e4:
    // 0x3465e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3465e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3465e8: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x3465E8u;
    SET_GPR_U32(ctx, 31, 0x3465F0u);
    ctx->pc = 0x3465ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3465E8u;
    // 0x3465ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x3465E8u, 0x3465F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3465F0u;
label_3465f0:
    // 0x3465f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3465f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3465f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3465f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3465f8: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x3465F8u;
    SET_GPR_U32(ctx, 31, 0x346600u);
    ctx->pc = 0x3465FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3465F8u;
    // 0x3465fc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x3465F8u, 0x346600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346600u;
label_346600:
    // 0x346600: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x346600u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x346604: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x346604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346608: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x346608u;
    SET_GPR_U32(ctx, 31, 0x346610u);
    ctx->pc = 0x34660Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346608u;
    // 0x34660c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x346608u, 0x346610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346610u;
label_346610:
    // 0x346610: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x346610u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x346614: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x346614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346618: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x346618u;
    SET_GPR_U32(ctx, 31, 0x346620u);
    ctx->pc = 0x34661Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346618u;
    // 0x34661c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x346618u, 0x346620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346620u;
label_346620:
    // 0x346620: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x346620u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x346624: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x346624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346628: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x346628u;
    SET_GPR_U32(ctx, 31, 0x346630u);
    ctx->pc = 0x34662Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346628u;
    // 0x34662c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x346628u, 0x346630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346630u;
label_346630:
    // 0x346630: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x346630u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x346634: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x346634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346638: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x346638u;
    SET_GPR_U32(ctx, 31, 0x346640u);
    ctx->pc = 0x34663Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346638u;
    // 0x34663c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x346638u, 0x346640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346640u;
label_346640:
    // 0x346640: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x346640u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x346644: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x346644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346648: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x346648u;
    SET_GPR_U32(ctx, 31, 0x346650u);
    ctx->pc = 0x34664Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346648u;
    // 0x34664c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x346648u, 0x346650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346650u;
label_346650:
    // 0x346650: 0x503025  or          $a2, $v0, $s0
    ctx->pc = 0x346650u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x346654: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x346654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346658: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346658u;
    SET_GPR_U32(ctx, 31, 0x346660u);
    ctx->pc = 0x34665Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346658u;
    // 0x34665c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346658u, 0x346660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346660u;
label_346660:
    // 0x346660: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x346660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346664: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x346664u;
    SET_GPR_U32(ctx, 31, 0x34666Cu);
    ctx->pc = 0x346668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346664u;
    // 0x346668: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x346664u, 0x34666Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34666Cu;
label_34666c:
    // 0x34666c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34666cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346670: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x346670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346674: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346674u;
    SET_GPR_U32(ctx, 31, 0x34667Cu);
    ctx->pc = 0x346678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346674u;
    // 0x346678: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346674u, 0x34667Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34667Cu;
label_34667c:
    // 0x34667c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34667cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346680: 0x24040085  addiu       $a0, $zero, 0x85
    ctx->pc = 0x346680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
    // 0x346684: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x346684u;
    SET_GPR_U32(ctx, 31, 0x34668Cu);
    ctx->pc = 0x346688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346684u;
    // 0x346688: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x346684u, 0x34668Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34668Cu;
label_34668c:
    // 0x34668c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x34668cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x346690: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x346690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x346694: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x346694u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x346698: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x346698u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34669c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x34669cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3466a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3466a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3466a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3466a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3466a8: 0x3e00008  jr          $ra
    ctx->pc = 0x3466A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3466ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3466A8u;
        // 0x3466ac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3466A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3466B0u;
}
