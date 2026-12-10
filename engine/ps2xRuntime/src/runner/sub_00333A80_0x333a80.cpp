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

// Function: sub_00333A80
// Address: 0x333a80 - 0x333d70
void sub_00333A80_0x333a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00333A80_0x333a80");
#endif

    switch (ctx->pc) {
        case 0x333ab8u: goto label_333ab8;
        case 0x333ac4u: goto label_333ac4;
        case 0x333ad0u: goto label_333ad0;
        case 0x333ad8u: goto label_333ad8;
        case 0x333b00u: goto label_333b00;
        case 0x333b08u: goto label_333b08;
        case 0x333b10u: goto label_333b10;
        case 0x333b18u: goto label_333b18;
        case 0x333b3cu: goto label_333b3c;
        case 0x333b44u: goto label_333b44;
        case 0x333b50u: goto label_333b50;
        case 0x333b64u: goto label_333b64;
        case 0x333bb0u: goto label_333bb0;
        case 0x333bbcu: goto label_333bbc;
        case 0x333bf0u: goto label_333bf0;
        case 0x333c20u: goto label_333c20;
        case 0x333c34u: goto label_333c34;
        case 0x333c44u: goto label_333c44;
        case 0x333c60u: goto label_333c60;
        case 0x333cd4u: goto label_333cd4;
        case 0x333ce4u: goto label_333ce4;
        case 0x333cfcu: goto label_333cfc;
        case 0x333d0cu: goto label_333d0c;
        case 0x333d1cu: goto label_333d1c;
        case 0x333d2cu: goto label_333d2c;
        case 0x333d34u: goto label_333d34;
        case 0x333d3cu: goto label_333d3c;
        case 0x333d44u: goto label_333d44;
        default: break;
    }

    ctx->pc = 0x333a80u;

    // 0x333a80: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x333a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x333a84: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x333a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x333a88: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x333a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x333a8c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x333a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x333a90: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x333a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x333a94: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x333a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x333a98: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x333a98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333a9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x333a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x333aa0: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x333aa0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x333aa4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x333aa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333aa8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x333aa8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x333aac: 0x8c91003c  lw          $s1, 0x3C($a0)
    ctx->pc = 0x333aacu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x333ab0: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x333AB0u;
    SET_GPR_U32(ctx, 31, 0x333AB8u);
    ctx->pc = 0x333AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333AB0u;
    // 0x333ab4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x333AB0u, 0x333AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333AB8u;
label_333ab8:
    // 0x333ab8: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x333ab8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x333abc: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x333ABCu;
    SET_GPR_U32(ctx, 31, 0x333AC4u);
    ctx->pc = 0x333AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333ABCu;
    // 0x333ac0: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x333ABCu, 0x333AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333AC4u;
label_333ac4:
    // 0x333ac4: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x333ac4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x333ac8: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x333AC8u;
    SET_GPR_U32(ctx, 31, 0x333AD0u);
    ctx->pc = 0x333ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333AC8u;
    // 0x333acc: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x333AC8u, 0x333AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333AD0u;
label_333ad0:
    // 0x333ad0: 0xc0bc978  jal         func_2F25E0
    ctx->pc = 0x333AD0u;
    SET_GPR_U32(ctx, 31, 0x333AD8u);
    ctx->pc = 0x333AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333AD0u;
    // 0x333ad4: 0x2429025  or          $s2, $s2, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F25E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F25E0u, 0x333AD0u, 0x333AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333AD8u;
label_333ad8:
    // 0x333ad8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x333ad8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x333adc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x333adcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x333ae0: 0x2421025  or          $v0, $s2, $v0
    ctx->pc = 0x333ae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x333ae4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x333AE4u;
    {
        const bool branch_taken_0x333ae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x333ae4) {
            ctx->pc = 0x333AE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x333AE4u;
            // 0x333ae8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x333B00u;
            goto label_333b00;
        }
    }
    ctx->pc = 0x333AECu;
    // 0x333aec: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x333aecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x333af0: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x333AF0u;
    {
        const bool branch_taken_0x333af0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x333af0) {
            ctx->pc = 0x333AF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x333AF0u;
            // 0x333af4: 0x26330074  addiu       $s3, $s1, 0x74 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 116));
            ctx->in_delay_slot = false;
            ctx->pc = 0x333B10u;
            goto label_333b10;
        }
    }
    ctx->pc = 0x333AF8u;
    // 0x333af8: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x333AF8u;
    {
        const bool branch_taken_0x333af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333AF8u;
        // 0x333afc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333af8) {
            ctx->pc = 0x333D48u;
            goto label_333d48;
        }
    }
    ctx->pc = 0x333B00u;
