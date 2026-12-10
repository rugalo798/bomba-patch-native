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

// Function: sub_00148450
// Address: 0x148450 - 0x148970
void sub_00148450_0x148450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00148450_0x148450");
#endif

    switch (ctx->pc) {
        case 0x148478u: goto label_148478;
        case 0x148484u: goto label_148484;
        case 0x148490u: goto label_148490;
        case 0x14849cu: goto label_14849c;
        case 0x1484c0u: goto label_1484c0;
        case 0x1484ccu: goto label_1484cc;
        case 0x1484f0u: goto label_1484f0;
        case 0x148538u: goto label_148538;
        case 0x148560u: goto label_148560;
        case 0x148568u: goto label_148568;
        case 0x1488b0u: goto label_1488b0;
        case 0x148940u: goto label_148940;
        case 0x148950u: goto label_148950;
        default: break;
    }

    ctx->pc = 0x148450u;

    // 0x148450: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x148450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x148454: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x148454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x148458: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x148458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x14845c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14845cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x148460: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x148460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x148464: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x148464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x148468: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x148468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14846c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x14846cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148470: 0xc05024c  jal         func_140930
    ctx->pc = 0x148470u;
    SET_GPR_U32(ctx, 31, 0x148478u);
    ctx->pc = 0x148474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148470u;
    // 0x148474: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x148470u, 0x148478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148478u;
label_148478:
    // 0x148478: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x148478u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14847c: 0xc050248  jal         func_140920
    ctx->pc = 0x14847Cu;
    SET_GPR_U32(ctx, 31, 0x148484u);
    ctx->pc = 0x148480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14847Cu;
    // 0x148480: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x14847Cu, 0x148484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148484u;
label_148484:
    // 0x148484: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x148484u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148488: 0xc050238  jal         func_1408E0
    ctx->pc = 0x148488u;
    SET_GPR_U32(ctx, 31, 0x148490u);
    ctx->pc = 0x14848Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148488u;
    // 0x14848c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x148488u, 0x148490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148490u;
label_148490:
    // 0x148490: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x148490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148494: 0xc050230  jal         func_1408C0
    ctx->pc = 0x148494u;
    SET_GPR_U32(ctx, 31, 0x14849Cu);
    ctx->pc = 0x148498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148494u;
    // 0x148498: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x148494u, 0x14849Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14849Cu;
label_14849c:
    // 0x14849c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x14849cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1484a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1484a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1484a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1484a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1484a8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1484a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1484ac: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1484acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1484b0: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1484b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1484b4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1484b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1484b8: 0xc0532a0  jal         func_14CA80
    ctx->pc = 0x1484B8u;
    SET_GPR_U32(ctx, 31, 0x1484C0u);
    ctx->pc = 0x1484BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1484B8u;
    // 0x1484bc: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA80u, 0x1484B8u, 0x1484C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1484C0u;
label_1484c0:
    // 0x1484c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1484c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1484c4: 0xc050238  jal         func_1408E0
    ctx->pc = 0x1484C4u;
    SET_GPR_U32(ctx, 31, 0x1484CCu);
    ctx->pc = 0x1484C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1484C4u;
    // 0x1484c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x1484C4u, 0x1484CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1484CCu;
label_1484cc:
    // 0x1484cc: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x1484ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1484d0: 0x10200119  beqz        $at, . + 4 + (0x119 << 2)
    ctx->pc = 0x1484D0u;
    {
        const bool branch_taken_0x1484d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1484D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1484D0u;
        // 0x1484d4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1484d0) {
            ctx->pc = 0x148938u;
            goto label_148938;
        }
    }
    ctx->pc = 0x1484D8u;
    // 0x1484d8: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1484d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1484dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1484dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1484e0: 0x2833024  and         $a2, $s4, $v1
    ctx->pc = 0x1484e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 20) & GPR_U64(ctx, 3));
    // 0x1484e4: 0x2685fff8  addiu       $a1, $s4, -0x8
    ctx->pc = 0x1484e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967288));
    // 0x1484e8: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x1484e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x1484ec: 0x246391b0  addiu       $v1, $v1, -0x6E50
    ctx->pc = 0x1484ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939056));
