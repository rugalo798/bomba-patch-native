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

// Function: sub_003199E0
// Address: 0x3199e0 - 0x319ea0
void sub_003199E0_0x3199e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003199E0_0x3199e0");
#endif

    switch (ctx->pc) {
        case 0x319a2cu: goto label_319a2c;
        case 0x319a3cu: goto label_319a3c;
        case 0x319a4cu: goto label_319a4c;
        case 0x319a74u: goto label_319a74;
        case 0x319aa8u: goto label_319aa8;
        case 0x319ac4u: goto label_319ac4;
        case 0x319accu: goto label_319acc;
        case 0x319adcu: goto label_319adc;
        case 0x319af0u: goto label_319af0;
        case 0x319b04u: goto label_319b04;
        case 0x319b0cu: goto label_319b0c;
        case 0x319b1cu: goto label_319b1c;
        case 0x319b48u: goto label_319b48;
        case 0x319b74u: goto label_319b74;
        case 0x319b98u: goto label_319b98;
        case 0x319ba4u: goto label_319ba4;
        case 0x319bf8u: goto label_319bf8;
        case 0x319c00u: goto label_319c00;
        case 0x319c20u: goto label_319c20;
        case 0x319c30u: goto label_319c30;
        case 0x319c5cu: goto label_319c5c;
        case 0x319c6cu: goto label_319c6c;
        case 0x319c84u: goto label_319c84;
        case 0x319cacu: goto label_319cac;
        case 0x319cc4u: goto label_319cc4;
        case 0x319cd8u: goto label_319cd8;
        case 0x319cf8u: goto label_319cf8;
        case 0x319d68u: goto label_319d68;
        case 0x319d84u: goto label_319d84;
        case 0x319d9cu: goto label_319d9c;
        case 0x319da8u: goto label_319da8;
        case 0x319db8u: goto label_319db8;
        case 0x319dd0u: goto label_319dd0;
        case 0x319de8u: goto label_319de8;
        case 0x319e3cu: goto label_319e3c;
        case 0x319e54u: goto label_319e54;
        case 0x319e5cu: goto label_319e5c;
        case 0x319e6cu: goto label_319e6c;
        default: break;
    }

    ctx->pc = 0x3199e0u;

    // 0x3199e0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3199e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x3199e4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x3199e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x3199e8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x3199e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x3199ec: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x3199ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x3199f0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3199f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x3199f4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3199f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3199f8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3199f8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3199fc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3199fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x319a00: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x319a00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x319a04: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x319a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x319a08: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x319a08u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319a0c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x319a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x319a10: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x319a10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319a14: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x319a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x319a18: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x319a18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319a1c: 0x8cb60048  lw          $s6, 0x48($a1)
    ctx->pc = 0x319a1cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 72)));
    // 0x319a20: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x319a20u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319a24: 0xc0c9304  jal         func_324C10
    ctx->pc = 0x319A24u;
    SET_GPR_U32(ctx, 31, 0x319A2Cu);
    ctx->pc = 0x319A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319A24u;
    // 0x319a28: 0x2484cc60  addiu       $a0, $a0, -0x33A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324C10u, 0x319A24u, 0x319A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319A2Cu;
label_319a2c:
    // 0x319a2c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x319a2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319a30: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319a34: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319A34u;
    SET_GPR_U32(ctx, 31, 0x319A3Cu);
    ctx->pc = 0x319A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319A34u;
    // 0x319a38: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319A34u, 0x319A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319A3Cu;
label_319a3c:
    // 0x319a3c: 0x325000ff  andi        $s0, $s2, 0xFF
    ctx->pc = 0x319a3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x319a40: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x319a40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319a44: 0xc0c5ccc  jal         func_317330
    ctx->pc = 0x319A44u;
    SET_GPR_U32(ctx, 31, 0x319A4Cu);
    ctx->pc = 0x319A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319A44u;
    // 0x319a48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317330u, 0x319A44u, 0x319A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319A4Cu;
label_319a4c:
    // 0x319a4c: 0x92c30035  lbu         $v1, 0x35($s6)
    ctx->pc = 0x319a4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 53)));
    // 0x319a50: 0x3842000d  xori        $v0, $v0, 0xD
    ctx->pc = 0x319a50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)13);
    // 0x319a54: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x319a54u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x319a58: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319a5c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x319a5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319a60: 0x24050025  addiu       $a1, $zero, 0x25
    ctx->pc = 0x319a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x319a64: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x319a64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x319a68: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x319a68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x319a6c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319A6Cu;
    SET_GPR_U32(ctx, 31, 0x319A74u);
    ctx->pc = 0x319A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319A6Cu;
    // 0x319a70: 0x463025  or          $a2, $v0, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319A6Cu, 0x319A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319A74u;
