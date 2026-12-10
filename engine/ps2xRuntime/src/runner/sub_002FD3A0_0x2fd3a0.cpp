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

// Function: sub_002FD3A0
// Address: 0x2fd3a0 - 0x2fd8a0
void sub_002FD3A0_0x2fd3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FD3A0_0x2fd3a0");
#endif

    switch (ctx->pc) {
        case 0x2fd3f0u: goto label_2fd3f0;
        case 0x2fd3f8u: goto label_2fd3f8;
        case 0x2fd40cu: goto label_2fd40c;
        case 0x2fd438u: goto label_2fd438;
        case 0x2fd450u: goto label_2fd450;
        case 0x2fd464u: goto label_2fd464;
        case 0x2fd474u: goto label_2fd474;
        case 0x2fd488u: goto label_2fd488;
        case 0x2fd49cu: goto label_2fd49c;
        case 0x2fd4b0u: goto label_2fd4b0;
        case 0x2fd4c4u: goto label_2fd4c4;
        case 0x2fd4d8u: goto label_2fd4d8;
        case 0x2fd4ecu: goto label_2fd4ec;
        case 0x2fd500u: goto label_2fd500;
        case 0x2fd520u: goto label_2fd520;
        case 0x2fd530u: goto label_2fd530;
        case 0x2fd544u: goto label_2fd544;
        case 0x2fd554u: goto label_2fd554;
        case 0x2fd568u: goto label_2fd568;
        case 0x2fd57cu: goto label_2fd57c;
        case 0x2fd590u: goto label_2fd590;
        case 0x2fd5a4u: goto label_2fd5a4;
        case 0x2fd5b8u: goto label_2fd5b8;
        case 0x2fd5ccu: goto label_2fd5cc;
        case 0x2fd5e0u: goto label_2fd5e0;
        case 0x2fd600u: goto label_2fd600;
        case 0x2fd610u: goto label_2fd610;
        case 0x2fd624u: goto label_2fd624;
        case 0x2fd634u: goto label_2fd634;
        case 0x2fd644u: goto label_2fd644;
        case 0x2fd654u: goto label_2fd654;
        case 0x2fd668u: goto label_2fd668;
        case 0x2fd678u: goto label_2fd678;
        case 0x2fd688u: goto label_2fd688;
        case 0x2fd698u: goto label_2fd698;
        case 0x2fd6a8u: goto label_2fd6a8;
        case 0x2fd6b4u: goto label_2fd6b4;
        case 0x2fd714u: goto label_2fd714;
        case 0x2fd724u: goto label_2fd724;
        case 0x2fd734u: goto label_2fd734;
        case 0x2fd744u: goto label_2fd744;
        case 0x2fd758u: goto label_2fd758;
        case 0x2fd768u: goto label_2fd768;
        case 0x2fd780u: goto label_2fd780;
        case 0x2fd7a4u: goto label_2fd7a4;
        case 0x2fd7bcu: goto label_2fd7bc;
        case 0x2fd7d4u: goto label_2fd7d4;
        case 0x2fd800u: goto label_2fd800;
        case 0x2fd818u: goto label_2fd818;
        case 0x2fd830u: goto label_2fd830;
        case 0x2fd838u: goto label_2fd838;
        case 0x2fd86cu: goto label_2fd86c;
        default: break;
    }

    ctx->pc = 0x2fd3a0u;

    // 0x2fd3a0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2fd3a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2fd3a4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2fd3a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2fd3a8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2fd3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2fd3ac: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2fd3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2fd3b0: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x2fd3b0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd3b4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2fd3b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2fd3b8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2fd3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2fd3bc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2fd3bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2fd3c0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2fd3c0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd3c4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2fd3c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2fd3c8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2fd3c8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd3cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2fd3ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2fd3d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2fd3d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2fd3d4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2fd3d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2fd3d8: 0x90a20005  lbu         $v0, 0x5($a1)
    ctx->pc = 0x2fd3d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x2fd3dc: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2fd3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2fd3e0: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x2fd3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x2fd3e4: 0x90520038  lbu         $s2, 0x38($v0)
    ctx->pc = 0x2fd3e4u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x2fd3e8: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x2FD3E8u;
    SET_GPR_U32(ctx, 31, 0x2FD3F0u);
    ctx->pc = 0x2FD3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD3E8u;
    // 0x2fd3ec: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x2FD3E8u, 0x2FD3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD3F0u;
