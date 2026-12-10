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

// Function: sub_0022D6D0
// Address: 0x22d6d0 - 0x22d930
void sub_0022D6D0_0x22d6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022D6D0_0x22d6d0");
#endif

    switch (ctx->pc) {
        case 0x22d708u: goto label_22d708;
        case 0x22d718u: goto label_22d718;
        case 0x22d73cu: goto label_22d73c;
        case 0x22d744u: goto label_22d744;
        case 0x22d780u: goto label_22d780;
        case 0x22d788u: goto label_22d788;
        case 0x22d79cu: goto label_22d79c;
        case 0x22d7a8u: goto label_22d7a8;
        case 0x22d7dcu: goto label_22d7dc;
        case 0x22d800u: goto label_22d800;
        case 0x22d88cu: goto label_22d88c;
        case 0x22d894u: goto label_22d894;
        case 0x22d8b0u: goto label_22d8b0;
        case 0x22d8d4u: goto label_22d8d4;
        case 0x22d8dcu: goto label_22d8dc;
        case 0x22d8e8u: goto label_22d8e8;
        case 0x22d8f8u: goto label_22d8f8;
        case 0x22d90cu: goto label_22d90c;
        default: break;
    }

    ctx->pc = 0x22d6d0u;

    // 0x22d6d0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x22d6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x22d6d4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x22d6d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x22d6d8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x22d6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x22d6dc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x22d6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x22d6e0: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x22d6e0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d6e4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x22d6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x22d6e8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x22d6e8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d6ec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22d6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22d6f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22d6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22d6f4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x22d6f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d6f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22d6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22d6fc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x22d6fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d700: 0xc08af3c  jal         func_22BCF0
    ctx->pc = 0x22D700u;
    SET_GPR_U32(ctx, 31, 0x22D708u);
    ctx->pc = 0x22D704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D700u;
    // 0x22d704: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BCF0u, 0x22D700u, 0x22D708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D708u;
label_22d708:
    // 0x22d708: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x22d708u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22d70c: 0x27a3008c  addiu       $v1, $sp, 0x8C
    ctx->pc = 0x22d70cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x22d710: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x22D710u;
    {
        const bool branch_taken_0x22d710 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D710u;
        // 0x22d714: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d710) {
            ctx->pc = 0x22D734u;
            goto label_22d734;
        }
    }
    ctx->pc = 0x22D718u;
label_22d718:
    // 0x22d718: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x22d718u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x22d71c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x22d71cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x22d720: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x22d720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x22d724: 0x0  nop
    ctx->pc = 0x22d724u;
    // NOP
    // 0x22d728: 0x0  nop
    ctx->pc = 0x22d728u;
    // NOP
    // 0x22d72c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x22D72Cu;
    {
        const bool branch_taken_0x22d72c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d72c) {
            ctx->pc = 0x22D718u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22d718;
        }
    }
    ctx->pc = 0x22D734u;
label_22d734:
    // 0x22d734: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22D734u;
    SET_GPR_U32(ctx, 31, 0x22D73Cu);
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22D734u, 0x22D73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D73Cu;
label_22d73c:
    // 0x22d73c: 0xc08a010  jal         func_228040
    ctx->pc = 0x22D73Cu;
    SET_GPR_U32(ctx, 31, 0x22D744u);
    ctx->pc = 0x22D740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D73Cu;
    // 0x22d740: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22D73Cu, 0x22D744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D744u;
