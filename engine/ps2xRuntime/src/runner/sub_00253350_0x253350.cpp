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

// Function: sub_00253350
// Address: 0x253350 - 0x253570
void sub_00253350_0x253350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00253350_0x253350");
#endif

    switch (ctx->pc) {
        case 0x25337cu: goto label_25337c;
        case 0x253394u: goto label_253394;
        case 0x2533acu: goto label_2533ac;
        case 0x2533ccu: goto label_2533cc;
        case 0x2533d0u: goto label_2533d0;
        case 0x2533e8u: goto label_2533e8;
        case 0x253408u: goto label_253408;
        case 0x253414u: goto label_253414;
        case 0x253420u: goto label_253420;
        case 0x25346cu: goto label_25346c;
        case 0x253480u: goto label_253480;
        case 0x2534b0u: goto label_2534b0;
        case 0x2534c0u: goto label_2534c0;
        case 0x2534e4u: goto label_2534e4;
        case 0x2534f0u: goto label_2534f0;
        case 0x253508u: goto label_253508;
        case 0x253520u: goto label_253520;
        case 0x253528u: goto label_253528;
        case 0x253540u: goto label_253540;
        case 0x253548u: goto label_253548;
        default: break;
    }

    ctx->pc = 0x253350u;

    // 0x253350: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x253350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x253354: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x253354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x253358: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x253358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x25335c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x25335cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x253360: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x253360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x253364: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x253364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x253368: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x253368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25336c: 0x8442cb28  lh          $v0, -0x34D8($v0)
    ctx->pc = 0x25336cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56CB28u));
    // 0x253370: 0x2102a  slt         $v0, $zero, $v0
    ctx->pc = 0x253370u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x253374: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x253374u;
    {
        const bool branch_taken_0x253374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x253378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253374u;
        // 0x253378: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253374) {
            ctx->pc = 0x2533CCu;
            goto label_2533cc;
        }
    }
    ctx->pc = 0x25337Cu;
label_25337c:
    // 0x25337c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25337cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x253380: 0x8442cb2a  lh          $v0, -0x34D6($v0)
    ctx->pc = 0x253380u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56CB2Au));
    // 0x253384: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x253384u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x253388: 0x1020001f  beqz        $at, . + 4 + (0x1F << 2)
    ctx->pc = 0x253388u;
    {
        const bool branch_taken_0x253388 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x25338Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253388u;
        // 0x25338c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253388) {
            ctx->pc = 0x253408u;
            goto label_253408;
        }
    }
    ctx->pc = 0x253390u;
    // 0x253390: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x253390u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_253394:
    // 0x253394: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x253394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x253398: 0x8c42cb30  lw          $v0, -0x34D0($v0)
    ctx->pc = 0x253398u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56CB30u));
    // 0x25339c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x25339cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2533a0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2533a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2533a4: 0xc078df0  jal         func_1E37C0
    ctx->pc = 0x2533A4u;
    SET_GPR_U32(ctx, 31, 0x2533ACu);
    ctx->pc = 0x2533A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2533A4u;
    // 0x2533a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E37C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E37C0u, 0x2533A4u, 0x2533ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2533ACu;
label_2533ac:
    // 0x2533ac: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2533acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2533b0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2533b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2533b4: 0x8442cb2a  lh          $v0, -0x34D6($v0)
    ctx->pc = 0x2533b4u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56CB2Au));
    // 0x2533b8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x2533b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2533bc: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2533BCu;
    {
        const bool branch_taken_0x2533bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2533C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2533BCu;
        // 0x2533c0: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2533bc) {
            ctx->pc = 0x253394u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253394;
        }
    }
    ctx->pc = 0x2533C4u;
    // 0x2533c4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2533C4u;
    {
        const bool branch_taken_0x2533c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2533c4) {
            ctx->pc = 0x253408u;
            goto label_253408;
        }
    }
    ctx->pc = 0x2533CCu;
label_2533cc:
    // 0x2533cc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2533ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2533d0:
    // 0x2533d0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2533d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2533d4: 0x8c42cb2c  lw          $v0, -0x34D4($v0)
    ctx->pc = 0x2533d4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56CB2Cu));
    // 0x2533d8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2533d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2533dc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2533dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2533e0: 0xc078df0  jal         func_1E37C0
    ctx->pc = 0x2533E0u;
    SET_GPR_U32(ctx, 31, 0x2533E8u);
    ctx->pc = 0x2533E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2533E0u;
    // 0x2533e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E37C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E37C0u, 0x2533E0u, 0x2533E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2533E8u;