label_319a74:
    // 0x319a74: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x319a74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x319a78: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x319a78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x319a7c: 0x9042cc86  lbu         $v0, -0x337A($v0)
    ctx->pc = 0x319a7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5CCC86u));
    // 0x319a80: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x319a80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x319a84: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x319a84u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x319a88: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x319A88u;
    {
        const bool branch_taken_0x319a88 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x319A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319A88u;
        // 0x319a8c: 0x2463cc60  addiu       $v1, $v1, -0x33A0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954080));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319a88) {
            ctx->pc = 0x319A9Cu;
            goto label_319a9c;
        }
    }
    ctx->pc = 0x319A90u;
    // 0x319a90: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x319a90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x319a94: 0x38420010  xori        $v0, $v0, 0x10
    ctx->pc = 0x319a94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)16);
    // 0x319a98: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x319a98u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_319a9c:
    // 0x319a9c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319aa0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319AA0u;
    SET_GPR_U32(ctx, 31, 0x319AA8u);
    ctx->pc = 0x319AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319AA0u;
    // 0x319aa4: 0x24050026  addiu       $a1, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319AA0u, 0x319AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319AA8u;
label_319aa8:
    // 0x319aa8: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x319aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x319aac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319ab0: 0x9042cc85  lbu         $v0, -0x337B($v0)
    ctx->pc = 0x319ab0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5CCC85u));
    // 0x319ab4: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x319ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x319ab8: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x319ab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
    // 0x319abc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319ABCu;
    SET_GPR_U32(ctx, 31, 0x319AC4u);
    ctx->pc = 0x319AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319ABCu;
    // 0x319ac0: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319ABCu, 0x319AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319AC4u;
label_319ac4:
    // 0x319ac4: 0xc0c4968  jal         func_3125A0
    ctx->pc = 0x319AC4u;
    SET_GPR_U32(ctx, 31, 0x319ACCu);
    ctx->pc = 0x319AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319AC4u;
    // 0x319ac8: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3125A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3125A0u, 0x319AC4u, 0x319ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319ACCu;
label_319acc:
    // 0x319acc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x319accu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319ad0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319ad4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319AD4u;
    SET_GPR_U32(ctx, 31, 0x319ADCu);
    ctx->pc = 0x319AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319AD4u;
    // 0x319ad8: 0x24050029  addiu       $a1, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319AD4u, 0x319ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319ADCu;
label_319adc:
    // 0x319adc: 0x8e82003c  lw          $v0, 0x3C($s4)
    ctx->pc = 0x319adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
    // 0x319ae0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319ae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319ae4: 0x90460035  lbu         $a2, 0x35($v0)
    ctx->pc = 0x319ae4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 53)));
    // 0x319ae8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319AE8u;
    SET_GPR_U32(ctx, 31, 0x319AF0u);
    ctx->pc = 0x319AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319AE8u;
    // 0x319aec: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319AE8u, 0x319AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319AF0u;
label_319af0:
    // 0x319af0: 0x8e82003c  lw          $v0, 0x3C($s4)
    ctx->pc = 0x319af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
    // 0x319af4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319af8: 0x9046003b  lbu         $a2, 0x3B($v0)
    ctx->pc = 0x319af8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 59)));
    // 0x319afc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319AFCu;
    SET_GPR_U32(ctx, 31, 0x319B04u);
    ctx->pc = 0x319B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319AFCu;
    // 0x319b00: 0x2405002a  addiu       $a1, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319AFCu, 0x319B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319B04u;
label_319b04:
    // 0x319b04: 0xc0c4968  jal         func_3125A0
    ctx->pc = 0x319B04u;
    SET_GPR_U32(ctx, 31, 0x319B0Cu);
    ctx->pc = 0x319B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319B04u;
    // 0x319b08: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3125A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3125A0u, 0x319B04u, 0x319B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319B0Cu;
label_319b0c:
    // 0x319b0c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x319b0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319b10: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319b10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319b14: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319B14u;
    SET_GPR_U32(ctx, 31, 0x319B1Cu);
    ctx->pc = 0x319B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319B14u;
    // 0x319b18: 0x2405002b  addiu       $a1, $zero, 0x2B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319B14u, 0x319B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319B1Cu;
