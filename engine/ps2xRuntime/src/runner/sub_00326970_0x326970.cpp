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

// Function: sub_00326970
// Address: 0x326970 - 0x326d80
void sub_00326970_0x326970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00326970_0x326970");
#endif

    switch (ctx->pc) {
        case 0x3269a8u: goto label_3269a8;
        case 0x3269c0u: goto label_3269c0;
        case 0x3269d8u: goto label_3269d8;
        case 0x3269e4u: goto label_3269e4;
        case 0x3269ecu: goto label_3269ec;
        case 0x326a1cu: goto label_326a1c;
        case 0x326a2cu: goto label_326a2c;
        case 0x326a38u: goto label_326a38;
        case 0x326a54u: goto label_326a54;
        case 0x326a64u: goto label_326a64;
        case 0x326a74u: goto label_326a74;
        case 0x326a8cu: goto label_326a8c;
        case 0x326a98u: goto label_326a98;
        case 0x326ac0u: goto label_326ac0;
        case 0x326ad4u: goto label_326ad4;
        case 0x326ae8u: goto label_326ae8;
        case 0x326af8u: goto label_326af8;
        case 0x326b20u: goto label_326b20;
        case 0x326b60u: goto label_326b60;
        case 0x326b70u: goto label_326b70;
        case 0x326c00u: goto label_326c00;
        case 0x326c60u: goto label_326c60;
        case 0x326c78u: goto label_326c78;
        case 0x326c90u: goto label_326c90;
        case 0x326cbcu: goto label_326cbc;
        case 0x326cccu: goto label_326ccc;
        case 0x326ce8u: goto label_326ce8;
        case 0x326cf0u: goto label_326cf0;
        case 0x326d00u: goto label_326d00;
        case 0x326d10u: goto label_326d10;
        case 0x326d20u: goto label_326d20;
        case 0x326d30u: goto label_326d30;
        case 0x326d40u: goto label_326d40;
        case 0x326d48u: goto label_326d48;
        default: break;
    }

    ctx->pc = 0x326970u;

    // 0x326970: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x326970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x326974: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x326974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x326978: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x326978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x32697c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x32697cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x326980: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x326980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x326984: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x326984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x326988: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x326988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x32698c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x32698cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326990: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x326990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x326994: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x326994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x326998: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x326998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x32699c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x32699cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3269a0: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x3269A0u;
    SET_GPR_U32(ctx, 31, 0x3269A8u);
    ctx->pc = 0x3269A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3269A0u;
    // 0x3269a4: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x3269A0u, 0x3269A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3269A8u;
label_3269a8:
    // 0x3269a8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3269a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3269ac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3269acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3269b0: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x3269b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x3269b4: 0x8c50003c  lw          $s0, 0x3C($v0)
    ctx->pc = 0x3269b4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x3269b8: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x3269B8u;
    SET_GPR_U32(ctx, 31, 0x3269C0u);
    ctx->pc = 0x3269BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3269B8u;
    // 0x3269bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x3269B8u, 0x3269C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3269C0u;
label_3269c0:
    // 0x3269c0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3269c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3269c4: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x3269c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x3269c8: 0x8c42003c  lw          $v0, 0x3C($v0)
    ctx->pc = 0x3269c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x3269cc: 0x90440078  lbu         $a0, 0x78($v0)
    ctx->pc = 0x3269ccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 120)));
    // 0x3269d0: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x3269D0u;
    SET_GPR_U32(ctx, 31, 0x3269D8u);
    ctx->pc = 0x3269D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3269D0u;
    // 0x3269d4: 0x24530074  addiu       $s3, $v0, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x3269D0u, 0x3269D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3269D8u;
label_3269d8:
    // 0x3269d8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3269d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3269dc: 0xc0bcf04  jal         func_2F3C10
    ctx->pc = 0x3269DCu;
    SET_GPR_U32(ctx, 31, 0x3269E4u);
    ctx->pc = 0x3269E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3269DCu;
    // 0x3269e0: 0x27a400b4  addiu       $a0, $sp, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3C10u, 0x3269DCu, 0x3269E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3269E4u;