label_1484f0:
    // 0x1484f0: 0x14082a  slt         $at, $zero, $s4
    ctx->pc = 0x1484f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x1484f4: 0x1020010c  beqz        $at, . + 4 + (0x10C << 2)
    ctx->pc = 0x1484F4u;
    {
        const bool branch_taken_0x1484f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1484F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1484F4u;
        // 0x1484f8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1484f4) {
            ctx->pc = 0x148928u;
            goto label_148928;
        }
    }
    ctx->pc = 0x1484FCu;
    // 0x1484fc: 0x2a810009  slti        $at, $s4, 0x9
    ctx->pc = 0x1484fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x148500: 0x142000e7  bnez        $at, . + 4 + (0xE7 << 2)
    ctx->pc = 0x148500u;
    {
        const bool branch_taken_0x148500 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x148500) {
            ctx->pc = 0x1488A0u;
            goto label_1488a0;
        }
    }
    ctx->pc = 0x148508u;
    // 0x148508: 0x280082a  slt         $at, $s4, $zero
    ctx->pc = 0x148508u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x14850c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x14850cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148510: 0x1420010b  bnez        $at, . + 4 + (0x10B << 2)
    ctx->pc = 0x148510u;
    {
        const bool branch_taken_0x148510 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x148514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148510u;
        // 0x148514: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148510) {
            ctx->pc = 0x148940u;
            goto label_148940;
        }
    }
    ctx->pc = 0x148518u;
    // 0x148518: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x148518u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x14851c: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x14851cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x148520: 0x281082a  slt         $at, $s4, $at
    ctx->pc = 0x148520u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x148524: 0x10200106  beqz        $at, . + 4 + (0x106 << 2)
    ctx->pc = 0x148524u;
    {
        const bool branch_taken_0x148524 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x148524) {
            ctx->pc = 0x148940u;
            goto label_148940;
        }
    }
    ctx->pc = 0x14852Cu;
    // 0x14852c: 0x10000104  b           . + 4 + (0x104 << 2)
    ctx->pc = 0x14852Cu;
    {
        const bool branch_taken_0x14852c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14852Cu;
        // 0x148530: 0x80482d  daddu       $t1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14852c) {
            ctx->pc = 0x148940u;
            goto label_148940;
        }
    }
    ctx->pc = 0x148534u;
    // 0x148534: 0x0  nop
    ctx->pc = 0x148534u;
    // NOP
label_148538:
    // 0x148538: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x148538u;
    {
        const bool branch_taken_0x148538 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x14853Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148538u;
        // 0x14853c: 0x80482d  daddu       $t1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148538) {
            ctx->pc = 0x148550u;
            goto label_148550;
        }
    }
    ctx->pc = 0x148540u;
    // 0x148540: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x148540u;
    {
        const bool branch_taken_0x148540 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x148540) {
            ctx->pc = 0x148550u;
            goto label_148550;
        }
    }
    ctx->pc = 0x148548u;
    // 0x148548: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x148548u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14854c: 0x0  nop
    ctx->pc = 0x14854cu;
    // NOP
label_148550:
    // 0x148550: 0x11200003  beqz        $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x148550u;
    {
        const bool branch_taken_0x148550 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x148550) {
            ctx->pc = 0x148560u;
            goto label_148560;
        }
    }
    ctx->pc = 0x148558u;
    // 0x148558: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x148558u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14855c: 0x0  nop
    ctx->pc = 0x14855cu;
    // NOP
label_148560:
    // 0x148560: 0x114000cf  beqz        $t2, . + 4 + (0xCF << 2)
    ctx->pc = 0x148560u;
    {
        const bool branch_taken_0x148560 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x148560) {
            ctx->pc = 0x1488A0u;
            goto label_1488a0;
        }
    }
    ctx->pc = 0x148568u;
label_148568:
    // 0x148568: 0x924b0000  lbu         $t3, 0x0($s2)
    ctx->pc = 0x148568u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x14856c: 0x5610004  bgez        $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x14856Cu;
    {
        const bool branch_taken_0x14856c = (GPR_S64(ctx, 11) >= 0);
        ctx->pc = 0x148570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14856Cu;
        // 0x148570: 0x316a001f  andi        $t2, $t3, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14856c) {
            ctx->pc = 0x148580u;
            goto label_148580;
        }
    }
    ctx->pc = 0x148574u;
    // 0x148574: 0x11400002  beqz        $t2, . + 4 + (0x2 << 2)
    ctx->pc = 0x148574u;
    {
        const bool branch_taken_0x148574 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x148574) {
            ctx->pc = 0x148580u;
            goto label_148580;
        }
    }
    ctx->pc = 0x14857Cu;
    // 0x14857c: 0x254affe0  addiu       $t2, $t2, -0x20
    ctx->pc = 0x14857cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967264));
label_148580:
    // 0x148580: 0x5410003  bgez        $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x148580u;
    {
        const bool branch_taken_0x148580 = (GPR_S64(ctx, 10) >= 0);
        ctx->pc = 0x148584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148580u;
        // 0x148584: 0xa48c3  sra         $t1, $t2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 10), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148580) {
            ctx->pc = 0x148590u;
            goto label_148590;
        }
    }
    ctx->pc = 0x148588u;
    // 0x148588: 0x25490007  addiu       $t1, $t2, 0x7
    ctx->pc = 0x148588u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), 7));
    // 0x14858c: 0x948c3  sra         $t1, $t1, 3
    ctx->pc = 0x14858cu;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 3));
