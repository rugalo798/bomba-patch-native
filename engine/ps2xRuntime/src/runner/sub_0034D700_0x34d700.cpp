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

// Function: sub_0034D700
// Address: 0x34d700 - 0x34db10
void sub_0034D700_0x34d700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034D700_0x34d700");
#endif

    switch (ctx->pc) {
        case 0x34d734u: goto label_34d734;
        case 0x34d748u: goto label_34d748;
        case 0x34d75cu: goto label_34d75c;
        case 0x34d770u: goto label_34d770;
        case 0x34d784u: goto label_34d784;
        case 0x34d798u: goto label_34d798;
        case 0x34d7acu: goto label_34d7ac;
        case 0x34d7c0u: goto label_34d7c0;
        case 0x34d7d4u: goto label_34d7d4;
        case 0x34d7e8u: goto label_34d7e8;
        case 0x34d7fcu: goto label_34d7fc;
        case 0x34d810u: goto label_34d810;
        case 0x34d824u: goto label_34d824;
        case 0x34d838u: goto label_34d838;
        case 0x34d84cu: goto label_34d84c;
        case 0x34d860u: goto label_34d860;
        case 0x34d874u: goto label_34d874;
        case 0x34d888u: goto label_34d888;
        case 0x34d89cu: goto label_34d89c;
        case 0x34d8b0u: goto label_34d8b0;
        case 0x34d8c4u: goto label_34d8c4;
        case 0x34d8d8u: goto label_34d8d8;
        case 0x34d8ecu: goto label_34d8ec;
        case 0x34d900u: goto label_34d900;
        case 0x34d914u: goto label_34d914;
        case 0x34d928u: goto label_34d928;
        case 0x34d93cu: goto label_34d93c;
        case 0x34d950u: goto label_34d950;
        case 0x34d964u: goto label_34d964;
        case 0x34d978u: goto label_34d978;
        case 0x34d98cu: goto label_34d98c;
        case 0x34d9a0u: goto label_34d9a0;
        case 0x34d9b4u: goto label_34d9b4;
        case 0x34d9c8u: goto label_34d9c8;
        case 0x34d9dcu: goto label_34d9dc;
        case 0x34d9f0u: goto label_34d9f0;
        case 0x34da04u: goto label_34da04;
        case 0x34da18u: goto label_34da18;
        case 0x34da2cu: goto label_34da2c;
        case 0x34da40u: goto label_34da40;
        case 0x34da54u: goto label_34da54;
        case 0x34da68u: goto label_34da68;
        case 0x34da7cu: goto label_34da7c;
        case 0x34da90u: goto label_34da90;
        case 0x34daa4u: goto label_34daa4;
        case 0x34dab8u: goto label_34dab8;
        case 0x34daccu: goto label_34dacc;
        case 0x34dae0u: goto label_34dae0;
        case 0x34daf4u: goto label_34daf4;
        default: break;
    }

    ctx->pc = 0x34d700u;

    // 0x34d700: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x34d700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x34d704: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x34d704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x34d708: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34d708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x34d70c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34d70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34d710: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x34d710u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d714: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34d714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x34d718: 0x24b10018  addiu       $s1, $a1, 0x18
    ctx->pc = 0x34d718u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
    // 0x34d71c: 0x90a2001d  lbu         $v0, 0x1D($a1)
    ctx->pc = 0x34d71cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 29)));
    // 0x34d720: 0x90b0001e  lbu         $s0, 0x1E($a1)
    ctx->pc = 0x34d720u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 30)));
    // 0x34d724: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x34d724u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x34d728: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x34d728u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d72c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D72Cu;
    SET_GPR_U32(ctx, 31, 0x34D734u);
    ctx->pc = 0x34D730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D72Cu;
    // 0x34d730: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D72Cu, 0x34D734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D734u;
label_34d734:
    // 0x34d734: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x34d734u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x34d738: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d73c: 0x2a060006  slti        $a2, $s0, 0x6
    ctx->pc = 0x34d73cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x34d740: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D740u;
    SET_GPR_U32(ctx, 31, 0x34D748u);
    ctx->pc = 0x34D744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D740u;
    // 0x34d744: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D740u, 0x34D748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D748u;