label_3269e4:
    // 0x3269e4: 0xc0bcefc  jal         func_2F3BF0
    ctx->pc = 0x3269E4u;
    SET_GPR_U32(ctx, 31, 0x3269ECu);
    ctx->pc = 0x3269E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3269E4u;
    // 0x3269e8: 0x27a400b8  addiu       $a0, $sp, 0xB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3BF0u, 0x3269E4u, 0x3269ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3269ECu;
label_3269ec:
    // 0x3269ec: 0xc7a000b8  lwc1        $f0, 0xB8($sp)
    ctx->pc = 0x3269ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x3269f0: 0x46000505  abs.s       $f20, $f0
    ctx->pc = 0x3269f0u;
    ctx->f[20] = FPU_ABS_S(ctx->f[0]);
    // 0x3269f4: 0x96640026  lhu         $a0, 0x26($s3)
    ctx->pc = 0x3269f4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
    // 0x3269f8: 0xc6610014  lwc1        $f1, 0x14($s3)
    ctx->pc = 0x3269f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x3269fc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x3269fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x326a00: 0x0  nop
    ctx->pc = 0x326a00u;
    // NOP
    // 0x326a04: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x326a04u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x326a08: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x326A08u;
    {
        const bool branch_taken_0x326a08 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x326A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326A08u;
        // 0x326a0c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326a08) {
            ctx->pc = 0x326A2Cu;
            goto label_326a2c;
        }
    }
    ctx->pc = 0x326A10u;
    // 0x326a10: 0x24054800  addiu       $a1, $zero, 0x4800
    ctx->pc = 0x326a10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18432));
    // 0x326a14: 0xc0c9560  jal         func_325580
    ctx->pc = 0x326A14u;
    SET_GPR_U32(ctx, 31, 0x326A1Cu);
    ctx->pc = 0x326A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326A14u;
    // 0x326a18: 0x24067800  addiu       $a2, $zero, 0x7800 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x325580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325580u, 0x326A14u, 0x326A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326A1Cu;
label_326a1c:
    // 0x326a1c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x326A1Cu;
    {
        const bool branch_taken_0x326a1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x326a1c) {
            ctx->pc = 0x326A44u;
            goto label_326a44;
        }
    }
    ctx->pc = 0x326A24u;
    // 0x326a24: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x326A24u;
    {
        const bool branch_taken_0x326a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x326A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326A24u;
        // 0x326a28: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326a24) {
            ctx->pc = 0x326A44u;
            goto label_326a44;
        }
    }
    ctx->pc = 0x326A2Cu;
label_326a2c:
    // 0x326a2c: 0x34058800  ori         $a1, $zero, 0x8800
    ctx->pc = 0x326a2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)34816);
    // 0x326a30: 0xc0c9560  jal         func_325580
    ctx->pc = 0x326A30u;
    SET_GPR_U32(ctx, 31, 0x326A38u);
    ctx->pc = 0x326A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326A30u;
    // 0x326a34: 0x3406b800  ori         $a2, $zero, 0xB800 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)47104);
    ctx->in_delay_slot = false;
    ctx->pc = 0x325580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325580u, 0x326A30u, 0x326A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326A38u;
label_326a38:
    // 0x326a38: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x326A38u;
    {
        const bool branch_taken_0x326a38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x326a38) {
            ctx->pc = 0x326A44u;
            goto label_326a44;
        }
    }
    ctx->pc = 0x326A40u;
    // 0x326a40: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x326a40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_326a44:
    // 0x326a44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x326a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326a48: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x326a48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x326a4c: 0xc0c7438  jal         func_31D0E0
    ctx->pc = 0x326A4Cu;
    SET_GPR_U32(ctx, 31, 0x326A54u);
    ctx->pc = 0x326A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326A4Cu;
    // 0x326a50: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D0E0u, 0x326A4Cu, 0x326A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326A54u;
label_326a54:
    // 0x326a54: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x326a54u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326a58: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x326a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326a5c: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x326A5Cu;
    SET_GPR_U32(ctx, 31, 0x326A64u);
    ctx->pc = 0x326A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326A5Cu;
    // 0x326a60: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x326A5Cu, 0x326A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326A64u;
label_326a64:
    // 0x326a64: 0x92770021  lbu         $s7, 0x21($s3)
    ctx->pc = 0x326a64u;
    SET_GPR_ZE32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 33)));
    // 0x326a68: 0x92740020  lbu         $s4, 0x20($s3)
    ctx->pc = 0x326a68u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x326a6c: 0xc0c6424  jal         func_319090
    ctx->pc = 0x326A6Cu;
    SET_GPR_U32(ctx, 31, 0x326A74u);
    ctx->pc = 0x326A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326A6Cu;
    // 0x326a70: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x326A6Cu, 0x326A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326A74u;
