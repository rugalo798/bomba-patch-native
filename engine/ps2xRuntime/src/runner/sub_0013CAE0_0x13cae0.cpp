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

// Function: sub_0013CAE0
// Address: 0x13cae0 - 0x13cd00
void sub_0013CAE0_0x13cae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013CAE0_0x13cae0");
#endif

    switch (ctx->pc) {
        case 0x13cb38u: goto label_13cb38;
        case 0x13cb48u: goto label_13cb48;
        case 0x13cb50u: goto label_13cb50;
        case 0x13cb6cu: goto label_13cb6c;
        case 0x13cba4u: goto label_13cba4;
        case 0x13cbb0u: goto label_13cbb0;
        case 0x13cbc0u: goto label_13cbc0;
        case 0x13cbd0u: goto label_13cbd0;
        case 0x13cbe0u: goto label_13cbe0;
        case 0x13cbecu: goto label_13cbec;
        case 0x13cbf4u: goto label_13cbf4;
        case 0x13cc00u: goto label_13cc00;
        case 0x13cc08u: goto label_13cc08;
        case 0x13cc10u: goto label_13cc10;
        case 0x13cc30u: goto label_13cc30;
        case 0x13cc40u: goto label_13cc40;
        case 0x13cc64u: goto label_13cc64;
        case 0x13cc84u: goto label_13cc84;
        case 0x13cc98u: goto label_13cc98;
        case 0x13ccc0u: goto label_13ccc0;
        case 0x13ccc8u: goto label_13ccc8;
        default: break;
    }

    ctx->pc = 0x13cae0u;

    // 0x13cae0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x13cae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x13cae4: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13cae4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13cae8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x13cae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x13caec: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x13caecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x13caf0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x13caf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x13caf4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x13caf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x13caf8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x13caf8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cafc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x13cafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x13cb00: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x13cb00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x13cb04: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x13cb04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x13cb08: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x13cb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x13cb0c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x13cb0cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x13cb10: 0x8c72d984  lw          $s2, -0x267C($v1)
    ctx->pc = 0x13cb10u;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x4DD984u));
    // 0x13cb14: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x13cb14u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x13cb18: 0x8cb10000  lw          $s1, 0x0($a1)
    ctx->pc = 0x13cb18u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x13cb1c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x13cb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x13cb20: 0x11082a  slt         $at, $zero, $s1
    ctx->pc = 0x13cb20u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x13cb24: 0x10200068  beqz        $at, . + 4 + (0x68 << 2)
    ctx->pc = 0x13CB24u;
    {
        const bool branch_taken_0x13cb24 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13CB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CB24u;
        // 0x13cb28: 0x83b021  addu        $s6, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13cb24) {
            ctx->pc = 0x13CCC8u;
            goto label_13ccc8;
        }
    }
    ctx->pc = 0x13CB2Cu;
    // 0x13cb2c: 0x11082a  slt         $at, $zero, $s1
    ctx->pc = 0x13cb2cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x13cb30: 0x10200065  beqz        $at, . + 4 + (0x65 << 2)
    ctx->pc = 0x13CB30u;
    {
        const bool branch_taken_0x13cb30 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13cb30) {
            ctx->pc = 0x13CCC8u;
            goto label_13ccc8;
        }
    }
    ctx->pc = 0x13CB38u;
label_13cb38:
    // 0x13cb38: 0x2359823  subu        $s3, $s1, $s5
    ctx->pc = 0x13cb38u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
    // 0x13cb3c: 0x2a6100f0  slti        $at, $s3, 0xF0
    ctx->pc = 0x13cb3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)240) ? 1 : 0);
    // 0x13cb40: 0x1020005f  beqz        $at, . + 4 + (0x5F << 2)
    ctx->pc = 0x13CB40u;
    {
        const bool branch_taken_0x13cb40 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13cb40) {
            ctx->pc = 0x13CCC0u;
            goto label_13ccc0;
        }
    }
    ctx->pc = 0x13CB48u;
label_13cb48:
    // 0x13cb48: 0xc0484f0  jal         func_1213C0
    ctx->pc = 0x13CB48u;
    SET_GPR_U32(ctx, 31, 0x13CB50u);
    ctx->pc = 0x1213C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1213C0u, 0x13CB48u, 0x13CB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CB50u;
