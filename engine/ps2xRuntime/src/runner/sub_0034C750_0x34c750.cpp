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

// Function: sub_0034C750
// Address: 0x34c750 - 0x34cb30
void sub_0034C750_0x34c750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034C750_0x34c750");
#endif

    switch (ctx->pc) {
        case 0x34c7b0u: goto label_34c7b0;
        case 0x34c7c0u: goto label_34c7c0;
        case 0x34c7d8u: goto label_34c7d8;
        case 0x34c7ecu: goto label_34c7ec;
        case 0x34c804u: goto label_34c804;
        case 0x34c818u: goto label_34c818;
        case 0x34c82cu: goto label_34c82c;
        case 0x34c840u: goto label_34c840;
        case 0x34c84cu: goto label_34c84c;
        case 0x34c85cu: goto label_34c85c;
        case 0x34c894u: goto label_34c894;
        case 0x34c8a8u: goto label_34c8a8;
        case 0x34c8bcu: goto label_34c8bc;
        case 0x34c8d0u: goto label_34c8d0;
        case 0x34c8dcu: goto label_34c8dc;
        case 0x34c8ecu: goto label_34c8ec;
        case 0x34c8fcu: goto label_34c8fc;
        case 0x34c90cu: goto label_34c90c;
        case 0x34c920u: goto label_34c920;
        case 0x34c934u: goto label_34c934;
        case 0x34c948u: goto label_34c948;
        case 0x34c95cu: goto label_34c95c;
        case 0x34c970u: goto label_34c970;
        case 0x34c984u: goto label_34c984;
        case 0x34c990u: goto label_34c990;
        case 0x34c9a0u: goto label_34c9a0;
        case 0x34c9b0u: goto label_34c9b0;
        case 0x34c9c0u: goto label_34c9c0;
        case 0x34c9d0u: goto label_34c9d0;
        case 0x34c9e0u: goto label_34c9e0;
        case 0x34c9f0u: goto label_34c9f0;
        case 0x34c9fcu: goto label_34c9fc;
        case 0x34ca0cu: goto label_34ca0c;
        case 0x34ca20u: goto label_34ca20;
        case 0x34ca38u: goto label_34ca38;
        case 0x34ca64u: goto label_34ca64;
        case 0x34ca7cu: goto label_34ca7c;
        case 0x34ca94u: goto label_34ca94;
        case 0x34cabcu: goto label_34cabc;
        case 0x34caf4u: goto label_34caf4;
        case 0x34cb04u: goto label_34cb04;
        default: break;
    }

    ctx->pc = 0x34c750u;

    // 0x34c750: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x34c750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x34c754: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x34c754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x34c758: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x34c758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x34c75c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x34c75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x34c760: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x34c760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x34c764: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34c764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x34c768: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x34c768u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c76c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34c76cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x34c770: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x34c770u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c774: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34c774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34c778: 0x26720018  addiu       $s2, $s3, 0x18
    ctx->pc = 0x34c778u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
    // 0x34c77c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34c77cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x34c780: 0x8ca20044  lw          $v0, 0x44($a1)
    ctx->pc = 0x34c780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x34c784: 0x8ca3002c  lw          $v1, 0x2C($a1)
    ctx->pc = 0x34c784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x34c788: 0x8cb1003c  lw          $s1, 0x3C($a1)
    ctx->pc = 0x34c788u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
    // 0x34c78c: 0x84b00040  lh          $s0, 0x40($a1)
    ctx->pc = 0x34c78cu;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 64)));
    // 0x34c790: 0x84b60042  lh          $s6, 0x42($a1)
    ctx->pc = 0x34c790u;
    SET_GPR_S32(ctx, 22, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 66)));
    // 0x34c794: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x34c794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x34c798: 0x38630003  xori        $v1, $v1, 0x3
    ctx->pc = 0x34c798u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)3);
    // 0x34c79c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x34c79cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x34c7a0: 0x2c750001  sltiu       $s5, $v1, 0x1
    ctx->pc = 0x34c7a0u;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34c7a4: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x34c7a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x34c7a8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C7A8u;
    SET_GPR_U32(ctx, 31, 0x34C7B0u);
    ctx->pc = 0x34C7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C7A8u;
    // 0x34c7ac: 0x2405003b  addiu       $a1, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C7A8u, 0x34C7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C7B0u;
