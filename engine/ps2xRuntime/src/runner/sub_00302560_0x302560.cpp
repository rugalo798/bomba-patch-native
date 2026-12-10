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

// Function: sub_00302560
// Address: 0x302560 - 0x302780
void sub_00302560_0x302560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00302560_0x302560");
#endif

    switch (ctx->pc) {
        case 0x302594u: goto label_302594;
        case 0x3025a0u: goto label_3025a0;
        case 0x3025acu: goto label_3025ac;
        case 0x3025b8u: goto label_3025b8;
        case 0x3025ccu: goto label_3025cc;
        case 0x3025d4u: goto label_3025d4;
        case 0x3025fcu: goto label_3025fc;
        case 0x302608u: goto label_302608;
        case 0x30261cu: goto label_30261c;
        case 0x302628u: goto label_302628;
        case 0x30263cu: goto label_30263c;
        case 0x302654u: goto label_302654;
        case 0x30265cu: goto label_30265c;
        case 0x302670u: goto label_302670;
        case 0x302678u: goto label_302678;
        case 0x302688u: goto label_302688;
        case 0x302694u: goto label_302694;
        case 0x3026a8u: goto label_3026a8;
        case 0x3026c8u: goto label_3026c8;
        case 0x3026ecu: goto label_3026ec;
        case 0x3026f8u: goto label_3026f8;
        case 0x302708u: goto label_302708;
        case 0x302718u: goto label_302718;
        case 0x302724u: goto label_302724;
        case 0x302734u: goto label_302734;
        case 0x302744u: goto label_302744;
        case 0x302754u: goto label_302754;
        case 0x30275cu: goto label_30275c;
        default: break;
    }

    ctx->pc = 0x302560u;

    // 0x302560: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x302560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x302564: 0x240500ac  addiu       $a1, $zero, 0xAC
    ctx->pc = 0x302564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
    // 0x302568: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x302568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x30256c: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x30256cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x302570: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x302570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x302574: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x302574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x302578: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x302578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x30257c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x30257cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302580: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x302580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x302584: 0x27b10070  addiu       $s1, $sp, 0x70
    ctx->pc = 0x302584u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x302588: 0x8c90003c  lw          $s0, 0x3C($a0)
    ctx->pc = 0x302588u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x30258c: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x30258Cu;
    SET_GPR_U32(ctx, 31, 0x302594u);
    ctx->pc = 0x302590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30258Cu;
    // 0x302590: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x30258Cu, 0x302594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302594u;
label_302594:
    // 0x302594: 0x92050060  lbu         $a1, 0x60($s0)
    ctx->pc = 0x302594u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x302598: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x302598u;
    SET_GPR_U32(ctx, 31, 0x3025A0u);
    ctx->pc = 0x30259Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302598u;
    // 0x30259c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x302598u, 0x3025A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3025A0u;
label_3025a0:
    // 0x3025a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3025a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3025a4: 0xc0c061c  jal         func_301870
    ctx->pc = 0x3025A4u;
    SET_GPR_U32(ctx, 31, 0x3025ACu);
    ctx->pc = 0x3025A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3025A4u;
    // 0x3025a8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x301870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x301870u, 0x3025A4u, 0x3025ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3025ACu;
label_3025ac:
    // 0x3025ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3025acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3025b0: 0xc0c0540  jal         func_301500
    ctx->pc = 0x3025B0u;
    SET_GPR_U32(ctx, 31, 0x3025B8u);
    ctx->pc = 0x3025B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3025B0u;
    // 0x3025b4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x301500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x301500u, 0x3025B0u, 0x3025B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3025B8u;
label_3025b8:
    // 0x3025b8: 0x8e500050  lw          $s0, 0x50($s2)
    ctx->pc = 0x3025b8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
    // 0x3025bc: 0x27a4008f  addiu       $a0, $sp, 0x8F
    ctx->pc = 0x3025bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 143));
    // 0x3025c0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3025c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3025c4: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x3025C4u;
    SET_GPR_U32(ctx, 31, 0x3025CCu);
    ctx->pc = 0x3025C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3025C4u;
    // 0x3025c8: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x3025C4u, 0x3025CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3025CCu;
label_3025cc:
    // 0x3025cc: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x3025CCu;
    SET_GPR_U32(ctx, 31, 0x3025D4u);
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x3025CCu, 0x3025D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3025D4u;
label_3025d4:
    // 0x3025d4: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x3025d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x3025d8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3025d8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3025dc: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x3025DCu;
    {
        const bool branch_taken_0x3025dc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3025dc) {
            ctx->pc = 0x3025F0u;
            goto label_3025f0;
        }
    }
    ctx->pc = 0x3025E4u;
    // 0x3025e4: 0x92020006  lbu         $v0, 0x6($s0)
    ctx->pc = 0x3025e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x3025e8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3025e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3025ec: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x3025ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_3025f0:
    // 0x3025f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3025f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3025f4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3025F4u;
    SET_GPR_U32(ctx, 31, 0x3025FCu);
    ctx->pc = 0x3025F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3025F4u;
    // 0x3025f8: 0x2405008e  addiu       $a1, $zero, 0x8E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 142));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3025F4u, 0x3025FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3025FCu;