label_2fd3f0:
    // 0x2fd3f0: 0xc0bcc58  jal         func_2F3160
    ctx->pc = 0x2FD3F0u;
    SET_GPR_U32(ctx, 31, 0x2FD3F8u);
    ctx->pc = 0x2FD3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD3F0u;
    // 0x2fd3f4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3160u, 0x2FD3F0u, 0x2FD3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD3F8u;
label_2fd3f8:
    // 0x2fd3f8: 0x92850005  lbu         $a1, 0x5($s4)
    ctx->pc = 0x2fd3f8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x2fd3fc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fd3fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fd400: 0x38560001  xori        $s6, $v0, 0x1
    ctx->pc = 0x2fd400u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fd404: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x2FD404u;
    SET_GPR_U32(ctx, 31, 0x2FD40Cu);
    ctx->pc = 0x2FD408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD404u;
    // 0x2fd408: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x2FD404u, 0x2FD40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD40Cu;
label_2fd40c:
    // 0x2fd40c: 0x92830005  lbu         $v1, 0x5($s4)
    ctx->pc = 0x2fd40cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x2fd410: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2fd410u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd414: 0x9286000a  lbu         $a2, 0xA($s4)
    ctx->pc = 0x2fd414u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x2fd418: 0x27a400af  addiu       $a0, $sp, 0xAF
    ctx->pc = 0x2fd418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 175));
    // 0x2fd41c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2fd41cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd420: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2fd420u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2fd424: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2fd424u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2fd428: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2fd428u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2fd42c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2fd42cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x2fd430: 0xc0c287c  jal         func_30A1F0
    ctx->pc = 0x2FD430u;
    SET_GPR_U32(ctx, 31, 0x2FD438u);
    ctx->pc = 0x2FD434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD430u;
    // 0x2fd434: 0x2457004c  addiu       $s7, $v0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A1F0u, 0x2FD430u, 0x2FD438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD438u;
label_2fd438:
    // 0x2fd438: 0x92820011  lbu         $v0, 0x11($s4)
    ctx->pc = 0x2fd438u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
    // 0x2fd43c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd43cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd440: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2fd440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd444: 0x38420008  xori        $v0, $v0, 0x8
    ctx->pc = 0x2fd444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)8);
    // 0x2fd448: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD448u;
    SET_GPR_U32(ctx, 31, 0x2FD450u);
    ctx->pc = 0x2FD44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD448u;
    // 0x2fd44c: 0x2302b  sltu        $a2, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD448u, 0x2FD450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD450u;
label_2fd450:
    // 0x2fd450: 0x2203026  xor         $a2, $s1, $zero
    ctx->pc = 0x2fd450u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 0));
    // 0x2fd454: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd458: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x2fd458u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fd45c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD45Cu;
    SET_GPR_U32(ctx, 31, 0x2FD464u);
    ctx->pc = 0x2FD460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD45Cu;
    // 0x2fd460: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD45Cu, 0x2FD464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD464u;
label_2fd464:
    // 0x2fd464: 0x2a46000a  slti        $a2, $s2, 0xA
    ctx->pc = 0x2fd464u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2fd468: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd46c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD46Cu;
    SET_GPR_U32(ctx, 31, 0x2FD474u);
    ctx->pc = 0x2FD470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD46Cu;
    // 0x2fd470: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD46Cu, 0x2FD474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD474u;
label_2fd474:
    // 0x2fd474: 0x3a42000a  xori        $v0, $s2, 0xA
    ctx->pc = 0x2fd474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)10);
    // 0x2fd478: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd47c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fd47cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fd480: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD480u;
    SET_GPR_U32(ctx, 31, 0x2FD488u);
    ctx->pc = 0x2FD484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD480u;
    // 0x2fd484: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD480u, 0x2FD488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD488u;