label_34c7b0:
    // 0x34c7b0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34c7b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c7b4: 0x2405003d  addiu       $a1, $zero, 0x3D
    ctx->pc = 0x34c7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x34c7b8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C7B8u;
    SET_GPR_U32(ctx, 31, 0x34C7C0u);
    ctx->pc = 0x34C7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C7B8u;
    // 0x34c7bc: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C7B8u, 0x34C7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C7C0u;
label_34c7c0:
    // 0x34c7c0: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x34c7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x34c7c4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34c7c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c7c8: 0x2405003e  addiu       $a1, $zero, 0x3E
    ctx->pc = 0x34c7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x34c7cc: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x34c7ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x34c7d0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C7D0u;
    SET_GPR_U32(ctx, 31, 0x34C7D8u);
    ctx->pc = 0x34C7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C7D0u;
    // 0x34c7d4: 0x2a23024  and         $a2, $s5, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 21) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C7D0u, 0x34C7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C7D8u;
label_34c7d8:
    // 0x34c7d8: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x34c7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x34c7dc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34c7dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c7e0: 0x2405003f  addiu       $a1, $zero, 0x3F
    ctx->pc = 0x34c7e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x34c7e4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C7E4u;
    SET_GPR_U32(ctx, 31, 0x34C7ECu);
    ctx->pc = 0x34C7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C7E4u;
    // 0x34c7e8: 0x30460002  andi        $a2, $v0, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C7E4u, 0x34C7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C7ECu;
label_34c7ec:
    // 0x34c7ec: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x34c7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x34c7f0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34c7f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c7f4: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x34c7f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x34c7f8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x34c7f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x34c7fc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C7FCu;
    SET_GPR_U32(ctx, 31, 0x34C804u);
    ctx->pc = 0x34C800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C7FCu;
    // 0x34c800: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C7FCu, 0x34C804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C804u;
label_34c804:
    // 0x34c804: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x34c804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x34c808: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34c808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c80c: 0x24050041  addiu       $a1, $zero, 0x41
    ctx->pc = 0x34c80cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x34c810: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C810u;
    SET_GPR_U32(ctx, 31, 0x34C818u);
    ctx->pc = 0x34C814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C810u;
    // 0x34c814: 0x30460008  andi        $a2, $v0, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C810u, 0x34C818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C818u;
label_34c818:
    // 0x34c818: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x34c818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x34c81c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34c81cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c820: 0x24050043  addiu       $a1, $zero, 0x43
    ctx->pc = 0x34c820u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x34c824: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C824u;
    SET_GPR_U32(ctx, 31, 0x34C82Cu);
    ctx->pc = 0x34C828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C824u;
    // 0x34c828: 0x30460400  andi        $a2, $v0, 0x400 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C824u, 0x34C82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C82Cu;
label_34c82c:
    // 0x34c82c: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x34c82cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x34c830: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34c830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c834: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x34c834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x34c838: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C838u;
    SET_GPR_U32(ctx, 31, 0x34C840u);
    ctx->pc = 0x34C83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C838u;
    // 0x34c83c: 0x30460800  andi        $a2, $v0, 0x800 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C838u, 0x34C840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C840u;
label_34c840:
    // 0x34c840: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34c840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c844: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34C844u;
    SET_GPR_U32(ctx, 31, 0x34C84Cu);
    ctx->pc = 0x34C848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C844u;
    // 0x34c848: 0x24050043  addiu       $a1, $zero, 0x43 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34C844u, 0x34C84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C84Cu;
label_34c84c:
    // 0x34c84c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x34c84cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c850: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34c850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c854: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34C854u;
    SET_GPR_U32(ctx, 31, 0x34C85Cu);
    ctx->pc = 0x34C858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C854u;
    // 0x34c858: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34C854u, 0x34C85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C85Cu;