label_333b00:
    // 0x333b00: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x333B00u;
    SET_GPR_U32(ctx, 31, 0x333B08u);
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x333B00u, 0x333B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333B08u;
label_333b08:
    // 0x333b08: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x333B08u;
    {
        const bool branch_taken_0x333b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333B08u;
        // 0x333b0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333b08) {
            ctx->pc = 0x333D48u;
            goto label_333d48;
        }
    }
    ctx->pc = 0x333B10u;
label_333b10:
    // 0x333b10: 0xc0c9334  jal         func_324CD0
    ctx->pc = 0x333B10u;
    SET_GPR_U32(ctx, 31, 0x333B18u);
    ctx->pc = 0x333B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333B10u;
    // 0x333b14: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324CD0u, 0x333B10u, 0x333B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333B18u;
label_333b18:
    // 0x333b18: 0x50400088  beql        $v0, $zero, . + 4 + (0x88 << 2)
    ctx->pc = 0x333B18u;
    {
        const bool branch_taken_0x333b18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x333b18) {
            ctx->pc = 0x333B1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x333B18u;
            // 0x333b1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x333D3Cu;
            goto label_333d3c;
        }
    }
    ctx->pc = 0x333B20u;
    // 0x333b20: 0x9382a1ac  lbu         $v0, -0x5E54($gp)
    ctx->pc = 0x333b20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943148)));
    // 0x333b24: 0x14400081  bnez        $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x333B24u;
    {
        const bool branch_taken_0x333b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x333b24) {
            ctx->pc = 0x333D2Cu;
            goto label_333d2c;
        }
    }
    ctx->pc = 0x333B2Cu;
    // 0x333b2c: 0x92660004  lbu         $a2, 0x4($s3)
    ctx->pc = 0x333b2cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x333b30: 0x27a4008c  addiu       $a0, $sp, 0x8C
    ctx->pc = 0x333b30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x333b34: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x333B34u;
    SET_GPR_U32(ctx, 31, 0x333B3Cu);
    ctx->pc = 0x333B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333B34u;
    // 0x333b38: 0x27a50088  addiu       $a1, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x333B34u, 0x333B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333B3Cu;
label_333b3c:
    // 0x333b3c: 0xc0bd028  jal         func_2F40A0
    ctx->pc = 0x333B3Cu;
    SET_GPR_U32(ctx, 31, 0x333B44u);
    ctx->pc = 0x333B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333B3Cu;
    // 0x333b40: 0x92640004  lbu         $a0, 0x4($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F40A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F40A0u, 0x333B3Cu, 0x333B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333B44u;
label_333b44:
    // 0x333b44: 0x92640004  lbu         $a0, 0x4($s3)
    ctx->pc = 0x333b44u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x333b48: 0xc0bd00c  jal         func_2F4030
    ctx->pc = 0x333B48u;
    SET_GPR_U32(ctx, 31, 0x333B50u);
    ctx->pc = 0x333B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333B48u;
    // 0x333b4c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4030u, 0x333B48u, 0x333B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333B50u;
label_333b50:
    // 0x333b50: 0xc7a1008c  lwc1        $f1, 0x8C($sp)
    ctx->pc = 0x333b50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x333b54: 0x92640004  lbu         $a0, 0x4($s3)
    ctx->pc = 0x333b54u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x333b58: 0x4601a541  sub.s       $f21, $f20, $f1
    ctx->pc = 0x333b58u;
    ctx->f[21] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
    // 0x333b5c: 0xc0bd580  jal         func_2F5600
    ctx->pc = 0x333B5Cu;
    SET_GPR_U32(ctx, 31, 0x333B64u);
    ctx->pc = 0x333B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333B5Cu;
    // 0x333b60: 0x46000d01  sub.s       $f20, $f1, $f0 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5600u, 0x333B5Cu, 0x333B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333B64u;
