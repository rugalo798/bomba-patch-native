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

// Function: sub_002A4A50
// Address: 0x2a4a50 - 0x2a5060
void sub_002A4A50_0x2a4a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A4A50_0x2a4a50");
#endif

    switch (ctx->pc) {
        case 0x2a4a78u: goto label_2a4a78;
        case 0x2a4a80u: goto label_2a4a80;
        case 0x2a4aa4u: goto label_2a4aa4;
        case 0x2a4aacu: goto label_2a4aac;
        case 0x2a4ab8u: goto label_2a4ab8;
        case 0x2a4ae4u: goto label_2a4ae4;
        case 0x2a4b2cu: goto label_2a4b2c;
        case 0x2a4bccu: goto label_2a4bcc;
        case 0x2a4bd8u: goto label_2a4bd8;
        case 0x2a4ca8u: goto label_2a4ca8;
        case 0x2a4cb0u: goto label_2a4cb0;
        case 0x2a4cbcu: goto label_2a4cbc;
        case 0x2a4cecu: goto label_2a4cec;
        case 0x2a4d18u: goto label_2a4d18;
        case 0x2a4d4cu: goto label_2a4d4c;
        case 0x2a4db4u: goto label_2a4db4;
        case 0x2a4dbcu: goto label_2a4dbc;
        case 0x2a4e24u: goto label_2a4e24;
        case 0x2a4e7cu: goto label_2a4e7c;
        case 0x2a4ed4u: goto label_2a4ed4;
        case 0x2a4f30u: goto label_2a4f30;
        case 0x2a4f74u: goto label_2a4f74;
        case 0x2a4fc4u: goto label_2a4fc4;
        case 0x2a4fccu: goto label_2a4fcc;
        case 0x2a4fd4u: goto label_2a4fd4;
        case 0x2a4fe8u: goto label_2a4fe8;
        case 0x2a4ff0u: goto label_2a4ff0;
        case 0x2a4ffcu: goto label_2a4ffc;
        case 0x2a500cu: goto label_2a500c;
        case 0x2a501cu: goto label_2a501c;
        case 0x2a5028u: goto label_2a5028;
        case 0x2a5030u: goto label_2a5030;
        case 0x2a5038u: goto label_2a5038;
        default: break;
    }

    ctx->pc = 0x2a4a50u;

    // 0x2a4a50: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2a4a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2a4a54: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2a4a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2a4a58: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x2a4a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2a4a5c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2a4a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2a4a60: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2a4a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2a4a64: 0x6412000a  daddiu      $s2, $zero, 0xA
    ctx->pc = 0x2a4a64u;
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)10);
    // 0x2a4a68: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2a4a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2a4a6c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2a4a6cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2a4a70: 0xc09ef18  jal         func_27BC60
    ctx->pc = 0x2A4A70u;
    SET_GPR_U32(ctx, 31, 0x2A4A78u);
    ctx->pc = 0x2A4A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4A70u;
    // 0x2a4a74: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x27BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27BC60u, 0x2A4A70u, 0x2A4A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4A78u;
label_2a4a78:
    // 0x2a4a78: 0xc2620d0  jal         func_988340
    ctx->pc = 0x2A4A78u;
    SET_GPR_U32(ctx, 31, 0x2A4A80u);
    ctx->pc = 0x2A4A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4A78u;
    // 0x2a4a7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x988340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988340u, 0x2A4A78u, 0x2A4A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4A80u;
label_2a4a80:
    // 0x2a4a80: 0x84430008  lh          $v1, 0x8($v0)
    ctx->pc = 0x2a4a80u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2a4a84: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x2a4a84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2a4a88: 0x8051000e  lb          $s1, 0xE($v0)
    ctx->pc = 0x2a4a88u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x2a4a8c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2a4a8cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a4a90: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x2a4a90u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2a4a94: 0x46800d20  cvt.s.w     $f20, $f1
    ctx->pc = 0x2a4a94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x2a4a98: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a4a98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a4a9c: 0xc06821c  jal         func_1A0870
    ctx->pc = 0x2A4A9Cu;
    SET_GPR_U32(ctx, 31, 0x2A4AA4u);
    ctx->pc = 0x2A4AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4A9Cu;
    // 0x2a4aa0: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0870u, 0x2A4A9Cu, 0x2A4AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4AA4u;
label_2a4aa4:
    // 0x2a4aa4: 0xc2620d0  jal         func_988340
    ctx->pc = 0x2A4AA4u;
    SET_GPR_U32(ctx, 31, 0x2A4AACu);
    ctx->pc = 0x2A4AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4AA4u;
    // 0x2a4aa8: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x988340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988340u, 0x2A4AA4u, 0x2A4AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4AACu;
label_2a4aac:
    // 0x2a4aac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2a4aacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4ab0: 0xc2620d0  jal         func_988340
    ctx->pc = 0x2A4AB0u;
    SET_GPR_U32(ctx, 31, 0x2A4AB8u);
    ctx->pc = 0x2A4AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4AB0u;
    // 0x2a4ab4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x988340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988340u, 0x2A4AB0u, 0x2A4AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4AB8u;