label_326a74:
    // 0x326a74: 0xa0541000  sb          $s4, 0x1000($v0)
    ctx->pc = 0x326a74u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4096), (uint8_t)GPR_U32(ctx, 20));
    // 0x326a78: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x326a78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x326a7c: 0x27b400a0  addiu       $s4, $sp, 0xA0
    ctx->pc = 0x326a7cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x326a80: 0x27a600bc  addiu       $a2, $sp, 0xBC
    ctx->pc = 0x326a80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x326a84: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x326A84u;
    SET_GPR_U32(ctx, 31, 0x326A8Cu);
    ctx->pc = 0x326A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326A84u;
    // 0x326a88: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x326A84u, 0x326A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326A8Cu;
label_326a8c:
    // 0x326a8c: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x326a8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x326a90: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x326A90u;
    SET_GPR_U32(ctx, 31, 0x326A98u);
    ctx->pc = 0x326A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326A90u;
    // 0x326a94: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x326A90u, 0x326A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326A98u;
label_326a98:
    // 0x326a98: 0x92640006  lbu         $a0, 0x6($s3)
    ctx->pc = 0x326a98u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x326a9c: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x326a9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x326aa0: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x326aa0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x326aa4: 0x3c0240e0  lui         $v0, 0x40E0
    ctx->pc = 0x326aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16608 << 16));
    // 0x326aa8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x326aa8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x326aac: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x326aacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x326ab0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x326ab0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x326ab4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x326ab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x326ab8: 0xc0c9160  jal         func_324580
    ctx->pc = 0x326AB8u;
    SET_GPR_U32(ctx, 31, 0x326AC0u);
    ctx->pc = 0x326ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326AB8u;
    // 0x326abc: 0x629024  and         $s2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x326AB8u, 0x326AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326AC0u;
label_326ac0:
    // 0x326ac0: 0x2c2102a  slt         $v0, $s6, $v0
    ctx->pc = 0x326ac0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x326ac4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x326ac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326ac8: 0x2423024  and         $a2, $s2, $v0
    ctx->pc = 0x326ac8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x326acc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x326ACCu;
    SET_GPR_U32(ctx, 31, 0x326AD4u);
    ctx->pc = 0x326AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326ACCu;
    // 0x326ad0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x326ACCu, 0x326AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326AD4u;
label_326ad4:
    // 0x326ad4: 0x92620006  lbu         $v0, 0x6($s3)
    ctx->pc = 0x326ad4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x326ad8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x326ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326adc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x326adcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x326ae0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x326AE0u;
    SET_GPR_U32(ctx, 31, 0x326AE8u);
    ctx->pc = 0x326AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326AE0u;
    // 0x326ae4: 0x30460001  andi        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x326AE0u, 0x326AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326AE8u;
label_326ae8:
    // 0x326ae8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x326ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326aec: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x326aecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x326af0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x326AF0u;
    SET_GPR_U32(ctx, 31, 0x326AF8u);
    ctx->pc = 0x326AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326AF0u;
    // 0x326af4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x326AF0u, 0x326AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326AF8u;
label_326af8:
    // 0x326af8: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x326af8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x326afc: 0x32e200ff  andi        $v0, $s7, 0xFF
    ctx->pc = 0x326afcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x326b00: 0x38420008  xori        $v0, $v0, 0x8
    ctx->pc = 0x326b00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)8);
    // 0x326b04: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x326b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326b08: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x326b08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x326b0c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x326b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x326b10: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x326b10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x326b14: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x326b14u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x326b18: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x326B18u;
    SET_GPR_U32(ctx, 31, 0x326B20u);
    ctx->pc = 0x326B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326B18u;
    // 0x326b1c: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x326B18u, 0x326B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326B20u;