label_34d748:
    // 0x34d748: 0x2003026  xor         $a2, $s0, $zero
    ctx->pc = 0x34d748u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 0));
    // 0x34d74c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d74cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d750: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x34d750u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d754: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D754u;
    SET_GPR_U32(ctx, 31, 0x34D75Cu);
    ctx->pc = 0x34D758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D754u;
    // 0x34d758: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D754u, 0x34D75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D75Cu;
label_34d75c:
    // 0x34d75c: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x34d75cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x34d760: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d764: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d764u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d768: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D768u;
    SET_GPR_U32(ctx, 31, 0x34D770u);
    ctx->pc = 0x34D76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D768u;
    // 0x34d76c: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D768u, 0x34D770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D770u;
label_34d770:
    // 0x34d770: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x34d770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x34d774: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d778: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d778u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d77c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D77Cu;
    SET_GPR_U32(ctx, 31, 0x34D784u);
    ctx->pc = 0x34D780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D77Cu;
    // 0x34d780: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D77Cu, 0x34D784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D784u;
label_34d784:
    // 0x34d784: 0x3a020003  xori        $v0, $s0, 0x3
    ctx->pc = 0x34d784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)3);
    // 0x34d788: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d78c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d78cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d790: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D790u;
    SET_GPR_U32(ctx, 31, 0x34D798u);
    ctx->pc = 0x34D794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D790u;
    // 0x34d794: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D790u, 0x34D798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D798u;
label_34d798:
    // 0x34d798: 0x3a020004  xori        $v0, $s0, 0x4
    ctx->pc = 0x34d798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)4);
    // 0x34d79c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d79cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d7a0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d7a0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d7a4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D7A4u;
    SET_GPR_U32(ctx, 31, 0x34D7ACu);
    ctx->pc = 0x34D7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D7A4u;
    // 0x34d7a8: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D7A4u, 0x34D7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D7ACu;
label_34d7ac:
    // 0x34d7ac: 0x3a020005  xori        $v0, $s0, 0x5
    ctx->pc = 0x34d7acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)5);
    // 0x34d7b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d7b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d7b4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d7b4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d7b8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D7B8u;
    SET_GPR_U32(ctx, 31, 0x34D7C0u);
    ctx->pc = 0x34D7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D7B8u;
    // 0x34d7bc: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D7B8u, 0x34D7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D7C0u;
label_34d7c0:
    // 0x34d7c0: 0x3a020006  xori        $v0, $s0, 0x6
    ctx->pc = 0x34d7c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)6);
    // 0x34d7c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d7c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d7c8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d7c8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d7cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D7CCu;
    SET_GPR_U32(ctx, 31, 0x34D7D4u);
    ctx->pc = 0x34D7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D7CCu;
    // 0x34d7d0: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D7CCu, 0x34D7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D7D4u;
label_34d7d4:
    // 0x34d7d4: 0x3a020007  xori        $v0, $s0, 0x7
    ctx->pc = 0x34d7d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)7);
    // 0x34d7d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d7d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d7dc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d7dcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d7e0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D7E0u;
    SET_GPR_U32(ctx, 31, 0x34D7E8u);
    ctx->pc = 0x34D7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D7E0u;
    // 0x34d7e4: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D7E0u, 0x34D7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D7E8u;
label_34d7e8:
    // 0x34d7e8: 0x3a020008  xori        $v0, $s0, 0x8
    ctx->pc = 0x34d7e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)8);
    // 0x34d7ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d7ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d7f0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d7f0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d7f4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D7F4u;
    SET_GPR_U32(ctx, 31, 0x34D7FCu);
    ctx->pc = 0x34D7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D7F4u;
    // 0x34d7f8: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D7F4u, 0x34D7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D7FCu;
label_34d7fc:
    // 0x34d7fc: 0x3a020009  xori        $v0, $s0, 0x9
    ctx->pc = 0x34d7fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)9);
    // 0x34d800: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d804: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d804u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d808: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D808u;
    SET_GPR_U32(ctx, 31, 0x34D810u);
    ctx->pc = 0x34D80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D808u;
    // 0x34d80c: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D808u, 0x34D810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D810u;
label_34d810:
    // 0x34d810: 0x3a02000a  xori        $v0, $s0, 0xA
    ctx->pc = 0x34d810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)10);
    // 0x34d814: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d818: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d818u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d81c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D81Cu;
    SET_GPR_U32(ctx, 31, 0x34D824u);
    ctx->pc = 0x34D820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D81Cu;
    // 0x34d820: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D81Cu, 0x34D824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D824u;