label_22d744:
    // 0x22d744: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22d744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d748: 0x5043003e  beql        $v0, $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x22D748u;
    {
        const bool branch_taken_0x22d748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22d748) {
            ctx->pc = 0x22D74Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D748u;
            // 0x22d74c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D844u;
            goto label_22d844;
        }
    }
    ctx->pc = 0x22D750u;
    // 0x22d750: 0x5200003c  beql        $s0, $zero, . + 4 + (0x3C << 2)
    ctx->pc = 0x22D750u;
    {
        const bool branch_taken_0x22d750 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d750) {
            ctx->pc = 0x22D754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D750u;
            // 0x22d754: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D844u;
            goto label_22d844;
        }
    }
    ctx->pc = 0x22D758u;
    // 0x22d758: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x22d758u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x22d75c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x22d75cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22d760: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22d760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22d764: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22d764u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22d768: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x22d768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x22d76c: 0x90504abd  lbu         $s0, 0x4ABD($v0)
    ctx->pc = 0x22d76cu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19133)));
    // 0x22d770: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x22d770u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x22d774: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x22D774u;
    {
        const bool branch_taken_0x22d774 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D774u;
        // 0x22d778: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d774) {
            ctx->pc = 0x22D7C0u;
            goto label_22d7c0;
        }
    }
    ctx->pc = 0x22D77Cu;
    // 0x22d77c: 0x27b1008c  addiu       $s1, $sp, 0x8C
    ctx->pc = 0x22d77cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
label_22d780:
    // 0x22d780: 0xc08a010  jal         func_228040
    ctx->pc = 0x22D780u;
    SET_GPR_U32(ctx, 31, 0x22D788u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22D780u, 0x22D788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D788u;
label_22d788:
    // 0x22d788: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22d788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d78c: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22D78Cu;
    {
        const bool branch_taken_0x22d78c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22d78c) {
            ctx->pc = 0x22D790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D78Cu;
            // 0x22d790: 0x328600ff  andi        $a2, $s4, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 6, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D79Cu;
            goto label_22d79c;
        }
    }
    ctx->pc = 0x22D794u;
    // 0x22d794: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x22D794u;
    {
        const bool branch_taken_0x22d794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D794u;
        // 0x22d798: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d794) {
            ctx->pc = 0x22D7ACu;
            goto label_22d7ac;
        }
    }
    ctx->pc = 0x22D79Cu;
label_22d79c:
    // 0x22d79c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x22d79cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d7a0: 0xc08b534  jal         func_22D4D0
    ctx->pc = 0x22D7A0u;
    SET_GPR_U32(ctx, 31, 0x22D7A8u);
    ctx->pc = 0x22D7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D7A0u;
    // 0x22d7a4: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D4D0u, 0x22D7A0u, 0x22D7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D7A8u;
label_22d7a8:
    // 0x22d7a8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x22d7a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_22d7ac:
    // 0x22d7ac: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x22d7acu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x22d7b0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x22d7b0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x22d7b4: 0x290102a  slt         $v0, $s4, $s0
    ctx->pc = 0x22d7b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x22d7b8: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x22D7B8u;
    {
        const bool branch_taken_0x22d7b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22D7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D7B8u;
        // 0x22d7bc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d7b8) {
            ctx->pc = 0x22D780u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22d780;
        }
    }
    ctx->pc = 0x22D7C0u;
label_22d7c0:
    // 0x22d7c0: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x22d7c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x22d7c4: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x22D7C4u;
    {
        const bool branch_taken_0x22d7c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D7C4u;
        // 0x22d7c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d7c4) {
            ctx->pc = 0x22D828u;
            goto label_22d828;
        }
    }
    ctx->pc = 0x22D7CCu;
    // 0x22d7cc: 0x27a7008c  addiu       $a3, $sp, 0x8C
    ctx->pc = 0x22d7ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x22d7d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22d7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d7d4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x22d7d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x22d7d8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x22d7d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_22d7dc:
    // 0x22d7dc: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x22d7dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x22d7e0: 0x1045000b  beq         $v0, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x22D7E0u;
    {
        const bool branch_taken_0x22d7e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x22d7e0) {
            ctx->pc = 0x22D810u;
            goto label_22d810;
        }
    }
    ctx->pc = 0x22D7E8u;
    // 0x22d7e8: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x22D7E8u;
    {
        const bool branch_taken_0x22d7e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x22d7e8) {
            ctx->pc = 0x22D800u;
            goto label_22d800;
        }
    }
    ctx->pc = 0x22D7F0u;
    // 0x22d7f0: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22D7F0u;
    {
        const bool branch_taken_0x22d7f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22d7f0) {
            ctx->pc = 0x22D800u;
            goto label_22d800;
        }
    }
    ctx->pc = 0x22D7F8u;
    // 0x22d7f8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x22D7F8u;
    {
        const bool branch_taken_0x22d7f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d7f8) {
            ctx->pc = 0x22D818u;
            goto label_22d818;
        }
    }
    ctx->pc = 0x22D800u;