label_326b20:
    // 0x326b20: 0x92640006  lbu         $a0, 0x6($s3)
    ctx->pc = 0x326b20u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x326b24: 0x3c024512  lui         $v0, 0x4512
    ctx->pc = 0x326b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17682 << 16));
    // 0x326b28: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x326b28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x326b2c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x326b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x326b30: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x326b30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x326b34: 0x0  nop
    ctx->pc = 0x326b34u;
    // NOP
    // 0x326b38: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x326b38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x326b3c: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x326b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x326b40: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x326b40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x326b44: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x326B44u;
    {
        const bool branch_taken_0x326b44 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x326B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326B44u;
        // 0x326b48: 0x38420001  xori        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x326b44) {
            ctx->pc = 0x326B50u;
            goto label_326b50;
        }
    }
    ctx->pc = 0x326B4Cu;
    // 0x326b4c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x326b4cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_326b50:
    // 0x326b50: 0x433024  and         $a2, $v0, $v1
    ctx->pc = 0x326b50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x326b54: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x326b54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x326b58: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x326B58u;
    SET_GPR_U32(ctx, 31, 0x326B60u);
    ctx->pc = 0x326B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326B58u;
    // 0x326b5c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x326B58u, 0x326B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326B60u;
label_326b60:
    // 0x326b60: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x326b60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326b64: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x326b64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x326b68: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x326B68u;
    SET_GPR_U32(ctx, 31, 0x326B70u);
    ctx->pc = 0x326B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326B68u;
    // 0x326b6c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x326B68u, 0x326B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326B70u;
label_326b70:
    // 0x326b70: 0x92640006  lbu         $a0, 0x6($s3)
    ctx->pc = 0x326b70u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x326b74: 0x3c024512  lui         $v0, 0x4512
    ctx->pc = 0x326b74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17682 << 16));
    // 0x326b78: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x326b78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x326b7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x326b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x326b80: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x326b80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x326b84: 0x0  nop
    ctx->pc = 0x326b84u;
    // NOP
    // 0x326b88: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x326b88u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x326b8c: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x326b8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x326b90: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x326b90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x326b94: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x326B94u;
    {
        const bool branch_taken_0x326b94 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x326B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326B94u;
        // 0x326b98: 0x38420001  xori        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x326b94) {
            ctx->pc = 0x326BA0u;
            goto label_326ba0;
        }
    }
    ctx->pc = 0x326B9Cu;
    // 0x326b9c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x326b9cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_326ba0:
    // 0x326ba0: 0xc7a100b8  lwc1        $f1, 0xB8($sp)
    ctx->pc = 0x326ba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x326ba4: 0x431824  and         $v1, $v0, $v1
    ctx->pc = 0x326ba4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x326ba8: 0xc6620014  lwc1        $f2, 0x14($s3)
    ctx->pc = 0x326ba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x326bac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x326bacu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x326bb0: 0x0  nop
    ctx->pc = 0x326bb0u;
    // NOP
    // 0x326bb4: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x326bb4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x326bb8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x326bb8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x326bbc: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x326BBCu;
    {
        const bool branch_taken_0x326bbc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x326BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326BBCu;
        // 0x326bc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326bbc) {
            ctx->pc = 0x326BC8u;
            goto label_326bc8;
        }
    }
    ctx->pc = 0x326BC4u;
    // 0x326bc4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x326bc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_326bc8:
    // 0x326bc8: 0xc7a100b4  lwc1        $f1, 0xB4($sp)
    ctx->pc = 0x326bc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x326bcc: 0x622024  and         $a0, $v1, $v0
    ctx->pc = 0x326bccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x326bd0: 0x3c024631  lui         $v0, 0x4631
    ctx->pc = 0x326bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17969 << 16));
    // 0x326bd4: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x326bd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x326bd8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x326bd8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x326bdc: 0x0  nop
    ctx->pc = 0x326bdcu;
    // NOP
    // 0x326be0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x326be0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x326be4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x326BE4u;
    {
        const bool branch_taken_0x326be4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x326BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326BE4u;
        // 0x326be8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326be4) {
            ctx->pc = 0x326BF0u;
            goto label_326bf0;
        }
    }
    ctx->pc = 0x326BECu;
    // 0x326bec: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x326becu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_326bf0:
    // 0x326bf0: 0x643024  and         $a2, $v1, $a0
    ctx->pc = 0x326bf0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x326bf4: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x326bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x326bf8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x326BF8u;
    SET_GPR_U32(ctx, 31, 0x326C00u);
    ctx->pc = 0x326BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326BF8u;
    // 0x326bfc: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x326BF8u, 0x326C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326C00u;