label_34c85c:
    // 0x34c85c: 0x92460006  lbu         $a2, 0x6($s2)
    ctx->pc = 0x34c85cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x34c860: 0x2a23825  or          $a3, $s5, $v0
    ctx->pc = 0x34c860u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 21) | GPR_U64(ctx, 2));
    // 0x34c864: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x34c864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x34c868: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34c868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c86c: 0x9243001a  lbu         $v1, 0x1A($s2)
    ctx->pc = 0x34c86cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 26)));
    // 0x34c870: 0x24050042  addiu       $a1, $zero, 0x42
    ctx->pc = 0x34c870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x34c874: 0x28c60050  slti        $a2, $a2, 0x50
    ctx->pc = 0x34c874u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x34c878: 0x38c60001  xori        $a2, $a2, 0x1
    ctx->pc = 0x34c878u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x34c87c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x34c87cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x34c880: 0xc73024  and         $a2, $a2, $a3
    ctx->pc = 0x34c880u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 7));
    // 0x34c884: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x34c884u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x34c888: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x34c888u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x34c88c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C88Cu;
    SET_GPR_U32(ctx, 31, 0x34C894u);
    ctx->pc = 0x34C890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C88Cu;
    // 0x34c890: 0x433024  and         $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C88Cu, 0x34C894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C894u;
label_34c894:
    // 0x34c894: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x34c894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x34c898: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34c898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c89c: 0x24050046  addiu       $a1, $zero, 0x46
    ctx->pc = 0x34c89cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x34c8a0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C8A0u;
    SET_GPR_U32(ctx, 31, 0x34C8A8u);
    ctx->pc = 0x34C8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C8A0u;
    // 0x34c8a4: 0x30460020  andi        $a2, $v0, 0x20 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C8A0u, 0x34C8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C8A8u;
label_34c8a8:
    // 0x34c8a8: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x34c8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x34c8ac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34c8acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c8b0: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x34c8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x34c8b4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C8B4u;
    SET_GPR_U32(ctx, 31, 0x34C8BCu);
    ctx->pc = 0x34C8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C8B4u;
    // 0x34c8b8: 0x30460080  andi        $a2, $v0, 0x80 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C8B4u, 0x34C8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C8BCu;
label_34c8bc:
    // 0x34c8bc: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x34c8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x34c8c0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34c8c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c8c4: 0x24050048  addiu       $a1, $zero, 0x48
    ctx->pc = 0x34c8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x34c8c8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C8C8u;
    SET_GPR_U32(ctx, 31, 0x34C8D0u);
    ctx->pc = 0x34C8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C8C8u;
    // 0x34c8cc: 0x30460100  andi        $a2, $v0, 0x100 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C8C8u, 0x34C8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C8D0u;
label_34c8d0:
    // 0x34c8d0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34c8d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c8d4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34C8D4u;
    SET_GPR_U32(ctx, 31, 0x34C8DCu);
    ctx->pc = 0x34C8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C8D4u;
    // 0x34c8d8: 0x24050046  addiu       $a1, $zero, 0x46 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34C8D4u, 0x34C8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C8DCu;
label_34c8dc:
    // 0x34c8dc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x34c8dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c8e0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34c8e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c8e4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34C8E4u;
    SET_GPR_U32(ctx, 31, 0x34C8ECu);
    ctx->pc = 0x34C8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C8E4u;
    // 0x34c8e8: 0x24050047  addiu       $a1, $zero, 0x47 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34C8E4u, 0x34C8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C8ECu;
label_34c8ec:
    // 0x34c8ec: 0x2a2a825  or          $s5, $s5, $v0
    ctx->pc = 0x34c8ecu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 2));
    // 0x34c8f0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34c8f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c8f4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34C8F4u;
    SET_GPR_U32(ctx, 31, 0x34C8FCu);
    ctx->pc = 0x34C8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C8F4u;
    // 0x34c8f8: 0x24050048  addiu       $a1, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34C8F4u, 0x34C8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C8FCu;
label_34c8fc:
    // 0x34c8fc: 0x553025  or          $a2, $v0, $s5
    ctx->pc = 0x34c8fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 21));
    // 0x34c900: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34c900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c904: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C904u;
    SET_GPR_U32(ctx, 31, 0x34C90Cu);
    ctx->pc = 0x34C908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C904u;
    // 0x34c908: 0x24050045  addiu       $a1, $zero, 0x45 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C904u, 0x34C90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C90Cu;
label_34c90c:
    // 0x34c90c: 0x3a220001  xori        $v0, $s1, 0x1
    ctx->pc = 0x34c90cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x34c910: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34c910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c914: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34c914u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34c918: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C918u;
    SET_GPR_U32(ctx, 31, 0x34C920u);
    ctx->pc = 0x34C91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C918u;
    // 0x34c91c: 0x2405004a  addiu       $a1, $zero, 0x4A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C918u, 0x34C920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C920u;