label_3025fc:
    // 0x3025fc: 0x92050005  lbu         $a1, 0x5($s0)
    ctx->pc = 0x3025fcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x302600: 0xc0bf80c  jal         func_2FE030
    ctx->pc = 0x302600u;
    SET_GPR_U32(ctx, 31, 0x302608u);
    ctx->pc = 0x302604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302600u;
    // 0x302604: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE030u, 0x302600u, 0x302608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302608u;
label_302608:
    // 0x302608: 0x28420046  slti        $v0, $v0, 0x46
    ctx->pc = 0x302608u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)70) ? 1 : 0);
    // 0x30260c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30260cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302610: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x302610u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x302614: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302614u;
    SET_GPR_U32(ctx, 31, 0x30261Cu);
    ctx->pc = 0x302618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302614u;
    // 0x302618: 0x2405008f  addiu       $a1, $zero, 0x8F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 143));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302614u, 0x30261Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30261Cu;
label_30261c:
    // 0x30261c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30261cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302620: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x302620u;
    SET_GPR_U32(ctx, 31, 0x302628u);
    ctx->pc = 0x302624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302620u;
    // 0x302624: 0x2405008f  addiu       $a1, $zero, 0x8F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 143));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x302620u, 0x302628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302628u;
label_302628:
    // 0x302628: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x302628u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x30262c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30262cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302630: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x302630u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x302634: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302634u;
    SET_GPR_U32(ctx, 31, 0x30263Cu);
    ctx->pc = 0x302638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302634u;
    // 0x302638: 0x240500a7  addiu       $a1, $zero, 0xA7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 167));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302634u, 0x30263Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30263Cu;
label_30263c:
    // 0x30263c: 0x8e530044  lw          $s3, 0x44($s2)
    ctx->pc = 0x30263cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x302640: 0x27a4008e  addiu       $a0, $sp, 0x8E
    ctx->pc = 0x302640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 142));
    // 0x302644: 0x8e500050  lw          $s0, 0x50($s2)
    ctx->pc = 0x302644u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
    // 0x302648: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x302648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x30264c: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x30264Cu;
    SET_GPR_U32(ctx, 31, 0x302654u);
    ctx->pc = 0x302650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30264Cu;
    // 0x302650: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x30264Cu, 0x302654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302654u;
label_302654:
    // 0x302654: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x302654u;
    SET_GPR_U32(ctx, 31, 0x30265Cu);
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x302654u, 0x30265Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30265Cu;
label_30265c:
    // 0x30265c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x30265cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x302660: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x302660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302664: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x302664u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x302668: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302668u;
    SET_GPR_U32(ctx, 31, 0x302670u);
    ctx->pc = 0x30266Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302668u;
    // 0x30266c: 0x24050099  addiu       $a1, $zero, 0x99 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302668u, 0x302670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302670u;
label_302670:
    // 0x302670: 0xc0c5cd0  jal         func_317340
    ctx->pc = 0x302670u;
    SET_GPR_U32(ctx, 31, 0x302678u);
    ctx->pc = 0x302674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302670u;
    // 0x302674: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317340u, 0x302670u, 0x302678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302678u;
label_302678:
    // 0x302678: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x302678u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30267c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30267cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302680: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302680u;
    SET_GPR_U32(ctx, 31, 0x302688u);
    ctx->pc = 0x302684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302680u;
    // 0x302684: 0x2405009a  addiu       $a1, $zero, 0x9A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 154));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302680u, 0x302688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302688u;
label_302688:
    // 0x302688: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x302688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30268c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x30268Cu;
    SET_GPR_U32(ctx, 31, 0x302694u);
    ctx->pc = 0x302690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30268Cu;
    // 0x302690: 0x2405009a  addiu       $a1, $zero, 0x9A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 154));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x30268Cu, 0x302694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302694u;
label_302694:
    // 0x302694: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x302694u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x302698: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x302698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30269c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x30269cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3026a0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3026A0u;
    SET_GPR_U32(ctx, 31, 0x3026A8u);
    ctx->pc = 0x3026A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3026A0u;
    // 0x3026a4: 0x2405009b  addiu       $a1, $zero, 0x9B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3026A0u, 0x3026A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3026A8u;
