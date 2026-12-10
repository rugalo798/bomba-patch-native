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

// Function: sub_00335990
// Address: 0x335990 - 0x335d90
void sub_00335990_0x335990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00335990_0x335990");
#endif

    switch (ctx->pc) {
        case 0x3359b0u: goto label_3359b0;
        case 0x3359bcu: goto label_3359bc;
        case 0x3359d0u: goto label_3359d0;
        case 0x3359d8u: goto label_3359d8;
        case 0x3359ecu: goto label_3359ec;
        case 0x3359f4u: goto label_3359f4;
        case 0x335a08u: goto label_335a08;
        case 0x335a18u: goto label_335a18;
        case 0x335a28u: goto label_335a28;
        case 0x335a34u: goto label_335a34;
        case 0x335a40u: goto label_335a40;
        case 0x335a68u: goto label_335a68;
        case 0x335a78u: goto label_335a78;
        case 0x335a90u: goto label_335a90;
        case 0x335aa8u: goto label_335aa8;
        case 0x335ac0u: goto label_335ac0;
        case 0x335ad8u: goto label_335ad8;
        case 0x335aecu: goto label_335aec;
        case 0x335b00u: goto label_335b00;
        case 0x335b14u: goto label_335b14;
        case 0x335b20u: goto label_335b20;
        case 0x335b30u: goto label_335b30;
        case 0x335b50u: goto label_335b50;
        case 0x335b68u: goto label_335b68;
        case 0x335b7cu: goto label_335b7c;
        case 0x335b94u: goto label_335b94;
        case 0x335b9cu: goto label_335b9c;
        case 0x335bb0u: goto label_335bb0;
        case 0x335bc0u: goto label_335bc0;
        case 0x335c38u: goto label_335c38;
        case 0x335c8cu: goto label_335c8c;
        case 0x335ca0u: goto label_335ca0;
        case 0x335cb4u: goto label_335cb4;
        case 0x335cc8u: goto label_335cc8;
        case 0x335cdcu: goto label_335cdc;
        case 0x335ce8u: goto label_335ce8;
        case 0x335d0cu: goto label_335d0c;
        case 0x335d20u: goto label_335d20;
        case 0x335d44u: goto label_335d44;
        case 0x335d5cu: goto label_335d5c;
        case 0x335d6cu: goto label_335d6c;
        default: break;
    }

    ctx->pc = 0x335990u;

    // 0x335990: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x335990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x335994: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x335994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x335998: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x335998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x33599c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33599cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3359a0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3359a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3359a4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3359a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3359a8: 0xc0cd584  jal         func_335610
    ctx->pc = 0x3359A8u;
    SET_GPR_U32(ctx, 31, 0x3359B0u);
    ctx->pc = 0x3359ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3359A8u;
    // 0x3359ac: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335610u, 0x3359A8u, 0x3359B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3359B0u;
label_3359b0:
    // 0x3359b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3359b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3359b4: 0xc0cd4c0  jal         func_335300
    ctx->pc = 0x3359B4u;
    SET_GPR_U32(ctx, 31, 0x3359BCu);
    ctx->pc = 0x3359B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3359B4u;
    // 0x3359b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335300u, 0x3359B4u, 0x3359BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3359BCu;
label_3359bc:
    // 0x3359bc: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x3359bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3359c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3359c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3359c4: 0x24050043  addiu       $a1, $zero, 0x43
    ctx->pc = 0x3359c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x3359c8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3359C8u;
    SET_GPR_U32(ctx, 31, 0x3359D0u);
    ctx->pc = 0x3359CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3359C8u;
    // 0x3359cc: 0x30460004  andi        $a2, $v0, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3359C8u, 0x3359D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3359D0u;
label_3359d0:
    // 0x3359d0: 0xc2fb31c  jal         func_BECC70
    ctx->pc = 0x3359D0u;
    SET_GPR_U32(ctx, 31, 0x3359D8u);
    ctx->pc = 0xBECC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBECC70u, 0x3359D0u, 0x3359D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3359D8u;