label_2533e8:
    // 0x2533e8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2533e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2533ec: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2533ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2533f0: 0x8442cb28  lh          $v0, -0x34D8($v0)
    ctx->pc = 0x2533f0u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56CB28u));
    // 0x2533f4: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x2533f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2533f8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2533F8u;
    {
        const bool branch_taken_0x2533f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2533FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2533F8u;
        // 0x2533fc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2533f8) {
            ctx->pc = 0x2533D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2533d0;
        }
    }
    ctx->pc = 0x253400u;
    // 0x253400: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x253400u;
    {
        const bool branch_taken_0x253400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x253400) {
            ctx->pc = 0x25337Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25337c;
        }
    }
    ctx->pc = 0x253408u;
label_253408:
    // 0x253408: 0x3c110057  lui         $s1, 0x57
    ctx->pc = 0x253408u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)87 << 16));
    // 0x25340c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x25340cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253410: 0x2631c9e0  addiu       $s1, $s1, -0x3620
    ctx->pc = 0x253410u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294953440));
label_253414:
    // 0x253414: 0x8e24015c  lw          $a0, 0x15C($s1)
    ctx->pc = 0x253414u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 348)));
    // 0x253418: 0xc078df0  jal         func_1E37C0
    ctx->pc = 0x253418u;
    SET_GPR_U32(ctx, 31, 0x253420u);
    ctx->pc = 0x25341Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253418u;
    // 0x25341c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E37C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E37C0u, 0x253418u, 0x253420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253420u;
label_253420:
    // 0x253420: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x253420u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x253424: 0x2a030002  slti        $v1, $s0, 0x2
    ctx->pc = 0x253424u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x253428: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x253428u;
    {
        const bool branch_taken_0x253428 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x25342Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253428u;
        // 0x25342c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253428) {
            ctx->pc = 0x253414u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253414;
        }
    }
    ctx->pc = 0x253430u;
    // 0x253430: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x253430u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x253434: 0x9063cb38  lbu         $v1, -0x34C8($v1)
    ctx->pc = 0x253434u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x56CB38u));
    // 0x253438: 0x10600043  beqz        $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x253438u;
    {
        const bool branch_taken_0x253438 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x253438) {
            ctx->pc = 0x253548u;
            goto label_253548;
        }
    }
    ctx->pc = 0x253440u;
    // 0x253440: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x253440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x253444: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x253444u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253448: 0x2442d890  addiu       $v0, $v0, -0x2770
    ctx->pc = 0x253448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957200));
    // 0x25344c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x25344cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x253450: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x253450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x253454: 0x90710000  lbu         $s1, 0x0($v1)
    ctx->pc = 0x253454u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x253458: 0x8442cb28  lh          $v0, -0x34D8($v0)
    ctx->pc = 0x253458u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56CB28u));
    // 0x25345c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x25345cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x253460: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x253460u;
    {
        const bool branch_taken_0x253460 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x253464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253460u;
        // 0x253464: 0x2630ffff  addiu       $s0, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253460) {
            ctx->pc = 0x253498u;
            goto label_253498;
        }
    }
    ctx->pc = 0x253468u;
    // 0x253468: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x253468u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25346c:
    // 0x25346c: 0x251001a  div         $zero, $s2, $s1
    ctx->pc = 0x25346cu;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 18);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x253470: 0x1010  mfhi        $v0
    ctx->pc = 0x253470u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x253474: 0x12020024  beq         $s0, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x253474u;
    {
        const bool branch_taken_0x253474 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x253474) {
            ctx->pc = 0x253508u;
            goto label_253508;
        }
    }
    ctx->pc = 0x25347Cu;
    // 0x25347c: 0x0  nop
    ctx->pc = 0x25347cu;
    // NOP
label_253480:
    // 0x253480: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x253480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x253484: 0x8442cb28  lh          $v0, -0x34D8($v0)
    ctx->pc = 0x253484u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56CB28u));
    // 0x253488: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x253488u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x25348c: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x25348cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x253490: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x253490u;
    {
        const bool branch_taken_0x253490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x253494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253490u;
        // 0x253494: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253490) {
            ctx->pc = 0x25346Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25346c;
        }
    }
    ctx->pc = 0x253498u;
label_253498:
    // 0x253498: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x253498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25349c: 0x8442cb2a  lh          $v0, -0x34D6($v0)
    ctx->pc = 0x25349cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56CB2Au));
    // 0x2534a0: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x2534a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2534a4: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x2534A4u;
    {
        const bool branch_taken_0x2534a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2534A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2534A4u;
        // 0x2534a8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2534a4) {
            ctx->pc = 0x2534D8u;
            goto label_2534d8;
        }
    }
    ctx->pc = 0x2534ACu;
    // 0x2534ac: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2534acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2534b0:
    // 0x2534b0: 0x251001a  div         $zero, $s2, $s1
    ctx->pc = 0x2534b0u;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 18);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2534b4: 0x1010  mfhi        $v0
    ctx->pc = 0x2534b4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2534b8: 0x1202001b  beq         $s0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2534B8u;
    {
        const bool branch_taken_0x2534b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2534b8) {
            ctx->pc = 0x253528u;
            goto label_253528;
        }
    }
    ctx->pc = 0x2534C0u;