label_2a4ab8:
    // 0x2a4ab8: 0x8445000c  lh          $a1, 0xC($v0)
    ctx->pc = 0x2a4ab8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2a4abc: 0x84430008  lh          $v1, 0x8($v0)
    ctx->pc = 0x2a4abcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2a4ac0: 0x8604000c  lh          $a0, 0xC($s0)
    ctx->pc = 0x2a4ac0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2a4ac4: 0x86020008  lh          $v0, 0x8($s0)
    ctx->pc = 0x2a4ac4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2a4ac8: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x2a4ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2a4acc: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x2a4accu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a4ad0: 0x421018  mult        $v0, $v0, $v0
    ctx->pc = 0x2a4ad0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2a4ad4: 0x70841001  maddu       $v0, $a0, $a0
    ctx->pc = 0x2a4ad4u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); uint64_t prod = (uint64_t)GPR_U32(ctx, 4) * (uint64_t)GPR_U32(ctx, 4); uint64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2a4ad8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a4ad8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a4adc: 0xc070f90  jal         func_1C3E40
    ctx->pc = 0x2A4ADCu;
    SET_GPR_U32(ctx, 31, 0x2A4AE4u);
    ctx->pc = 0x2A4AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4ADCu;
    // 0x2a4ae0: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3E40u, 0x2A4ADCu, 0x2A4AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4AE4u;
label_2a4ae4:
    // 0x2a4ae4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a4ae4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a4ae8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2a4ae8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2a4aec: 0x0  nop
    ctx->pc = 0x2a4aecu;
    // NOP
    // 0x2a4af0: 0x28610065  slti        $at, $v1, 0x65
    ctx->pc = 0x2a4af0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x2a4af4: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A4AF4u;
    {
        const bool branch_taken_0x2a4af4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a4af4) {
            ctx->pc = 0x2A4B04u;
            goto label_2a4b04;
        }
    }
    ctx->pc = 0x2A4AFCu;
    // 0x2a4afc: 0x2642fffb  addiu       $v0, $s2, -0x5
    ctx->pc = 0x2a4afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967291));
    // 0x2a4b00: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x2a4b00u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2a4b04:
    // 0x2a4b04: 0x28610033  slti        $at, $v1, 0x33
    ctx->pc = 0x2a4b04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x2a4b08: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A4B08u;
    {
        const bool branch_taken_0x2a4b08 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a4b08) {
            ctx->pc = 0x2A4B18u;
            goto label_2a4b18;
        }
    }
    ctx->pc = 0x2A4B10u;
    // 0x2a4b10: 0x2642fffe  addiu       $v0, $s2, -0x2
    ctx->pc = 0x2a4b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967294));
    // 0x2a4b14: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x2a4b14u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2a4b18:
    // 0x2a4b18: 0x3242ffff  andi        $v0, $s2, 0xFFFF
    ctx->pc = 0x2a4b18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x2a4b1c: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A4B1Cu;
    {
        const bool branch_taken_0x2a4b1c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2a4b1c) {
            ctx->pc = 0x2A4B20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A4B1Cu;
            // 0x2a4b20: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A4B24u;
            goto label_2a4b24;
        }
    }
    ctx->pc = 0x2A4B24u;
label_2a4b24:
    // 0x2a4b24: 0xc2621e4  jal         func_988790
    ctx->pc = 0x2A4B24u;
    SET_GPR_U32(ctx, 31, 0x2A4B2Cu);
    ctx->pc = 0x988790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988790u, 0x2A4B24u, 0x2A4B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4B2Cu;
label_2a4b2c:
    // 0x2a4b2c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2a4b2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a4b30: 0x24020354  addiu       $v0, $zero, 0x354
    ctx->pc = 0x2a4b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 852));
    // 0x2a4b34: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x2a4b34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2a4b38: 0x8f828190  lw          $v0, -0x7E70($gp)
    ctx->pc = 0x2a4b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934928)));
    // 0x2a4b3c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2a4b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a4b40: 0x84420348  lh          $v0, 0x348($v0)
    ctx->pc = 0x2a4b40u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 840)));
    // 0x2a4b44: 0x4430002  bgezl       $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2A4B44u;
    {
        const bool branch_taken_0x2a4b44 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x2a4b44) {
            ctx->pc = 0x2A4B48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A4B44u;
            // 0x2a4b48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A4B50u;
            goto label_2a4b50;
        }
    }
    ctx->pc = 0x2A4B4Cu;
    // 0x2a4b4c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2a4b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2a4b50:
    // 0x2a4b50: 0x2863c  dsll32      $s0, $v0, 24
    ctx->pc = 0x2a4b50u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2a4b54: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x2a4b54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x2a4b58: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a4b58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a4b5c: 0x10863f  dsra32      $s0, $s0, 24
    ctx->pc = 0x2a4b5cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 24));
    // 0x2a4b60: 0x90472142  lbu         $a3, 0x2142($v0)
    ctx->pc = 0x2a4b60u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8514)));
    // 0x2a4b64: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x2a4b64u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a4b68: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x2a4b68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x2a4b6c: 0x24a5af24  addiu       $a1, $a1, -0x50DC
    ctx->pc = 0x2a4b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946596));
    // 0x2a4b70: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x2a4b70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x2a4b74: 0x2484af28  addiu       $a0, $a0, -0x50D8
    ctx->pc = 0x2a4b74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946600));
    // 0x2a4b78: 0x27a30088  addiu       $v1, $sp, 0x88
    ctx->pc = 0x2a4b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x2a4b7c: 0x73040  sll         $a2, $a3, 1
    ctx->pc = 0x2a4b7cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x2a4b80: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2a4b80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2a4b84: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x2a4b84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2a4b88: 0x2442af2c  addiu       $v0, $v0, -0x50D4
    ctx->pc = 0x2a4b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946604));
    // 0x2a4b8c: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x2a4b8cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2a4b90: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x2a4b90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2a4b94: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2a4b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2a4b98: 0xc4a20000  lwc1        $f2, 0x0($a1)
    ctx->pc = 0x2a4b98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2a4b9c: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x2a4b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2a4ba0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2a4ba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a4ba4: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x2a4ba4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a4ba8: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x2a4ba8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x2a4bac: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x2a4bacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x2a4bb0: 0xe7a10084  swc1        $f1, 0x84($sp)
    ctx->pc = 0x2a4bb0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x2a4bb4: 0x4600a801  sub.s       $f0, $f21, $f0
    ctx->pc = 0x2a4bb4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x2a4bb8: 0x4602a041  sub.s       $f1, $f20, $f2
    ctx->pc = 0x2a4bb8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[2]);
    // 0x2a4bbc: 0x4600001a  mula.s      $f0, $f0
    ctx->pc = 0x2a4bbcu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x2a4bc0: 0xe7a20080  swc1        $f2, 0x80($sp)
    ctx->pc = 0x2a4bc0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x2a4bc4: 0xc070f90  jal         func_1C3E40
    ctx->pc = 0x2A4BC4u;
    SET_GPR_U32(ctx, 31, 0x2A4BCCu);
    ctx->pc = 0x2A4BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4BC4u;
    // 0x2a4bc8: 0x46010b1c  madd.s      $f12, $f1, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3E40u, 0x2A4BC4u, 0x2A4BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4BCCu;