label_319b1c:
    // 0x319b1c: 0x8e83003c  lw          $v1, 0x3C($s4)
    ctx->pc = 0x319b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
    // 0x319b20: 0x8c620048  lw          $v0, 0x48($v1)
    ctx->pc = 0x319b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
    // 0x319b24: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x319b24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x319b28: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x319b28u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x319b2c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x319B2Cu;
    {
        const bool branch_taken_0x319b2c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x319b2c) {
            ctx->pc = 0x319B3Cu;
            goto label_319b3c;
        }
    }
    ctx->pc = 0x319B34u;
    // 0x319b34: 0x9062003e  lbu         $v0, 0x3E($v1)
    ctx->pc = 0x319b34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 62)));
    // 0x319b38: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x319b38u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_319b3c:
    // 0x319b3c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319b40: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319B40u;
    SET_GPR_U32(ctx, 31, 0x319B48u);
    ctx->pc = 0x319B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319B40u;
    // 0x319b44: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319B40u, 0x319B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319B48u;
label_319b48:
    // 0x319b48: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x319b48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x319b4c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x319b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x319b50: 0x9443cc88  lhu         $v1, -0x3378($v0)
    ctx->pc = 0x319b50u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x5CCC88u));
    // 0x319b54: 0x28612001  slti        $at, $v1, 0x2001
    ctx->pc = 0x319b54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8193) ? 1 : 0);
    // 0x319b58: 0x142000c0  bnez        $at, . + 4 + (0xC0 << 2)
    ctx->pc = 0x319B58u;
    {
        const bool branch_taken_0x319b58 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x319B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319B58u;
        // 0x319b5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319b58) {
            ctx->pc = 0x319E5Cu;
            goto label_319e5c;
        }
    }
    ctx->pc = 0x319B60u;
    // 0x319b60: 0x28614000  slti        $at, $v1, 0x4000
    ctx->pc = 0x319b60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16384) ? 1 : 0);
    // 0x319b64: 0x102000bd  beqz        $at, . + 4 + (0xBD << 2)
    ctx->pc = 0x319B64u;
    {
        const bool branch_taken_0x319b64 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x319b64) {
            ctx->pc = 0x319E5Cu;
            goto label_319e5c;
        }
    }
    ctx->pc = 0x319B6Cu;
    // 0x319b6c: 0x100000bb  b           . + 4 + (0xBB << 2)
    ctx->pc = 0x319B6Cu;
    {
        const bool branch_taken_0x319b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319B6Cu;
        // 0x319b70: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319b6c) {
            ctx->pc = 0x319E5Cu;
            goto label_319e5c;
        }
    }
    ctx->pc = 0x319B74u;
label_319b74:
    // 0x319b74: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x319b74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x319b78: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x319b78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x319b7c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x319B7Cu;
    {
        const bool branch_taken_0x319b7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x319b7c) {
            ctx->pc = 0x319B8Cu;
            goto label_319b8c;
        }
    }
    ctx->pc = 0x319B84u;
    // 0x319b84: 0x3402e000  ori         $v0, $zero, 0xE000
    ctx->pc = 0x319b84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57344);
    // 0x319b88: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x319b88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_319b8c:
    // 0x319b8c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x319B8Cu;
    {
        const bool branch_taken_0x319b8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x319b8c) {
            ctx->pc = 0x319B98u;
            goto label_319b98;
        }
    }
    ctx->pc = 0x319B94u;
    // 0x319b94: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x319b94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_319b98:
    // 0x319b98: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319b98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319b9c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319B9Cu;
    SET_GPR_U32(ctx, 31, 0x319BA4u);
    ctx->pc = 0x319BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319B9Cu;
    // 0x319ba0: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319B9Cu, 0x319BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319BA4u;