label_333b64:
    // 0x333b64: 0x92630004  lbu         $v1, 0x4($s3)
    ctx->pc = 0x333b64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x333b68: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x333b68u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x333b6c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x333b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x333b70: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x333B70u;
    {
        const bool branch_taken_0x333b70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x333b70) {
            ctx->pc = 0x333B74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x333B70u;
            // 0x333b74: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x333B84u;
            goto label_333b84;
        }
    }
    ctx->pc = 0x333B78u;
    // 0x333b78: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x333b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x333b7c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x333b7cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x333b80: 0x2010  mfhi        $a0
    ctx->pc = 0x333b80u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_333b84:
    // 0x333b84: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x333b84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x333b88: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x333b88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x333b8c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x333b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x333b90: 0x27b40070  addiu       $s4, $sp, 0x70
    ctx->pc = 0x333b90u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x333b94: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x333b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x333b98: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x333b98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x333b9c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x333b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333ba0: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x333ba0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x333ba4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x333ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x333ba8: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x333BA8u;
    SET_GPR_U32(ctx, 31, 0x333BB0u);
    ctx->pc = 0x333BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333BA8u;
    // 0x333bac: 0x27a60084  addiu       $a2, $sp, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x333BA8u, 0x333BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333BB0u;
label_333bb0:
    // 0x333bb0: 0x92650004  lbu         $a1, 0x4($s3)
    ctx->pc = 0x333bb0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x333bb4: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x333BB4u;
    SET_GPR_U32(ctx, 31, 0x333BBCu);
    ctx->pc = 0x333BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333BB4u;
    // 0x333bb8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x333BB4u, 0x333BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333BBCu;
label_333bbc:
    // 0x333bbc: 0x92220016  lbu         $v0, 0x16($s1)
    ctx->pc = 0x333bbcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 22)));
    // 0x333bc0: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x333bc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x333bc4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x333bc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x333bc8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x333BC8u;
    {
        const bool branch_taken_0x333bc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x333BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333BC8u;
        // 0x333bcc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333bc8) {
            ctx->pc = 0x333BDCu;
            goto label_333bdc;
        }
    }
    ctx->pc = 0x333BD0u;
    // 0x333bd0: 0x96220018  lhu         $v0, 0x18($s1)
    ctx->pc = 0x333bd0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x333bd4: 0x38420058  xori        $v0, $v0, 0x58
    ctx->pc = 0x333bd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)88);
    // 0x333bd8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x333bd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_333bdc:
    // 0x333bdc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x333BDCu;
    {
        const bool branch_taken_0x333bdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x333bdc) {
            ctx->pc = 0x333C04u;
            goto label_333c04;
        }
    }
    ctx->pc = 0x333BE4u;
    // 0x333be4: 0x9625002c  lhu         $a1, 0x2C($s1)
    ctx->pc = 0x333be4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x333be8: 0xc261cc8  jal         func_987320
    ctx->pc = 0x333BE8u;
    SET_GPR_U32(ctx, 31, 0x333BF0u);
    ctx->pc = 0x333BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333BE8u;
    // 0x333bec: 0x9624002a  lhu         $a0, 0x2A($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 42)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987320u, 0x333BE8u, 0x333BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333BF0u;
label_333bf0:
    // 0x333bf0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x333bf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x333bf4: 0x28412001  slti        $at, $v0, 0x2001
    ctx->pc = 0x333bf4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8193) ? 1 : 0);
    // 0x333bf8: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x333BF8u;
    {
        const bool branch_taken_0x333bf8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x333bf8) {
            ctx->pc = 0x333C04u;
            goto label_333c04;
        }
    }
    ctx->pc = 0x333C00u;
    // 0x333c00: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x333c00u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_333c04:
    // 0x333c04: 0xc7ac008c  lwc1        $f12, 0x8C($sp)
    ctx->pc = 0x333c04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x333c08: 0x3c0245d8  lui         $v0, 0x45D8
    ctx->pc = 0x333c08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17880 << 16));
    // 0x333c0c: 0xc7ae0088  lwc1        $f14, 0x88($sp)
    ctx->pc = 0x333c0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x333c10: 0x3442c800  ori         $v0, $v0, 0xC800
    ctx->pc = 0x333c10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x333c14: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x333c14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x333c18: 0xc0c8fe0  jal         func_323F80
    ctx->pc = 0x333C18u;
    SET_GPR_U32(ctx, 31, 0x333C20u);
    ctx->pc = 0x333C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333C18u;
    // 0x333c1c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x323F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323F80u, 0x333C18u, 0x333C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333C20u;