label_3359d8:
    // 0x3359d8: 0x2363c  dsll32      $a2, $v0, 24
    ctx->pc = 0x3359d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 24));
    // 0x3359dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3359dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3359e0: 0x6363f  dsra32      $a2, $a2, 24
    ctx->pc = 0x3359e0u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 24));
    // 0x3359e4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3359E4u;
    SET_GPR_U32(ctx, 31, 0x3359ECu);
    ctx->pc = 0x3359E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3359E4u;
    // 0x3359e8: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3359E4u, 0x3359ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3359ECu;
label_3359ec:
    // 0x3359ec: 0xc2fb310  jal         func_BECC40
    ctx->pc = 0x3359ECu;
    SET_GPR_U32(ctx, 31, 0x3359F4u);
    ctx->pc = 0xBECC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBECC40u, 0x3359ECu, 0x3359F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3359F4u;
label_3359f4:
    // 0x3359f4: 0x2363c  dsll32      $a2, $v0, 24
    ctx->pc = 0x3359f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 24));
    // 0x3359f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3359f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3359fc: 0x6363f  dsra32      $a2, $a2, 24
    ctx->pc = 0x3359fcu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 24));
    // 0x335a00: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335A00u;
    SET_GPR_U32(ctx, 31, 0x335A08u);
    ctx->pc = 0x335A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335A00u;
    // 0x335a04: 0x24050045  addiu       $a1, $zero, 0x45 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335A00u, 0x335A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335A08u;
label_335a08:
    // 0x335a08: 0x92250003  lbu         $a1, 0x3($s1)
    ctx->pc = 0x335a08u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x335a0c: 0x92260005  lbu         $a2, 0x5($s1)
    ctx->pc = 0x335a0cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x335a10: 0xc0bcdd8  jal         func_2F3760
    ctx->pc = 0x335A10u;
    SET_GPR_U32(ctx, 31, 0x335A18u);
    ctx->pc = 0x335A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335A10u;
    // 0x335a14: 0x27a40078  addiu       $a0, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3760u, 0x335A10u, 0x335A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335A18u;
label_335a18:
    // 0x335a18: 0x92250003  lbu         $a1, 0x3($s1)
    ctx->pc = 0x335a18u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x335a1c: 0x92260005  lbu         $a2, 0x5($s1)
    ctx->pc = 0x335a1cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x335a20: 0xc0bcda0  jal         func_2F3680
    ctx->pc = 0x335A20u;
    SET_GPR_U32(ctx, 31, 0x335A28u);
    ctx->pc = 0x335A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335A20u;
    // 0x335a24: 0x27a40074  addiu       $a0, $sp, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3680u, 0x335A20u, 0x335A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335A28u;
label_335a28:
    // 0x335a28: 0x92250003  lbu         $a1, 0x3($s1)
    ctx->pc = 0x335a28u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x335a2c: 0xc0c94d4  jal         func_325350
    ctx->pc = 0x335A2Cu;
    SET_GPR_U32(ctx, 31, 0x335A34u);
    ctx->pc = 0x335A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335A2Cu;
    // 0x335a30: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x325350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325350u, 0x335A2Cu, 0x335A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335A34u;
label_335a34:
    // 0x335a34: 0x92250006  lbu         $a1, 0x6($s1)
    ctx->pc = 0x335a34u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x335a38: 0xc0bc908  jal         func_2F2420
    ctx->pc = 0x335A38u;
    SET_GPR_U32(ctx, 31, 0x335A40u);
    ctx->pc = 0x335A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335A38u;
    // 0x335a3c: 0x27a4007f  addiu       $a0, $sp, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2420u, 0x335A38u, 0x335A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335A40u;