label_319ba4:
    // 0x319ba4: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x319ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x319ba8: 0x8c43cc80  lw          $v1, -0x3380($v0)
    ctx->pc = 0x319ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5CCC80u));
    // 0x319bac: 0x8e97004c  lw          $s7, 0x4C($s4)
    ctx->pc = 0x319bacu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 76)));
    // 0x319bb0: 0x8e960048  lw          $s6, 0x48($s4)
    ctx->pc = 0x319bb0u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 72)));
    // 0x319bb4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x319bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x319bb8: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x319BB8u;
    {
        const bool branch_taken_0x319bb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x319BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319BB8u;
        // 0x319bbc: 0x8e84003c  lw          $a0, 0x3C($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319bb8) {
            ctx->pc = 0x319BF8u;
            goto label_319bf8;
        }
    }
    ctx->pc = 0x319BC0u;
    // 0x319bc0: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x319bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x319bc4: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x319BC4u;
    {
        const bool branch_taken_0x319bc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x319bc4) {
            ctx->pc = 0x319BF8u;
            goto label_319bf8;
        }
    }
    ctx->pc = 0x319BCCu;
    // 0x319bcc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x319bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x319bd0: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x319BD0u;
    {
        const bool branch_taken_0x319bd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x319bd0) {
            ctx->pc = 0x319BF8u;
            goto label_319bf8;
        }
    }
    ctx->pc = 0x319BD8u;
    // 0x319bd8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x319bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x319bdc: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x319BDCu;
    {
        const bool branch_taken_0x319bdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x319bdc) {
            ctx->pc = 0x319BF8u;
            goto label_319bf8;
        }
    }
    ctx->pc = 0x319BE4u;
    // 0x319be4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x319be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x319be8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x319BE8u;
    {
        const bool branch_taken_0x319be8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x319be8) {
            ctx->pc = 0x319BF8u;
            goto label_319bf8;
        }
    }
    ctx->pc = 0x319BF0u;
    // 0x319bf0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x319BF0u;
    {
        const bool branch_taken_0x319bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319BF0u;
        // 0x319bf4: 0x8c830048  lw          $v1, 0x48($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319bf0) {
            ctx->pc = 0x319C00u;
            goto label_319c00;
        }
    }
    ctx->pc = 0x319BF8u;
label_319bf8:
    // 0x319bf8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x319BF8u;
    {
        const bool branch_taken_0x319bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319BF8u;
        // 0x319bfc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319bf8) {
            ctx->pc = 0x319C24u;
            goto label_319c24;
        }
    }
    ctx->pc = 0x319C00u;
label_319c00:
    // 0x319c00: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x319c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x319c04: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x319C04u;
    {
        const bool branch_taken_0x319c04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x319c04) {
            ctx->pc = 0x319C20u;
            goto label_319c20;
        }
    }
    ctx->pc = 0x319C0Cu;
    // 0x319c0c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x319c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x319c10: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x319C10u;
    {
        const bool branch_taken_0x319c10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x319c10) {
            ctx->pc = 0x319C20u;
            goto label_319c20;
        }
    }
    ctx->pc = 0x319C18u;
    // 0x319c18: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x319C18u;
    {
        const bool branch_taken_0x319c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319C18u;
        // 0x319c1c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319c18) {
            ctx->pc = 0x319C24u;
            goto label_319c24;
        }
    }
    ctx->pc = 0x319C20u;
label_319c20:
    // 0x319c20: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x319c20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_319c24:
    // 0x319c24: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319c28: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319C28u;
    SET_GPR_U32(ctx, 31, 0x319C30u);
    ctx->pc = 0x319C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319C28u;
    // 0x319c2c: 0x24050031  addiu       $a1, $zero, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319C28u, 0x319C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319C30u;
label_319c30:
    // 0x319c30: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x319c30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x319c34: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x319c34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x319c38: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x319c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x319c3c: 0x8c4208d0  lw          $v0, 0x8D0($v0)
    ctx->pc = 0x319c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2256)));
    // 0x319c40: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x319c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x319c44: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x319c44u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x319c48: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x319C48u;
    {
        const bool branch_taken_0x319c48 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x319c48) {
            ctx->pc = 0x319C60u;
            goto label_319c60;
        }
    }
    ctx->pc = 0x319C50u;
    // 0x319c50: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x319c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319c54: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x319C54u;
    SET_GPR_U32(ctx, 31, 0x319C5Cu);
    ctx->pc = 0x319C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319C54u;
    // 0x319c58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x319C54u, 0x319C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319C5Cu;
label_319c5c:
    // 0x319c5c: 0x2846000d  slti        $a2, $v0, 0xD
    ctx->pc = 0x319c5cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
label_319c60:
    // 0x319c60: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319c64: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319C64u;
    SET_GPR_U32(ctx, 31, 0x319C6Cu);
    ctx->pc = 0x319C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319C64u;
    // 0x319c68: 0x24050032  addiu       $a1, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319C64u, 0x319C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319C6Cu;