label_2fd488:
    // 0x2fd488: 0x3a42000f  xori        $v0, $s2, 0xF
    ctx->pc = 0x2fd488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)15);
    // 0x2fd48c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd48cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd490: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fd490u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fd494: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD494u;
    SET_GPR_U32(ctx, 31, 0x2FD49Cu);
    ctx->pc = 0x2FD498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD494u;
    // 0x2fd498: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD494u, 0x2FD49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD49Cu;
label_2fd49c:
    // 0x2fd49c: 0x3a420014  xori        $v0, $s2, 0x14
    ctx->pc = 0x2fd49cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)20);
    // 0x2fd4a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd4a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd4a4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fd4a4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fd4a8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD4A8u;
    SET_GPR_U32(ctx, 31, 0x2FD4B0u);
    ctx->pc = 0x2FD4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD4A8u;
    // 0x2fd4ac: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD4A8u, 0x2FD4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD4B0u;
label_2fd4b0:
    // 0x2fd4b0: 0x3a420019  xori        $v0, $s2, 0x19
    ctx->pc = 0x2fd4b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)25);
    // 0x2fd4b4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd4b8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fd4b8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fd4bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD4BCu;
    SET_GPR_U32(ctx, 31, 0x2FD4C4u);
    ctx->pc = 0x2FD4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD4BCu;
    // 0x2fd4c0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD4BCu, 0x2FD4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD4C4u;
label_2fd4c4:
    // 0x2fd4c4: 0x3a42001e  xori        $v0, $s2, 0x1E
    ctx->pc = 0x2fd4c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)30);
    // 0x2fd4c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd4c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd4cc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fd4ccu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fd4d0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD4D0u;
    SET_GPR_U32(ctx, 31, 0x2FD4D8u);
    ctx->pc = 0x2FD4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD4D0u;
    // 0x2fd4d4: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD4D0u, 0x2FD4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD4D8u;
label_2fd4d8:
    // 0x2fd4d8: 0x3a420023  xori        $v0, $s2, 0x23
    ctx->pc = 0x2fd4d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)35);
    // 0x2fd4dc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd4dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd4e0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fd4e0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fd4e4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD4E4u;
    SET_GPR_U32(ctx, 31, 0x2FD4ECu);
    ctx->pc = 0x2FD4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD4E4u;
    // 0x2fd4e8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD4E4u, 0x2FD4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD4ECu;
label_2fd4ec:
    // 0x2fd4ec: 0x3a420028  xori        $v0, $s2, 0x28
    ctx->pc = 0x2fd4ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)40);
    // 0x2fd4f0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd4f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd4f4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fd4f4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fd4f8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD4F8u;
    SET_GPR_U32(ctx, 31, 0x2FD500u);
    ctx->pc = 0x2FD4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD4F8u;
    // 0x2fd4fc: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD4F8u, 0x2FD500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD500u;
label_2fd500:
    // 0x2fd500: 0x2a46002d  slti        $a2, $s2, 0x2D
    ctx->pc = 0x2fd500u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)45) ? 1 : 0);
    // 0x2fd504: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FD504u;
    {
        const bool branch_taken_0x2fd504 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fd504) {
            ctx->pc = 0x2FD514u;
            goto label_2fd514;
        }
    }
    ctx->pc = 0x2FD50Cu;
    // 0x2fd50c: 0x2a420029  slti        $v0, $s2, 0x29
    ctx->pc = 0x2fd50cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)41) ? 1 : 0);
    // 0x2fd510: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fd510u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2fd514:
    // 0x2fd514: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd518: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD518u;
    SET_GPR_U32(ctx, 31, 0x2FD520u);
    ctx->pc = 0x2FD51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD518u;
    // 0x2fd51c: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD518u, 0x2FD520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD520u;
label_2fd520:
    // 0x2fd520: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd524: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x2fd524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2fd528: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD528u;
    SET_GPR_U32(ctx, 31, 0x2FD530u);
    ctx->pc = 0x2FD52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD528u;
    // 0x2fd52c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD528u, 0x2FD530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD530u;