label_2534c0:
    // 0x2534c0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2534c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2534c4: 0x8442cb2a  lh          $v0, -0x34D6($v0)
    ctx->pc = 0x2534c4u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56CB2Au));
    // 0x2534c8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2534c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2534cc: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x2534ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2534d0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2534D0u;
    {
        const bool branch_taken_0x2534d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2534D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2534D0u;
        // 0x2534d4: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2534d0) {
            ctx->pc = 0x2534B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2534b0;
        }
    }
    ctx->pc = 0x2534D8u;
label_2534d8:
    // 0x2534d8: 0x3c110057  lui         $s1, 0x57
    ctx->pc = 0x2534d8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)87 << 16));
    // 0x2534dc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2534dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2534e0: 0x2631c9e0  addiu       $s1, $s1, -0x3620
    ctx->pc = 0x2534e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294953440));
label_2534e4:
    // 0x2534e4: 0x8e24015c  lw          $a0, 0x15C($s1)
    ctx->pc = 0x2534e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 348)));
    // 0x2534e8: 0xc078df0  jal         func_1E37C0
    ctx->pc = 0x2534E8u;
    SET_GPR_U32(ctx, 31, 0x2534F0u);
    ctx->pc = 0x2534ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2534E8u;
    // 0x2534ec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E37C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E37C0u, 0x2534E8u, 0x2534F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2534F0u;
label_2534f0:
    // 0x2534f0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2534f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2534f4: 0x2a030002  slti        $v1, $s0, 0x2
    ctx->pc = 0x2534f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2534f8: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2534F8u;
    {
        const bool branch_taken_0x2534f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2534FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2534F8u;
        // 0x2534fc: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2534f8) {
            ctx->pc = 0x2534E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2534e4;
        }
    }
    ctx->pc = 0x253500u;
    // 0x253500: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x253500u;
    {
        const bool branch_taken_0x253500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x253500) {
            ctx->pc = 0x253548u;
            goto label_253548;
        }
    }
    ctx->pc = 0x253508u;
label_253508:
    // 0x253508: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x253508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25350c: 0x8c42cb2c  lw          $v0, -0x34D4($v0)
    ctx->pc = 0x25350cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56CB2Cu));
    // 0x253510: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x253510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x253514: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x253514u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x253518: 0xc078df0  jal         func_1E37C0
    ctx->pc = 0x253518u;
    SET_GPR_U32(ctx, 31, 0x253520u);
    ctx->pc = 0x25351Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253518u;
    // 0x25351c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E37C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E37C0u, 0x253518u, 0x253520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253520u;
label_253520:
    // 0x253520: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x253520u;
    {
        const bool branch_taken_0x253520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x253520) {
            ctx->pc = 0x253480u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253480;
        }
    }
    ctx->pc = 0x253528u;
label_253528:
    // 0x253528: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x253528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25352c: 0x8c42cb30  lw          $v0, -0x34D0($v0)
    ctx->pc = 0x25352cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56CB30u));
    // 0x253530: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x253530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x253534: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x253534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x253538: 0xc078df0  jal         func_1E37C0
    ctx->pc = 0x253538u;
    SET_GPR_U32(ctx, 31, 0x253540u);
    ctx->pc = 0x25353Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253538u;
    // 0x25353c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E37C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E37C0u, 0x253538u, 0x253540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253540u;
label_253540:
    // 0x253540: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x253540u;
    {
        const bool branch_taken_0x253540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x253540) {
            ctx->pc = 0x2534C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2534c0;
        }
    }
    ctx->pc = 0x253548u;
label_253548:
    // 0x253548: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x253548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25354c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x25354cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x253550: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x253550u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x253554: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x253554u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x253558: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x253558u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25355c: 0x3e00008  jr          $ra
    ctx->pc = 0x25355Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x253560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25355Cu;
        // 0x253560: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25355Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253564u;
    // 0x253564: 0x0  nop
    ctx->pc = 0x253564u;
    // NOP
    // 0x253568: 0x0  nop
    ctx->pc = 0x253568u;
    // NOP
    // 0x25356c: 0x0  nop
    ctx->pc = 0x25356cu;
    // NOP
    ctx->pc = 0x253570u;
}