label_148590:
    // 0x148590: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x148590u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x148594: 0x694821  addu        $t1, $v1, $t1
    ctx->pc = 0x148594u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x148598: 0x8d290000  lw          $t1, 0x0($t1)
    ctx->pc = 0x148598u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x14859c: 0x1694821  addu        $t1, $t3, $t1
    ctx->pc = 0x14859cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x1485a0: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x1485a0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x1485a4: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x1485a4u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x1485a8: 0x2094821  addu        $t1, $s0, $t1
    ctx->pc = 0x1485a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
    // 0x1485ac: 0x912c0000  lbu         $t4, 0x0($t1)
    ctx->pc = 0x1485acu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1485b0: 0x912b0001  lbu         $t3, 0x1($t1)
    ctx->pc = 0x1485b0u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x1485b4: 0x912a0002  lbu         $t2, 0x2($t1)
    ctx->pc = 0x1485b4u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x1485b8: 0x91290003  lbu         $t1, 0x3($t1)
    ctx->pc = 0x1485b8u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 3)));
    // 0x1485bc: 0xa04c0000  sb          $t4, 0x0($v0)
    ctx->pc = 0x1485bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 12));
    // 0x1485c0: 0xa04b0001  sb          $t3, 0x1($v0)
    ctx->pc = 0x1485c0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 11));
    // 0x1485c4: 0xa04a0002  sb          $t2, 0x2($v0)
    ctx->pc = 0x1485c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 10));
    // 0x1485c8: 0xa0490003  sb          $t1, 0x3($v0)
    ctx->pc = 0x1485c8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 9));
    // 0x1485cc: 0x924b0001  lbu         $t3, 0x1($s2)
    ctx->pc = 0x1485ccu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x1485d0: 0x5610004  bgez        $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1485D0u;
    {
        const bool branch_taken_0x1485d0 = (GPR_S64(ctx, 11) >= 0);
        ctx->pc = 0x1485D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1485D0u;
        // 0x1485d4: 0x316a001f  andi        $t2, $t3, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1485d0) {
            ctx->pc = 0x1485E4u;
            goto label_1485e4;
        }
    }
    ctx->pc = 0x1485D8u;
    // 0x1485d8: 0x11400002  beqz        $t2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1485D8u;
    {
        const bool branch_taken_0x1485d8 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x1485d8) {
            ctx->pc = 0x1485E4u;
            goto label_1485e4;
        }
    }
    ctx->pc = 0x1485E0u;
    // 0x1485e0: 0x254affe0  addiu       $t2, $t2, -0x20
    ctx->pc = 0x1485e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967264));
label_1485e4:
    // 0x1485e4: 0x5410003  bgez        $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1485E4u;
    {
        const bool branch_taken_0x1485e4 = (GPR_S64(ctx, 10) >= 0);
        ctx->pc = 0x1485E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1485E4u;
        // 0x1485e8: 0xa48c3  sra         $t1, $t2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 10), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1485e4) {
            ctx->pc = 0x1485F4u;
            goto label_1485f4;
        }
    }
    ctx->pc = 0x1485ECu;
    // 0x1485ec: 0x25490007  addiu       $t1, $t2, 0x7
    ctx->pc = 0x1485ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), 7));
    // 0x1485f0: 0x948c3  sra         $t1, $t1, 3
    ctx->pc = 0x1485f0u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 3));
label_1485f4:
    // 0x1485f4: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x1485f4u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x1485f8: 0x694821  addu        $t1, $v1, $t1
    ctx->pc = 0x1485f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x1485fc: 0x8d290000  lw          $t1, 0x0($t1)
    ctx->pc = 0x1485fcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x148600: 0x1694821  addu        $t1, $t3, $t1
    ctx->pc = 0x148600u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x148604: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x148604u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x148608: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x148608u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x14860c: 0x2094821  addu        $t1, $s0, $t1
    ctx->pc = 0x14860cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
    // 0x148610: 0x912c0000  lbu         $t4, 0x0($t1)
    ctx->pc = 0x148610u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x148614: 0x912b0001  lbu         $t3, 0x1($t1)
    ctx->pc = 0x148614u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x148618: 0x912a0002  lbu         $t2, 0x2($t1)
    ctx->pc = 0x148618u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x14861c: 0x91290003  lbu         $t1, 0x3($t1)
    ctx->pc = 0x14861cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 3)));
    // 0x148620: 0xa04c0004  sb          $t4, 0x4($v0)
    ctx->pc = 0x148620u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 12));
    // 0x148624: 0xa04b0005  sb          $t3, 0x5($v0)
    ctx->pc = 0x148624u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 11));
    // 0x148628: 0xa04a0006  sb          $t2, 0x6($v0)
    ctx->pc = 0x148628u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 10));
    // 0x14862c: 0xa0490007  sb          $t1, 0x7($v0)
    ctx->pc = 0x14862cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 9));
    // 0x148630: 0x924b0002  lbu         $t3, 0x2($s2)
    ctx->pc = 0x148630u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x148634: 0x5610004  bgez        $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x148634u;
    {
        const bool branch_taken_0x148634 = (GPR_S64(ctx, 11) >= 0);
        ctx->pc = 0x148638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148634u;
        // 0x148638: 0x316a001f  andi        $t2, $t3, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x148634) {
            ctx->pc = 0x148648u;
            goto label_148648;
        }
    }
    ctx->pc = 0x14863Cu;
    // 0x14863c: 0x11400002  beqz        $t2, . + 4 + (0x2 << 2)
    ctx->pc = 0x14863Cu;
    {
        const bool branch_taken_0x14863c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x14863c) {
            ctx->pc = 0x148648u;
            goto label_148648;
        }
    }
    ctx->pc = 0x148644u;
    // 0x148644: 0x254affe0  addiu       $t2, $t2, -0x20
    ctx->pc = 0x148644u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967264));