label_333c20:
    // 0x333c20: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x333c20u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x333c24: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x333C24u;
    {
        const bool branch_taken_0x333c24 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x333c24) {
            ctx->pc = 0x333C38u;
            goto label_333c38;
        }
    }
    ctx->pc = 0x333C2Cu;
    // 0x333c2c: 0xc0c5b24  jal         func_316C90
    ctx->pc = 0x333C2Cu;
    SET_GPR_U32(ctx, 31, 0x333C34u);
    ctx->pc = 0x333C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333C2Cu;
    // 0x333c30: 0x24042ee0  addiu       $a0, $zero, 0x2EE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316C90u, 0x333C2Cu, 0x333C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333C34u;
label_333c34:
    // 0x333c34: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x333c34u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_333c38:
    // 0x333c38: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x333c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333c3c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x333C3Cu;
    SET_GPR_U32(ctx, 31, 0x333C44u);
    ctx->pc = 0x333C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333C3Cu;
    // 0x333c40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x333C3Cu, 0x333C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333C44u;
label_333c44:
    // 0x333c44: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x333c44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x333c48: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x333C48u;
    {
        const bool branch_taken_0x333c48 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x333C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333C48u;
        // 0x333c4c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333c48) {
            ctx->pc = 0x333C54u;
            goto label_333c54;
        }
    }
    ctx->pc = 0x333C50u;
    // 0x333c50: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x333c50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_333c54:
    // 0x333c54: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x333c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333c58: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x333C58u;
    SET_GPR_U32(ctx, 31, 0x333C60u);
    ctx->pc = 0x333C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333C58u;
    // 0x333c5c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x333C58u, 0x333C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333C60u;
label_333c60:
    // 0x333c60: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x333c60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x333c64: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x333c64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333c68: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x333c68u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x333c6c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x333C6Cu;
    {
        const bool branch_taken_0x333c6c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x333C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333C6Cu;
        // 0x333c70: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333c6c) {
            ctx->pc = 0x333C78u;
            goto label_333c78;
        }
    }
    ctx->pc = 0x333C74u;
    // 0x333c74: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x333c74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_333c78:
    // 0x333c78: 0x4614a836  c.le.s      $f21, $f20
    ctx->pc = 0x333c78u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x333c7c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x333C7Cu;
    {
        const bool branch_taken_0x333c7c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x333C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333C7Cu;
        // 0x333c80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333c7c) {
            ctx->pc = 0x333C88u;
            goto label_333c88;
        }
    }
    ctx->pc = 0x333C84u;
    // 0x333c84: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x333c84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_333c88:
    // 0x333c88: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x333c88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x333c8c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x333C8Cu;
    {
        const bool branch_taken_0x333c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x333c8c) {
            ctx->pc = 0x333CC8u;
            goto label_333cc8;
        }
    }
    ctx->pc = 0x333C94u;
    // 0x333c94: 0x3242ffff  andi        $v0, $s2, 0xFFFF
    ctx->pc = 0x333c94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x333c98: 0x28412001  slti        $at, $v0, 0x2001
    ctx->pc = 0x333c98u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8193) ? 1 : 0);
    // 0x333c9c: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x333C9Cu;
    {
        const bool branch_taken_0x333c9c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x333CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333C9Cu;
        // 0x333ca0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333c9c) {
            ctx->pc = 0x333CB8u;
            goto label_333cb8;
        }
    }
    ctx->pc = 0x333CA4u;
    // 0x333ca4: 0x3401e000  ori         $at, $zero, 0xE000
    ctx->pc = 0x333ca4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57344);
    // 0x333ca8: 0x41082a  slt         $at, $v0, $at
    ctx->pc = 0x333ca8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x333cac: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x333CACu;
    {
        const bool branch_taken_0x333cac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x333cac) {
            ctx->pc = 0x333CB8u;
            goto label_333cb8;
        }
    }
    ctx->pc = 0x333CB4u;
    // 0x333cb4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x333cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_333cb8:
    // 0x333cb8: 0x2631025  or          $v0, $s3, $v1
    ctx->pc = 0x333cb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) | GPR_U64(ctx, 3));
    // 0x333cbc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x333CBCu;
    {
        const bool branch_taken_0x333cbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x333cbc) {
            ctx->pc = 0x333CC8u;
            goto label_333cc8;
        }
    }
    ctx->pc = 0x333CC4u;
    // 0x333cc4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x333cc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_333cc8:
    // 0x333cc8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x333cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333ccc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x333CCCu;
    SET_GPR_U32(ctx, 31, 0x333CD4u);
    ctx->pc = 0x333CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333CCCu;
    // 0x333cd0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x333CCCu, 0x333CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333CD4u;