label_2fd530:
    // 0x2fd530: 0x3a220001  xori        $v0, $s1, 0x1
    ctx->pc = 0x2fd530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x2fd534: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd538: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fd538u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fd53c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD53Cu;
    SET_GPR_U32(ctx, 31, 0x2FD544u);
    ctx->pc = 0x2FD540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD53Cu;
    // 0x2fd540: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD53Cu, 0x2FD544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD544u;
label_2fd544:
    // 0x2fd544: 0x2a460037  slti        $a2, $s2, 0x37
    ctx->pc = 0x2fd544u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)55) ? 1 : 0);
    // 0x2fd548: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd54c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD54Cu;
    SET_GPR_U32(ctx, 31, 0x2FD554u);
    ctx->pc = 0x2FD550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD54Cu;
    // 0x2fd550: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD54Cu, 0x2FD554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD554u;
label_2fd554:
    // 0x2fd554: 0x3a420037  xori        $v0, $s2, 0x37
    ctx->pc = 0x2fd554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)55);
    // 0x2fd558: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd55c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fd55cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fd560: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD560u;
    SET_GPR_U32(ctx, 31, 0x2FD568u);
    ctx->pc = 0x2FD564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD560u;
    // 0x2fd564: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD560u, 0x2FD568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD568u;
label_2fd568:
    // 0x2fd568: 0x3a42003c  xori        $v0, $s2, 0x3C
    ctx->pc = 0x2fd568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)60);
    // 0x2fd56c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd56cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd570: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fd570u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fd574: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD574u;
    SET_GPR_U32(ctx, 31, 0x2FD57Cu);
    ctx->pc = 0x2FD578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD574u;
    // 0x2fd578: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD574u, 0x2FD57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD57Cu;
label_2fd57c:
    // 0x2fd57c: 0x3a420041  xori        $v0, $s2, 0x41
    ctx->pc = 0x2fd57cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)65);
    // 0x2fd580: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd584: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fd584u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fd588: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD588u;
    SET_GPR_U32(ctx, 31, 0x2FD590u);
    ctx->pc = 0x2FD58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD588u;
    // 0x2fd58c: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD588u, 0x2FD590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD590u;
label_2fd590:
    // 0x2fd590: 0x3a420046  xori        $v0, $s2, 0x46
    ctx->pc = 0x2fd590u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)70);
    // 0x2fd594: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd598: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fd598u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fd59c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD59Cu;
    SET_GPR_U32(ctx, 31, 0x2FD5A4u);
    ctx->pc = 0x2FD5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD59Cu;
    // 0x2fd5a0: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD59Cu, 0x2FD5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD5A4u;
label_2fd5a4:
    // 0x2fd5a4: 0x3a42004b  xori        $v0, $s2, 0x4B
    ctx->pc = 0x2fd5a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)75);
    // 0x2fd5a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd5a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd5ac: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fd5acu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fd5b0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD5B0u;
    SET_GPR_U32(ctx, 31, 0x2FD5B8u);
    ctx->pc = 0x2FD5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD5B0u;
    // 0x2fd5b4: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD5B0u, 0x2FD5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD5B8u;
label_2fd5b8:
    // 0x2fd5b8: 0x3a420050  xori        $v0, $s2, 0x50
    ctx->pc = 0x2fd5b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)80);
    // 0x2fd5bc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd5bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd5c0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fd5c0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fd5c4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD5C4u;
    SET_GPR_U32(ctx, 31, 0x2FD5CCu);
    ctx->pc = 0x2FD5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD5C4u;
    // 0x2fd5c8: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD5C4u, 0x2FD5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD5CCu;
label_2fd5cc:
    // 0x2fd5cc: 0x3a420055  xori        $v0, $s2, 0x55
    ctx->pc = 0x2fd5ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)85);
    // 0x2fd5d0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd5d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd5d4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fd5d4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fd5d8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD5D8u;
    SET_GPR_U32(ctx, 31, 0x2FD5E0u);
    ctx->pc = 0x2FD5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD5D8u;
    // 0x2fd5dc: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD5D8u, 0x2FD5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD5E0u;