label_34d824:
    // 0x34d824: 0x3a02000b  xori        $v0, $s0, 0xB
    ctx->pc = 0x34d824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)11);
    // 0x34d828: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d82c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d82cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d830: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D830u;
    SET_GPR_U32(ctx, 31, 0x34D838u);
    ctx->pc = 0x34D834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D830u;
    // 0x34d834: 0x24050022  addiu       $a1, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D830u, 0x34D838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D838u;
label_34d838:
    // 0x34d838: 0x3a02000c  xori        $v0, $s0, 0xC
    ctx->pc = 0x34d838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)12);
    // 0x34d83c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d83cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d840: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d840u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d844: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D844u;
    SET_GPR_U32(ctx, 31, 0x34D84Cu);
    ctx->pc = 0x34D848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D844u;
    // 0x34d848: 0x24050023  addiu       $a1, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D844u, 0x34D84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D84Cu;
label_34d84c:
    // 0x34d84c: 0x3a02000d  xori        $v0, $s0, 0xD
    ctx->pc = 0x34d84cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)13);
    // 0x34d850: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d854: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d854u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d858: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D858u;
    SET_GPR_U32(ctx, 31, 0x34D860u);
    ctx->pc = 0x34D85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D858u;
    // 0x34d85c: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D858u, 0x34D860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D860u;
label_34d860:
    // 0x34d860: 0x3a02000e  xori        $v0, $s0, 0xE
    ctx->pc = 0x34d860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)14);
    // 0x34d864: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d868: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d868u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d86c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D86Cu;
    SET_GPR_U32(ctx, 31, 0x34D874u);
    ctx->pc = 0x34D870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D86Cu;
    // 0x34d870: 0x24050025  addiu       $a1, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D86Cu, 0x34D874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D874u;
label_34d874:
    // 0x34d874: 0x3a02000f  xori        $v0, $s0, 0xF
    ctx->pc = 0x34d874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)15);
    // 0x34d878: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d87c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d87cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d880: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D880u;
    SET_GPR_U32(ctx, 31, 0x34D888u);
    ctx->pc = 0x34D884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D880u;
    // 0x34d884: 0x24050026  addiu       $a1, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D880u, 0x34D888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D888u;
label_34d888:
    // 0x34d888: 0x3a020010  xori        $v0, $s0, 0x10
    ctx->pc = 0x34d888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)16);
    // 0x34d88c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d88cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d890: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d890u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d894: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D894u;
    SET_GPR_U32(ctx, 31, 0x34D89Cu);
    ctx->pc = 0x34D898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D894u;
    // 0x34d898: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D894u, 0x34D89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D89Cu;
label_34d89c:
    // 0x34d89c: 0x3a020011  xori        $v0, $s0, 0x11
    ctx->pc = 0x34d89cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)17);
    // 0x34d8a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d8a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d8a4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d8a4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d8a8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D8A8u;
    SET_GPR_U32(ctx, 31, 0x34D8B0u);
    ctx->pc = 0x34D8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D8A8u;
    // 0x34d8ac: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D8A8u, 0x34D8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D8B0u;
label_34d8b0:
    // 0x34d8b0: 0x3a020012  xori        $v0, $s0, 0x12
    ctx->pc = 0x34d8b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)18);
    // 0x34d8b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d8b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d8b8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d8b8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d8bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D8BCu;
    SET_GPR_U32(ctx, 31, 0x34D8C4u);
    ctx->pc = 0x34D8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D8BCu;
    // 0x34d8c0: 0x24050029  addiu       $a1, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D8BCu, 0x34D8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D8C4u;
label_34d8c4:
    // 0x34d8c4: 0x3a020013  xori        $v0, $s0, 0x13
    ctx->pc = 0x34d8c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)19);
    // 0x34d8c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d8c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d8cc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d8ccu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d8d0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D8D0u;
    SET_GPR_U32(ctx, 31, 0x34D8D8u);
    ctx->pc = 0x34D8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D8D0u;
    // 0x34d8d4: 0x2405002a  addiu       $a1, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D8D0u, 0x34D8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D8D8u;