label_2a4bcc:
    // 0x2a4bcc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a4bccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a4bd0: 0xc068278  jal         func_1A09E0
    ctx->pc = 0x2A4BD0u;
    SET_GPR_U32(ctx, 31, 0x2A4BD8u);
    ctx->pc = 0x2A4BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4BD0u;
    // 0x2a4bd4: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09E0u, 0x2A4BD0u, 0x2A4BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4BD8u;
label_2a4bd8:
    // 0x2a4bd8: 0x111e3c  dsll32      $v1, $s1, 24
    ctx->pc = 0x2a4bd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 24));
    // 0x2a4bdc: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x2a4bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2a4be0: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x2a4be0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x2a4be4: 0x50620059  beql        $v1, $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x2A4BE4u;
    {
        const bool branch_taken_0x2a4be4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a4be4) {
            ctx->pc = 0x2A4BE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A4BE4u;
            // 0x2a4be8: 0x3c0245bb  lui         $v0, 0x45BB (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17851 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A4D4Cu;
            goto label_2a4d4c;
        }
    }
    ctx->pc = 0x2A4BECu;
    // 0x2a4bec: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2a4becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2a4bf0: 0x10620049  beq         $v1, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x2A4BF0u;
    {
        const bool branch_taken_0x2a4bf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a4bf0) {
            ctx->pc = 0x2A4D18u;
            goto label_2a4d18;
        }
    }
    ctx->pc = 0x2A4BF8u;
    // 0x2a4bf8: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x2a4bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2a4bfc: 0x10620046  beq         $v1, $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x2A4BFCu;
    {
        const bool branch_taken_0x2a4bfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a4bfc) {
            ctx->pc = 0x2A4D18u;
            goto label_2a4d18;
        }
    }
    ctx->pc = 0x2A4C04u;
    // 0x2a4c04: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2a4c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2a4c08: 0x10620043  beq         $v1, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x2A4C08u;
    {
        const bool branch_taken_0x2a4c08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a4c08) {
            ctx->pc = 0x2A4D18u;
            goto label_2a4d18;
        }
    }
    ctx->pc = 0x2A4C10u;
    // 0x2a4c10: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2a4c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a4c14: 0x10620035  beq         $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x2A4C14u;
    {
        const bool branch_taken_0x2a4c14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a4c14) {
            ctx->pc = 0x2A4CECu;
            goto label_2a4cec;
        }
    }
    ctx->pc = 0x2A4C1Cu;
    // 0x2a4c1c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2a4c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2a4c20: 0x10620032  beq         $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x2A4C20u;
    {
        const bool branch_taken_0x2a4c20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a4c20) {
            ctx->pc = 0x2A4CECu;
            goto label_2a4cec;
        }
    }
    ctx->pc = 0x2A4C28u;
    // 0x2a4c28: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2a4c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2a4c2c: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x2A4C2Cu;
    {
        const bool branch_taken_0x2a4c2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a4c2c) {
            ctx->pc = 0x2A4CBCu;
            goto label_2a4cbc;
        }
    }
    ctx->pc = 0x2A4C34u;
    // 0x2a4c34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a4c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a4c38: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2A4C38u;
    {
        const bool branch_taken_0x2a4c38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a4c38) {
            ctx->pc = 0x2A4CBCu;
            goto label_2a4cbc;
        }
    }
    ctx->pc = 0x2A4C40u;
    // 0x2a4c40: 0x3c0245bb  lui         $v0, 0x45BB
    ctx->pc = 0x2a4c40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17851 << 16));
    // 0x2a4c44: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x2a4c44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x2a4c48: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2a4c48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a4c4c: 0x0  nop
    ctx->pc = 0x2a4c4cu;
    // NOP
    // 0x2a4c50: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x2a4c50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a4c54: 0x450300e6  bc1tl       . + 4 + (0xE6 << 2)
    ctx->pc = 0x2A4C54u;
    {
        const bool branch_taken_0x2a4c54 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a4c54) {
            ctx->pc = 0x2A4C58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A4C54u;
            // 0x2a4c58: 0x3c0244e1  lui         $v0, 0x44E1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17633 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A4FF0u;
            goto label_2a4ff0;
        }
    }
    ctx->pc = 0x2A4C5Cu;
    // 0x2a4c5c: 0x3c02461c  lui         $v0, 0x461C
    ctx->pc = 0x2a4c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17948 << 16));
    // 0x2a4c60: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x2a4c60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x2a4c64: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2a4c64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a4c68: 0x0  nop
    ctx->pc = 0x2a4c68u;
    // NOP
    // 0x2a4c6c: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x2a4c6cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a4c70: 0x450300e2  bc1tl       . + 4 + (0xE2 << 2)
    ctx->pc = 0x2A4C70u;
    {
        const bool branch_taken_0x2a4c70 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a4c70) {
            ctx->pc = 0x2A4C74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A4C70u;
            // 0x2a4c74: 0x3c02454e  lui         $v0, 0x454E (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17742 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A4FFCu;
            goto label_2a4ffc;
        }
    }
    ctx->pc = 0x2A4C78u;
    // 0x2a4c78: 0x3c02466a  lui         $v0, 0x466A
    ctx->pc = 0x2a4c78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18026 << 16));
    // 0x2a4c7c: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x2a4c7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x2a4c80: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2a4c80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a4c84: 0x0  nop
    ctx->pc = 0x2a4c84u;
    // NOP
    // 0x2a4c88: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x2a4c88u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a4c8c: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x2A4C8Cu;
    {
        const bool branch_taken_0x2a4c8c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a4c8c) {
            ctx->pc = 0x2A4C90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A4C8Cu;
            // 0x2a4c90: 0x3c02458c  lui         $v0, 0x458C (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17804 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A4CA8u;
            goto label_2a4ca8;
        }
    }
    ctx->pc = 0x2A4C94u;
    // 0x2a4c94: 0x3c024573  lui         $v0, 0x4573
    ctx->pc = 0x2a4c94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17779 << 16));
    // 0x2a4c98: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x2a4c98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x2a4c9c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2a4c9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a4ca0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2A4CA0u;
    {
        const bool branch_taken_0x2a4ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4CA0u;
        // 0x2a4ca4: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4ca0) {
            ctx->pc = 0x2A4CB4u;
            goto label_2a4cb4;
        }
    }
    ctx->pc = 0x2A4CA8u;