label_335a40:
    // 0x335a40: 0x8fa20078  lw          $v0, 0x78($sp)
    ctx->pc = 0x335a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x335a44: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x335a44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x335a48: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x335a48u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x335a4c: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x335A4Cu;
    {
        const bool branch_taken_0x335a4c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x335a4c) {
            ctx->pc = 0x335A5Cu;
            goto label_335a5c;
        }
    }
    ctx->pc = 0x335A54u;
    // 0x335a54: 0x8fa20074  lw          $v0, 0x74($sp)
    ctx->pc = 0x335a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x335a58: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x335a58u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_335a5c:
    // 0x335a5c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x335a5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335a60: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335A60u;
    SET_GPR_U32(ctx, 31, 0x335A68u);
    ctx->pc = 0x335A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335A60u;
    // 0x335a64: 0x24050049  addiu       $a1, $zero, 0x49 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335A60u, 0x335A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335A68u;
label_335a68:
    // 0x335a68: 0x8fa60074  lw          $a2, 0x74($sp)
    ctx->pc = 0x335a68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x335a6c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x335a6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335a70: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335A70u;
    SET_GPR_U32(ctx, 31, 0x335A78u);
    ctx->pc = 0x335A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335A70u;
    // 0x335a74: 0x2405004a  addiu       $a1, $zero, 0x4A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335A70u, 0x335A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335A78u;
label_335a78:
    // 0x335a78: 0x93a2007f  lbu         $v0, 0x7F($sp)
    ctx->pc = 0x335a78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 127)));
    // 0x335a7c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x335a7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335a80: 0x2405004b  addiu       $a1, $zero, 0x4B
    ctx->pc = 0x335a80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x335a84: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x335a84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x335a88: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335A88u;
    SET_GPR_U32(ctx, 31, 0x335A90u);
    ctx->pc = 0x335A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335A88u;
    // 0x335a8c: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335A88u, 0x335A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335A90u;
label_335a90:
    // 0x335a90: 0x93a2007f  lbu         $v0, 0x7F($sp)
    ctx->pc = 0x335a90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 127)));
    // 0x335a94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x335a94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335a98: 0x2405004c  addiu       $a1, $zero, 0x4C
    ctx->pc = 0x335a98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x335a9c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x335a9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x335aa0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335AA0u;
    SET_GPR_U32(ctx, 31, 0x335AA8u);
    ctx->pc = 0x335AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335AA0u;
    // 0x335aa4: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335AA0u, 0x335AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335AA8u;
label_335aa8:
    // 0x335aa8: 0x93a2007f  lbu         $v0, 0x7F($sp)
    ctx->pc = 0x335aa8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 127)));
    // 0x335aac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x335aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335ab0: 0x2405004d  addiu       $a1, $zero, 0x4D
    ctx->pc = 0x335ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x335ab4: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x335ab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x335ab8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335AB8u;
    SET_GPR_U32(ctx, 31, 0x335AC0u);
    ctx->pc = 0x335ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335AB8u;
    // 0x335abc: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335AB8u, 0x335AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335AC0u;
label_335ac0:
    // 0x335ac0: 0x8fa20078  lw          $v0, 0x78($sp)
    ctx->pc = 0x335ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x335ac4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x335ac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335ac8: 0x2405004e  addiu       $a1, $zero, 0x4E
    ctx->pc = 0x335ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x335acc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x335accu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x335ad0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335AD0u;
    SET_GPR_U32(ctx, 31, 0x335AD8u);
    ctx->pc = 0x335AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335AD0u;
    // 0x335ad4: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335AD0u, 0x335AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335AD8u;
label_335ad8:
    // 0x335ad8: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x335ad8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x335adc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x335adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335ae0: 0x2405004f  addiu       $a1, $zero, 0x4F
    ctx->pc = 0x335ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x335ae4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335AE4u;
    SET_GPR_U32(ctx, 31, 0x335AECu);
    ctx->pc = 0x335AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335AE4u;
    // 0x335ae8: 0x2846000a  slti        $a2, $v0, 0xA (Delay Slot)
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335AE4u, 0x335AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335AECu;
label_335aec:
    // 0x335aec: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x335aecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x335af0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x335af0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335af4: 0x24050052  addiu       $a1, $zero, 0x52
    ctx->pc = 0x335af4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x335af8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335AF8u;
    SET_GPR_U32(ctx, 31, 0x335B00u);
    ctx->pc = 0x335AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335AF8u;
    // 0x335afc: 0x28460005  slti        $a2, $v0, 0x5 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335AF8u, 0x335B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335B00u;