label_148648:
    // 0x148648: 0x5410003  bgez        $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x148648u;
    {
        const bool branch_taken_0x148648 = (GPR_S64(ctx, 10) >= 0);
        ctx->pc = 0x14864Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148648u;
        // 0x14864c: 0xa48c3  sra         $t1, $t2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 10), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148648) {
            ctx->pc = 0x148658u;
            goto label_148658;
        }
    }
    ctx->pc = 0x148650u;
    // 0x148650: 0x25490007  addiu       $t1, $t2, 0x7
    ctx->pc = 0x148650u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), 7));
    // 0x148654: 0x948c3  sra         $t1, $t1, 3
    ctx->pc = 0x148654u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 3));
label_148658:
    // 0x148658: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x148658u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x14865c: 0x694821  addu        $t1, $v1, $t1
    ctx->pc = 0x14865cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x148660: 0x8d290000  lw          $t1, 0x0($t1)
    ctx->pc = 0x148660u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x148664: 0x1694821  addu        $t1, $t3, $t1
    ctx->pc = 0x148664u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x148668: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x148668u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x14866c: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x14866cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x148670: 0x2094821  addu        $t1, $s0, $t1
    ctx->pc = 0x148670u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
    // 0x148674: 0x912c0000  lbu         $t4, 0x0($t1)
    ctx->pc = 0x148674u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x148678: 0x912b0001  lbu         $t3, 0x1($t1)
    ctx->pc = 0x148678u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x14867c: 0x912a0002  lbu         $t2, 0x2($t1)
    ctx->pc = 0x14867cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x148680: 0x91290003  lbu         $t1, 0x3($t1)
    ctx->pc = 0x148680u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 3)));
    // 0x148684: 0xa04c0008  sb          $t4, 0x8($v0)
    ctx->pc = 0x148684u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 12));
    // 0x148688: 0xa04b0009  sb          $t3, 0x9($v0)
    ctx->pc = 0x148688u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 11));
    // 0x14868c: 0xa04a000a  sb          $t2, 0xA($v0)
    ctx->pc = 0x14868cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 10));
    // 0x148690: 0xa049000b  sb          $t1, 0xB($v0)
    ctx->pc = 0x148690u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11), (uint8_t)GPR_U32(ctx, 9));
    // 0x148694: 0x924b0003  lbu         $t3, 0x3($s2)
    ctx->pc = 0x148694u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x148698: 0x5610004  bgez        $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x148698u;
    {
        const bool branch_taken_0x148698 = (GPR_S64(ctx, 11) >= 0);
        ctx->pc = 0x14869Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148698u;
        // 0x14869c: 0x316a001f  andi        $t2, $t3, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x148698) {
            ctx->pc = 0x1486ACu;
            goto label_1486ac;
        }
    }
    ctx->pc = 0x1486A0u;
    // 0x1486a0: 0x11400002  beqz        $t2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1486A0u;
    {
        const bool branch_taken_0x1486a0 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x1486a0) {
            ctx->pc = 0x1486ACu;
            goto label_1486ac;
        }
    }
    ctx->pc = 0x1486A8u;
    // 0x1486a8: 0x254affe0  addiu       $t2, $t2, -0x20
    ctx->pc = 0x1486a8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967264));
label_1486ac:
    // 0x1486ac: 0x5410003  bgez        $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1486ACu;
    {
        const bool branch_taken_0x1486ac = (GPR_S64(ctx, 10) >= 0);
        ctx->pc = 0x1486B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1486ACu;
        // 0x1486b0: 0xa48c3  sra         $t1, $t2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 10), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1486ac) {
            ctx->pc = 0x1486BCu;
            goto label_1486bc;
        }
    }
    ctx->pc = 0x1486B4u;
    // 0x1486b4: 0x25490007  addiu       $t1, $t2, 0x7
    ctx->pc = 0x1486b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), 7));
    // 0x1486b8: 0x948c3  sra         $t1, $t1, 3
    ctx->pc = 0x1486b8u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 3));
label_1486bc:
    // 0x1486bc: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x1486bcu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x1486c0: 0x694821  addu        $t1, $v1, $t1
    ctx->pc = 0x1486c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x1486c4: 0x8d290000  lw          $t1, 0x0($t1)
    ctx->pc = 0x1486c4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1486c8: 0x1694821  addu        $t1, $t3, $t1
    ctx->pc = 0x1486c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x1486cc: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x1486ccu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x1486d0: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x1486d0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x1486d4: 0x2094821  addu        $t1, $s0, $t1
    ctx->pc = 0x1486d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
    // 0x1486d8: 0x912c0000  lbu         $t4, 0x0($t1)
    ctx->pc = 0x1486d8u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1486dc: 0x912b0001  lbu         $t3, 0x1($t1)
    ctx->pc = 0x1486dcu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x1486e0: 0x912a0002  lbu         $t2, 0x2($t1)
    ctx->pc = 0x1486e0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x1486e4: 0x91290003  lbu         $t1, 0x3($t1)
    ctx->pc = 0x1486e4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 3)));
    // 0x1486e8: 0xa04c000c  sb          $t4, 0xC($v0)
    ctx->pc = 0x1486e8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 12));
    // 0x1486ec: 0xa04b000d  sb          $t3, 0xD($v0)
    ctx->pc = 0x1486ecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 11));
    // 0x1486f0: 0xa04a000e  sb          $t2, 0xE($v0)
    ctx->pc = 0x1486f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 10));
    // 0x1486f4: 0xa049000f  sb          $t1, 0xF($v0)
    ctx->pc = 0x1486f4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 15), (uint8_t)GPR_U32(ctx, 9));
    // 0x1486f8: 0x924b0004  lbu         $t3, 0x4($s2)
    ctx->pc = 0x1486f8u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1486fc: 0x5610004  bgez        $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1486FCu;
    {
        const bool branch_taken_0x1486fc = (GPR_S64(ctx, 11) >= 0);
        ctx->pc = 0x148700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1486FCu;
        // 0x148700: 0x316a001f  andi        $t2, $t3, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1486fc) {
            ctx->pc = 0x148710u;
            goto label_148710;
        }
    }
    ctx->pc = 0x148704u;
    // 0x148704: 0x11400002  beqz        $t2, . + 4 + (0x2 << 2)
    ctx->pc = 0x148704u;
    {
        const bool branch_taken_0x148704 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x148704) {
            ctx->pc = 0x148710u;
            goto label_148710;
        }
    }
    ctx->pc = 0x14870Cu;
    // 0x14870c: 0x254affe0  addiu       $t2, $t2, -0x20
    ctx->pc = 0x14870cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967264));
