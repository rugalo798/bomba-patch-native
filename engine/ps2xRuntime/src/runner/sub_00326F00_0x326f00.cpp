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

// Function: sub_00326F00
// Address: 0x326f00 - 0x327060
void sub_00326F00_0x326f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00326F00_0x326f00");
#endif

    switch (ctx->pc) {
        case 0x326f38u: goto label_326f38;
        case 0x326f44u: goto label_326f44;
        case 0x326f54u: goto label_326f54;
        case 0x326f5cu: goto label_326f5c;
        case 0x326f74u: goto label_326f74;
        case 0x326f7cu: goto label_326f7c;
        case 0x326f88u: goto label_326f88;
        case 0x326fbcu: goto label_326fbc;
        case 0x326fd0u: goto label_326fd0;
        case 0x326fe0u: goto label_326fe0;
        case 0x326ff0u: goto label_326ff0;
        case 0x326ffcu: goto label_326ffc;
        case 0x327004u: goto label_327004;
        case 0x32701cu: goto label_32701c;
        case 0x327024u: goto label_327024;
        case 0x327038u: goto label_327038;
        default: break;
    }

    ctx->pc = 0x326f00u;

    // 0x326f00: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x326f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x326f04: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x326f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x326f08: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x326f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x326f0c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x326f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x326f10: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x326f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x326f14: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x326f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x326f18: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x326f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x326f1c: 0x8c91003c  lw          $s1, 0x3C($a0)
    ctx->pc = 0x326f1cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x326f20: 0x8c930040  lw          $s3, 0x40($a0)
    ctx->pc = 0x326f20u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x326f24: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x326f24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x326f28: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x326F28u;
    {
        const bool branch_taken_0x326f28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x326F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326F28u;
        // 0x326f2c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326f28) {
            ctx->pc = 0x326F38u;
            goto label_326f38;
        }
    }
    ctx->pc = 0x326F30u;
    // 0x326f30: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x326F30u;
    {
        const bool branch_taken_0x326f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x326F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326F30u;
        // 0x326f34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326f30) {
            ctx->pc = 0x327038u;
            goto label_327038;
        }
    }
    ctx->pc = 0x326F38u;
label_326f38:
    // 0x326f38: 0x26300074  addiu       $s0, $s1, 0x74
    ctx->pc = 0x326f38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 116));
    // 0x326f3c: 0xc0c9210  jal         func_324840
    ctx->pc = 0x326F3Cu;
    SET_GPR_U32(ctx, 31, 0x326F44u);
    ctx->pc = 0x326F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326F3Cu;
    // 0x326f40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324840u, 0x326F3Cu, 0x326F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326F44u;
label_326f44:
    // 0x326f44: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x326F44u;
    {
        const bool branch_taken_0x326f44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x326f44) {
            ctx->pc = 0x326F48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x326F44u;
            // 0x326f48: 0x92040004  lbu         $a0, 0x4($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x326F54u;
            goto label_326f54;
        }
    }
    ctx->pc = 0x326F4Cu;
    // 0x326f4c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x326F4Cu;
    {
        const bool branch_taken_0x326f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x326F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326F4Cu;
        // 0x326f50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326f4c) {
            ctx->pc = 0x327038u;
            goto label_327038;
        }
    }
    ctx->pc = 0x326F54u;
label_326f54:
    // 0x326f54: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x326F54u;
    SET_GPR_U32(ctx, 31, 0x326F5Cu);
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x326F54u, 0x326F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326F5Cu;
label_326f5c:
    // 0x326f5c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x326f5cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326f60: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x326f60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326f64: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x326f64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x326f68: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x326f68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326f6c: 0xc0c7460  jal         func_31D180
    ctx->pc = 0x326F6Cu;
    SET_GPR_U32(ctx, 31, 0x326F74u);
    ctx->pc = 0x326F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326F6Cu;
    // 0x326f70: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D180u, 0x326F6Cu, 0x326F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326F74u;
label_326f74:
    // 0x326f74: 0xc0bc8f0  jal         func_2F23C0
    ctx->pc = 0x326F74u;
    SET_GPR_U32(ctx, 31, 0x326F7Cu);
    ctx->pc = 0x326F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326F74u;
    // 0x326f78: 0x92040004  lbu         $a0, 0x4($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F23C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F23C0u, 0x326F74u, 0x326F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326F7Cu;
label_326f7c:
    // 0x326f7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x326f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x326f80: 0x50430028  beql        $v0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x326F80u;
    {
        const bool branch_taken_0x326f80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x326f80) {
            ctx->pc = 0x326F84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x326F80u;
            // 0x326f84: 0x141040  sll         $v0, $s4, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x327024u;
            goto label_327024;
        }
    }
    ctx->pc = 0x326F88u;