label_326c00:
    // 0x326c00: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x326c00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x326c04: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x326c04u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x326c08: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x326C08u;
    {
        const bool branch_taken_0x326c08 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x326c08) {
            ctx->pc = 0x326C30u;
            goto label_326c30;
        }
    }
    ctx->pc = 0x326C10u;
    // 0x326c10: 0x3c024512  lui         $v0, 0x4512
    ctx->pc = 0x326c10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17682 << 16));
    // 0x326c14: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x326c14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x326c18: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x326c18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x326c1c: 0x0  nop
    ctx->pc = 0x326c1cu;
    // NOP
    // 0x326c20: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x326c20u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x326c24: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x326C24u;
    {
        const bool branch_taken_0x326c24 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x326C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326C24u;
        // 0x326c28: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326c24) {
            ctx->pc = 0x326C30u;
            goto label_326c30;
        }
    }
    ctx->pc = 0x326C2Cu;
    // 0x326c2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x326c2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_326c30:
    // 0x326c30: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x326C30u;
    {
        const bool branch_taken_0x326c30 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x326c30) {
            ctx->pc = 0x326C44u;
            goto label_326c44;
        }
    }
    ctx->pc = 0x326C38u;
    // 0x326c38: 0x92620020  lbu         $v0, 0x20($s3)
    ctx->pc = 0x326c38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x326c3c: 0x384200ff  xori        $v0, $v0, 0xFF
    ctx->pc = 0x326c3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x326c40: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x326c40u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_326c44:
    // 0x326c44: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x326C44u;
    {
        const bool branch_taken_0x326c44 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x326c44) {
            ctx->pc = 0x326C54u;
            goto label_326c54;
        }
    }
    ctx->pc = 0x326C4Cu;
    // 0x326c4c: 0x92620020  lbu         $v0, 0x20($s3)
    ctx->pc = 0x326c4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x326c50: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x326c50u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_326c54:
    // 0x326c54: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x326c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326c58: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x326C58u;
    SET_GPR_U32(ctx, 31, 0x326C60u);
    ctx->pc = 0x326C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326C58u;
    // 0x326c5c: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x326C58u, 0x326C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326C60u;
label_326c60:
    // 0x326c60: 0x92620005  lbu         $v0, 0x5($s3)
    ctx->pc = 0x326c60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x326c64: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x326c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326c68: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x326c68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x326c6c: 0x3842000d  xori        $v0, $v0, 0xD
    ctx->pc = 0x326c6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)13);
    // 0x326c70: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x326C70u;
    SET_GPR_U32(ctx, 31, 0x326C78u);
    ctx->pc = 0x326C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326C70u;
    // 0x326c74: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x326C70u, 0x326C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326C78u;
label_326c78:
    // 0x326c78: 0x92620005  lbu         $v0, 0x5($s3)
    ctx->pc = 0x326c78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x326c7c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x326c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326c80: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x326c80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x326c84: 0x3842000c  xori        $v0, $v0, 0xC
    ctx->pc = 0x326c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)12);
    // 0x326c88: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x326C88u;
    SET_GPR_U32(ctx, 31, 0x326C90u);
    ctx->pc = 0x326C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326C88u;
    // 0x326c8c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x326C88u, 0x326C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326C90u;
label_326c90:
    // 0x326c90: 0x3c0245b1  lui         $v0, 0x45B1
    ctx->pc = 0x326c90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17841 << 16));
    // 0x326c94: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x326c94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x326c98: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x326c98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x326c9c: 0x0  nop
    ctx->pc = 0x326c9cu;
    // NOP
    // 0x326ca0: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x326ca0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x326ca4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x326CA4u;
    {
        const bool branch_taken_0x326ca4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x326CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326CA4u;
        // 0x326ca8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326ca4) {
            ctx->pc = 0x326CB0u;
            goto label_326cb0;
        }
    }
    ctx->pc = 0x326CACu;
    // 0x326cac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x326cacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_326cb0:
    // 0x326cb0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x326cb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326cb4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x326CB4u;
    SET_GPR_U32(ctx, 31, 0x326CBCu);
    ctx->pc = 0x326CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326CB4u;
    // 0x326cb8: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x326CB4u, 0x326CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326CBCu;