label_319c6c:
    // 0x319c6c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319c6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319c70: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x319c70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319c74: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x319c74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319c78: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x319c78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319c7c: 0xc0c6620  jal         func_319880
    ctx->pc = 0x319C7Cu;
    SET_GPR_U32(ctx, 31, 0x319C84u);
    ctx->pc = 0x319C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319C7Cu;
    // 0x319c80: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319880u, 0x319C7Cu, 0x319C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319C84u;
label_319c84:
    // 0x319c84: 0x8e82003c  lw          $v0, 0x3C($s4)
    ctx->pc = 0x319c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
    // 0x319c88: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319c8c: 0x2405006e  addiu       $a1, $zero, 0x6E
    ctx->pc = 0x319c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x319c90: 0x9042003a  lbu         $v0, 0x3A($v0)
    ctx->pc = 0x319c90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 58)));
    // 0x319c94: 0x38430006  xori        $v1, $v0, 0x6
    ctx->pc = 0x319c94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x319c98: 0x38420007  xori        $v0, $v0, 0x7
    ctx->pc = 0x319c98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)7);
    // 0x319c9c: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x319c9cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x319ca0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x319ca0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x319ca4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319CA4u;
    SET_GPR_U32(ctx, 31, 0x319CACu);
    ctx->pc = 0x319CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319CA4u;
    // 0x319ca8: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319CA4u, 0x319CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319CACu;
label_319cac:
    // 0x319cac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319cb0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x319cb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319cb4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x319cb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319cb8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x319cb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319cbc: 0xc0c65b4  jal         func_3196D0
    ctx->pc = 0x319CBCu;
    SET_GPR_U32(ctx, 31, 0x319CC4u);
    ctx->pc = 0x319CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319CBCu;
    // 0x319cc0: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3196D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3196D0u, 0x319CBCu, 0x319CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319CC4u;
label_319cc4:
    // 0x319cc4: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x319cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x319cc8: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x319cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x319ccc: 0xc44dcc74  lwc1        $f13, -0x338C($v0)
    ctx->pc = 0x319cccu;
    { uint32_t bits = FAST_READ32(0x5CCC74u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x319cd0: 0xc0c9060  jal         func_324180
    ctx->pc = 0x319CD0u;
    SET_GPR_U32(ctx, 31, 0x319CD8u);
    ctx->pc = 0x319CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319CD0u;
    // 0x319cd4: 0xc46ccc6c  lwc1        $f12, -0x3394($v1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294954092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x324180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324180u, 0x319CD0u, 0x319CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319CD8u;
label_319cd8:
    // 0x319cd8: 0x3c05005d  lui         $a1, 0x5D
    ctx->pc = 0x319cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)93 << 16));
    // 0x319cdc: 0x24a5cc80  addiu       $a1, $a1, -0x3380
    ctx->pc = 0x319cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954112));
    // 0x319ce0: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x319ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5CCC90u));
    // 0x319ce4: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x319CE4u;
    {
        const bool branch_taken_0x319ce4 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x319ce4) {
            ctx->pc = 0x319CE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x319CE4u;
            // 0x319ce8: 0x32042  srl         $a0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x319CF8u;
            goto label_319cf8;
        }
    }
    ctx->pc = 0x319CECu;
    // 0x319cec: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x319cecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x319cf0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x319CF0u;
    {
        const bool branch_taken_0x319cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319CF0u;
        // 0x319cf4: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x319cf0) {
            ctx->pc = 0x319D10u;
            goto label_319d10;
        }
    }
    ctx->pc = 0x319CF8u;