label_2fd5e0:
    // 0x2fd5e0: 0x2a46005a  slti        $a2, $s2, 0x5A
    ctx->pc = 0x2fd5e0u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x2fd5e4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FD5E4u;
    {
        const bool branch_taken_0x2fd5e4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fd5e4) {
            ctx->pc = 0x2FD5F4u;
            goto label_2fd5f4;
        }
    }
    ctx->pc = 0x2FD5ECu;
    // 0x2fd5ec: 0x2a420056  slti        $v0, $s2, 0x56
    ctx->pc = 0x2fd5ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)86) ? 1 : 0);
    // 0x2fd5f0: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fd5f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2fd5f4:
    // 0x2fd5f4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd5f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd5f8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD5F8u;
    SET_GPR_U32(ctx, 31, 0x2FD600u);
    ctx->pc = 0x2FD5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD5F8u;
    // 0x2fd5fc: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD5F8u, 0x2FD600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD600u;
label_2fd600:
    // 0x2fd600: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd604: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x2fd604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2fd608: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD608u;
    SET_GPR_U32(ctx, 31, 0x2FD610u);
    ctx->pc = 0x2FD60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD608u;
    // 0x2fd60c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD608u, 0x2FD610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD610u;
label_2fd610:
    // 0x2fd610: 0x3a220002  xori        $v0, $s1, 0x2
    ctx->pc = 0x2fd610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)2);
    // 0x2fd614: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd618: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fd618u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fd61c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD61Cu;
    SET_GPR_U32(ctx, 31, 0x2FD624u);
    ctx->pc = 0x2FD620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD61Cu;
    // 0x2fd620: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD61Cu, 0x2FD624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD624u;
label_2fd624:
    // 0x2fd624: 0x2a460060  slti        $a2, $s2, 0x60
    ctx->pc = 0x2fd624u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)96) ? 1 : 0);
    // 0x2fd628: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd62c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD62Cu;
    SET_GPR_U32(ctx, 31, 0x2FD634u);
    ctx->pc = 0x2FD630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD62Cu;
    // 0x2fd630: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD62Cu, 0x2FD634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD634u;
label_2fd634:
    // 0x2fd634: 0x2a460064  slti        $a2, $s2, 0x64
    ctx->pc = 0x2fd634u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x2fd638: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd63c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD63Cu;
    SET_GPR_U32(ctx, 31, 0x2FD644u);
    ctx->pc = 0x2FD640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD63Cu;
    // 0x2fd640: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD63Cu, 0x2FD644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD644u;
label_2fd644:
    // 0x2fd644: 0x2a46006a  slti        $a2, $s2, 0x6A
    ctx->pc = 0x2fd644u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)106) ? 1 : 0);
    // 0x2fd648: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd64c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD64Cu;
    SET_GPR_U32(ctx, 31, 0x2FD654u);
    ctx->pc = 0x2FD650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD64Cu;
    // 0x2fd650: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD64Cu, 0x2FD654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD654u;
label_2fd654:
    // 0x2fd654: 0x3a220003  xori        $v0, $s1, 0x3
    ctx->pc = 0x2fd654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)3);
    // 0x2fd658: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd65c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fd65cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fd660: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD660u;
    SET_GPR_U32(ctx, 31, 0x2FD668u);
    ctx->pc = 0x2FD664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD660u;
    // 0x2fd664: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD660u, 0x2FD668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD668u;
label_2fd668:
    // 0x2fd668: 0x2a46006f  slti        $a2, $s2, 0x6F
    ctx->pc = 0x2fd668u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)111) ? 1 : 0);
    // 0x2fd66c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd670: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD670u;
    SET_GPR_U32(ctx, 31, 0x2FD678u);
    ctx->pc = 0x2FD674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD670u;
    // 0x2fd674: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD670u, 0x2FD678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD678u;
label_2fd678:
    // 0x2fd678: 0x2a460073  slti        $a2, $s2, 0x73
    ctx->pc = 0x2fd678u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)115) ? 1 : 0);
    // 0x2fd67c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd67cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd680: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD680u;
    SET_GPR_U32(ctx, 31, 0x2FD688u);
    ctx->pc = 0x2FD684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD680u;
    // 0x2fd684: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD680u, 0x2FD688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD688u;