label_34c920:
    // 0x34c920: 0x3a220002  xori        $v0, $s1, 0x2
    ctx->pc = 0x34c920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)2);
    // 0x34c924: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34c924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c928: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34c928u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34c92c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C92Cu;
    SET_GPR_U32(ctx, 31, 0x34C934u);
    ctx->pc = 0x34C930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C92Cu;
    // 0x34c930: 0x2405004b  addiu       $a1, $zero, 0x4B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C92Cu, 0x34C934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C934u;
label_34c934:
    // 0x34c934: 0x3a220004  xori        $v0, $s1, 0x4
    ctx->pc = 0x34c934u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)4);
    // 0x34c938: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34c938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c93c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34c93cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34c940: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C940u;
    SET_GPR_U32(ctx, 31, 0x34C948u);
    ctx->pc = 0x34C944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C940u;
    // 0x34c944: 0x2405004c  addiu       $a1, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C940u, 0x34C948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C948u;
label_34c948:
    // 0x34c948: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x34c948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x34c94c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34c94cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c950: 0x2405004d  addiu       $a1, $zero, 0x4D
    ctx->pc = 0x34c950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x34c954: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C954u;
    SET_GPR_U32(ctx, 31, 0x34C95Cu);
    ctx->pc = 0x34C958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C954u;
    // 0x34c958: 0x30460400  andi        $a2, $v0, 0x400 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C954u, 0x34C95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C95Cu;
label_34c95c:
    // 0x34c95c: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x34c95cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x34c960: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34c960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c964: 0x2405004e  addiu       $a1, $zero, 0x4E
    ctx->pc = 0x34c964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x34c968: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C968u;
    SET_GPR_U32(ctx, 31, 0x34C970u);
    ctx->pc = 0x34C96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C968u;
    // 0x34c96c: 0x30460800  andi        $a2, $v0, 0x800 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C968u, 0x34C970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C970u;
label_34c970:
    // 0x34c970: 0x3a220003  xori        $v0, $s1, 0x3
    ctx->pc = 0x34c970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)3);
    // 0x34c974: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34c974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c978: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34c978u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34c97c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C97Cu;
    SET_GPR_U32(ctx, 31, 0x34C984u);
    ctx->pc = 0x34C980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C97Cu;
    // 0x34c980: 0x2405004f  addiu       $a1, $zero, 0x4F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C97Cu, 0x34C984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C984u;
label_34c984:
    // 0x34c984: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34c984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c988: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34C988u;
    SET_GPR_U32(ctx, 31, 0x34C990u);
    ctx->pc = 0x34C98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C988u;
    // 0x34c98c: 0x2405004a  addiu       $a1, $zero, 0x4A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34C988u, 0x34C990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C990u;
label_34c990:
    // 0x34c990: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x34c990u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c994: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34c994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c998: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34C998u;
    SET_GPR_U32(ctx, 31, 0x34C9A0u);
    ctx->pc = 0x34C99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C998u;
    // 0x34c99c: 0x2405004b  addiu       $a1, $zero, 0x4B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34C998u, 0x34C9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C9A0u;
label_34c9a0:
    // 0x34c9a0: 0x2a2a825  or          $s5, $s5, $v0
    ctx->pc = 0x34c9a0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 2));
    // 0x34c9a4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34c9a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c9a8: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34C9A8u;
    SET_GPR_U32(ctx, 31, 0x34C9B0u);
    ctx->pc = 0x34C9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C9A8u;
    // 0x34c9ac: 0x2405004c  addiu       $a1, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34C9A8u, 0x34C9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C9B0u;
label_34c9b0:
    // 0x34c9b0: 0x55a825  or          $s5, $v0, $s5
    ctx->pc = 0x34c9b0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) | GPR_U64(ctx, 21));
    // 0x34c9b4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34c9b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c9b8: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34C9B8u;
    SET_GPR_U32(ctx, 31, 0x34C9C0u);
    ctx->pc = 0x34C9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C9B8u;
    // 0x34c9bc: 0x2405004d  addiu       $a1, $zero, 0x4D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34C9B8u, 0x34C9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C9C0u;