label_34d8d8:
    // 0x34d8d8: 0x3a020014  xori        $v0, $s0, 0x14
    ctx->pc = 0x34d8d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)20);
    // 0x34d8dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d8dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d8e0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d8e0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d8e4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D8E4u;
    SET_GPR_U32(ctx, 31, 0x34D8ECu);
    ctx->pc = 0x34D8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D8E4u;
    // 0x34d8e8: 0x2405002b  addiu       $a1, $zero, 0x2B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D8E4u, 0x34D8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D8ECu;
label_34d8ec:
    // 0x34d8ec: 0x3a020015  xori        $v0, $s0, 0x15
    ctx->pc = 0x34d8ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)21);
    // 0x34d8f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d8f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d8f4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d8f4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d8f8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D8F8u;
    SET_GPR_U32(ctx, 31, 0x34D900u);
    ctx->pc = 0x34D8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D8F8u;
    // 0x34d8fc: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D8F8u, 0x34D900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D900u;
label_34d900:
    // 0x34d900: 0x3a020016  xori        $v0, $s0, 0x16
    ctx->pc = 0x34d900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)22);
    // 0x34d904: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d908: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d908u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d90c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D90Cu;
    SET_GPR_U32(ctx, 31, 0x34D914u);
    ctx->pc = 0x34D910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D90Cu;
    // 0x34d910: 0x2405002d  addiu       $a1, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D90Cu, 0x34D914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D914u;
label_34d914:
    // 0x34d914: 0x3a020017  xori        $v0, $s0, 0x17
    ctx->pc = 0x34d914u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)23);
    // 0x34d918: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d91c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d91cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d920: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D920u;
    SET_GPR_U32(ctx, 31, 0x34D928u);
    ctx->pc = 0x34D924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D920u;
    // 0x34d924: 0x2405002e  addiu       $a1, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D920u, 0x34D928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D928u;
label_34d928:
    // 0x34d928: 0x3a020018  xori        $v0, $s0, 0x18
    ctx->pc = 0x34d928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)24);
    // 0x34d92c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d92cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d930: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d930u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d934: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D934u;
    SET_GPR_U32(ctx, 31, 0x34D93Cu);
    ctx->pc = 0x34D938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D934u;
    // 0x34d938: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D934u, 0x34D93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D93Cu;
label_34d93c:
    // 0x34d93c: 0x3a020019  xori        $v0, $s0, 0x19
    ctx->pc = 0x34d93cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)25);
    // 0x34d940: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d944: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d944u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d948: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D948u;
    SET_GPR_U32(ctx, 31, 0x34D950u);
    ctx->pc = 0x34D94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D948u;
    // 0x34d94c: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D948u, 0x34D950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D950u;
label_34d950:
    // 0x34d950: 0x3a02001a  xori        $v0, $s0, 0x1A
    ctx->pc = 0x34d950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)26);
    // 0x34d954: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d958: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d958u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d95c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D95Cu;
    SET_GPR_U32(ctx, 31, 0x34D964u);
    ctx->pc = 0x34D960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D95Cu;
    // 0x34d960: 0x24050031  addiu       $a1, $zero, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D95Cu, 0x34D964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D964u;
label_34d964:
    // 0x34d964: 0x3a02001b  xori        $v0, $s0, 0x1B
    ctx->pc = 0x34d964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)27);
    // 0x34d968: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d96c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d96cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d970: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D970u;
    SET_GPR_U32(ctx, 31, 0x34D978u);
    ctx->pc = 0x34D974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D970u;
    // 0x34d974: 0x24050032  addiu       $a1, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D970u, 0x34D978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D978u;
label_34d978:
    // 0x34d978: 0x3a02001c  xori        $v0, $s0, 0x1C
    ctx->pc = 0x34d978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)28);
    // 0x34d97c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d97cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d980: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d980u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d984: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D984u;
    SET_GPR_U32(ctx, 31, 0x34D98Cu);
    ctx->pc = 0x34D988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D984u;
    // 0x34d988: 0x24050033  addiu       $a1, $zero, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D984u, 0x34D98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D98Cu;
label_34d98c:
    // 0x34d98c: 0x3a02001d  xori        $v0, $s0, 0x1D
    ctx->pc = 0x34d98cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)29);
    // 0x34d990: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d994: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d994u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d998: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D998u;
    SET_GPR_U32(ctx, 31, 0x34D9A0u);
    ctx->pc = 0x34D99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D998u;
    // 0x34d99c: 0x24050034  addiu       $a1, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D998u, 0x34D9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D9A0u;