label_319cf8:
    // 0x319cf8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x319cf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x319cfc: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x319cfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x319d00: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x319d00u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x319d04: 0x0  nop
    ctx->pc = 0x319d04u;
    // NOP
    // 0x319d08: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x319d08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x319d0c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x319d0cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_319d10:
    // 0x319d10: 0x3c034a10  lui         $v1, 0x4A10
    ctx->pc = 0x319d10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18960 << 16));
    // 0x319d14: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x319d14u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x319d18: 0x0  nop
    ctx->pc = 0x319d18u;
    // NOP
    // 0x319d1c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x319d1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x319d20: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x319D20u;
    {
        const bool branch_taken_0x319d20 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x319D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319D20u;
        // 0x319d24: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319d20) {
            ctx->pc = 0x319D2Cu;
            goto label_319d2c;
        }
    }
    ctx->pc = 0x319D28u;
    // 0x319d28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x319d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_319d2c:
    // 0x319d2c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x319d2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x319d30: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x319d30u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x319d34: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x319D34u;
    {
        const bool branch_taken_0x319d34 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x319d34) {
            ctx->pc = 0x319D48u;
            goto label_319d48;
        }
    }
    ctx->pc = 0x319D3Cu;
    // 0x319d3c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x319d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x319d40: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x319d40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
    // 0x319d44: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x319d44u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_319d48:
    // 0x319d48: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x319D48u;
    {
        const bool branch_taken_0x319d48 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x319d48) {
            ctx->pc = 0x319D5Cu;
            goto label_319d5c;
        }
    }
    ctx->pc = 0x319D50u;
    // 0x319d50: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x319d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x319d54: 0x38420008  xori        $v0, $v0, 0x8
    ctx->pc = 0x319d54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)8);
    // 0x319d58: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x319d58u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_319d5c:
    // 0x319d5c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319d60: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319D60u;
    SET_GPR_U32(ctx, 31, 0x319D68u);
    ctx->pc = 0x319D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319D60u;
    // 0x319d64: 0x2405008c  addiu       $a1, $zero, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319D60u, 0x319D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319D68u;
label_319d68:
    // 0x319d68: 0x8e82003c  lw          $v0, 0x3C($s4)
    ctx->pc = 0x319d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
    // 0x319d6c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319d70: 0x2405008f  addiu       $a1, $zero, 0x8F
    ctx->pc = 0x319d70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 143));
    // 0x319d74: 0x9042003a  lbu         $v0, 0x3A($v0)
    ctx->pc = 0x319d74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 58)));
    // 0x319d78: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x319d78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x319d7c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319D7Cu;
    SET_GPR_U32(ctx, 31, 0x319D84u);
    ctx->pc = 0x319D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319D7Cu;
    // 0x319d80: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319D7Cu, 0x319D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319D84u;
label_319d84:
    // 0x319d84: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319d88: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x319d88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319d8c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x319d8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319d90: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x319d90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319d94: 0xc0c6534  jal         func_3194D0
    ctx->pc = 0x319D94u;
    SET_GPR_U32(ctx, 31, 0x319D9Cu);
    ctx->pc = 0x319D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319D94u;
    // 0x319d98: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3194D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3194D0u, 0x319D94u, 0x319D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319D9Cu;
label_319d9c:
    // 0x319d9c: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x319d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x319da0: 0xc0c92a4  jal         func_324A90
    ctx->pc = 0x319DA0u;
    SET_GPR_U32(ctx, 31, 0x319DA8u);
    ctx->pc = 0x319DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319DA0u;
    // 0x319da4: 0x9044cc80  lbu         $a0, -0x3380($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294954112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324A90u, 0x319DA0u, 0x319DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319DA8u;
label_319da8:
    // 0x319da8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x319da8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319dac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319dacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319db0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319DB0u;
    SET_GPR_U32(ctx, 31, 0x319DB8u);
    ctx->pc = 0x319DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319DB0u;
    // 0x319db4: 0x240500a1  addiu       $a1, $zero, 0xA1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 161));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319DB0u, 0x319DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319DB8u;
label_319db8:
    // 0x319db8: 0x8e82002c  lw          $v0, 0x2C($s4)
    ctx->pc = 0x319db8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
    // 0x319dbc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319dc0: 0x240500a3  addiu       $a1, $zero, 0xA3
    ctx->pc = 0x319dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 163));
    // 0x319dc4: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x319dc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x319dc8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319DC8u;
    SET_GPR_U32(ctx, 31, 0x319DD0u);
    ctx->pc = 0x319DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319DC8u;
    // 0x319dcc: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319DC8u, 0x319DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319DD0u;
label_319dd0:
    // 0x319dd0: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x319dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x319dd4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319dd8: 0x9042cc66  lbu         $v0, -0x339A($v0)
    ctx->pc = 0x319dd8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5CCC66u));
    // 0x319ddc: 0x240500a6  addiu       $a1, $zero, 0xA6
    ctx->pc = 0x319ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 166));
    // 0x319de0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319DE0u;
    SET_GPR_U32(ctx, 31, 0x319DE8u);
    ctx->pc = 0x319DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319DE0u;
    // 0x319de4: 0x30460001  andi        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319DE0u, 0x319DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319DE8u;