label_335b00:
    // 0x335b00: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x335b00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x335b04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x335b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335b08: 0x24050053  addiu       $a1, $zero, 0x53
    ctx->pc = 0x335b08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x335b0c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335B0Cu;
    SET_GPR_U32(ctx, 31, 0x335B14u);
    ctx->pc = 0x335B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335B0Cu;
    // 0x335b10: 0x2846000a  slti        $a2, $v0, 0xA (Delay Slot)
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335B0Cu, 0x335B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335B14u;
label_335b14:
    // 0x335b14: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x335b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335b18: 0xc0cd458  jal         func_335160
    ctx->pc = 0x335B18u;
    SET_GPR_U32(ctx, 31, 0x335B20u);
    ctx->pc = 0x335B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335B18u;
    // 0x335b1c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335160u, 0x335B18u, 0x335B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335B20u;
label_335b20:
    // 0x335b20: 0x92250003  lbu         $a1, 0x3($s1)
    ctx->pc = 0x335b20u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x335b24: 0x92260004  lbu         $a2, 0x4($s1)
    ctx->pc = 0x335b24u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x335b28: 0xc0bd980  jal         func_2F6600
    ctx->pc = 0x335B28u;
    SET_GPR_U32(ctx, 31, 0x335B30u);
    ctx->pc = 0x335B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335B28u;
    // 0x335b2c: 0x27a4007e  addiu       $a0, $sp, 0x7E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 126));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F6600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6600u, 0x335B28u, 0x335B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335B30u;
label_335b30:
    // 0x335b30: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x335b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x335b34: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x335b34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x335b38: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x335b38u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x335b3c: 0x10c0000c  beqz        $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x335B3Cu;
    {
        const bool branch_taken_0x335b3c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x335b3c) {
            ctx->pc = 0x335B70u;
            goto label_335b70;
        }
    }
    ctx->pc = 0x335B44u;
    // 0x335b44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x335b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335b48: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x335B48u;
    SET_GPR_U32(ctx, 31, 0x335B50u);
    ctx->pc = 0x335B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335B48u;
    // 0x335b4c: 0x24050033  addiu       $a1, $zero, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x335B48u, 0x335B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335B50u;
label_335b50:
    // 0x335b50: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x335b50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x335b54: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x335B54u;
    {
        const bool branch_taken_0x335b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x335b54) {
            ctx->pc = 0x335B6Cu;
            goto label_335b6c;
        }
    }
    ctx->pc = 0x335B5Cu;
    // 0x335b5c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x335b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335b60: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x335B60u;
    SET_GPR_U32(ctx, 31, 0x335B68u);
    ctx->pc = 0x335B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335B60u;
    // 0x335b64: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x335B60u, 0x335B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335B68u;
label_335b68:
    // 0x335b68: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x335b68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_335b6c:
    // 0x335b6c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x335b6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_335b70:
    // 0x335b70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x335b70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335b74: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335B74u;
    SET_GPR_U32(ctx, 31, 0x335B7Cu);
    ctx->pc = 0x335B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335B74u;
    // 0x335b78: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335B74u, 0x335B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335B7Cu;
label_335b7c:
    // 0x335b7c: 0x93a2007e  lbu         $v0, 0x7E($sp)
    ctx->pc = 0x335b7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 126)));
    // 0x335b80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x335b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335b84: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x335b84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x335b88: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x335b88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x335b8c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335B8Cu;
    SET_GPR_U32(ctx, 31, 0x335B94u);
    ctx->pc = 0x335B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335B8Cu;
    // 0x335b90: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335B8Cu, 0x335B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335B94u;
label_335b94:
    // 0x335b94: 0xc2fb348  jal         func_BECD20
    ctx->pc = 0x335B94u;
    SET_GPR_U32(ctx, 31, 0x335B9Cu);
    ctx->pc = 0xBECD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBECD20u, 0x335B94u, 0x335B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335B9Cu;