label_22d800:
    // 0x22d800: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x22d800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x22d804: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x22D804u;
    {
        const bool branch_taken_0x22d804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D804u;
        // 0x22d808: 0x305300ff  andi        $s3, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d804) {
            ctx->pc = 0x22D818u;
            goto label_22d818;
        }
    }
    ctx->pc = 0x22D80Cu;
    // 0x22d80c: 0x0  nop
    ctx->pc = 0x22d80cu;
    // NOP
label_22d810:
    // 0x22d810: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x22d810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x22d814: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x22d814u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_22d818:
    // 0x22d818: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x22d818u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x22d81c: 0xd0102a  slt         $v0, $a2, $s0
    ctx->pc = 0x22d81cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x22d820: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x22D820u;
    {
        const bool branch_taken_0x22d820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22D824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D820u;
        // 0x22d824: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d820) {
            ctx->pc = 0x22D7DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22d7dc;
        }
    }
    ctx->pc = 0x22D828u;
label_22d828:
    // 0x22d828: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x22d828u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x22d82c: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x22d82cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x22d830: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x22d830u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22d834: 0x54200003  bnel        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x22D834u;
    {
        const bool branch_taken_0x22d834 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d834) {
            ctx->pc = 0x22D838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D834u;
            // 0x22d838: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D844u;
            goto label_22d844;
        }
    }
    ctx->pc = 0x22D83Cu;
    // 0x22d83c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x22d83cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x22d840: 0x21023  negu        $v0, $v0
    ctx->pc = 0x22d840u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_22d844:
    // 0x22d844: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x22d844u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22d848: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x22d848u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22d84c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x22d84cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22d850: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x22d850u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22d854: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22d854u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22d858: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22d858u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22d85c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22d85cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22d860: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22d860u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22d864: 0x3e00008  jr          $ra
    ctx->pc = 0x22D864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22D868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D864u;
        // 0x22d868: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22D86Cu;
    // 0x22d86c: 0x0  nop
    ctx->pc = 0x22d86cu;
    // NOP
    // 0x22d870: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x22d870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x22d874: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x22d874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x22d878: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22d878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22d87c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22d87cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22d880: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x22d880u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d884: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22D884u;
    SET_GPR_U32(ctx, 31, 0x22D88Cu);
    ctx->pc = 0x22D888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D884u;
    // 0x22d888: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22D884u, 0x22D88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D88Cu;
label_22d88c:
    // 0x22d88c: 0xc08a010  jal         func_228040
    ctx->pc = 0x22D88Cu;
    SET_GPR_U32(ctx, 31, 0x22D894u);
    ctx->pc = 0x22D890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D88Cu;
    // 0x22d890: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22D88Cu, 0x22D894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D894u;