label_326cbc:
    // 0x326cbc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x326cbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326cc0: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x326cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x326cc4: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x326CC4u;
    SET_GPR_U32(ctx, 31, 0x326CCCu);
    ctx->pc = 0x326CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326CC4u;
    // 0x326cc8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x326CC4u, 0x326CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326CCCu;
label_326ccc:
    // 0x326ccc: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x326CCCu;
    {
        const bool branch_taken_0x326ccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x326ccc) {
            ctx->pc = 0x326D40u;
            goto label_326d40;
        }
    }
    ctx->pc = 0x326CD4u;
    // 0x326cd4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x326cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x326cd8: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x326CD8u;
    {
        const bool branch_taken_0x326cd8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x326cd8) {
            ctx->pc = 0x326CF0u;
            goto label_326cf0;
        }
    }
    ctx->pc = 0x326CE0u;
    // 0x326ce0: 0xc0c5b80  jal         func_316E00
    ctx->pc = 0x326CE0u;
    SET_GPR_U32(ctx, 31, 0x326CE8u);
    ctx->pc = 0x326CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326CE0u;
    // 0x326ce4: 0x24045dc0  addiu       $a0, $zero, 0x5DC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316E00u, 0x326CE0u, 0x326CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326CE8u;
label_326ce8:
    // 0x326ce8: 0xc0c5bd4  jal         func_316F50
    ctx->pc = 0x326CE8u;
    SET_GPR_U32(ctx, 31, 0x326CF0u);
    ctx->pc = 0x326CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326CE8u;
    // 0x326cec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316F50u, 0x326CE8u, 0x326CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326CF0u;
label_326cf0:
    // 0x326cf0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x326cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x326cf4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x326cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x326cf8: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x326CF8u;
    SET_GPR_U32(ctx, 31, 0x326D00u);
    ctx->pc = 0x326CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326CF8u;
    // 0x326cfc: 0x34440011  ori         $a0, $v0, 0x11 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x326CF8u, 0x326D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326D00u;
label_326d00:
    // 0x326d00: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x326d00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x326d04: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x326d04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x326d08: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x326D08u;
    SET_GPR_U32(ctx, 31, 0x326D10u);
    ctx->pc = 0x326D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326D08u;
    // 0x326d0c: 0x3444000c  ori         $a0, $v0, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x326D08u, 0x326D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326D10u;
label_326d10:
    // 0x326d10: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x326d10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x326d14: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x326d14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x326d18: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x326D18u;
    SET_GPR_U32(ctx, 31, 0x326D20u);
    ctx->pc = 0x326D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326D18u;
    // 0x326d1c: 0x3444000f  ori         $a0, $v0, 0xF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x326D18u, 0x326D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326D20u;
label_326d20:
    // 0x326d20: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x326d20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x326d24: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x326d24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x326d28: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x326D28u;
    SET_GPR_U32(ctx, 31, 0x326D30u);
    ctx->pc = 0x326D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326D28u;
    // 0x326d2c: 0x34440010  ori         $a0, $v0, 0x10 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x326D28u, 0x326D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326D30u;
label_326d30:
    // 0x326d30: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x326d30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x326d34: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x326d34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x326d38: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x326D38u;
    SET_GPR_U32(ctx, 31, 0x326D40u);
    ctx->pc = 0x326D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326D38u;
    // 0x326d3c: 0x34440006  ori         $a0, $v0, 0x6 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x326D38u, 0x326D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326D40u;
label_326d40:
    // 0x326d40: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x326D40u;
    SET_GPR_U32(ctx, 31, 0x326D48u);
    ctx->pc = 0x326D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326D40u;
    // 0x326d44: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x326D40u, 0x326D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326D48u;
label_326d48:
    // 0x326d48: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x326d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x326d4c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x326d4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x326d50: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x326d50u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x326d54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x326d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x326d58: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x326d58u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x326d5c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x326d5cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x326d60: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x326d60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x326d64: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x326d64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x326d68: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x326d68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x326d6c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x326d6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x326d70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x326d70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x326d74: 0x3e00008  jr          $ra
    ctx->pc = 0x326D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x326D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326D74u;
        // 0x326d78: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326D74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x326D7Cu;
    // 0x326d7c: 0x0  nop
    ctx->pc = 0x326d7cu;
    // NOP
    ctx->pc = 0x326d80u;
}
