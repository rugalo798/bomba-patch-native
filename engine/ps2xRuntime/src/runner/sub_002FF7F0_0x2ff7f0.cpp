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

// Function: sub_002FF7F0
// Address: 0x2ff7f0 - 0x2ff9b0
void sub_002FF7F0_0x2ff7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FF7F0_0x2ff7f0");
#endif

    switch (ctx->pc) {
        case 0x2ff828u: goto label_2ff828;
        case 0x2ff834u: goto label_2ff834;
        case 0x2ff840u: goto label_2ff840;
        case 0x2ff850u: goto label_2ff850;
        case 0x2ff86cu: goto label_2ff86c;
        case 0x2ff878u: goto label_2ff878;
        case 0x2ff88cu: goto label_2ff88c;
        case 0x2ff89cu: goto label_2ff89c;
        case 0x2ff8a4u: goto label_2ff8a4;
        case 0x2ff8bcu: goto label_2ff8bc;
        case 0x2ff8ccu: goto label_2ff8cc;
        case 0x2ff91cu: goto label_2ff91c;
        case 0x2ff92cu: goto label_2ff92c;
        case 0x2ff934u: goto label_2ff934;
        case 0x2ff944u: goto label_2ff944;
        case 0x2ff954u: goto label_2ff954;
        case 0x2ff96cu: goto label_2ff96c;
        case 0x2ff97cu: goto label_2ff97c;
        case 0x2ff984u: goto label_2ff984;
        default: break;
    }

    ctx->pc = 0x2ff7f0u;

    // 0x2ff7f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2ff7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2ff7f4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2ff7f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2ff7f8: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x2ff7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2ff7fc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2ff7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2ff800: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2ff800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2ff804: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ff804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ff808: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2ff808u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff80c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ff80cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ff810: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ff810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ff814: 0x8c82003c  lw          $v0, 0x3C($a0)
    ctx->pc = 0x2ff814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x2ff818: 0x90460078  lbu         $a2, 0x78($v0)
    ctx->pc = 0x2ff818u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 120)));
    // 0x2ff81c: 0x24510074  addiu       $s1, $v0, 0x74
    ctx->pc = 0x2ff81cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 116));
    // 0x2ff820: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x2FF820u;
    SET_GPR_U32(ctx, 31, 0x2FF828u);
    ctx->pc = 0x2FF824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF820u;
    // 0x2ff824: 0x27a40074  addiu       $a0, $sp, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x2FF820u, 0x2FF828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF828u;
label_2ff828:
    // 0x2ff828: 0x27a4007c  addiu       $a0, $sp, 0x7C
    ctx->pc = 0x2ff828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x2ff82c: 0xc0bd1f4  jal         func_2F47D0
    ctx->pc = 0x2FF82Cu;
    SET_GPR_U32(ctx, 31, 0x2FF834u);
    ctx->pc = 0x2FF830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF82Cu;
    // 0x2ff830: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F47D0u, 0x2FF82Cu, 0x2FF834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF834u;
label_2ff834:
    // 0x2ff834: 0xc7ad0070  lwc1        $f13, 0x70($sp)
    ctx->pc = 0x2ff834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2ff838: 0xc0c9060  jal         func_324180
    ctx->pc = 0x2FF838u;
    SET_GPR_U32(ctx, 31, 0x2FF840u);
    ctx->pc = 0x2FF83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF838u;
    // 0x2ff83c: 0xc7ac0074  lwc1        $f12, 0x74($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x324180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324180u, 0x2FF838u, 0x2FF840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF840u;
label_2ff840:
    // 0x2ff840: 0x92240004  lbu         $a0, 0x4($s1)
    ctx->pc = 0x2ff840u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2ff844: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2ff844u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2ff848: 0xc0bc8f0  jal         func_2F23C0
    ctx->pc = 0x2FF848u;
    SET_GPR_U32(ctx, 31, 0x2FF850u);
    ctx->pc = 0x2FF84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF848u;
    // 0x2ff84c: 0x38500001  xori        $s0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F23C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F23C0u, 0x2FF848u, 0x2FF850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF850u;
label_2ff850:
    // 0x2ff850: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2ff850u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2ff854: 0x27b20060  addiu       $s2, $sp, 0x60
    ctx->pc = 0x2ff854u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2ff858: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x2ff858u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x2ff85c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ff85cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff860: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2ff860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ff864: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x2FF864u;
    SET_GPR_U32(ctx, 31, 0x2FF86Cu);
    ctx->pc = 0x2FF868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF864u;
    // 0x2ff868: 0x27a60078  addiu       $a2, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x2FF864u, 0x2FF86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF86Cu;