label_22d894:
    // 0x22d894: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22d894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d898: 0x5043001c  beql        $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x22D898u;
    {
        const bool branch_taken_0x22d898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22d898) {
            ctx->pc = 0x22D89Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D898u;
            // 0x22d89c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D90Cu;
            goto label_22d90c;
        }
    }
    ctx->pc = 0x22D8A0u;
    // 0x22d8a0: 0x5200001a  beql        $s0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x22D8A0u;
    {
        const bool branch_taken_0x22d8a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d8a0) {
            ctx->pc = 0x22D8A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D8A0u;
            // 0x22d8a4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D90Cu;
            goto label_22d90c;
        }
    }
    ctx->pc = 0x22D8A8u;
    // 0x22d8a8: 0xc08af3c  jal         func_22BCF0
    ctx->pc = 0x22D8A8u;
    SET_GPR_U32(ctx, 31, 0x22D8B0u);
    ctx->pc = 0x22D8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D8A8u;
    // 0x22d8ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BCF0u, 0x22D8A8u, 0x22D8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D8B0u;
label_22d8b0:
    // 0x22d8b0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22d8b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22d8b4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x22d8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22d8b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22d8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22d8bc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22d8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22d8c0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x22d8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x22d8c4: 0x90504aba  lbu         $s0, 0x4ABA($v0)
    ctx->pc = 0x22d8c4u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19130)));
    // 0x22d8c8: 0x10102a  slt         $v0, $zero, $s0
    ctx->pc = 0x22d8c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x22d8cc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22D8CCu;
    {
        const bool branch_taken_0x22d8cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22D8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D8CCu;
        // 0x22d8d0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d8cc) {
            ctx->pc = 0x22D8DCu;
            goto label_22d8dc;
        }
    }
    ctx->pc = 0x22D8D4u;
label_22d8d4:
    // 0x22d8d4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x22D8D4u;
    {
        const bool branch_taken_0x22d8d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D8D4u;
        // 0x22d8d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d8d4) {
            ctx->pc = 0x22D90Cu;
            goto label_22d90c;
        }
    }
    ctx->pc = 0x22D8DCu;
label_22d8dc:
    // 0x22d8dc: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x22d8dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x22d8e0: 0xc08ab38  jal         func_22ACE0
    ctx->pc = 0x22D8E0u;
    SET_GPR_U32(ctx, 31, 0x22D8E8u);
    ctx->pc = 0x22D8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D8E0u;
    // 0x22d8e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22ACE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22ACE0u, 0x22D8E0u, 0x22D8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D8E8u;
label_22d8e8:
    // 0x22d8e8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x22D8E8u;
    {
        const bool branch_taken_0x22d8e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d8e8) {
            ctx->pc = 0x22D8ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D8E8u;
            // 0x22d8ec: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D8F8u;
            goto label_22d8f8;
        }
    }
    ctx->pc = 0x22D8F0u;
    // 0x22d8f0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x22D8F0u;
    {
        const bool branch_taken_0x22d8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D8F0u;
        // 0x22d8f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d8f0) {
            ctx->pc = 0x22D90Cu;
            goto label_22d90c;
        }
    }
    ctx->pc = 0x22D8F8u;
label_22d8f8:
    // 0x22d8f8: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x22d8f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x22d8fc: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x22D8FCu;
    {
        const bool branch_taken_0x22d8fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d8fc) {
            ctx->pc = 0x22D8DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22d8dc;
        }
    }
    ctx->pc = 0x22D904u;
    // 0x22d904: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x22D904u;
    {
        const bool branch_taken_0x22d904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d904) {
            ctx->pc = 0x22D8D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22d8d4;
        }
    }
    ctx->pc = 0x22D90Cu;
label_22d90c:
    // 0x22d90c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x22d90cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22d910: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22d910u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22d914: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22d914u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22d918: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22d918u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22d91c: 0x3e00008  jr          $ra
    ctx->pc = 0x22D91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22D920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D91Cu;
        // 0x22d920: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D91Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22D924u;
    // 0x22d924: 0x0  nop
    ctx->pc = 0x22d924u;
    // NOP
    // 0x22d928: 0x0  nop
    ctx->pc = 0x22d928u;
    // NOP
    // 0x22d92c: 0x0  nop
    ctx->pc = 0x22d92cu;
    // NOP
    ctx->pc = 0x22d930u;
}