label_2fd688:
    // 0x2fd688: 0x2a460078  slti        $a2, $s2, 0x78
    ctx->pc = 0x2fd688u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)120) ? 1 : 0);
    // 0x2fd68c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd68cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd690: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD690u;
    SET_GPR_U32(ctx, 31, 0x2FD698u);
    ctx->pc = 0x2FD694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD690u;
    // 0x2fd694: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD690u, 0x2FD698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD698u;
label_2fd698:
    // 0x2fd698: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2fd698u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd69c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd69cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd6a0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD6A0u;
    SET_GPR_U32(ctx, 31, 0x2FD6A8u);
    ctx->pc = 0x2FD6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD6A0u;
    // 0x2fd6a4: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD6A0u, 0x2FD6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD6A8u;
label_2fd6a8:
    // 0x2fd6a8: 0x92850005  lbu         $a1, 0x5($s4)
    ctx->pc = 0x2fd6a8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x2fd6ac: 0xc0c27dc  jal         func_309F70
    ctx->pc = 0x2FD6ACu;
    SET_GPR_U32(ctx, 31, 0x2FD6B4u);
    ctx->pc = 0x2FD6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD6ACu;
    // 0x2fd6b0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309F70u, 0x2FD6ACu, 0x2FD6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD6B4u;
label_2fd6b4:
    // 0x2fd6b4: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fd6b4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fd6b8: 0x10c00011  beqz        $a2, . + 4 + (0x11 << 2)
    ctx->pc = 0x2FD6B8u;
    {
        const bool branch_taken_0x2fd6b8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fd6b8) {
            ctx->pc = 0x2FD700u;
            goto label_2fd700;
        }
    }
    ctx->pc = 0x2FD6C0u;
    // 0x2fd6c0: 0x3a02000d  xori        $v0, $s0, 0xD
    ctx->pc = 0x2fd6c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)13);
    // 0x2fd6c4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fd6c4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fd6c8: 0x14c00009  bnez        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x2FD6C8u;
    {
        const bool branch_taken_0x2fd6c8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fd6c8) {
            ctx->pc = 0x2FD6F0u;
            goto label_2fd6f0;
        }
    }
    ctx->pc = 0x2FD6D0u;
    // 0x2fd6d0: 0x93c20037  lbu         $v0, 0x37($fp)
    ctx->pc = 0x2fd6d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 55)));
    // 0x2fd6d4: 0x92830005  lbu         $v1, 0x5($s4)
    ctx->pc = 0x2fd6d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x2fd6d8: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x2fd6d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2fd6dc: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x2fd6dcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fd6e0: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FD6E0u;
    {
        const bool branch_taken_0x2fd6e0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fd6e0) {
            ctx->pc = 0x2FD6F0u;
            goto label_2fd6f0;
        }
    }
    ctx->pc = 0x2FD6E8u;
    // 0x2fd6e8: 0x3a020010  xori        $v0, $s0, 0x10
    ctx->pc = 0x2fd6e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)16);
    // 0x2fd6ec: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fd6ecu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fd6f0:
    // 0x2fd6f0: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FD6F0u;
    {
        const bool branch_taken_0x2fd6f0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fd6f0) {
            ctx->pc = 0x2FD700u;
            goto label_2fd700;
        }
    }
    ctx->pc = 0x2FD6F8u;
    // 0x2fd6f8: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x2fd6f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x2fd6fc: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fd6fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2fd700:
    // 0x2fd700: 0x10c0001c  beqz        $a2, . + 4 + (0x1C << 2)
    ctx->pc = 0x2FD700u;
    {
        const bool branch_taken_0x2fd700 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fd700) {
            ctx->pc = 0x2FD774u;
            goto label_2fd774;
        }
    }
    ctx->pc = 0x2FD708u;
    // 0x2fd708: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd70c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FD70Cu;
    SET_GPR_U32(ctx, 31, 0x2FD714u);
    ctx->pc = 0x2FD710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD70Cu;
    // 0x2fd710: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FD70Cu, 0x2FD714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD714u;
label_2fd714:
    // 0x2fd714: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2fd714u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd718: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd71c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FD71Cu;
    SET_GPR_U32(ctx, 31, 0x2FD724u);
    ctx->pc = 0x2FD720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD71Cu;
    // 0x2fd720: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FD71Cu, 0x2FD724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD724u;