label_148710:
    // 0x148710: 0x5410003  bgez        $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x148710u;
    {
        const bool branch_taken_0x148710 = (GPR_S64(ctx, 10) >= 0);
        ctx->pc = 0x148714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148710u;
        // 0x148714: 0xa48c3  sra         $t1, $t2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 10), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148710) {
            ctx->pc = 0x148720u;
            goto label_148720;
        }
    }
    ctx->pc = 0x148718u;
    // 0x148718: 0x25490007  addiu       $t1, $t2, 0x7
    ctx->pc = 0x148718u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), 7));
    // 0x14871c: 0x948c3  sra         $t1, $t1, 3
    ctx->pc = 0x14871cu;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 3));
label_148720:
    // 0x148720: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x148720u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x148724: 0x694821  addu        $t1, $v1, $t1
    ctx->pc = 0x148724u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x148728: 0x8d290000  lw          $t1, 0x0($t1)
    ctx->pc = 0x148728u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x14872c: 0x1694821  addu        $t1, $t3, $t1
    ctx->pc = 0x14872cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x148730: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x148730u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x148734: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x148734u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x148738: 0x2094821  addu        $t1, $s0, $t1
    ctx->pc = 0x148738u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
    // 0x14873c: 0x912c0000  lbu         $t4, 0x0($t1)
    ctx->pc = 0x14873cu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x148740: 0x912b0001  lbu         $t3, 0x1($t1)
    ctx->pc = 0x148740u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x148744: 0x912a0002  lbu         $t2, 0x2($t1)
    ctx->pc = 0x148744u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x148748: 0x91290003  lbu         $t1, 0x3($t1)
    ctx->pc = 0x148748u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 3)));
    // 0x14874c: 0xa04c0010  sb          $t4, 0x10($v0)
    ctx->pc = 0x14874cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 16), (uint8_t)GPR_U32(ctx, 12));
    // 0x148750: 0xa04b0011  sb          $t3, 0x11($v0)
    ctx->pc = 0x148750u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 17), (uint8_t)GPR_U32(ctx, 11));
    // 0x148754: 0xa04a0012  sb          $t2, 0x12($v0)
    ctx->pc = 0x148754u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 18), (uint8_t)GPR_U32(ctx, 10));
    // 0x148758: 0xa0490013  sb          $t1, 0x13($v0)
    ctx->pc = 0x148758u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 19), (uint8_t)GPR_U32(ctx, 9));
    // 0x14875c: 0x924b0005  lbu         $t3, 0x5($s2)
    ctx->pc = 0x14875cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x148760: 0x5610004  bgez        $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x148760u;
    {
        const bool branch_taken_0x148760 = (GPR_S64(ctx, 11) >= 0);
        ctx->pc = 0x148764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148760u;
        // 0x148764: 0x316a001f  andi        $t2, $t3, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x148760) {
            ctx->pc = 0x148774u;
            goto label_148774;
        }
    }
    ctx->pc = 0x148768u;
    // 0x148768: 0x11400002  beqz        $t2, . + 4 + (0x2 << 2)
    ctx->pc = 0x148768u;
    {
        const bool branch_taken_0x148768 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x148768) {
            ctx->pc = 0x148774u;
            goto label_148774;
        }
    }
    ctx->pc = 0x148770u;
    // 0x148770: 0x254affe0  addiu       $t2, $t2, -0x20
    ctx->pc = 0x148770u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967264));
label_148774:
    // 0x148774: 0x5410003  bgez        $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x148774u;
    {
        const bool branch_taken_0x148774 = (GPR_S64(ctx, 10) >= 0);
        ctx->pc = 0x148778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148774u;
        // 0x148778: 0xa48c3  sra         $t1, $t2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 10), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148774) {
            ctx->pc = 0x148784u;
            goto label_148784;
        }
    }
    ctx->pc = 0x14877Cu;
    // 0x14877c: 0x25490007  addiu       $t1, $t2, 0x7
    ctx->pc = 0x14877cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), 7));
    // 0x148780: 0x948c3  sra         $t1, $t1, 3
    ctx->pc = 0x148780u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 3));