label_335b9c:
    // 0x335b9c: 0x2363c  dsll32      $a2, $v0, 24
    ctx->pc = 0x335b9cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 24));
    // 0x335ba0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x335ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335ba4: 0x6363f  dsra32      $a2, $a2, 24
    ctx->pc = 0x335ba4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 24));
    // 0x335ba8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335BA8u;
    SET_GPR_U32(ctx, 31, 0x335BB0u);
    ctx->pc = 0x335BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335BA8u;
    // 0x335bac: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335BA8u, 0x335BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335BB0u;
label_335bb0:
    // 0x335bb0: 0x27a4007d  addiu       $a0, $sp, 0x7D
    ctx->pc = 0x335bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 125));
    // 0x335bb4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x335bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x335bb8: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x335BB8u;
    SET_GPR_U32(ctx, 31, 0x335BC0u);
    ctx->pc = 0x335BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335BB8u;
    // 0x335bbc: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x335BB8u, 0x335BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335BC0u;
label_335bc0:
    // 0x335bc0: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x335bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x335bc4: 0x93a4007d  lbu         $a0, 0x7D($sp)
    ctx->pc = 0x335bc4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 125)));
    // 0x335bc8: 0xc444a910  lwc1        $f4, -0x56F0($v0)
    ctx->pc = 0x335bc8u;
    { uint32_t bits = FAST_READ32(0x39A910u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x335bcc: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x335bccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x335bd0: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x335bd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x335bd4: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x335bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x335bd8: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x335bd8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x335bdc: 0xc442a914  lwc1        $f2, -0x56EC($v0)
    ctx->pc = 0x335bdcu;
    { uint32_t bits = FAST_READ32(0x39A914u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x335be0: 0x27a4006c  addiu       $a0, $sp, 0x6C
    ctx->pc = 0x335be0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x335be4: 0xe7a40040  swc1        $f4, 0x40($sp)
    ctx->pc = 0x335be4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x335be8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x335be8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335bec: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x335becu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x335bf0: 0xc441a918  lwc1        $f1, -0x56E8($v0)
    ctx->pc = 0x335bf0u;
    { uint32_t bits = FAST_READ32(0x39A918u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x335bf4: 0xe7a20044  swc1        $f2, 0x44($sp)
    ctx->pc = 0x335bf4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x335bf8: 0xc462a924  lwc1        $f2, -0x56DC($v1)
    ctx->pc = 0x335bf8u;
    { uint32_t bits = FAST_READ32(0x39A924u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x335bfc: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x335bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x335c00: 0xc443a91c  lwc1        $f3, -0x56E4($v0)
    ctx->pc = 0x335c00u;
    { uint32_t bits = FAST_READ32(0x39A91Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x335c04: 0xe7a10048  swc1        $f1, 0x48($sp)
    ctx->pc = 0x335c04u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x335c08: 0xe7a20054  swc1        $f2, 0x54($sp)
    ctx->pc = 0x335c08u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x335c0c: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x335c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x335c10: 0xc440a920  lwc1        $f0, -0x56E0($v0)
    ctx->pc = 0x335c10u;
    { uint32_t bits = FAST_READ32(0x39A920u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x335c14: 0xe7a3004c  swc1        $f3, 0x4C($sp)
    ctx->pc = 0x335c14u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x335c18: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x335c18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x335c1c: 0xc441a928  lwc1        $f1, -0x56D8($v0)
    ctx->pc = 0x335c1cu;
    { uint32_t bits = FAST_READ32(0x39A928u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x335c20: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x335c20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x335c24: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x335c24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x335c28: 0xc440a92c  lwc1        $f0, -0x56D4($v0)
    ctx->pc = 0x335c28u;
    { uint32_t bits = FAST_READ32(0x39A92Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x335c2c: 0xe7a10058  swc1        $f1, 0x58($sp)
    ctx->pc = 0x335c2cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x335c30: 0xc0bd474  jal         func_2F51D0
    ctx->pc = 0x335C30u;
    SET_GPR_U32(ctx, 31, 0x335C38u);
    ctx->pc = 0x335C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335C30u;
    // 0x335c34: 0xe7a0005c  swc1        $f0, 0x5C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F51D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F51D0u, 0x335C30u, 0x335C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335C38u;
label_335c38:
    // 0x335c38: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x335c38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x335c3c: 0x2402008b  addiu       $v0, $zero, 0x8B
    ctx->pc = 0x335c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x335c40: 0x624018  mult        $t0, $v1, $v0
    ctx->pc = 0x335c40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x335c44: 0x8fa6006c  lw          $a2, 0x6C($sp)
    ctx->pc = 0x335c44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x335c48: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x335c48u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x335c4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x335c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335c50: 0x24e714e6  addiu       $a3, $a3, 0x14E6
    ctx->pc = 0x335c50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5350));
    // 0x335c54: 0x24050068  addiu       $a1, $zero, 0x68
    ctx->pc = 0x335c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x335c58: 0x92230003  lbu         $v1, 0x3($s1)
    ctx->pc = 0x335c58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x335c5c: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x335c5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x335c60: 0x93a2007d  lbu         $v0, 0x7D($sp)
    ctx->pc = 0x335c60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 125)));
    // 0x335c64: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x335c64u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x335c68: 0xc73821  addu        $a3, $a2, $a3
    ctx->pc = 0x335c68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x335c6c: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x335c6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x335c70: 0x433026  xor         $a2, $v0, $v1
    ctx->pc = 0x335c70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x335c74: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x335c74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x335c78: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x335c78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x335c7c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x335c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x335c80: 0x8c500040  lw          $s0, 0x40($v0)
    ctx->pc = 0x335c80u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x335c84: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335C84u;
    SET_GPR_U32(ctx, 31, 0x335C8Cu);
    ctx->pc = 0x335C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335C84u;
    // 0x335c88: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335C84u, 0x335C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335C8Cu;
label_335c8c:
    // 0x335c8c: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x335c8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x335c90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x335c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335c94: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x335c94u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x335c98: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335C98u;
    SET_GPR_U32(ctx, 31, 0x335CA0u);
    ctx->pc = 0x335C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335C98u;
    // 0x335c9c: 0x24050069  addiu       $a1, $zero, 0x69 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335C98u, 0x335CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335CA0u;
label_335ca0:
    // 0x335ca0: 0x3a020003  xori        $v0, $s0, 0x3
    ctx->pc = 0x335ca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)3);
    // 0x335ca4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x335ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335ca8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x335ca8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x335cac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335CACu;
    SET_GPR_U32(ctx, 31, 0x335CB4u);
    ctx->pc = 0x335CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335CACu;
    // 0x335cb0: 0x2405006a  addiu       $a1, $zero, 0x6A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335CACu, 0x335CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335CB4u;
label_335cb4:
    // 0x335cb4: 0x3a020004  xori        $v0, $s0, 0x4
    ctx->pc = 0x335cb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)4);
    // 0x335cb8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x335cb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335cbc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x335cbcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x335cc0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335CC0u;
    SET_GPR_U32(ctx, 31, 0x335CC8u);
    ctx->pc = 0x335CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335CC0u;
    // 0x335cc4: 0x2405006b  addiu       $a1, $zero, 0x6B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335CC0u, 0x335CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335CC8u;
label_335cc8:
    // 0x335cc8: 0x3a020005  xori        $v0, $s0, 0x5
    ctx->pc = 0x335cc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)5);
    // 0x335ccc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x335cccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335cd0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x335cd0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x335cd4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335CD4u;
    SET_GPR_U32(ctx, 31, 0x335CDCu);
    ctx->pc = 0x335CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335CD4u;
    // 0x335cd8: 0x2405006c  addiu       $a1, $zero, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335CD4u, 0x335CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335CDCu;
label_335cdc:
    // 0x335cdc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x335cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335ce0: 0xc0cd36c  jal         func_334DB0
    ctx->pc = 0x335CE0u;
    SET_GPR_U32(ctx, 31, 0x335CE8u);
    ctx->pc = 0x335CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335CE0u;
    // 0x335ce4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334DB0u, 0x335CE0u, 0x335CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335CE8u;
label_335ce8:
    // 0x335ce8: 0x8f82a1c8  lw          $v0, -0x5E38($gp)
    ctx->pc = 0x335ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943176)));
    // 0x335cec: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x335cecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x335cf0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x335cf0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x335cf4: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x335CF4u;
    {
        const bool branch_taken_0x335cf4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x335cf4) {
            ctx->pc = 0x335D10u;
            goto label_335d10;
        }
    }
    ctx->pc = 0x335CFCu;
    // 0x335cfc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x335cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x335d00: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x335d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x335d04: 0xc0c946c  jal         func_3251B0
    ctx->pc = 0x335D04u;
    SET_GPR_U32(ctx, 31, 0x335D0Cu);
    ctx->pc = 0x335D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335D04u;
    // 0x335d08: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3251B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3251B0u, 0x335D04u, 0x335D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335D0Cu;
label_335d0c:
    // 0x335d0c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x335d0cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_335d10:
    // 0x335d10: 0x10c00013  beqz        $a2, . + 4 + (0x13 << 2)
    ctx->pc = 0x335D10u;
    {
        const bool branch_taken_0x335d10 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x335d10) {
            ctx->pc = 0x335D60u;
            goto label_335d60;
        }
    }
    ctx->pc = 0x335D18u;
    // 0x335d18: 0xc2fb390  jal         func_BECE40
    ctx->pc = 0x335D18u;
    SET_GPR_U32(ctx, 31, 0x335D20u);
    ctx->pc = 0x335D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335D18u;
    // 0x335d1c: 0x92240003  lbu         $a0, 0x3($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBECE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBECE40u, 0x335D18u, 0x335D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335D20u;