label_2fd724:
    // 0x2fd724: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x2fd724u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x2fd728: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd72c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FD72Cu;
    SET_GPR_U32(ctx, 31, 0x2FD734u);
    ctx->pc = 0x2FD730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD72Cu;
    // 0x2fd730: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FD72Cu, 0x2FD734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD734u;
label_2fd734:
    // 0x2fd734: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x2fd734u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd738: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd73c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FD73Cu;
    SET_GPR_U32(ctx, 31, 0x2FD744u);
    ctx->pc = 0x2FD740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD73Cu;
    // 0x2fd740: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FD73Cu, 0x2FD744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD744u;
label_2fd744:
    // 0x2fd744: 0x2c21025  or          $v0, $s6, $v0
    ctx->pc = 0x2fd744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) | GPR_U64(ctx, 2));
    // 0x2fd748: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd74c: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x2fd74cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x2fd750: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FD750u;
    SET_GPR_U32(ctx, 31, 0x2FD758u);
    ctx->pc = 0x2FD754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD750u;
    // 0x2fd754: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FD750u, 0x2FD758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD758u;
label_2fd758:
    // 0x2fd758: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x2fd758u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd75c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd75cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd760: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FD760u;
    SET_GPR_U32(ctx, 31, 0x2FD768u);
    ctx->pc = 0x2FD764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD760u;
    // 0x2fd764: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FD760u, 0x2FD768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD768u;
label_2fd768:
    // 0x2fd768: 0x2c21025  or          $v0, $s6, $v0
    ctx->pc = 0x2fd768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) | GPR_U64(ctx, 2));
    // 0x2fd76c: 0x531025  or          $v0, $v0, $s3
    ctx->pc = 0x2fd76cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 19));
    // 0x2fd770: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fd770u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fd774:
    // 0x2fd774: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd778: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD778u;
    SET_GPR_U32(ctx, 31, 0x2FD780u);
    ctx->pc = 0x2FD77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD778u;
    // 0x2fd77c: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD778u, 0x2FD780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD780u;
label_2fd780:
    // 0x2fd780: 0x2a420056  slti        $v0, $s2, 0x56
    ctx->pc = 0x2fd780u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)86) ? 1 : 0);
    // 0x2fd784: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fd784u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fd788: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FD788u;
    {
        const bool branch_taken_0x2fd788 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fd788) {
            ctx->pc = 0x2FD798u;
            goto label_2fd798;
        }
    }
    ctx->pc = 0x2FD790u;
    // 0x2fd790: 0x3a02000d  xori        $v0, $s0, 0xD
    ctx->pc = 0x2fd790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)13);
    // 0x2fd794: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fd794u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fd798:
    // 0x2fd798: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd79c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD79Cu;
    SET_GPR_U32(ctx, 31, 0x2FD7A4u);
    ctx->pc = 0x2FD7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD79Cu;
    // 0x2fd7a0: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD79Cu, 0x2FD7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD7A4u;
label_2fd7a4:
    // 0x2fd7a4: 0x86e20038  lh          $v0, 0x38($s7)
    ctx->pc = 0x2fd7a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 23), 56)));
    // 0x2fd7a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd7a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd7ac: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x2fd7acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x2fd7b0: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x2fd7b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x2fd7b4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD7B4u;
    SET_GPR_U32(ctx, 31, 0x2FD7BCu);
    ctx->pc = 0x2FD7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD7B4u;
    // 0x2fd7b8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD7B4u, 0x2FD7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD7BCu;
label_2fd7bc:
    // 0x2fd7bc: 0x86e20038  lh          $v0, 0x38($s7)
    ctx->pc = 0x2fd7bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 23), 56)));
    // 0x2fd7c0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd7c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd7c4: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x2fd7c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x2fd7c8: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x2fd7c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x2fd7cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD7CCu;
    SET_GPR_U32(ctx, 31, 0x2FD7D4u);
    ctx->pc = 0x2FD7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD7CCu;
    // 0x2fd7d0: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD7CCu, 0x2FD7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD7D4u;