label_148784:
    // 0x148784: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x148784u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x148788: 0x694821  addu        $t1, $v1, $t1
    ctx->pc = 0x148788u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x14878c: 0x8d290000  lw          $t1, 0x0($t1)
    ctx->pc = 0x14878cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x148790: 0x1694821  addu        $t1, $t3, $t1
    ctx->pc = 0x148790u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x148794: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x148794u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x148798: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x148798u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x14879c: 0x2094821  addu        $t1, $s0, $t1
    ctx->pc = 0x14879cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
    // 0x1487a0: 0x912c0000  lbu         $t4, 0x0($t1)
    ctx->pc = 0x1487a0u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1487a4: 0x912b0001  lbu         $t3, 0x1($t1)
    ctx->pc = 0x1487a4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x1487a8: 0x912a0002  lbu         $t2, 0x2($t1)
    ctx->pc = 0x1487a8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x1487ac: 0x91290003  lbu         $t1, 0x3($t1)
    ctx->pc = 0x1487acu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 3)));
    // 0x1487b0: 0xa04c0014  sb          $t4, 0x14($v0)
    ctx->pc = 0x1487b0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 20), (uint8_t)GPR_U32(ctx, 12));
    // 0x1487b4: 0xa04b0015  sb          $t3, 0x15($v0)
    ctx->pc = 0x1487b4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 21), (uint8_t)GPR_U32(ctx, 11));
    // 0x1487b8: 0xa04a0016  sb          $t2, 0x16($v0)
    ctx->pc = 0x1487b8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 22), (uint8_t)GPR_U32(ctx, 10));
    // 0x1487bc: 0xa0490017  sb          $t1, 0x17($v0)
    ctx->pc = 0x1487bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 23), (uint8_t)GPR_U32(ctx, 9));
    // 0x1487c0: 0x924b0006  lbu         $t3, 0x6($s2)
    ctx->pc = 0x1487c0u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x1487c4: 0x5610004  bgez        $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1487C4u;
    {
        const bool branch_taken_0x1487c4 = (GPR_S64(ctx, 11) >= 0);
        ctx->pc = 0x1487C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1487C4u;
        // 0x1487c8: 0x316a001f  andi        $t2, $t3, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1487c4) {
            ctx->pc = 0x1487D8u;
            goto label_1487d8;
        }
    }
    ctx->pc = 0x1487CCu;
    // 0x1487cc: 0x11400002  beqz        $t2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1487CCu;
    {
        const bool branch_taken_0x1487cc = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x1487cc) {
            ctx->pc = 0x1487D8u;
            goto label_1487d8;
        }
    }
    ctx->pc = 0x1487D4u;
    // 0x1487d4: 0x254affe0  addiu       $t2, $t2, -0x20
    ctx->pc = 0x1487d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967264));
label_1487d8:
    // 0x1487d8: 0x5410003  bgez        $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1487D8u;
    {
        const bool branch_taken_0x1487d8 = (GPR_S64(ctx, 10) >= 0);
        ctx->pc = 0x1487DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1487D8u;
        // 0x1487dc: 0xa48c3  sra         $t1, $t2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 10), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1487d8) {
            ctx->pc = 0x1487E8u;
            goto label_1487e8;
        }
    }
    ctx->pc = 0x1487E0u;
    // 0x1487e0: 0x25490007  addiu       $t1, $t2, 0x7
    ctx->pc = 0x1487e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), 7));
    // 0x1487e4: 0x948c3  sra         $t1, $t1, 3
    ctx->pc = 0x1487e4u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 3));
label_1487e8:
    // 0x1487e8: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x1487e8u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x1487ec: 0x694821  addu        $t1, $v1, $t1
    ctx->pc = 0x1487ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x1487f0: 0x8d290000  lw          $t1, 0x0($t1)
    ctx->pc = 0x1487f0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1487f4: 0x1694821  addu        $t1, $t3, $t1
    ctx->pc = 0x1487f4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x1487f8: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x1487f8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x1487fc: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x1487fcu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x148800: 0x2094821  addu        $t1, $s0, $t1
    ctx->pc = 0x148800u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
    // 0x148804: 0x912c0000  lbu         $t4, 0x0($t1)
    ctx->pc = 0x148804u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x148808: 0x912b0001  lbu         $t3, 0x1($t1)
    ctx->pc = 0x148808u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x14880c: 0x912a0002  lbu         $t2, 0x2($t1)
    ctx->pc = 0x14880cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x148810: 0x91290003  lbu         $t1, 0x3($t1)
    ctx->pc = 0x148810u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 3)));
    // 0x148814: 0xa04c0018  sb          $t4, 0x18($v0)
    ctx->pc = 0x148814u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 24), (uint8_t)GPR_U32(ctx, 12));
    // 0x148818: 0xa04b0019  sb          $t3, 0x19($v0)
    ctx->pc = 0x148818u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 25), (uint8_t)GPR_U32(ctx, 11));
    // 0x14881c: 0xa04a001a  sb          $t2, 0x1A($v0)
    ctx->pc = 0x14881cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 26), (uint8_t)GPR_U32(ctx, 10));
    // 0x148820: 0xa049001b  sb          $t1, 0x1B($v0)
    ctx->pc = 0x148820u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 27), (uint8_t)GPR_U32(ctx, 9));
    // 0x148824: 0x924b0007  lbu         $t3, 0x7($s2)
    ctx->pc = 0x148824u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 7)));
    // 0x148828: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x148828u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x14882c: 0x5610004  bgez        $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x14882Cu;
    {
        const bool branch_taken_0x14882c = (GPR_S64(ctx, 11) >= 0);
        ctx->pc = 0x148830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14882Cu;
        // 0x148830: 0x316a001f  andi        $t2, $t3, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14882c) {
            ctx->pc = 0x148840u;
            goto label_148840;
        }
    }
    ctx->pc = 0x148834u;
    // 0x148834: 0x11400002  beqz        $t2, . + 4 + (0x2 << 2)
    ctx->pc = 0x148834u;
    {
        const bool branch_taken_0x148834 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x148834) {
            ctx->pc = 0x148840u;
            goto label_148840;
        }
    }
    ctx->pc = 0x14883Cu;
    // 0x14883c: 0x254affe0  addiu       $t2, $t2, -0x20
    ctx->pc = 0x14883cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967264));