label_326f88:
    // 0x326f88: 0x9203002c  lbu         $v1, 0x2C($s0)
    ctx->pc = 0x326f88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x326f8c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x326f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x326f90: 0x3063000f  andi        $v1, $v1, 0xF
    ctx->pc = 0x326f90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x326f94: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x326F94u;
    {
        const bool branch_taken_0x326f94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x326f94) {
            ctx->pc = 0x326FFCu;
            goto label_326ffc;
        }
    }
    ctx->pc = 0x326F9Cu;
    // 0x326f9c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x326f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x326fa0: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x326fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x326fa4: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x326fa4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x326fa8: 0x24a56970  addiu       $a1, $a1, 0x6970
    ctx->pc = 0x326fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26992));
    // 0x326fac: 0x34440007  ori         $a0, $v0, 0x7
    ctx->pc = 0x326facu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7);
    // 0x326fb0: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x326fb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x326fb4: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x326FB4u;
    SET_GPR_U32(ctx, 31, 0x326FBCu);
    ctx->pc = 0x326FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326FB4u;
    // 0x326fb8: 0x24e76a98  addiu       $a3, $a3, 0x6A98 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x326FB4u, 0x326FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326FBCu;
label_326fbc:
    // 0x326fbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x326fbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326fc0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x326fc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326fc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x326fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326fc8: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x326FC8u;
    SET_GPR_U32(ctx, 31, 0x326FD0u);
    ctx->pc = 0x326FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326FC8u;
    // 0x326fcc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x326FC8u, 0x326FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326FD0u;
label_326fd0:
    // 0x326fd0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x326fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x326fd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x326fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326fd8: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x326FD8u;
    SET_GPR_U32(ctx, 31, 0x326FE0u);
    ctx->pc = 0x326FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326FD8u;
    // 0x326fdc: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x326FD8u, 0x326FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326FE0u;
label_326fe0:
    // 0x326fe0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x326fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326fe4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x326fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x326fe8: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x326FE8u;
    SET_GPR_U32(ctx, 31, 0x326FF0u);
    ctx->pc = 0x326FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326FE8u;
    // 0x326fec: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x326FE8u, 0x326FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326FF0u;
label_326ff0:
    // 0x326ff0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x326ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326ff4: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x326FF4u;
    SET_GPR_U32(ctx, 31, 0x326FFCu);
    ctx->pc = 0x326FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326FF4u;
    // 0x326ff8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x326FF4u, 0x326FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326FFCu;
label_326ffc:
    // 0x326ffc: 0xc0cd170  jal         func_3345C0
    ctx->pc = 0x326FFCu;
    SET_GPR_U32(ctx, 31, 0x327004u);
    ctx->pc = 0x327000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326FFCu;
    // 0x327000: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3345C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3345C0u, 0x326FFCu, 0x327004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327004u;
label_327004:
    // 0x327004: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x327004u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x327008: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x327008u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x32700c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x32700cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327010: 0x24a56e40  addiu       $a1, $a1, 0x6E40
    ctx->pc = 0x327010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28224));
    // 0x327014: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x327014u;
    SET_GPR_U32(ctx, 31, 0x32701Cu);
    ctx->pc = 0x327018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327014u;
    // 0x327018: 0x24c66a98  addiu       $a2, $a2, 0x6A98 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x327014u, 0x32701Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32701Cu;
label_32701c:
    // 0x32701c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x32701Cu;
    {
        const bool branch_taken_0x32701c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x327020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32701Cu;
        // 0x327020: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32701c) {
            ctx->pc = 0x327038u;
            goto label_327038;
        }
    }
    ctx->pc = 0x327024u;
label_327024:
    // 0x327024: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x327024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x327028: 0x84620054  lh          $v0, 0x54($v1)
    ctx->pc = 0x327028u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x32702c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x32702cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x327030: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x327030u;
    {
        const bool branch_taken_0x327030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x327034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327030u;
        // 0x327034: 0xa4620054  sh          $v0, 0x54($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 84), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327030) {
            ctx->pc = 0x326F88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_326f88;
        }
    }
    ctx->pc = 0x327038u;
label_327038:
    // 0x327038: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x327038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x32703c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x32703cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x327040: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x327040u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x327044: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x327044u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x327048: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x327048u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32704c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32704cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x327050: 0x3e00008  jr          $ra
    ctx->pc = 0x327050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327050u;
        // 0x327054: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x327058u;
    // 0x327058: 0x0  nop
    ctx->pc = 0x327058u;
    // NOP
    // 0x32705c: 0x0  nop
    ctx->pc = 0x32705cu;
    // NOP
    ctx->pc = 0x327060u;
}