label_3026a8:
    // 0x3026a8: 0x9203000e  lbu         $v1, 0xE($s0)
    ctx->pc = 0x3026a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x3026ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3026acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3026b0: 0x9202000f  lbu         $v0, 0xF($s0)
    ctx->pc = 0x3026b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 15)));
    // 0x3026b4: 0x2405009c  addiu       $a1, $zero, 0x9C
    ctx->pc = 0x3026b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
    // 0x3026b8: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x3026b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x3026bc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3026bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3026c0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3026C0u;
    SET_GPR_U32(ctx, 31, 0x3026C8u);
    ctx->pc = 0x3026C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3026C0u;
    // 0x3026c4: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3026C0u, 0x3026C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3026C8u;
label_3026c8:
    // 0x3026c8: 0x9202000e  lbu         $v0, 0xE($s0)
    ctx->pc = 0x3026c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x3026cc: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x3026ccu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3026d0: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3026D0u;
    {
        const bool branch_taken_0x3026d0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3026d0) {
            ctx->pc = 0x3026E0u;
            goto label_3026e0;
        }
    }
    ctx->pc = 0x3026D8u;
    // 0x3026d8: 0x9202000f  lbu         $v0, 0xF($s0)
    ctx->pc = 0x3026d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 15)));
    // 0x3026dc: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x3026dcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3026e0:
    // 0x3026e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3026e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3026e4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3026E4u;
    SET_GPR_U32(ctx, 31, 0x3026ECu);
    ctx->pc = 0x3026E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3026E4u;
    // 0x3026e8: 0x2405009d  addiu       $a1, $zero, 0x9D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 157));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3026E4u, 0x3026ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3026ECu;
label_3026ec:
    // 0x3026ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3026ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3026f0: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x3026F0u;
    SET_GPR_U32(ctx, 31, 0x3026F8u);
    ctx->pc = 0x3026F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3026F0u;
    // 0x3026f4: 0x2405009b  addiu       $a1, $zero, 0x9B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x3026F0u, 0x3026F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3026F8u;
label_3026f8:
    // 0x3026f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3026f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3026fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3026fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302700: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x302700u;
    SET_GPR_U32(ctx, 31, 0x302708u);
    ctx->pc = 0x302704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302700u;
    // 0x302704: 0x2405009c  addiu       $a1, $zero, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x302700u, 0x302708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302708u;
label_302708:
    // 0x302708: 0x2023024  and         $a2, $s0, $v0
    ctx->pc = 0x302708u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x30270c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30270cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302710: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302710u;
    SET_GPR_U32(ctx, 31, 0x302718u);
    ctx->pc = 0x302714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302710u;
    // 0x302714: 0x240500aa  addiu       $a1, $zero, 0xAA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 170));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302710u, 0x302718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302718u;
label_302718:
    // 0x302718: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x302718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30271c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x30271Cu;
    SET_GPR_U32(ctx, 31, 0x302724u);
    ctx->pc = 0x302720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30271Cu;
    // 0x302720: 0x2405009b  addiu       $a1, $zero, 0x9B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x30271Cu, 0x302724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302724u;
label_302724:
    // 0x302724: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x302724u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302728: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x302728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30272c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x30272Cu;
    SET_GPR_U32(ctx, 31, 0x302734u);
    ctx->pc = 0x302730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30272Cu;
    // 0x302730: 0x2405009d  addiu       $a1, $zero, 0x9D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 157));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x30272Cu, 0x302734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302734u;
label_302734:
    // 0x302734: 0x2023024  and         $a2, $s0, $v0
    ctx->pc = 0x302734u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x302738: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x302738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30273c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30273Cu;
    SET_GPR_U32(ctx, 31, 0x302744u);
    ctx->pc = 0x302740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30273Cu;
    // 0x302740: 0x240500ab  addiu       $a1, $zero, 0xAB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 171));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30273Cu, 0x302744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302744u;
label_302744:
    // 0x302744: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x302744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302748: 0x240400ab  addiu       $a0, $zero, 0xAB
    ctx->pc = 0x302748u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 171));
    // 0x30274c: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x30274Cu;
    SET_GPR_U32(ctx, 31, 0x302754u);
    ctx->pc = 0x302750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30274Cu;
    // 0x302750: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x30274Cu, 0x302754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302754u;
label_302754:
    // 0x302754: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x302754u;
    SET_GPR_U32(ctx, 31, 0x30275Cu);
    ctx->pc = 0x302758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302754u;
    // 0x302758: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x302754u, 0x30275Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30275Cu;
label_30275c:
    // 0x30275c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x30275cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x302760: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x302760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x302764: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x302764u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x302768: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x302768u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30276c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30276cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x302770: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x302770u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x302774: 0x3e00008  jr          $ra
    ctx->pc = 0x302774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x302778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302774u;
        // 0x302778: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30277Cu;
    // 0x30277c: 0x0  nop
    ctx->pc = 0x30277cu;
    // NOP
    ctx->pc = 0x302780u;
}