label_34c9c0:
    // 0x34c9c0: 0x55a825  or          $s5, $v0, $s5
    ctx->pc = 0x34c9c0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) | GPR_U64(ctx, 21));
    // 0x34c9c4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34c9c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c9c8: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34C9C8u;
    SET_GPR_U32(ctx, 31, 0x34C9D0u);
    ctx->pc = 0x34C9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C9C8u;
    // 0x34c9cc: 0x2405004e  addiu       $a1, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34C9C8u, 0x34C9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C9D0u;
label_34c9d0:
    // 0x34c9d0: 0x55a825  or          $s5, $v0, $s5
    ctx->pc = 0x34c9d0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) | GPR_U64(ctx, 21));
    // 0x34c9d4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34c9d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c9d8: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34C9D8u;
    SET_GPR_U32(ctx, 31, 0x34C9E0u);
    ctx->pc = 0x34C9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C9D8u;
    // 0x34c9dc: 0x2405004f  addiu       $a1, $zero, 0x4F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34C9D8u, 0x34C9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C9E0u;
label_34c9e0:
    // 0x34c9e0: 0x553025  or          $a2, $v0, $s5
    ctx->pc = 0x34c9e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 21));
    // 0x34c9e4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34c9e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c9e8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C9E8u;
    SET_GPR_U32(ctx, 31, 0x34C9F0u);
    ctx->pc = 0x34C9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C9E8u;
    // 0x34c9ec: 0x24050049  addiu       $a1, $zero, 0x49 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C9E8u, 0x34C9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C9F0u;
label_34c9f0:
    // 0x34c9f0: 0x92450019  lbu         $a1, 0x19($s2)
    ctx->pc = 0x34c9f0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 25)));
    // 0x34c9f4: 0xc0bc898  jal         func_2F2260
    ctx->pc = 0x34C9F4u;
    SET_GPR_U32(ctx, 31, 0x34C9FCu);
    ctx->pc = 0x34C9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C9F4u;
    // 0x34c9f8: 0x92440018  lbu         $a0, 0x18($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2260u, 0x34C9F4u, 0x34C9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C9FCu;
label_34c9fc:
    // 0x34c9fc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34c9fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ca00: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34ca00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ca04: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CA04u;
    SET_GPR_U32(ctx, 31, 0x34CA0Cu);
    ctx->pc = 0x34CA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CA04u;
    // 0x34ca08: 0x24050051  addiu       $a1, $zero, 0x51 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CA04u, 0x34CA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CA0Cu;
label_34ca0c:
    // 0x34ca0c: 0x3a220008  xori        $v0, $s1, 0x8
    ctx->pc = 0x34ca0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)8);
    // 0x34ca10: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34ca10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ca14: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34ca14u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34ca18: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CA18u;
    SET_GPR_U32(ctx, 31, 0x34CA20u);
    ctx->pc = 0x34CA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CA18u;
    // 0x34ca1c: 0x24050052  addiu       $a1, $zero, 0x52 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CA18u, 0x34CA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CA20u;
label_34ca20:
    // 0x34ca20: 0x92620002  lbu         $v0, 0x2($s3)
    ctx->pc = 0x34ca20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x34ca24: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34ca24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ca28: 0x24050053  addiu       $a1, $zero, 0x53
    ctx->pc = 0x34ca28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x34ca2c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x34ca2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x34ca30: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CA30u;
    SET_GPR_U32(ctx, 31, 0x34CA38u);
    ctx->pc = 0x34CA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CA30u;
    // 0x34ca34: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CA30u, 0x34CA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CA38u;
label_34ca38:
    // 0x34ca38: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x34ca38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x34ca3c: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x34ca3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x34ca40: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34ca40u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34ca44: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x34CA44u;
    {
        const bool branch_taken_0x34ca44 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x34ca44) {
            ctx->pc = 0x34CA58u;
            goto label_34ca58;
        }
    }
    ctx->pc = 0x34CA4Cu;
    // 0x34ca4c: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x34ca4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x34ca50: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x34ca50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x34ca54: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x34ca54u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_34ca58:
    // 0x34ca58: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34ca58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ca5c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CA5Cu;
    SET_GPR_U32(ctx, 31, 0x34CA64u);
    ctx->pc = 0x34CA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CA5Cu;
    // 0x34ca60: 0x24050055  addiu       $a1, $zero, 0x55 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CA5Cu, 0x34CA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CA64u;