label_333cd4:
    // 0x333cd4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x333cd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333cd8: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x333cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x333cdc: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x333CDCu;
    SET_GPR_U32(ctx, 31, 0x333CE4u);
    ctx->pc = 0x333CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333CDCu;
    // 0x333ce0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x333CDCu, 0x333CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333CE4u;
label_333ce4:
    // 0x333ce4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x333CE4u;
    {
        const bool branch_taken_0x333ce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x333ce4) {
            ctx->pc = 0x333D2Cu;
            goto label_333d2c;
        }
    }
    ctx->pc = 0x333CECu;
    // 0x333cec: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x333cecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x333cf0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x333cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x333cf4: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x333CF4u;
    SET_GPR_U32(ctx, 31, 0x333CFCu);
    ctx->pc = 0x333CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333CF4u;
    // 0x333cf8: 0x3444000b  ori         $a0, $v0, 0xB (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x333CF4u, 0x333CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333CFCu;
label_333cfc:
    // 0x333cfc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x333cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x333d00: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x333d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x333d04: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x333D04u;
    SET_GPR_U32(ctx, 31, 0x333D0Cu);
    ctx->pc = 0x333D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333D04u;
    // 0x333d08: 0x34440011  ori         $a0, $v0, 0x11 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x333D04u, 0x333D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333D0Cu;
label_333d0c:
    // 0x333d0c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x333d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x333d10: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x333d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x333d14: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x333D14u;
    SET_GPR_U32(ctx, 31, 0x333D1Cu);
    ctx->pc = 0x333D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333D14u;
    // 0x333d18: 0x3444000c  ori         $a0, $v0, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x333D14u, 0x333D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333D1Cu;
label_333d1c:
    // 0x333d1c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x333d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x333d20: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x333d20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x333d24: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x333D24u;
    SET_GPR_U32(ctx, 31, 0x333D2Cu);
    ctx->pc = 0x333D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333D24u;
    // 0x333d28: 0x34440012  ori         $a0, $v0, 0x12 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x333D24u, 0x333D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333D2Cu;
label_333d2c:
    // 0x333d2c: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x333D2Cu;
    SET_GPR_U32(ctx, 31, 0x333D34u);
    ctx->pc = 0x333D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333D2Cu;
    // 0x333d30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x333D2Cu, 0x333D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333D34u;
label_333d34:
    // 0x333d34: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x333D34u;
    {
        const bool branch_taken_0x333d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333D34u;
        // 0x333d38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333d34) {
            ctx->pc = 0x333D48u;
            goto label_333d48;
        }
    }
    ctx->pc = 0x333D3Cu;
label_333d3c:
    // 0x333d3c: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x333D3Cu;
    SET_GPR_U32(ctx, 31, 0x333D44u);
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x333D3Cu, 0x333D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333D44u;
label_333d44:
    // 0x333d44: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x333d44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_333d48:
    // 0x333d48: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x333d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x333d4c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x333d4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x333d50: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x333d50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x333d54: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x333d54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x333d58: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x333d58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x333d5c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x333d5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x333d60: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x333d60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x333d64: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x333d64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x333d68: 0x3e00008  jr          $ra
    ctx->pc = 0x333D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x333D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333D68u;
        // 0x333d6c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333D68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x333D70u;
}