label_34d9a0:
    // 0x34d9a0: 0x3a02001e  xori        $v0, $s0, 0x1E
    ctx->pc = 0x34d9a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)30);
    // 0x34d9a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d9a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d9a8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d9a8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d9ac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D9ACu;
    SET_GPR_U32(ctx, 31, 0x34D9B4u);
    ctx->pc = 0x34D9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D9ACu;
    // 0x34d9b0: 0x24050035  addiu       $a1, $zero, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D9ACu, 0x34D9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D9B4u;
label_34d9b4:
    // 0x34d9b4: 0x3a02001f  xori        $v0, $s0, 0x1F
    ctx->pc = 0x34d9b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)31);
    // 0x34d9b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d9b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d9bc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d9bcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d9c0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D9C0u;
    SET_GPR_U32(ctx, 31, 0x34D9C8u);
    ctx->pc = 0x34D9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D9C0u;
    // 0x34d9c4: 0x24050036  addiu       $a1, $zero, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D9C0u, 0x34D9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D9C8u;
label_34d9c8:
    // 0x34d9c8: 0x3a020020  xori        $v0, $s0, 0x20
    ctx->pc = 0x34d9c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)32);
    // 0x34d9cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d9ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d9d0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d9d0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d9d4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D9D4u;
    SET_GPR_U32(ctx, 31, 0x34D9DCu);
    ctx->pc = 0x34D9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D9D4u;
    // 0x34d9d8: 0x24050037  addiu       $a1, $zero, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D9D4u, 0x34D9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D9DCu;
label_34d9dc:
    // 0x34d9dc: 0x3a020021  xori        $v0, $s0, 0x21
    ctx->pc = 0x34d9dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)33);
    // 0x34d9e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d9e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d9e4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d9e4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d9e8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D9E8u;
    SET_GPR_U32(ctx, 31, 0x34D9F0u);
    ctx->pc = 0x34D9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D9E8u;
    // 0x34d9ec: 0x24050038  addiu       $a1, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D9E8u, 0x34D9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D9F0u;
label_34d9f0:
    // 0x34d9f0: 0x3a020022  xori        $v0, $s0, 0x22
    ctx->pc = 0x34d9f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)34);
    // 0x34d9f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34d9f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d9f8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d9f8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d9fc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D9FCu;
    SET_GPR_U32(ctx, 31, 0x34DA04u);
    ctx->pc = 0x34DA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D9FCu;
    // 0x34da00: 0x24050039  addiu       $a1, $zero, 0x39 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D9FCu, 0x34DA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DA04u;
label_34da04:
    // 0x34da04: 0x3a020023  xori        $v0, $s0, 0x23
    ctx->pc = 0x34da04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)35);
    // 0x34da08: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34da08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34da0c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34da0cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34da10: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DA10u;
    SET_GPR_U32(ctx, 31, 0x34DA18u);
    ctx->pc = 0x34DA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DA10u;
    // 0x34da14: 0x2405003a  addiu       $a1, $zero, 0x3A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DA10u, 0x34DA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DA18u;
label_34da18:
    // 0x34da18: 0x3a020024  xori        $v0, $s0, 0x24
    ctx->pc = 0x34da18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)36);
    // 0x34da1c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34da1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34da20: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34da20u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34da24: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DA24u;
    SET_GPR_U32(ctx, 31, 0x34DA2Cu);
    ctx->pc = 0x34DA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DA24u;
    // 0x34da28: 0x2405003b  addiu       $a1, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DA24u, 0x34DA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DA2Cu;
label_34da2c:
    // 0x34da2c: 0x3a020025  xori        $v0, $s0, 0x25
    ctx->pc = 0x34da2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)37);
    // 0x34da30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34da30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34da34: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34da34u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34da38: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DA38u;
    SET_GPR_U32(ctx, 31, 0x34DA40u);
    ctx->pc = 0x34DA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DA38u;
    // 0x34da3c: 0x2405003c  addiu       $a1, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DA38u, 0x34DA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DA40u;
label_34da40:
    // 0x34da40: 0x3a020026  xori        $v0, $s0, 0x26
    ctx->pc = 0x34da40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)38);
    // 0x34da44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34da44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34da48: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34da48u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34da4c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DA4Cu;
    SET_GPR_U32(ctx, 31, 0x34DA54u);
    ctx->pc = 0x34DA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DA4Cu;
    // 0x34da50: 0x2405003d  addiu       $a1, $zero, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DA4Cu, 0x34DA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DA54u;