label_2ff86c:
    // 0x2ff86c: 0x92250004  lbu         $a1, 0x4($s1)
    ctx->pc = 0x2ff86cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2ff870: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x2FF870u;
    SET_GPR_U32(ctx, 31, 0x2FF878u);
    ctx->pc = 0x2FF874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF870u;
    // 0x2ff874: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x2FF870u, 0x2FF878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF878u;
label_2ff878:
    // 0x2ff878: 0x8fb4007c  lw          $s4, 0x7C($sp)
    ctx->pc = 0x2ff878u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x2ff87c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2ff87cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ff880: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2ff880u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2ff884: 0xc0c946c  jal         func_3251B0
    ctx->pc = 0x2FF884u;
    SET_GPR_U32(ctx, 31, 0x2FF88Cu);
    ctx->pc = 0x2FF888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF884u;
    // 0x2ff888: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3251B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3251B0u, 0x2FF884u, 0x2FF88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF88Cu;
label_2ff88c:
    // 0x2ff88c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FF88Cu;
    {
        const bool branch_taken_0x2ff88c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ff88c) {
            ctx->pc = 0x2FF890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FF88Cu;
            // 0x2ff890: 0x92820006  lbu         $v0, 0x6($s4) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FF8A4u;
            goto label_2ff8a4;
        }
    }
    ctx->pc = 0x2FF894u;
    // 0x2ff894: 0xc0c92c0  jal         func_324B00
    ctx->pc = 0x2FF894u;
    SET_GPR_U32(ctx, 31, 0x2FF89Cu);
    ctx->pc = 0x2FF898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF894u;
    // 0x2ff898: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324B00u, 0x2FF894u, 0x2FF89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF89Cu;
label_2ff89c:
    // 0x2ff89c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2FF89Cu;
    {
        const bool branch_taken_0x2ff89c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF89Cu;
        // 0x2ff8a0: 0x2023024  and         $a2, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff89c) {
            ctx->pc = 0x2FF8C0u;
            goto label_2ff8c0;
        }
    }
    ctx->pc = 0x2FF8A4u;
label_2ff8a4:
    // 0x2ff8a4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2ff8a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff8a8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2ff8a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2ff8ac: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2ff8acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2ff8b0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2ff8b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2ff8b4: 0xc0c931c  jal         func_324C70
    ctx->pc = 0x2FF8B4u;
    SET_GPR_U32(ctx, 31, 0x2FF8BCu);
    ctx->pc = 0x2FF8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF8B4u;
    // 0x2ff8b8: 0x2028024  and         $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324C70u, 0x2FF8B4u, 0x2FF8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF8BCu;
label_2ff8bc:
    // 0x2ff8bc: 0x2023024  and         $a2, $s0, $v0
    ctx->pc = 0x2ff8bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
label_2ff8c0:
    // 0x2ff8c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ff8c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff8c4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FF8C4u;
    SET_GPR_U32(ctx, 31, 0x2FF8CCu);
    ctx->pc = 0x2FF8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF8C4u;
    // 0x2ff8c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FF8C4u, 0x2FF8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF8CCu;
label_2ff8cc:
    // 0x2ff8cc: 0x92230005  lbu         $v1, 0x5($s1)
    ctx->pc = 0x2ff8ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x2ff8d0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2ff8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2ff8d4: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2FF8D4u;
    {
        const bool branch_taken_0x2ff8d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ff8d4) {
            ctx->pc = 0x2FF91Cu;
            goto label_2ff91c;
        }
    }
    ctx->pc = 0x2FF8DCu;
    // 0x2ff8dc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2ff8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2ff8e0: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2FF8E0u;
    {
        const bool branch_taken_0x2ff8e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ff8e0) {
            ctx->pc = 0x2FF91Cu;
            goto label_2ff91c;
        }
    }
    ctx->pc = 0x2FF8E8u;
    // 0x2ff8e8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2ff8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2ff8ec: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2FF8ECu;
    {
        const bool branch_taken_0x2ff8ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ff8ec) {
            ctx->pc = 0x2FF91Cu;
            goto label_2ff91c;
        }
    }
    ctx->pc = 0x2FF8F4u;
    // 0x2ff8f4: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2ff8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2ff8f8: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2FF8F8u;
    {
        const bool branch_taken_0x2ff8f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ff8f8) {
            ctx->pc = 0x2FF91Cu;
            goto label_2ff91c;
        }
    }
    ctx->pc = 0x2FF900u;
    // 0x2ff900: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2ff900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2ff904: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FF904u;
    {
        const bool branch_taken_0x2ff904 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ff904) {
            ctx->pc = 0x2FF91Cu;
            goto label_2ff91c;
        }
    }
    ctx->pc = 0x2FF90Cu;
    // 0x2ff90c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FF90Cu;
    {
        const bool branch_taken_0x2ff90c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ff90c) {
            ctx->pc = 0x2FF91Cu;
            goto label_2ff91c;
        }
    }
    ctx->pc = 0x2FF914u;
    // 0x2ff914: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2FF914u;
    {
        const bool branch_taken_0x2ff914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF914u;
        // 0x2ff918: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff914) {
            ctx->pc = 0x2FF920u;
            goto label_2ff920;
        }
    }
    ctx->pc = 0x2FF91Cu;