label_2a4ca8:
    // 0x2a4ca8: 0x3442a000  ori         $v0, $v0, 0xA000
    ctx->pc = 0x2a4ca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    // 0x2a4cac: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2a4cacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2a4cb0:
    // 0x2a4cb0: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x2a4cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_2a4cb4:
    // 0x2a4cb4: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x2A4CB4u;
    {
        const bool branch_taken_0x2a4cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4CB4u;
        // 0x2a4cb8: 0x102e3c  dsll32      $a1, $s0, 24 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4cb4) {
            ctx->pc = 0x2A4DC4u;
            goto label_2a4dc4;
        }
    }
    ctx->pc = 0x2A4CBCu;
label_2a4cbc:
    // 0x2a4cbc: 0x3c033da3  lui         $v1, 0x3DA3
    ctx->pc = 0x2a4cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15779 << 16));
    // 0x2a4cc0: 0x3c0244a2  lui         $v0, 0x44A2
    ctx->pc = 0x2a4cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17570 << 16));
    // 0x2a4cc4: 0x3464d70a  ori         $a0, $v1, 0xD70A
    ctx->pc = 0x2a4cc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)55050);
    // 0x2a4cc8: 0x34438000  ori         $v1, $v0, 0x8000
    ctx->pc = 0x2a4cc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x2a4ccc: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2a4cccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a4cd0: 0x2402004b  addiu       $v0, $zero, 0x4B
    ctx->pc = 0x2a4cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x2a4cd4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2a4cd4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a4cd8: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x2a4cd8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2a4cdc: 0x0  nop
    ctx->pc = 0x2a4cdcu;
    // NOP
    // 0x2a4ce0: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x2a4ce0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x2a4ce4: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x2A4CE4u;
    {
        const bool branch_taken_0x2a4ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4CE4u;
        // 0x2a4ce8: 0x4614185c  madd.s      $f1, $f3, $f20 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4ce4) {
            ctx->pc = 0x2A4DC0u;
            goto label_2a4dc0;
        }
    }
    ctx->pc = 0x2A4CECu;
label_2a4cec:
    // 0x2a4cec: 0x3c023d4c  lui         $v0, 0x3D4C
    ctx->pc = 0x2a4cecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15692 << 16));
    // 0x2a4cf0: 0x3c0344fa  lui         $v1, 0x44FA
    ctx->pc = 0x2a4cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17658 << 16));
    // 0x2a4cf4: 0x3444cccd  ori         $a0, $v0, 0xCCCD
    ctx->pc = 0x2a4cf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x2a4cf8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2a4cf8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a4cfc: 0x24020046  addiu       $v0, $zero, 0x46
    ctx->pc = 0x2a4cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x2a4d00: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2a4d00u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a4d04: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x2a4d04u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2a4d08: 0x0  nop
    ctx->pc = 0x2a4d08u;
    // NOP
    // 0x2a4d0c: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x2a4d0cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x2a4d10: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2A4D10u;
    {
        const bool branch_taken_0x2a4d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4D10u;
        // 0x2a4d14: 0x4614185c  madd.s      $f1, $f3, $f20 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4d10) {
            ctx->pc = 0x2A4DC0u;
            goto label_2a4dc0;
        }
    }
    ctx->pc = 0x2A4D18u;