label_13cb50:
    // 0x13cb50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13cb50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cb54: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x13cb54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x13cb58: 0x10193c  dsll32      $v1, $s0, 4
    ctx->pc = 0x13cb58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 4));
    // 0x13cb5c: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x13cb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x13cb60: 0x3193e  dsrl32      $v1, $v1, 4
    ctx->pc = 0x13cb60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 4));
    // 0x13cb64: 0xc040cb6  jal         func_1032D8
    ctx->pc = 0x13CB64u;
    SET_GPR_U32(ctx, 31, 0x13CB6Cu);
    ctx->pc = 0x13CB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CB64u;
    // 0x13cb68: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032D8u, 0x13CB64u, 0x13CB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CB6Cu;
label_13cb6c:
    // 0x13cb6c: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x13cb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x13cb70: 0x1518c0  sll         $v1, $s5, 3
    ctx->pc = 0x13cb70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
    // 0x13cb74: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x13cb74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x13cb78: 0x2c32821  addu        $a1, $s6, $v1
    ctx->pc = 0x13cb78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x13cb7c: 0x23102  srl         $a2, $v0, 4
    ctx->pc = 0x13cb7cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x13cb80: 0x2664ffff  addiu       $a0, $s3, -0x1
    ctx->pc = 0x13cb80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x13cb84: 0x3c020400  lui         $v0, 0x400
    ctx->pc = 0x13cb84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
    // 0x13cb88: 0x131c00  sll         $v1, $s3, 16
    ctx->pc = 0x13cb88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 16));
    // 0x13cb8c: 0x823825  or          $a3, $a0, $v0
    ctx->pc = 0x13cb8cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x13cb90: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x13cb90u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cb94: 0x3c026d00  lui         $v0, 0x6D00
    ctx->pc = 0x13cb94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27904 << 16));
    // 0x13cb98: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x13cb98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x13cb9c: 0xc040cd0  jal         func_103340
    ctx->pc = 0x13CB9Cu;
    SET_GPR_U32(ctx, 31, 0x13CBA4u);
    ctx->pc = 0x13CBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CB9Cu;
    // 0x13cba0: 0x624025  or          $t0, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103340u, 0x13CB9Cu, 0x13CBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CBA4u;
label_13cba4:
    // 0x13cba4: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x13cba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x13cba8: 0xc040d12  jal         func_103448
    ctx->pc = 0x13CBA8u;
    SET_GPR_U32(ctx, 31, 0x13CBB0u);
    ctx->pc = 0x13CBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CBA8u;
    // 0x13cbac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103448u, 0x13CBA8u, 0x13CBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CBB0u;
label_13cbb0:
    // 0x13cbb0: 0x3c026001  lui         $v0, 0x6001
    ctx->pc = 0x13cbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24577 << 16));
    // 0x13cbb4: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x13cbb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x13cbb8: 0xc040d28  jal         func_1034A0
    ctx->pc = 0x13CBB8u;
    SET_GPR_U32(ctx, 31, 0x13CBC0u);
    ctx->pc = 0x13CBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CBB8u;
    // 0x13cbbc: 0x2622825  or          $a1, $s3, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1034A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1034A0u, 0x13CBB8u, 0x13CBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CBC0u;
label_13cbc0:
    // 0x13cbc0: 0xe7b400bc  swc1        $f20, 0xBC($sp)
    ctx->pc = 0x13cbc0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
    // 0x13cbc4: 0x8fa500bc  lw          $a1, 0xBC($sp)
    ctx->pc = 0x13cbc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x13cbc8: 0xc040d2e  jal         func_1034B8
    ctx->pc = 0x13CBC8u;
    SET_GPR_U32(ctx, 31, 0x13CBD0u);
    ctx->pc = 0x13CBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CBC8u;
    // 0x13cbcc: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1034B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1034B8u, 0x13CBC8u, 0x13CBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CBD0u;
label_13cbd0:
    // 0x13cbd0: 0x3c021400  lui         $v0, 0x1400
    ctx->pc = 0x13cbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5120 << 16));
    // 0x13cbd4: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x13cbd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x13cbd8: 0xc040d28  jal         func_1034A0
    ctx->pc = 0x13CBD8u;
    SET_GPR_U32(ctx, 31, 0x13CBE0u);
    ctx->pc = 0x13CBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CBD8u;
    // 0x13cbdc: 0x34450002  ori         $a1, $v0, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1034A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1034A0u, 0x13CBD8u, 0x13CBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CBE0u;