label_34da54:
    // 0x34da54: 0x3a020027  xori        $v0, $s0, 0x27
    ctx->pc = 0x34da54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)39);
    // 0x34da58: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34da58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34da5c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34da5cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34da60: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DA60u;
    SET_GPR_U32(ctx, 31, 0x34DA68u);
    ctx->pc = 0x34DA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DA60u;
    // 0x34da64: 0x2405003e  addiu       $a1, $zero, 0x3E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DA60u, 0x34DA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DA68u;
label_34da68:
    // 0x34da68: 0x3a020028  xori        $v0, $s0, 0x28
    ctx->pc = 0x34da68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)40);
    // 0x34da6c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34da6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34da70: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34da70u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34da74: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DA74u;
    SET_GPR_U32(ctx, 31, 0x34DA7Cu);
    ctx->pc = 0x34DA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DA74u;
    // 0x34da78: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DA74u, 0x34DA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DA7Cu;
label_34da7c:
    // 0x34da7c: 0x3a020029  xori        $v0, $s0, 0x29
    ctx->pc = 0x34da7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)41);
    // 0x34da80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34da80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34da84: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34da84u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34da88: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DA88u;
    SET_GPR_U32(ctx, 31, 0x34DA90u);
    ctx->pc = 0x34DA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DA88u;
    // 0x34da8c: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DA88u, 0x34DA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DA90u;
label_34da90:
    // 0x34da90: 0x3a02002a  xori        $v0, $s0, 0x2A
    ctx->pc = 0x34da90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)42);
    // 0x34da94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34da94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34da98: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34da98u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34da9c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DA9Cu;
    SET_GPR_U32(ctx, 31, 0x34DAA4u);
    ctx->pc = 0x34DAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DA9Cu;
    // 0x34daa0: 0x24050041  addiu       $a1, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DA9Cu, 0x34DAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DAA4u;
label_34daa4:
    // 0x34daa4: 0x3a02002b  xori        $v0, $s0, 0x2B
    ctx->pc = 0x34daa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)43);
    // 0x34daa8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34daa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34daac: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34daacu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34dab0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DAB0u;
    SET_GPR_U32(ctx, 31, 0x34DAB8u);
    ctx->pc = 0x34DAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DAB0u;
    // 0x34dab4: 0x24050042  addiu       $a1, $zero, 0x42 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DAB0u, 0x34DAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DAB8u;
label_34dab8:
    // 0x34dab8: 0x3a02002c  xori        $v0, $s0, 0x2C
    ctx->pc = 0x34dab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)44);
    // 0x34dabc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34dabcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34dac0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34dac0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34dac4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DAC4u;
    SET_GPR_U32(ctx, 31, 0x34DACCu);
    ctx->pc = 0x34DAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DAC4u;
    // 0x34dac8: 0x24050043  addiu       $a1, $zero, 0x43 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DAC4u, 0x34DACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DACCu;
label_34dacc:
    // 0x34dacc: 0x3a02002d  xori        $v0, $s0, 0x2D
    ctx->pc = 0x34daccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)45);
    // 0x34dad0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34dad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34dad4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34dad4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34dad8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DAD8u;
    SET_GPR_U32(ctx, 31, 0x34DAE0u);
    ctx->pc = 0x34DADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DAD8u;
    // 0x34dadc: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DAD8u, 0x34DAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DAE0u;
label_34dae0:
    // 0x34dae0: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x34dae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x34dae4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34dae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34dae8: 0x24050045  addiu       $a1, $zero, 0x45
    ctx->pc = 0x34dae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x34daec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34DAECu;
    SET_GPR_U32(ctx, 31, 0x34DAF4u);
    ctx->pc = 0x34DAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DAECu;
    // 0x34daf0: 0x30460004  andi        $a2, $v0, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34DAECu, 0x34DAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DAF4u;
label_34daf4:
    // 0x34daf4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x34daf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34daf8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34daf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34dafc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34dafcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34db00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34db00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34db04: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34db04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34db08: 0x3e00008  jr          $ra
    ctx->pc = 0x34DB08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34DB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DB08u;
        // 0x34db0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34DB08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34DB10u;
}