label_2a4d18:
    // 0x2a4d18: 0x3c023da3  lui         $v0, 0x3DA3
    ctx->pc = 0x2a4d18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15779 << 16));
    // 0x2a4d1c: 0x2643000a  addiu       $v1, $s2, 0xA
    ctx->pc = 0x2a4d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 10));
    // 0x2a4d20: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x2a4d20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x2a4d24: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x2a4d24u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2a4d28: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2a4d28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2a4d2c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2a4d2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a4d30: 0x3c024496  lui         $v0, 0x4496
    ctx->pc = 0x2a4d30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17558 << 16));
    // 0x2a4d34: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2a4d34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a4d38: 0x0  nop
    ctx->pc = 0x2a4d38u;
    // NOP
    // 0x2a4d3c: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x2a4d3cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x2a4d40: 0x24020041  addiu       $v0, $zero, 0x41
    ctx->pc = 0x2a4d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x2a4d44: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2A4D44u;
    {
        const bool branch_taken_0x2a4d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4D44u;
        // 0x2a4d48: 0x4614185c  madd.s      $f1, $f3, $f20 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4d44) {
            ctx->pc = 0x2A4DC0u;
            goto label_2a4dc0;
        }
    }
    ctx->pc = 0x2A4D4Cu;
label_2a4d4c:
    // 0x2a4d4c: 0x26430014  addiu       $v1, $s2, 0x14
    ctx->pc = 0x2a4d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x2a4d50: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x2a4d50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x2a4d54: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2a4d54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a4d58: 0x0  nop
    ctx->pc = 0x2a4d58u;
    // NOP
    // 0x2a4d5c: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x2a4d5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a4d60: 0x450100aa  bc1t        . + 4 + (0xAA << 2)
    ctx->pc = 0x2A4D60u;
    {
        const bool branch_taken_0x2a4d60 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2A4D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4D60u;
        // 0x2a4d64: 0x3072ffff  andi        $s2, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4d60) {
            ctx->pc = 0x2A500Cu;
            goto label_2a500c;
        }
    }
    ctx->pc = 0x2A4D68u;
    // 0x2a4d68: 0x3c02461c  lui         $v0, 0x461C
    ctx->pc = 0x2a4d68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17948 << 16));
    // 0x2a4d6c: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x2a4d6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x2a4d70: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2a4d70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a4d74: 0x0  nop
    ctx->pc = 0x2a4d74u;
    // NOP
    // 0x2a4d78: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x2a4d78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a4d7c: 0x450300a7  bc1tl       . + 4 + (0xA7 << 2)
    ctx->pc = 0x2A4D7Cu;
    {
        const bool branch_taken_0x2a4d7c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a4d7c) {
            ctx->pc = 0x2A4D80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A4D7Cu;
            // 0x2a4d80: 0x3c0244fa  lui         $v0, 0x44FA (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A501Cu;
            goto label_2a501c;
        }
    }
    ctx->pc = 0x2A4D84u;
    // 0x2a4d84: 0x3c02466a  lui         $v0, 0x466A
    ctx->pc = 0x2a4d84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18026 << 16));
    // 0x2a4d88: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x2a4d88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x2a4d8c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2a4d8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a4d90: 0x0  nop
    ctx->pc = 0x2a4d90u;
    // NOP
    // 0x2a4d94: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x2a4d94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a4d98: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x2A4D98u;
    {
        const bool branch_taken_0x2a4d98 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a4d98) {
            ctx->pc = 0x2A4D9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A4D98u;
            // 0x2a4d9c: 0x3c02453b  lui         $v0, 0x453B (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17723 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A4DB4u;
            goto label_2a4db4;
        }
    }
    ctx->pc = 0x2A4DA0u;
    // 0x2a4da0: 0x3c02451c  lui         $v0, 0x451C
    ctx->pc = 0x2a4da0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17692 << 16));
    // 0x2a4da4: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x2a4da4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x2a4da8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2a4da8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a4dac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2A4DACu;
    {
        const bool branch_taken_0x2a4dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4DACu;
        // 0x2a4db0: 0x24020037  addiu       $v0, $zero, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4dac) {
            ctx->pc = 0x2A4DC0u;
            goto label_2a4dc0;
        }
    }
    ctx->pc = 0x2A4DB4u;
label_2a4db4:
    // 0x2a4db4: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x2a4db4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x2a4db8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2a4db8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2a4dbc:
    // 0x2a4dbc: 0x24020037  addiu       $v0, $zero, 0x37
    ctx->pc = 0x2a4dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
label_2a4dc0:
    // 0x2a4dc0: 0x102e3c  dsll32      $a1, $s0, 24
    ctx->pc = 0x2a4dc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 24));