label_319de8:
    // 0x319de8: 0x8e82003c  lw          $v0, 0x3C($s4)
    ctx->pc = 0x319de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
    // 0x319dec: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x319decu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x319df0: 0x2463cc60  addiu       $v1, $v1, -0x33A0
    ctx->pc = 0x319df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954080));
    // 0x319df4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x319df4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319df8: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x319df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x319dfc: 0x28410bb8  slti        $at, $v0, 0xBB8
    ctx->pc = 0x319dfcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3000) ? 1 : 0);
    // 0x319e00: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x319E00u;
    {
        const bool branch_taken_0x319e00 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x319E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319E00u;
        // 0x319e04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319e00) {
            ctx->pc = 0x319E14u;
            goto label_319e14;
        }
    }
    ctx->pc = 0x319E08u;
    // 0x319e08: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x319E08u;
    {
        const bool branch_taken_0x319e08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x319e08) {
            ctx->pc = 0x319E14u;
            goto label_319e14;
        }
    }
    ctx->pc = 0x319E10u;
    // 0x319e10: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x319e10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_319e14:
    // 0x319e14: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x319E14u;
    {
        const bool branch_taken_0x319e14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x319e14) {
            ctx->pc = 0x319E30u;
            goto label_319e30;
        }
    }
    ctx->pc = 0x319E1Cu;
    // 0x319e1c: 0x90630005  lbu         $v1, 0x5($v1)
    ctx->pc = 0x319e1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x319e20: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x319e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x319e24: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x319E24u;
    {
        const bool branch_taken_0x319e24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x319e24) {
            ctx->pc = 0x319E30u;
            goto label_319e30;
        }
    }
    ctx->pc = 0x319E2Cu;
    // 0x319e2c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x319e2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_319e30:
    // 0x319e30: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319e34: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319E34u;
    SET_GPR_U32(ctx, 31, 0x319E3Cu);
    ctx->pc = 0x319E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319E34u;
    // 0x319e38: 0x240500a7  addiu       $a1, $zero, 0xA7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 167));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319E34u, 0x319E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319E3Cu;
label_319e3c:
    // 0x319e3c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319e3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319e40: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x319e40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319e44: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x319e44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319e48: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x319e48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319e4c: 0xc0c64c8  jal         func_319320
    ctx->pc = 0x319E4Cu;
    SET_GPR_U32(ctx, 31, 0x319E54u);
    ctx->pc = 0x319E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319E4Cu;
    // 0x319e50: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319320u, 0x319E4Cu, 0x319E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319E54u;
label_319e54:
    // 0x319e54: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x319E54u;
    {
        const bool branch_taken_0x319e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319E54u;
        // 0x319e58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319e54) {
            ctx->pc = 0x319E6Cu;
            goto label_319e6c;
        }
    }
    ctx->pc = 0x319E5Cu;
label_319e5c:
    // 0x319e5c: 0x1480ff4e  bnez        $a0, . + 4 + (-0xB2 << 2)
    ctx->pc = 0x319E5Cu;
    {
        const bool branch_taken_0x319e5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x319e5c) {
            ctx->pc = 0x319B98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_319b98;
        }
    }
    ctx->pc = 0x319E64u;
    // 0x319e64: 0x1000ff43  b           . + 4 + (-0xBD << 2)
    ctx->pc = 0x319E64u;
    {
        const bool branch_taken_0x319e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319E64u;
        // 0x319e68: 0x3402c001  ori         $v0, $zero, 0xC001 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49153);
        ctx->in_delay_slot = false;
        if (branch_taken_0x319e64) {
            ctx->pc = 0x319B74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_319b74;
        }
    }
    ctx->pc = 0x319E6Cu;
label_319e6c:
    // 0x319e6c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x319e6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x319e70: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x319e70u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x319e74: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x319e74u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x319e78: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x319e78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x319e7c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x319e7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x319e80: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x319e80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x319e84: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x319e84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x319e88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x319e88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x319e8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x319e8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x319e90: 0x3e00008  jr          $ra
    ctx->pc = 0x319E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x319E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319E90u;
        // 0x319e94: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319E90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x319E98u;
    // 0x319e98: 0x0  nop
    ctx->pc = 0x319e98u;
    // NOP
    // 0x319e9c: 0x0  nop
    ctx->pc = 0x319e9cu;
    // NOP
    ctx->pc = 0x319ea0u;
}