label_335d20:
    // 0x335d20: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x335d20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x335d24: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x335d24u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x335d28: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x335d28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x335d2c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x335d2cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x335d30: 0x14c0000b  bnez        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x335D30u;
    {
        const bool branch_taken_0x335d30 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x335d30) {
            ctx->pc = 0x335D60u;
            goto label_335d60;
        }
    }
    ctx->pc = 0x335D38u;
    // 0x335d38: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x335d38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335d3c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x335D3Cu;
    SET_GPR_U32(ctx, 31, 0x335D44u);
    ctx->pc = 0x335D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335D3Cu;
    // 0x335d40: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x335D3Cu, 0x335D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335D44u;
label_335d44:
    // 0x335d44: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x335d44u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x335d48: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x335D48u;
    {
        const bool branch_taken_0x335d48 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x335d48) {
            ctx->pc = 0x335D60u;
            goto label_335d60;
        }
    }
    ctx->pc = 0x335D50u;
    // 0x335d50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x335d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335d54: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x335D54u;
    SET_GPR_U32(ctx, 31, 0x335D5Cu);
    ctx->pc = 0x335D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335D54u;
    // 0x335d58: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x335D54u, 0x335D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335D5Cu;
label_335d5c:
    // 0x335d5c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x335d5cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_335d60:
    // 0x335d60: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x335d60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335d64: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335D64u;
    SET_GPR_U32(ctx, 31, 0x335D6Cu);
    ctx->pc = 0x335D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335D64u;
    // 0x335d68: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335D64u, 0x335D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335D6Cu;
label_335d6c:
    // 0x335d6c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x335d6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x335d70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x335d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x335d74: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x335d74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x335d78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x335d78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x335d7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x335d7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x335d80: 0x3e00008  jr          $ra
    ctx->pc = 0x335D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x335D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335D80u;
        // 0x335d84: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x335D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x335D88u;
    // 0x335d88: 0x0  nop
    ctx->pc = 0x335d88u;
    // NOP
    // 0x335d8c: 0x0  nop
    ctx->pc = 0x335d8cu;
    // NOP
    ctx->pc = 0x335d90u;
}