label_2a4dc4:
    // 0x2a4dc4: 0x27a70074  addiu       $a3, $sp, 0x74
    ctx->pc = 0x2a4dc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x2a4dc8: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x2a4dc8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
    // 0x2a4dcc: 0x27a60078  addiu       $a2, $sp, 0x78
    ctx->pc = 0x2a4dccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x2a4dd0: 0x51940  sll         $v1, $a1, 5
    ctx->pc = 0x2a4dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x2a4dd4: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x2a4dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2a4dd8: 0x3c03c3b4  lui         $v1, 0xC3B4
    ctx->pc = 0x2a4dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50100 << 16));
    // 0x2a4ddc: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x2a4ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x2a4de0: 0xc7a20058  lwc1        $f2, 0x58($sp)
    ctx->pc = 0x2a4de0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2a4de4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2a4de4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2a4de8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2a4de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2a4dec: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2a4decu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2a4df0: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x2a4df0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2a4df4: 0xc7a30050  lwc1        $f3, 0x50($sp)
    ctx->pc = 0x2a4df4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2a4df8: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x2a4df8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x2a4dfc: 0x3243ffff  andi        $v1, $s2, 0xFFFF
    ctx->pc = 0x2a4dfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x2a4e00: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x2a4e00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2a4e04: 0x460418c0  add.s       $f3, $f3, $f4
    ctx->pc = 0x2a4e04u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[4]);
    // 0x2a4e08: 0xc7a60060  lwc1        $f6, 0x60($sp)
    ctx->pc = 0x2a4e08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x2a4e0c: 0xe7a30070  swc1        $f3, 0x70($sp)
    ctx->pc = 0x2a4e0cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x2a4e10: 0x6400004  bltz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A4E10u;
    {
        const bool branch_taken_0x2a4e10 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x2A4E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4E10u;
        // 0x2a4e14: 0xe4c20000  swc1        $f2, 0x0($a2) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4e10) {
            ctx->pc = 0x2A4E24u;
            goto label_2a4e24;
        }
    }
    ctx->pc = 0x2A4E18u;
    // 0x2a4e18: 0x44921000  mtc1        $s2, $f2
    ctx->pc = 0x2a4e18u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a4e1c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2A4E1Cu;
    {
        const bool branch_taken_0x2a4e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4E1Cu;
        // 0x2a4e20: 0x46801160  cvt.s.w     $f5, $f2 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4e1c) {
            ctx->pc = 0x2A4E40u;
            goto label_2a4e40;
        }
    }
    ctx->pc = 0x2A4E24u;
label_2a4e24:
    // 0x2a4e24: 0x122042  srl         $a0, $s2, 1
    ctx->pc = 0x2a4e24u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
    // 0x2a4e28: 0x32430001  andi        $v1, $s2, 0x1
    ctx->pc = 0x2a4e28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x2a4e2c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x2a4e2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x2a4e30: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x2a4e30u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a4e34: 0x0  nop
    ctx->pc = 0x2a4e34u;
    // NOP
    // 0x2a4e38: 0x46801160  cvt.s.w     $f5, $f2
    ctx->pc = 0x2a4e38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x2a4e3c: 0x46052940  add.s       $f5, $f5, $f5
    ctx->pc = 0x2a4e3cu;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[5]);
label_2a4e40:
    // 0x2a4e40: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x2a4e40u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a4e44: 0xc7a40070  lwc1        $f4, 0x70($sp)
    ctx->pc = 0x2a4e44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2a4e48: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2a4e48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2a4e4c: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x2a4e4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2a4e50: 0xc7a70064  lwc1        $f7, 0x64($sp)
    ctx->pc = 0x2a4e50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x2a4e54: 0x46041818  adda.s      $f3, $f4
    ctx->pc = 0x2a4e54u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[4]));
    // 0x2a4e58: 0x460530dc  madd.s      $f3, $f6, $f5
    ctx->pc = 0x2a4e58u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[5]));
    // 0x2a4e5c: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x2a4e5cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x2a4e60: 0x0  nop
    ctx->pc = 0x2a4e60u;
    // NOP
    // 0x2a4e64: 0x0  nop
    ctx->pc = 0x2a4e64u;
    // NOP
    // 0x2a4e68: 0x6400004  bltz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A4E68u;
    {
        const bool branch_taken_0x2a4e68 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x2A4E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4E68u;
        // 0x2a4e6c: 0xe7a20070  swc1        $f2, 0x70($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4e68) {
            ctx->pc = 0x2A4E7Cu;
            goto label_2a4e7c;
        }
    }
    ctx->pc = 0x2A4E70u;
    // 0x2a4e70: 0x44921000  mtc1        $s2, $f2
    ctx->pc = 0x2a4e70u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a4e74: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2A4E74u;
    {
        const bool branch_taken_0x2a4e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4E74u;
        // 0x2a4e78: 0x46801160  cvt.s.w     $f5, $f2 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4e74) {
            ctx->pc = 0x2A4E98u;
            goto label_2a4e98;
        }
    }
    ctx->pc = 0x2A4E7Cu;
label_2a4e7c:
    // 0x2a4e7c: 0x122042  srl         $a0, $s2, 1
    ctx->pc = 0x2a4e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
    // 0x2a4e80: 0x32430001  andi        $v1, $s2, 0x1
    ctx->pc = 0x2a4e80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x2a4e84: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x2a4e84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x2a4e88: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x2a4e88u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a4e8c: 0x0  nop
    ctx->pc = 0x2a4e8cu;
    // NOP
    // 0x2a4e90: 0x46801160  cvt.s.w     $f5, $f2
    ctx->pc = 0x2a4e90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x2a4e94: 0x46052940  add.s       $f5, $f5, $f5
    ctx->pc = 0x2a4e94u;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[5]);
label_2a4e98:
    // 0x2a4e98: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x2a4e98u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a4e9c: 0xc4e40000  lwc1        $f4, 0x0($a3)
    ctx->pc = 0x2a4e9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2a4ea0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2a4ea0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2a4ea4: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x2a4ea4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2a4ea8: 0xc7a60068  lwc1        $f6, 0x68($sp)
    ctx->pc = 0x2a4ea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x2a4eac: 0x46041818  adda.s      $f3, $f4
    ctx->pc = 0x2a4eacu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[4]));
    // 0x2a4eb0: 0x460538dc  madd.s      $f3, $f7, $f5
    ctx->pc = 0x2a4eb0u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[5]));
    // 0x2a4eb4: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x2a4eb4u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x2a4eb8: 0x0  nop
    ctx->pc = 0x2a4eb8u;
    // NOP
    // 0x2a4ebc: 0x0  nop
    ctx->pc = 0x2a4ebcu;
    // NOP
    // 0x2a4ec0: 0x6400004  bltz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A4EC0u;
    {
        const bool branch_taken_0x2a4ec0 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x2A4EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4EC0u;
        // 0x2a4ec4: 0xe4e20000  swc1        $f2, 0x0($a3) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4ec0) {
            ctx->pc = 0x2A4ED4u;
            goto label_2a4ed4;
        }
    }
    ctx->pc = 0x2A4EC8u;
    // 0x2a4ec8: 0x44921000  mtc1        $s2, $f2
    ctx->pc = 0x2a4ec8u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a4ecc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2A4ECCu;
    {
        const bool branch_taken_0x2a4ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4ECCu;
        // 0x2a4ed0: 0x46801160  cvt.s.w     $f5, $f2 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4ecc) {
            ctx->pc = 0x2A4EF0u;
            goto label_2a4ef0;
        }
    }
    ctx->pc = 0x2A4ED4u;