label_13cbe0:
    // 0x13cbe0: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x13cbe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x13cbe4: 0xc040d28  jal         func_1034A0
    ctx->pc = 0x13CBE4u;
    SET_GPR_U32(ctx, 31, 0x13CBECu);
    ctx->pc = 0x13CBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CBE4u;
    // 0x13cbe8: 0x3c051000  lui         $a1, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1034A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1034A0u, 0x13CBE4u, 0x13CBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CBECu;
label_13cbec:
    // 0x13cbec: 0xc040cba  jal         func_1032E8
    ctx->pc = 0x13CBECu;
    SET_GPR_U32(ctx, 31, 0x13CBF4u);
    ctx->pc = 0x13CBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CBECu;
    // 0x13cbf0: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032E8u, 0x13CBECu, 0x13CBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CBF4u;
label_13cbf4:
    // 0x13cbf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13cbf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cbf8: 0xc0484ac  jal         func_1212B0
    ctx->pc = 0x13CBF8u;
    SET_GPR_U32(ctx, 31, 0x13CC00u);
    ctx->pc = 0x13CBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CBF8u;
    // 0x13cbfc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1212B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1212B0u, 0x13CBF8u, 0x13CC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CC00u;
label_13cc00:
    // 0x13cc00: 0xc0484cc  jal         func_121330
    ctx->pc = 0x13CC00u;
    SET_GPR_U32(ctx, 31, 0x13CC08u);
    ctx->pc = 0x121330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121330u, 0x13CC00u, 0x13CC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CC08u;
label_13cc08:
    // 0x13cc08: 0xc0407be  jal         func_101EF8
    ctx->pc = 0x13CC08u;
    SET_GPR_U32(ctx, 31, 0x13CC10u);
    ctx->pc = 0x13CC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CC08u;
    // 0x13cc0c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101EF8u, 0x13CC08u, 0x13CC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CC10u;
label_13cc10:
    // 0x13cc10: 0x24032000  addiu       $v1, $zero, 0x2000
    ctx->pc = 0x13cc10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x13cc14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13cc14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cc18: 0xac430080  sw          $v1, 0x80($v0)
    ctx->pc = 0x13cc18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 128), GPR_U32(ctx, 3));
    // 0x13cc1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13cc1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cc20: 0x3c021100  lui         $v0, 0x1100
    ctx->pc = 0x13cc20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4352 << 16));
    // 0x13cc24: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x13cc24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cc28: 0xc0408a4  jal         func_102290
    ctx->pc = 0x13CC28u;
    SET_GPR_U32(ctx, 31, 0x13CC30u);
    ctx->pc = 0x13CC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CC28u;
    // 0x13cc2c: 0x34454000  ori         $a1, $v0, 0x4000 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    ctx->in_delay_slot = false;
    ctx->pc = 0x102290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102290u, 0x13CC28u, 0x13CC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CC30u;
label_13cc30:
    // 0x13cc30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13cc30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cc34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13cc34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cc38: 0xc040932  jal         func_1024C8
    ctx->pc = 0x13CC38u;
    SET_GPR_U32(ctx, 31, 0x13CC40u);
    ctx->pc = 0x13CC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CC38u;
    // 0x13cc3c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1024C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1024C8u, 0x13CC38u, 0x13CC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CC40u;
label_13cc40:
    // 0x13cc40: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x13cc40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x13cc44: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x13cc44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x13cc48: 0x132100  sll         $a0, $s3, 4
    ctx->pc = 0x13cc48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x13cc4c: 0x34742000  ori         $s4, $v1, 0x2000
    ctx->pc = 0x13cc4cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8192);
    // 0x13cc50: 0x948021  addu        $s0, $a0, $s4
    ctx->pc = 0x13cc50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x13cc54: 0x34212001  ori         $at, $at, 0x2001
    ctx->pc = 0x13cc54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8193);
    // 0x13cc58: 0x201082b  sltu        $at, $s0, $at
    ctx->pc = 0x13cc58u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 1)) ? 1 : 0);
    // 0x13cc5c: 0x14200012  bnez        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x13CC5Cu;
    {
        const bool branch_taken_0x13cc5c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x13cc5c) {
            ctx->pc = 0x13CCA8u;
            goto label_13cca8;
        }
    }
    ctx->pc = 0x13CC64u;