label_34ca64:
    // 0x34ca64: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x34ca64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x34ca68: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34ca68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ca6c: 0x24050056  addiu       $a1, $zero, 0x56
    ctx->pc = 0x34ca6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x34ca70: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x34ca70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x34ca74: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CA74u;
    SET_GPR_U32(ctx, 31, 0x34CA7Cu);
    ctx->pc = 0x34CA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CA74u;
    // 0x34ca78: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CA74u, 0x34CA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CA7Cu;
label_34ca7c:
    // 0x34ca7c: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x34ca7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x34ca80: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34ca80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ca84: 0x24050057  addiu       $a1, $zero, 0x57
    ctx->pc = 0x34ca84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x34ca88: 0x38420007  xori        $v0, $v0, 0x7
    ctx->pc = 0x34ca88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)7);
    // 0x34ca8c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CA8Cu;
    SET_GPR_U32(ctx, 31, 0x34CA94u);
    ctx->pc = 0x34CA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CA8Cu;
    // 0x34ca90: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CA8Cu, 0x34CA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CA94u;
label_34ca94:
    // 0x34ca94: 0x168c3c  dsll32      $s1, $s6, 16
    ctx->pc = 0x34ca94u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 22) << (32 + 16));
    // 0x34ca98: 0x10843c  dsll32      $s0, $s0, 16
    ctx->pc = 0x34ca98u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 16));
    // 0x34ca9c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x34ca9cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x34caa0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x34caa0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x34caa4: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x34caa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x34caa8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34caa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34caac: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x34caacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x34cab0: 0x24050058  addiu       $a1, $zero, 0x58
    ctx->pc = 0x34cab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x34cab4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CAB4u;
    SET_GPR_U32(ctx, 31, 0x34CABCu);
    ctx->pc = 0x34CAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CAB4u;
    // 0x34cab8: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CAB4u, 0x34CABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CABCu;
label_34cabc:
    // 0x34cabc: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x34cabcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x34cac0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x34cac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x34cac4: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x34CAC4u;
    {
        const bool branch_taken_0x34cac4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x34CAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CAC4u;
        // 0x34cac8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34cac4) {
            ctx->pc = 0x34CAE8u;
            goto label_34cae8;
        }
    }
    ctx->pc = 0x34CACCu;
    // 0x34cacc: 0x2111823  subu        $v1, $s0, $s1
    ctx->pc = 0x34caccu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x34cad0: 0x58600001  blezl       $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x34CAD0u;
    {
        const bool branch_taken_0x34cad0 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x34cad0) {
            ctx->pc = 0x34CAD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34CAD0u;
            // 0x34cad4: 0x31823  negu        $v1, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34CAD8u;
            goto label_34cad8;
        }
    }
    ctx->pc = 0x34CAD8u;
label_34cad8:
    // 0x34cad8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34cad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34cadc: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x34CADCu;
    {
        const bool branch_taken_0x34cadc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x34cadc) {
            ctx->pc = 0x34CAE8u;
            goto label_34cae8;
        }
    }
    ctx->pc = 0x34CAE4u;
    // 0x34cae4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34cae4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34cae8:
    // 0x34cae8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34cae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34caec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CAECu;
    SET_GPR_U32(ctx, 31, 0x34CAF4u);
    ctx->pc = 0x34CAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CAECu;
    // 0x34caf0: 0x24050059  addiu       $a1, $zero, 0x59 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CAECu, 0x34CAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CAF4u;
label_34caf4:
    // 0x34caf4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34caf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34caf8: 0x2405005a  addiu       $a1, $zero, 0x5A
    ctx->pc = 0x34caf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x34cafc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CAFCu;
    SET_GPR_U32(ctx, 31, 0x34CB04u);
    ctx->pc = 0x34CB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CAFCu;
    // 0x34cb00: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CAFCu, 0x34CB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CB04u;
label_34cb04:
    // 0x34cb04: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x34cb04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x34cb08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34cb08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34cb0c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x34cb0cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x34cb10: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x34cb10u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x34cb14: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x34cb14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x34cb18: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34cb18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34cb1c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34cb1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34cb20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34cb20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34cb24: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34cb24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34cb28: 0x3e00008  jr          $ra
    ctx->pc = 0x34CB28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34CB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CB28u;
        // 0x34cb2c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CB28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34CB30u;
}