label_2a4ed4:
    // 0x2a4ed4: 0x122042  srl         $a0, $s2, 1
    ctx->pc = 0x2a4ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
    // 0x2a4ed8: 0x32430001  andi        $v1, $s2, 0x1
    ctx->pc = 0x2a4ed8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x2a4edc: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x2a4edcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x2a4ee0: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x2a4ee0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a4ee4: 0x0  nop
    ctx->pc = 0x2a4ee4u;
    // NOP
    // 0x2a4ee8: 0x46801160  cvt.s.w     $f5, $f2
    ctx->pc = 0x2a4ee8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x2a4eec: 0x46052940  add.s       $f5, $f5, $f5
    ctx->pc = 0x2a4eecu;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[5]);
label_2a4ef0:
    // 0x2a4ef0: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x2a4ef0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a4ef4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x2a4ef4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a4ef8: 0xc4c40000  lwc1        $f4, 0x0($a2)
    ctx->pc = 0x2a4ef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2a4efc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2a4efcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2a4f00: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x2a4f00u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2a4f04: 0x0  nop
    ctx->pc = 0x2a4f04u;
    // NOP
    // 0x2a4f08: 0x46041818  adda.s      $f3, $f4
    ctx->pc = 0x2a4f08u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[4]));
    // 0x2a4f0c: 0x460530dc  madd.s      $f3, $f6, $f5
    ctx->pc = 0x2a4f0cu;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[5]));
    // 0x2a4f10: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x2a4f10u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x2a4f14: 0x0  nop
    ctx->pc = 0x2a4f14u;
    // NOP
    // 0x2a4f18: 0x0  nop
    ctx->pc = 0x2a4f18u;
    // NOP
    // 0x2a4f1c: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A4F1Cu;
    {
        const bool branch_taken_0x2a4f1c = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x2A4F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4F1Cu;
        // 0x2a4f20: 0xe4c20000  swc1        $f2, 0x0($a2) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4f1c) {
            ctx->pc = 0x2A4F30u;
            goto label_2a4f30;
        }
    }
    ctx->pc = 0x2A4F24u;
    // 0x2a4f24: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x2a4f24u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a4f28: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2A4F28u;
    {
        const bool branch_taken_0x2a4f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4F28u;
        // 0x2a4f2c: 0x46801120  cvt.s.w     $f4, $f2 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4f28) {
            ctx->pc = 0x2A4F4Cu;
            goto label_2a4f4c;
        }
    }
    ctx->pc = 0x2A4F30u;
label_2a4f30:
    // 0x2a4f30: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x2a4f30u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x2a4f34: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x2a4f34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x2a4f38: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2a4f38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2a4f3c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2a4f3cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a4f40: 0x0  nop
    ctx->pc = 0x2a4f40u;
    // NOP
    // 0x2a4f44: 0x46801120  cvt.s.w     $f4, $f2
    ctx->pc = 0x2a4f44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x2a4f48: 0x46042100  add.s       $f4, $f4, $f4
    ctx->pc = 0x2a4f48u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[4]);
label_2a4f4c:
    // 0x2a4f4c: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x2a4f4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2a4f50: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2a4f50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2a4f54: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2a4f54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a4f58: 0x0  nop
    ctx->pc = 0x2a4f58u;
    // NOP
    // 0x2a4f5c: 0x46011818  adda.s      $f3, $f1
    ctx->pc = 0x2a4f5cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[1]));
    // 0x2a4f60: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A4F60u;
    {
        const bool branch_taken_0x2a4f60 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x2A4F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4F60u;
        // 0x2a4f64: 0x4604005c  madd.s      $f1, $f0, $f4 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[4]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4f60) {
            ctx->pc = 0x2A4F74u;
            goto label_2a4f74;
        }
    }
    ctx->pc = 0x2A4F68u;
    // 0x2a4f68: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2a4f68u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a4f6c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2A4F6Cu;
    {
        const bool branch_taken_0x2a4f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4F6Cu;
        // 0x2a4f70: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4f6c) {
            ctx->pc = 0x2A4F90u;
            goto label_2a4f90;
        }
    }
    ctx->pc = 0x2A4F74u;