label_13cc64:
    // 0x13cc64: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x13cc64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x13cc68: 0x28410200  slti        $at, $v0, 0x200
    ctx->pc = 0x13cc68u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)512) ? 1 : 0);
    // 0x13cc6c: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x13CC6Cu;
    {
        const bool branch_taken_0x13cc6c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13cc6c) {
            ctx->pc = 0x13CC84u;
            goto label_13cc84;
        }
    }
    ctx->pc = 0x13CC74u;
    // 0x13cc74: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x13cc74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x13cc78: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x13cc78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x13cc7c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x13CC7Cu;
    {
        const bool branch_taken_0x13cc7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13CC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CC7Cu;
        // 0x13cc80: 0x412021  addu        $a0, $v0, $at (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13cc7c) {
            ctx->pc = 0x13CC8Cu;
            goto label_13cc8c;
        }
    }
    ctx->pc = 0x13CC84u;
label_13cc84:
    // 0x13cc84: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x13cc84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x13cc88: 0x2422021  addu        $a0, $s2, $v0
    ctx->pc = 0x13cc88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_13cc8c:
    // 0x13cc8c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x13cc8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cc90: 0xc040f6a  jal         func_103DA8
    ctx->pc = 0x13CC90u;
    SET_GPR_U32(ctx, 31, 0x13CC98u);
    ctx->pc = 0x13CC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CC90u;
    // 0x13cc94: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103DA8u, 0x13CC90u, 0x13CC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CC98u;
label_13cc98:
    // 0x13cc98: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x13cc98u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x13cc9c: 0x290182b  sltu        $v1, $s4, $s0
    ctx->pc = 0x13cc9cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x13cca0: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x13CCA0u;
    {
        const bool branch_taken_0x13cca0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13cca0) {
            ctx->pc = 0x13CC64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13cc64;
        }
    }
    ctx->pc = 0x13CCA8u;
label_13cca8:
    // 0x13cca8: 0x2b3a821  addu        $s5, $s5, $s3
    ctx->pc = 0x13cca8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x13ccac: 0x2b1182a  slt         $v1, $s5, $s1
    ctx->pc = 0x13ccacu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x13ccb0: 0x1460ffa1  bnez        $v1, . + 4 + (-0x5F << 2)
    ctx->pc = 0x13CCB0u;
    {
        const bool branch_taken_0x13ccb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13ccb0) {
            ctx->pc = 0x13CB38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13cb38;
        }
    }
    ctx->pc = 0x13CCB8u;
    // 0x13ccb8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x13CCB8u;
    {
        const bool branch_taken_0x13ccb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13CCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CCB8u;
        // 0x13ccbc: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ccb8) {
            ctx->pc = 0x13CCCCu;
            goto label_13cccc;
        }
    }
    ctx->pc = 0x13CCC0u;
label_13ccc0:
    // 0x13ccc0: 0x1000ffa1  b           . + 4 + (-0x5F << 2)
    ctx->pc = 0x13CCC0u;
    {
        const bool branch_taken_0x13ccc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13CCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CCC0u;
        // 0x13ccc4: 0x241300f0  addiu       $s3, $zero, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ccc0) {
            ctx->pc = 0x13CB48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13cb48;
        }
    }
    ctx->pc = 0x13CCC8u;
label_13ccc8:
    // 0x13ccc8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x13ccc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_13cccc:
    // 0x13cccc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x13ccccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x13ccd0: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x13ccd0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x13ccd4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x13ccd4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13ccd8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x13ccd8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13ccdc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x13ccdcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13cce0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x13cce0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13cce4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x13cce4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13cce8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x13cce8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13ccec: 0x3e00008  jr          $ra
    ctx->pc = 0x13CCECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13CCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CCECu;
        // 0x13ccf0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13CCECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13CCF4u;
    // 0x13ccf4: 0x0  nop
    ctx->pc = 0x13ccf4u;
    // NOP
    // 0x13ccf8: 0x0  nop
    ctx->pc = 0x13ccf8u;
    // NOP
    // 0x13ccfc: 0x0  nop
    ctx->pc = 0x13ccfcu;
    // NOP
    ctx->pc = 0x13cd00u;
}