label_2ff91c:
    // 0x2ff91c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2ff91cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ff920:
    // 0x2ff920: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ff920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff924: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FF924u;
    SET_GPR_U32(ctx, 31, 0x2FF92Cu);
    ctx->pc = 0x2FF928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF924u;
    // 0x2ff928: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FF924u, 0x2FF92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF92Cu;
label_2ff92c:
    // 0x2ff92c: 0xc0c9428  jal         func_3250A0
    ctx->pc = 0x2FF92Cu;
    SET_GPR_U32(ctx, 31, 0x2FF934u);
    ctx->pc = 0x2FF930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF92Cu;
    // 0x2ff930: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3250A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3250A0u, 0x2FF92Cu, 0x2FF934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF934u;
label_2ff934:
    // 0x2ff934: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2ff934u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff938: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ff938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff93c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FF93Cu;
    SET_GPR_U32(ctx, 31, 0x2FF944u);
    ctx->pc = 0x2FF940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF93Cu;
    // 0x2ff940: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FF93Cu, 0x2FF944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF944u;
label_2ff944:
    // 0x2ff944: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2ff944u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff948: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x2ff948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2ff94c: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x2FF94Cu;
    SET_GPR_U32(ctx, 31, 0x2FF954u);
    ctx->pc = 0x2FF950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF94Cu;
    // 0x2ff950: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x2FF94Cu, 0x2FF954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF954u;
label_2ff954:
    // 0x2ff954: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2FF954u;
    {
        const bool branch_taken_0x2ff954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ff954) {
            ctx->pc = 0x2FF97Cu;
            goto label_2ff97c;
        }
    }
    ctx->pc = 0x2FF95Cu;
    // 0x2ff95c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2ff95cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2ff960: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2ff960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2ff964: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x2FF964u;
    SET_GPR_U32(ctx, 31, 0x2FF96Cu);
    ctx->pc = 0x2FF968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF964u;
    // 0x2ff968: 0x3444000c  ori         $a0, $v0, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x2FF964u, 0x2FF96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF96Cu;
label_2ff96c:
    // 0x2ff96c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2ff96cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2ff970: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2ff970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2ff974: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x2FF974u;
    SET_GPR_U32(ctx, 31, 0x2FF97Cu);
    ctx->pc = 0x2FF978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF974u;
    // 0x2ff978: 0x34440010  ori         $a0, $v0, 0x10 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x2FF974u, 0x2FF97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF97Cu;
label_2ff97c:
    // 0x2ff97c: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x2FF97Cu;
    SET_GPR_U32(ctx, 31, 0x2FF984u);
    ctx->pc = 0x2FF980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF97Cu;
    // 0x2ff980: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x2FF97Cu, 0x2FF984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF984u;
label_2ff984:
    // 0x2ff984: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2ff984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2ff988: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ff988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ff98c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2ff98cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2ff990: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2ff990u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ff994: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ff994u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ff998: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ff998u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ff99c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ff99cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ff9a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2FF9A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FF9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF9A0u;
        // 0x2ff9a4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FF9A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FF9A8u;
    // 0x2ff9a8: 0x0  nop
    ctx->pc = 0x2ff9a8u;
    // NOP
    // 0x2ff9ac: 0x0  nop
    ctx->pc = 0x2ff9acu;
    // NOP
    ctx->pc = 0x2ff9b0u;
}