label_2a4f74:
    // 0x2a4f74: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x2a4f74u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x2a4f78: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x2a4f78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x2a4f7c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2a4f7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2a4f80: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a4f80u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a4f84: 0x0  nop
    ctx->pc = 0x2a4f84u;
    // NOP
    // 0x2a4f88: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2a4f88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2a4f8c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x2a4f8cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_2a4f90:
    // 0x2a4f90: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x2a4f90u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x2a4f94: 0x3c02458c  lui         $v0, 0x458C
    ctx->pc = 0x2a4f94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17804 << 16));
    // 0x2a4f98: 0x3442a000  ori         $v0, $v0, 0xA000
    ctx->pc = 0x2a4f98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    // 0x2a4f9c: 0x46000d03  div.s       $f20, $f1, $f0
    ctx->pc = 0x2a4f9cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2a4fa0: 0x0  nop
    ctx->pc = 0x2a4fa0u;
    // NOP
    // 0x2a4fa4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a4fa4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a4fa8: 0x0  nop
    ctx->pc = 0x2a4fa8u;
    // NOP
    // 0x2a4fac: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x2a4facu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a4fb0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x2A4FB0u;
    {
        const bool branch_taken_0x2a4fb0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a4fb0) {
            ctx->pc = 0x2A4FBCu;
            goto label_2a4fbc;
        }
    }
    ctx->pc = 0x2A4FB8u;
    // 0x2a4fb8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2a4fb8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_2a4fbc:
    // 0x2a4fbc: 0xc068268  jal         func_1A09A0
    ctx->pc = 0x2A4FBCu;
    SET_GPR_U32(ctx, 31, 0x2A4FC4u);
    ctx->pc = 0x2A4FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4FBCu;
    // 0x2a4fc0: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09A0u, 0x2A4FBCu, 0x2A4FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4FC4u;
label_2a4fc4:
    // 0x2a4fc4: 0xc068234  jal         func_1A08D0
    ctx->pc = 0x2A4FC4u;
    SET_GPR_U32(ctx, 31, 0x2A4FCCu);
    ctx->pc = 0x2A4FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4FC4u;
    // 0x2a4fc8: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08D0u, 0x2A4FC4u, 0x2A4FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4FCCu;
label_2a4fcc:
    // 0x2a4fcc: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x2A4FCCu;
    SET_GPR_U32(ctx, 31, 0x2A4FD4u);
    ctx->pc = 0x2A4FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4FCCu;
    // 0x2a4fd0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x2A4FCCu, 0x2A4FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4FD4u;
label_2a4fd4:
    // 0x2a4fd4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2a4fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2a4fd8: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x2a4fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2a4fdc: 0x90632142  lbu         $v1, 0x2142($v1)
    ctx->pc = 0x2a4fdcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x572142u));
    // 0x2a4fe0: 0x10640011  beq         $v1, $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2A4FE0u;
    {
        const bool branch_taken_0x2a4fe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x2a4fe0) {
            ctx->pc = 0x2A5028u;
            goto label_2a5028;
        }
    }
    ctx->pc = 0x2A4FE8u;
label_2a4fe8:
    // 0x2a4fe8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2A4FE8u;
    {
        const bool branch_taken_0x2a4fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4FE8u;
        // 0x2a4fec: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4fe8) {
            ctx->pc = 0x2A5038u;
            goto label_2a5038;
        }
    }
    ctx->pc = 0x2A4FF0u;
label_2a4ff0:
    // 0x2a4ff0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2a4ff0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a4ff4: 0x1000ff2e  b           . + 4 + (-0xD2 << 2)
    ctx->pc = 0x2A4FF4u;
    {
        const bool branch_taken_0x2a4ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a4ff4) {
            ctx->pc = 0x2A4CB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a4cb0;
        }
    }
    ctx->pc = 0x2A4FFCu;
label_2a4ffc:
    // 0x2a4ffc: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x2a4ffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x2a5000: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2a5000u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a5004: 0x1000ff2a  b           . + 4 + (-0xD6 << 2)
    ctx->pc = 0x2A5004u;
    {
        const bool branch_taken_0x2a5004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a5004) {
            ctx->pc = 0x2A4CB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a4cb0;
        }
    }
    ctx->pc = 0x2A500Cu;
label_2a500c:
    // 0x2a500c: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x2a500cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x2a5010: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2a5010u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a5014: 0x1000ff69  b           . + 4 + (-0x97 << 2)
    ctx->pc = 0x2A5014u;
    {
        const bool branch_taken_0x2a5014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a5014) {
            ctx->pc = 0x2A4DBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a4dbc;
        }
    }
    ctx->pc = 0x2A501Cu;
label_2a501c:
    // 0x2a501c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2a501cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a5020: 0x1000ff66  b           . + 4 + (-0x9A << 2)
    ctx->pc = 0x2A5020u;
    {
        const bool branch_taken_0x2a5020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a5020) {
            ctx->pc = 0x2A4DBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a4dbc;
        }
    }
    ctx->pc = 0x2A5028u;
label_2a5028:
    // 0x2a5028: 0xc26220c  jal         func_988830
    ctx->pc = 0x2A5028u;
    SET_GPR_U32(ctx, 31, 0x2A5030u);
    ctx->pc = 0x988830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988830u, 0x2A5028u, 0x2A5030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5030u;
label_2a5030:
    // 0x2a5030: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x2A5030u;
    {
        const bool branch_taken_0x2a5030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a5030) {
            ctx->pc = 0x2A4FE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a4fe8;
        }
    }
    ctx->pc = 0x2A5038u;
label_2a5038:
    // 0x2a5038: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2a5038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2a503c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2a503cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a5040: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2a5040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2a5044: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2a5044u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a5048: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2a5048u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a504c: 0x3e00008  jr          $ra
    ctx->pc = 0x2A504Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A5050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A504Cu;
        // 0x2a5050: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A504Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A5054u;
    // 0x2a5054: 0x0  nop
    ctx->pc = 0x2a5054u;
    // NOP
    // 0x2a5058: 0x0  nop
    ctx->pc = 0x2a5058u;
    // NOP
    // 0x2a505c: 0x0  nop
    ctx->pc = 0x2a505cu;
    // NOP
    ctx->pc = 0x2a5060u;
}