label_2fd7d4:
    // 0x2fd7d4: 0x86e30038  lh          $v1, 0x38($s7)
    ctx->pc = 0x2fd7d4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 23), 56)));
    // 0x2fd7d8: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x2fd7d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2fd7dc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FD7DCu;
    {
        const bool branch_taken_0x2fd7dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FD7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD7DCu;
        // 0x2fd7e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd7dc) {
            ctx->pc = 0x2FD7F4u;
            goto label_2fd7f4;
        }
    }
    ctx->pc = 0x2FD7E4u;
    // 0x2fd7e4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2fd7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2fd7e8: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2FD7E8u;
    {
        const bool branch_taken_0x2fd7e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2fd7e8) {
            ctx->pc = 0x2FD7F4u;
            goto label_2fd7f4;
        }
    }
    ctx->pc = 0x2FD7F0u;
    // 0x2fd7f0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2fd7f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fd7f4:
    // 0x2fd7f4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd7f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd7f8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD7F8u;
    SET_GPR_U32(ctx, 31, 0x2FD800u);
    ctx->pc = 0x2FD7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD7F8u;
    // 0x2fd7fc: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD7F8u, 0x2FD800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD800u;
label_2fd800:
    // 0x2fd800: 0x92820005  lbu         $v0, 0x5($s4)
    ctx->pc = 0x2fd800u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x2fd804: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd808: 0x24050025  addiu       $a1, $zero, 0x25
    ctx->pc = 0x2fd808u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x2fd80c: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x2fd80cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x2fd810: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD810u;
    SET_GPR_U32(ctx, 31, 0x2FD818u);
    ctx->pc = 0x2FD814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD810u;
    // 0x2fd814: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD810u, 0x2FD818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD818u;
label_2fd818:
    // 0x2fd818: 0x92820005  lbu         $v0, 0x5($s4)
    ctx->pc = 0x2fd818u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x2fd81c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd81cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd820: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x2fd820u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x2fd824: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fd824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fd828: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD828u;
    SET_GPR_U32(ctx, 31, 0x2FD830u);
    ctx->pc = 0x2FD82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD828u;
    // 0x2fd82c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD828u, 0x2FD830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD830u;
label_2fd830:
    // 0x2fd830: 0xc0bcc58  jal         func_2F3160
    ctx->pc = 0x2FD830u;
    SET_GPR_U32(ctx, 31, 0x2FD838u);
    ctx->pc = 0x2F3160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3160u, 0x2FD830u, 0x2FD838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD838u;
label_2fd838:
    // 0x2fd838: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fd838u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fd83c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fd83cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fd840: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FD840u;
    {
        const bool branch_taken_0x2fd840 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fd840) {
            ctx->pc = 0x2FD850u;
            goto label_2fd850;
        }
    }
    ctx->pc = 0x2FD848u;
    // 0x2fd848: 0x3a220001  xori        $v0, $s1, 0x1
    ctx->pc = 0x2fd848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x2fd84c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fd84cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fd850:
    // 0x2fd850: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FD850u;
    {
        const bool branch_taken_0x2fd850 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fd850) {
            ctx->pc = 0x2FD860u;
            goto label_2fd860;
        }
    }
    ctx->pc = 0x2FD858u;
    // 0x2fd858: 0x3a02000a  xori        $v0, $s0, 0xA
    ctx->pc = 0x2fd858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)10);
    // 0x2fd85c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fd85cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fd860:
    // 0x2fd860: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd864: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD864u;
    SET_GPR_U32(ctx, 31, 0x2FD86Cu);
    ctx->pc = 0x2FD868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD864u;
    // 0x2fd868: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD864u, 0x2FD86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD86Cu;
label_2fd86c:
    // 0x2fd86c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2fd86cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2fd870: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2fd870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fd874: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2fd874u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2fd878: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2fd878u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2fd87c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2fd87cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2fd880: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2fd880u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2fd884: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2fd884u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2fd888: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2fd888u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2fd88c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2fd88cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2fd890: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2fd890u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2fd894: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2fd894u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2fd898: 0x3e00008  jr          $ra
    ctx->pc = 0x2FD898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FD89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD898u;
        // 0x2fd89c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FD898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FD8A0u;
}