label_148840:
    // 0x148840: 0x5410003  bgez        $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x148840u;
    {
        const bool branch_taken_0x148840 = (GPR_S64(ctx, 10) >= 0);
        ctx->pc = 0x148844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148840u;
        // 0x148844: 0xa48c3  sra         $t1, $t2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 10), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148840) {
            ctx->pc = 0x148850u;
            goto label_148850;
        }
    }
    ctx->pc = 0x148848u;
    // 0x148848: 0x25490007  addiu       $t1, $t2, 0x7
    ctx->pc = 0x148848u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), 7));
    // 0x14884c: 0x948c3  sra         $t1, $t1, 3
    ctx->pc = 0x14884cu;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 3));
label_148850:
    // 0x148850: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x148850u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x148854: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x148854u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x148858: 0x695021  addu        $t2, $v1, $t1
    ctx->pc = 0x148858u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x14885c: 0x8d4a0000  lw          $t2, 0x0($t2)
    ctx->pc = 0x14885cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x148860: 0x105482a  slt         $t1, $t0, $a1
    ctx->pc = 0x148860u;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x148864: 0x16a5021  addu        $t2, $t3, $t2
    ctx->pc = 0x148864u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x148868: 0x314a00ff  andi        $t2, $t2, 0xFF
    ctx->pc = 0x148868u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x14886c: 0xa5080  sll         $t2, $t2, 2
    ctx->pc = 0x14886cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x148870: 0x20a5021  addu        $t2, $s0, $t2
    ctx->pc = 0x148870u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 10)));
    // 0x148874: 0x914d0000  lbu         $t5, 0x0($t2)
    ctx->pc = 0x148874u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x148878: 0x914c0001  lbu         $t4, 0x1($t2)
    ctx->pc = 0x148878u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x14887c: 0x914b0002  lbu         $t3, 0x2($t2)
    ctx->pc = 0x14887cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x148880: 0x914a0003  lbu         $t2, 0x3($t2)
    ctx->pc = 0x148880u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x148884: 0xa04d001c  sb          $t5, 0x1C($v0)
    ctx->pc = 0x148884u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 28), (uint8_t)GPR_U32(ctx, 13));
    // 0x148888: 0xa04c001d  sb          $t4, 0x1D($v0)
    ctx->pc = 0x148888u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 29), (uint8_t)GPR_U32(ctx, 12));
    // 0x14888c: 0xa04b001e  sb          $t3, 0x1E($v0)
    ctx->pc = 0x14888cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 30), (uint8_t)GPR_U32(ctx, 11));
    // 0x148890: 0xa04a001f  sb          $t2, 0x1F($v0)
    ctx->pc = 0x148890u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 31), (uint8_t)GPR_U32(ctx, 10));
    // 0x148894: 0x1520ff34  bnez        $t1, . + 4 + (-0xCC << 2)
    ctx->pc = 0x148894u;
    {
        const bool branch_taken_0x148894 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x148898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148894u;
        // 0x148898: 0x24420020  addiu       $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148894) {
            ctx->pc = 0x148568u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148568;
        }
    }
    ctx->pc = 0x14889Cu;
    // 0x14889c: 0x0  nop
    ctx->pc = 0x14889cu;
    // NOP
label_1488a0:
    // 0x1488a0: 0x114082a  slt         $at, $t0, $s4
    ctx->pc = 0x1488a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x1488a4: 0x10200020  beqz        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x1488A4u;
    {
        const bool branch_taken_0x1488a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1488a4) {
            ctx->pc = 0x148928u;
            goto label_148928;
        }
    }
    ctx->pc = 0x1488ACu;
    // 0x1488ac: 0x0  nop
    ctx->pc = 0x1488acu;
    // NOP
label_1488b0:
    // 0x1488b0: 0x924b0000  lbu         $t3, 0x0($s2)
    ctx->pc = 0x1488b0u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1488b4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1488b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1488b8: 0x5610004  bgez        $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1488B8u;
    {
        const bool branch_taken_0x1488b8 = (GPR_S64(ctx, 11) >= 0);
        ctx->pc = 0x1488BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1488B8u;
        // 0x1488bc: 0x316a001f  andi        $t2, $t3, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1488b8) {
            ctx->pc = 0x1488CCu;
            goto label_1488cc;
        }
    }
    ctx->pc = 0x1488C0u;
    // 0x1488c0: 0x11400002  beqz        $t2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1488C0u;
    {
        const bool branch_taken_0x1488c0 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x1488c0) {
            ctx->pc = 0x1488CCu;
            goto label_1488cc;
        }
    }
    ctx->pc = 0x1488C8u;
    // 0x1488c8: 0x254affe0  addiu       $t2, $t2, -0x20
    ctx->pc = 0x1488c8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967264));
label_1488cc:
    // 0x1488cc: 0x5410003  bgez        $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1488CCu;
    {
        const bool branch_taken_0x1488cc = (GPR_S64(ctx, 10) >= 0);
        ctx->pc = 0x1488D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1488CCu;
        // 0x1488d0: 0xa48c3  sra         $t1, $t2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 10), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1488cc) {
            ctx->pc = 0x1488DCu;
            goto label_1488dc;
        }
    }
    ctx->pc = 0x1488D4u;
    // 0x1488d4: 0x25490007  addiu       $t1, $t2, 0x7
    ctx->pc = 0x1488d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), 7));
    // 0x1488d8: 0x948c3  sra         $t1, $t1, 3
    ctx->pc = 0x1488d8u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 3));
label_1488dc:
    // 0x1488dc: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x1488dcu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x1488e0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1488e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1488e4: 0x695021  addu        $t2, $v1, $t1
    ctx->pc = 0x1488e4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x1488e8: 0x8d4a0000  lw          $t2, 0x0($t2)
    ctx->pc = 0x1488e8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1488ec: 0x114482a  slt         $t1, $t0, $s4
    ctx->pc = 0x1488ecu;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x1488f0: 0x16a5021  addu        $t2, $t3, $t2
    ctx->pc = 0x1488f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x1488f4: 0x314a00ff  andi        $t2, $t2, 0xFF
    ctx->pc = 0x1488f4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x1488f8: 0xa5080  sll         $t2, $t2, 2
    ctx->pc = 0x1488f8u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x1488fc: 0x20a5021  addu        $t2, $s0, $t2
    ctx->pc = 0x1488fcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 10)));
    // 0x148900: 0x914d0000  lbu         $t5, 0x0($t2)
    ctx->pc = 0x148900u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x148904: 0x914c0001  lbu         $t4, 0x1($t2)
    ctx->pc = 0x148904u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x148908: 0x914b0002  lbu         $t3, 0x2($t2)
    ctx->pc = 0x148908u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x14890c: 0x914a0003  lbu         $t2, 0x3($t2)
    ctx->pc = 0x14890cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x148910: 0xa04d0000  sb          $t5, 0x0($v0)
    ctx->pc = 0x148910u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x148914: 0xa04c0001  sb          $t4, 0x1($v0)
    ctx->pc = 0x148914u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 12));
    // 0x148918: 0xa04b0002  sb          $t3, 0x2($v0)
    ctx->pc = 0x148918u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 11));
    // 0x14891c: 0xa04a0003  sb          $t2, 0x3($v0)
    ctx->pc = 0x14891cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 10));
    // 0x148920: 0x1520ffe3  bnez        $t1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x148920u;
    {
        const bool branch_taken_0x148920 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x148924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148920u;
        // 0x148924: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148920) {
            ctx->pc = 0x1488B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1488b0;
        }
    }
    ctx->pc = 0x148928u;
label_148928:
    // 0x148928: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x148928u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x14892c: 0xf3402a  slt         $t0, $a3, $s3
    ctx->pc = 0x14892cu;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x148930: 0x1500feef  bnez        $t0, . + 4 + (-0x111 << 2)
    ctx->pc = 0x148930u;
    {
        const bool branch_taken_0x148930 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x148930) {
            ctx->pc = 0x1484F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1484f0;
        }
    }
    ctx->pc = 0x148938u;
label_148938:
    // 0x148938: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x148938u;
    {
        const bool branch_taken_0x148938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14893Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148938u;
        // 0x14893c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148938) {
            ctx->pc = 0x148950u;
            goto label_148950;
        }
    }
    ctx->pc = 0x148940u;
label_148940:
    // 0x148940: 0x1120ff07  beqz        $t1, . + 4 + (-0xF9 << 2)
    ctx->pc = 0x148940u;
    {
        const bool branch_taken_0x148940 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x148940) {
            ctx->pc = 0x148560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148560;
        }
    }
    ctx->pc = 0x148948u;
    // 0x148948: 0x1000fefb  b           . + 4 + (-0x105 << 2)
    ctx->pc = 0x148948u;
    {
        const bool branch_taken_0x148948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x148948) {
            ctx->pc = 0x148538u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148538;
        }
    }
    ctx->pc = 0x148950u;
label_148950:
    // 0x148950: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x148950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x148954: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x148954u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x148958: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x148958u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14895c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14895cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x148960: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x148960u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x148964: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x148964u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x148968: 0x3e00008  jr          $ra
    ctx->pc = 0x148968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14896Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148968u;
        // 0x14896c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x148968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x148970u;
}
