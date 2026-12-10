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

// Function: sub_002729A0
// Address: 0x2729a0 - 0x273580
void sub_002729A0_0x2729a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002729A0_0x2729a0");
#endif

    switch (ctx->pc) {
        case 0x272a90u: goto label_272a90;
        case 0x272aa4u: goto label_272aa4;
        case 0x272ac4u: goto label_272ac4;
        case 0x272b08u: goto label_272b08;
        case 0x272b58u: goto label_272b58;
        case 0x272b70u: goto label_272b70;
        case 0x272b90u: goto label_272b90;
        case 0x272bd4u: goto label_272bd4;
        case 0x272c0cu: goto label_272c0c;
        case 0x272c50u: goto label_272c50;
        case 0x272c58u: goto label_272c58;
        case 0x272cacu: goto label_272cac;
        case 0x272cb4u: goto label_272cb4;
        case 0x272d5cu: goto label_272d5c;
        case 0x272d60u: goto label_272d60;
        case 0x272d88u: goto label_272d88;
        case 0x272d98u: goto label_272d98;
        case 0x272dc0u: goto label_272dc0;
        case 0x272e30u: goto label_272e30;
        case 0x272e5cu: goto label_272e5c;
        case 0x272ea4u: goto label_272ea4;
        case 0x272ed4u: goto label_272ed4;
        case 0x272f10u: goto label_272f10;
        case 0x272f5cu: goto label_272f5c;
        case 0x272f90u: goto label_272f90;
        case 0x272fa0u: goto label_272fa0;
        case 0x272fa8u: goto label_272fa8;
        case 0x272fc0u: goto label_272fc0;
        case 0x272fccu: goto label_272fcc;
        case 0x27301cu: goto label_27301c;
        case 0x27303cu: goto label_27303c;
        case 0x273084u: goto label_273084;
        case 0x27309cu: goto label_27309c;
        case 0x2730b0u: goto label_2730b0;
        case 0x2730dcu: goto label_2730dc;
        case 0x273110u: goto label_273110;
        case 0x273124u: goto label_273124;
        case 0x273148u: goto label_273148;
        case 0x273158u: goto label_273158;
        case 0x27319cu: goto label_27319c;
        case 0x2731a4u: goto label_2731a4;
        case 0x2731b4u: goto label_2731b4;
        case 0x2731c0u: goto label_2731c0;
        case 0x2731c4u: goto label_2731c4;
        case 0x273260u: goto label_273260;
        case 0x273270u: goto label_273270;
        case 0x2732d4u: goto label_2732d4;
        case 0x2732f4u: goto label_2732f4;
        case 0x2732fcu: goto label_2732fc;
        case 0x273304u: goto label_273304;
        case 0x273344u: goto label_273344;
        case 0x2733acu: goto label_2733ac;
        case 0x2733bcu: goto label_2733bc;
        case 0x2733c4u: goto label_2733c4;
        case 0x2733ccu: goto label_2733cc;
        case 0x2733f4u: goto label_2733f4;
        case 0x2734d0u: goto label_2734d0;
        case 0x273500u: goto label_273500;
        case 0x27351cu: goto label_27351c;
        case 0x273524u: goto label_273524;
        case 0x273534u: goto label_273534;
        case 0x273550u: goto label_273550;
        default: break;
    }

    ctx->pc = 0x2729a0u;

    // 0x2729a0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2729a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2729a4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x2729a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x2729a8: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x2729a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x2729ac: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2729acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x2729b0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2729b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2729b4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2729b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2729b8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2729b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2729bc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2729bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2729c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2729c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2729c4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2729c4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2729c8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2729c8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2729cc: 0x8c820114  lw          $v0, 0x114($a0)
    ctx->pc = 0x2729ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 276)));
    // 0x2729d0: 0x2c410181  sltiu       $at, $v0, 0x181
    ctx->pc = 0x2729d0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)385) ? 1 : 0);
    // 0x2729d4: 0x10200172  beqz        $at, . + 4 + (0x172 << 2)
    ctx->pc = 0x2729D4u;
    {
        const bool branch_taken_0x2729d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2729D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2729D4u;
        // 0x2729d8: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2729d4) {
            ctx->pc = 0x272FA0u;
            goto label_272fa0;
        }
    }
    ctx->pc = 0x2729DCu;
    // 0x2729dc: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x2729dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2729e0: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x2729e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2729e4: 0x92830016  lbu         $v1, 0x16($s4)
    ctx->pc = 0x2729e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 22)));
    // 0x2729e8: 0x8c950050  lw          $s5, 0x50($a0)
    ctx->pc = 0x2729e8u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x2729ec: 0x94960058  lhu         $s6, 0x58($a0)
    ctx->pc = 0x2729ecu;
    SET_GPR_ZE32(ctx, 22, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x2729f0: 0x106200ae  beq         $v1, $v0, . + 4 + (0xAE << 2)
    ctx->pc = 0x2729F0u;
    {
        const bool branch_taken_0x2729f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2729F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2729F0u;
        // 0x2729f4: 0x24130018  addiu       $s3, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2729f0) {
            ctx->pc = 0x272CACu;
            goto label_272cac;
        }
    }
    ctx->pc = 0x2729F8u;
    // 0x2729f8: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x2729f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2729fc: 0x106200ab  beq         $v1, $v0, . + 4 + (0xAB << 2)
    ctx->pc = 0x2729FCu;
    {
        const bool branch_taken_0x2729fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2729fc) {
            ctx->pc = 0x272CACu;
            goto label_272cac;
        }
    }
    ctx->pc = 0x272A04u;
    // 0x272a04: 0x24020042  addiu       $v0, $zero, 0x42
    ctx->pc = 0x272a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x272a08: 0x106200a8  beq         $v1, $v0, . + 4 + (0xA8 << 2)
    ctx->pc = 0x272A08u;
    {
        const bool branch_taken_0x272a08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272a08) {
            ctx->pc = 0x272CACu;
            goto label_272cac;
        }
    }
    ctx->pc = 0x272A10u;
    // 0x272a10: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x272a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x272a14: 0x106200a5  beq         $v1, $v0, . + 4 + (0xA5 << 2)
    ctx->pc = 0x272A14u;
    {
        const bool branch_taken_0x272a14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272a14) {
            ctx->pc = 0x272CACu;
            goto label_272cac;
        }
    }
    ctx->pc = 0x272A1Cu;
    // 0x272a1c: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x272a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x272a20: 0x106200a2  beq         $v1, $v0, . + 4 + (0xA2 << 2)
    ctx->pc = 0x272A20u;
    {
        const bool branch_taken_0x272a20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272a20) {
            ctx->pc = 0x272CACu;
            goto label_272cac;
        }
    }
    ctx->pc = 0x272A28u;
    // 0x272a28: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x272a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x272a2c: 0x1062009f  beq         $v1, $v0, . + 4 + (0x9F << 2)
    ctx->pc = 0x272A2Cu;
    {
        const bool branch_taken_0x272a2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272a2c) {
            ctx->pc = 0x272CACu;
            goto label_272cac;
        }
    }
    ctx->pc = 0x272A34u;
    // 0x272a34: 0x24020087  addiu       $v0, $zero, 0x87
    ctx->pc = 0x272a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
    // 0x272a38: 0x506200c9  beql        $v1, $v0, . + 4 + (0xC9 << 2)
    ctx->pc = 0x272A38u;
    {
        const bool branch_taken_0x272a38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272a38) {
            ctx->pc = 0x272A3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x272A38u;
            // 0x272a3c: 0x24130014  addiu       $s3, $zero, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x272D60u;
            goto label_272d60;
        }
    }
    ctx->pc = 0x272A40u;
    // 0x272a40: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x272a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x272a44: 0x10620084  beq         $v1, $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x272A44u;
    {
        const bool branch_taken_0x272a44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272a44) {
            ctx->pc = 0x272C58u;
            goto label_272c58;
        }
    }
    ctx->pc = 0x272A4Cu;
    // 0x272a4c: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x272a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x272a50: 0x10620081  beq         $v1, $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x272A50u;
    {
        const bool branch_taken_0x272a50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272a50) {
            ctx->pc = 0x272C58u;
            goto label_272c58;
        }
    }
    ctx->pc = 0x272A58u;
    // 0x272a58: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x272a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x272a5c: 0x1062007e  beq         $v1, $v0, . + 4 + (0x7E << 2)
    ctx->pc = 0x272A5Cu;
    {
        const bool branch_taken_0x272a5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272a5c) {
            ctx->pc = 0x272C58u;
            goto label_272c58;
        }
    }
    ctx->pc = 0x272A64u;
    // 0x272a64: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x272a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x272a68: 0x1062003b  beq         $v1, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x272A68u;
    {
        const bool branch_taken_0x272a68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272a68) {
            ctx->pc = 0x272B58u;
            goto label_272b58;
        }
    }
    ctx->pc = 0x272A70u;
    // 0x272a70: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x272a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x272a74: 0x10620038  beq         $v1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x272A74u;
    {
        const bool branch_taken_0x272a74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272a74) {
            ctx->pc = 0x272B58u;
            goto label_272b58;
        }
    }
    ctx->pc = 0x272A7Cu;
    // 0x272a7c: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x272a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x272a80: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x272A80u;
    {
        const bool branch_taken_0x272a80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272a80) {
            ctx->pc = 0x272A84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x272A80u;
            // 0x272a84: 0x96820018  lhu         $v0, 0x18($s4) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x272A90u;
            goto label_272a90;
        }
    }
    ctx->pc = 0x272A88u;
    // 0x272a88: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x272A88u;
    {
        const bool branch_taken_0x272a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272A88u;
        // 0x272a8c: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272a88) {
            ctx->pc = 0x272CB4u;
            goto label_272cb4;
        }
    }
    ctx->pc = 0x272A90u;
label_272a90:
    // 0x272a90: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x272a90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x272a94: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x272A94u;
    {
        const bool branch_taken_0x272a94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x272a94) {
            ctx->pc = 0x272AA4u;
            goto label_272aa4;
        }
    }
    ctx->pc = 0x272A9Cu;
    // 0x272a9c: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x272A9Cu;
    {
        const bool branch_taken_0x272a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272A9Cu;
        // 0x272aa0: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272a9c) {
            ctx->pc = 0x272D64u;
            goto label_272d64;
        }
    }
    ctx->pc = 0x272AA4u;
label_272aa4:
    // 0x272aa4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x272aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x272aa8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x272aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x272aac: 0x904220e4  lbu         $v0, 0x20E4($v0)
    ctx->pc = 0x272aacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5720E4u));
    // 0x272ab0: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x272AB0u;
    {
        const bool branch_taken_0x272ab0 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x272AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272AB0u;
        // 0x272ab4: 0xc46120d8  lwc1        $f1, 0x20D8($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8408)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x272ab0) {
            ctx->pc = 0x272AC4u;
            goto label_272ac4;
        }
    }
    ctx->pc = 0x272AB8u;
    // 0x272ab8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x272ab8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x272abc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x272ABCu;
    {
        const bool branch_taken_0x272abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272ABCu;
        // 0x272ac0: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x272abc) {
            ctx->pc = 0x272AE0u;
            goto label_272ae0;
        }
    }
    ctx->pc = 0x272AC4u;
label_272ac4:
    // 0x272ac4: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x272ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x272ac8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x272ac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x272acc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x272accu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x272ad0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x272ad0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x272ad4: 0x0  nop
    ctx->pc = 0x272ad4u;
    // NOP
    // 0x272ad8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x272ad8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x272adc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x272adcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_272ae0:
    // 0x272ae0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x272ae0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x272ae4: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x272AE4u;
    {
        const bool branch_taken_0x272ae4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x272ae4) {
            ctx->pc = 0x272B08u;
            goto label_272b08;
        }
    }
    ctx->pc = 0x272AECu;
    // 0x272aec: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x272aecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x272af0: 0x92830000  lbu         $v1, 0x0($s4)
    ctx->pc = 0x272af0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x272af4: 0x90421819  lbu         $v0, 0x1819($v0)
    ctx->pc = 0x272af4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571819u));
    // 0x272af8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x272AF8u;
    {
        const bool branch_taken_0x272af8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272af8) {
            ctx->pc = 0x272B08u;
            goto label_272b08;
        }
    }
    ctx->pc = 0x272B00u;
    // 0x272b00: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x272B00u;
    {
        const bool branch_taken_0x272b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272B00u;
        // 0x272b04: 0x24130018  addiu       $s3, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272b00) {
            ctx->pc = 0x272D60u;
            goto label_272d60;
        }
    }
    ctx->pc = 0x272B08u;
label_272b08:
    // 0x272b08: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x272b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x272b0c: 0xc6800098  lwc1        $f0, 0x98($s4)
    ctx->pc = 0x272b0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x272b10: 0xc4410038  lwc1        $f1, 0x38($v0)
    ctx->pc = 0x272b10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x272b14: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x272b14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x272b18: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x272b18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x272b1c: 0x45030090  bc1tl       . + 4 + (0x90 << 2)
    ctx->pc = 0x272B1Cu;
    {
        const bool branch_taken_0x272b1c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x272b1c) {
            ctx->pc = 0x272B20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x272B1Cu;
            // 0x272b20: 0x24130018  addiu       $s3, $zero, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x272D60u;
            goto label_272d60;
        }
    }
    ctx->pc = 0x272B24u;
    // 0x272b24: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x272b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x272b28: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x272b28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x272b2c: 0x0  nop
    ctx->pc = 0x272b2cu;
    // NOP
    // 0x272b30: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x272b30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x272b34: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x272B34u;
    {
        const bool branch_taken_0x272b34 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x272b34) {
            ctx->pc = 0x272B50u;
            goto label_272b50;
        }
    }
    ctx->pc = 0x272B3Cu;
    // 0x272b3c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x272b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x272b40: 0x92830000  lbu         $v1, 0x0($s4)
    ctx->pc = 0x272b40u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x272b44: 0x90421819  lbu         $v0, 0x1819($v0)
    ctx->pc = 0x272b44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571819u));
    // 0x272b48: 0x14620085  bne         $v1, $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x272B48u;
    {
        const bool branch_taken_0x272b48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x272b48) {
            ctx->pc = 0x272D60u;
            goto label_272d60;
        }
    }
    ctx->pc = 0x272B50u;
label_272b50:
    // 0x272b50: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x272B50u;
    {
        const bool branch_taken_0x272b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272B50u;
        // 0x272b54: 0x24130017  addiu       $s3, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272b50) {
            ctx->pc = 0x272D60u;
            goto label_272d60;
        }
    }
    ctx->pc = 0x272B58u;
label_272b58:
    // 0x272b58: 0x96820018  lhu         $v0, 0x18($s4)
    ctx->pc = 0x272b58u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x272b5c: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x272b5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x272b60: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x272B60u;
    {
        const bool branch_taken_0x272b60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x272b60) {
            ctx->pc = 0x272B70u;
            goto label_272b70;
        }
    }
    ctx->pc = 0x272B68u;
    // 0x272b68: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x272B68u;
    {
        const bool branch_taken_0x272b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272B68u;
        // 0x272b6c: 0x24130018  addiu       $s3, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272b68) {
            ctx->pc = 0x272D60u;
            goto label_272d60;
        }
    }
    ctx->pc = 0x272B70u;
label_272b70:
    // 0x272b70: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x272b70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x272b74: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x272b74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x272b78: 0x904220e4  lbu         $v0, 0x20E4($v0)
    ctx->pc = 0x272b78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5720E4u));
    // 0x272b7c: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x272B7Cu;
    {
        const bool branch_taken_0x272b7c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x272B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272B7Cu;
        // 0x272b80: 0xc46120d8  lwc1        $f1, 0x20D8($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8408)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x272b7c) {
            ctx->pc = 0x272B90u;
            goto label_272b90;
        }
    }
    ctx->pc = 0x272B84u;
    // 0x272b84: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x272b84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x272b88: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x272B88u;
    {
        const bool branch_taken_0x272b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272B88u;
        // 0x272b8c: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x272b88) {
            ctx->pc = 0x272BACu;
            goto label_272bac;
        }
    }
    ctx->pc = 0x272B90u;
label_272b90:
    // 0x272b90: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x272b90u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x272b94: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x272b94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x272b98: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x272b98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x272b9c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x272b9cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x272ba0: 0x0  nop
    ctx->pc = 0x272ba0u;
    // NOP
    // 0x272ba4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x272ba4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x272ba8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x272ba8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_272bac:
    // 0x272bac: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x272bacu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x272bb0: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x272BB0u;
    {
        const bool branch_taken_0x272bb0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x272bb0) {
            ctx->pc = 0x272BD4u;
            goto label_272bd4;
        }
    }
    ctx->pc = 0x272BB8u;
    // 0x272bb8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x272bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x272bbc: 0x92830000  lbu         $v1, 0x0($s4)
    ctx->pc = 0x272bbcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x272bc0: 0x90421819  lbu         $v0, 0x1819($v0)
    ctx->pc = 0x272bc0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571819u));
    // 0x272bc4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x272BC4u;
    {
        const bool branch_taken_0x272bc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272bc4) {
            ctx->pc = 0x272BD4u;
            goto label_272bd4;
        }
    }
    ctx->pc = 0x272BCCu;
    // 0x272bcc: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x272BCCu;
    {
        const bool branch_taken_0x272bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272BCCu;
        // 0x272bd0: 0x24130018  addiu       $s3, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272bcc) {
            ctx->pc = 0x272D60u;
            goto label_272d60;
        }
    }
    ctx->pc = 0x272BD4u;
label_272bd4:
    // 0x272bd4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x272bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x272bd8: 0x92840000  lbu         $a0, 0x0($s4)
    ctx->pc = 0x272bd8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x272bdc: 0x9042184c  lbu         $v0, 0x184C($v0)
    ctx->pc = 0x272bdcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x57184Cu));
    // 0x272be0: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x272BE0u;
    {
        const bool branch_taken_0x272be0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x272be0) {
            ctx->pc = 0x272C0Cu;
            goto label_272c0c;
        }
    }
    ctx->pc = 0x272BE8u;
    // 0x272be8: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x272be8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x272bec: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x272becu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x272bf0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x272bf0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x272bf4: 0xc4610038  lwc1        $f1, 0x38($v1)
    ctx->pc = 0x272bf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x272bf8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x272bf8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x272bfc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x272BFCu;
    {
        const bool branch_taken_0x272bfc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x272bfc) {
            ctx->pc = 0x272C0Cu;
            goto label_272c0c;
        }
    }
    ctx->pc = 0x272C04u;
    // 0x272c04: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x272C04u;
    {
        const bool branch_taken_0x272c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272C04u;
        // 0x272c08: 0x24130018  addiu       $s3, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272c04) {
            ctx->pc = 0x272D60u;
            goto label_272d60;
        }
    }
    ctx->pc = 0x272C0Cu;
label_272c0c:
    // 0x272c0c: 0x8e8200a8  lw          $v0, 0xA8($s4)
    ctx->pc = 0x272c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 168)));
    // 0x272c10: 0x28411000  slti        $at, $v0, 0x1000
    ctx->pc = 0x272c10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x272c14: 0x50200052  beql        $at, $zero, . + 4 + (0x52 << 2)
    ctx->pc = 0x272C14u;
    {
        const bool branch_taken_0x272c14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x272c14) {
            ctx->pc = 0x272C18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x272C14u;
            // 0x272c18: 0x24130018  addiu       $s3, $zero, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x272D60u;
            goto label_272d60;
        }
    }
    ctx->pc = 0x272C1Cu;
    // 0x272c1c: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x272c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x272c20: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x272c20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x272c24: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x272c24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x272c28: 0xc4610038  lwc1        $f1, 0x38($v1)
    ctx->pc = 0x272c28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x272c2c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x272c2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x272c30: 0x450100dd  bc1t        . + 4 + (0xDD << 2)
    ctx->pc = 0x272C30u;
    {
        const bool branch_taken_0x272c30 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x272c30) {
            ctx->pc = 0x272FA8u;
            goto label_272fa8;
        }
    }
    ctx->pc = 0x272C38u;
    // 0x272c38: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x272c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x272c3c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x272c3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x272c40: 0x0  nop
    ctx->pc = 0x272c40u;
    // NOP
    // 0x272c44: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x272c44u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x272c48: 0x450000d7  bc1f        . + 4 + (0xD7 << 2)
    ctx->pc = 0x272C48u;
    {
        const bool branch_taken_0x272c48 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x272c48) {
            ctx->pc = 0x272FA8u;
            goto label_272fa8;
        }
    }
    ctx->pc = 0x272C50u;
label_272c50:
    // 0x272c50: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x272C50u;
    {
        const bool branch_taken_0x272c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272C50u;
        // 0x272c54: 0x24130017  addiu       $s3, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272c50) {
            ctx->pc = 0x272D60u;
            goto label_272d60;
        }
    }
    ctx->pc = 0x272C58u;
label_272c58:
    // 0x272c58: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x272c58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x272c5c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x272c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x272c60: 0x9042000d  lbu         $v0, 0xD($v0)
    ctx->pc = 0x272c60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
    // 0x272c64: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x272c64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x272c68: 0x2167e  dsrl32      $v0, $v0, 25
    ctx->pc = 0x272c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 25));
    // 0x272c6c: 0x5040003c  beql        $v0, $zero, . + 4 + (0x3C << 2)
    ctx->pc = 0x272C6Cu;
    {
        const bool branch_taken_0x272c6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x272c6c) {
            ctx->pc = 0x272C70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x272C6Cu;
            // 0x272c70: 0x24130018  addiu       $s3, $zero, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x272D60u;
            goto label_272d60;
        }
    }
    ctx->pc = 0x272C74u;
    // 0x272c74: 0xc4610038  lwc1        $f1, 0x38($v1)
    ctx->pc = 0x272c74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x272c78: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x272c78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x272c7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x272c7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x272c80: 0x0  nop
    ctx->pc = 0x272c80u;
    // NOP
    // 0x272c84: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x272c84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x272c88: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x272C88u;
    {
        const bool branch_taken_0x272c88 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x272c88) {
            ctx->pc = 0x272CA4u;
            goto label_272ca4;
        }
    }
    ctx->pc = 0x272C90u;
    // 0x272c90: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x272c90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x272c94: 0x92830000  lbu         $v1, 0x0($s4)
    ctx->pc = 0x272c94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x272c98: 0x90421819  lbu         $v0, 0x1819($v0)
    ctx->pc = 0x272c98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571819u));
    // 0x272c9c: 0x14620030  bne         $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x272C9Cu;
    {
        const bool branch_taken_0x272c9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x272c9c) {
            ctx->pc = 0x272D60u;
            goto label_272d60;
        }
    }
    ctx->pc = 0x272CA4u;
label_272ca4:
    // 0x272ca4: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x272CA4u;
    {
        const bool branch_taken_0x272ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272CA4u;
        // 0x272ca8: 0x24130017  addiu       $s3, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272ca4) {
            ctx->pc = 0x272D60u;
            goto label_272d60;
        }
    }
    ctx->pc = 0x272CACu;
label_272cac:
    // 0x272cac: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x272CACu;
    {
        const bool branch_taken_0x272cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272CACu;
        // 0x272cb0: 0x24130015  addiu       $s3, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272cac) {
            ctx->pc = 0x272D60u;
            goto label_272d60;
        }
    }
    ctx->pc = 0x272CB4u;
label_272cb4:
    // 0x272cb4: 0x24020354  addiu       $v0, $zero, 0x354
    ctx->pc = 0x272cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 852));
    // 0x272cb8: 0x94630030  lhu         $v1, 0x30($v1)
    ctx->pc = 0x272cb8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x272cbc: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x272CBCu;
    {
        const bool branch_taken_0x272cbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272cbc) {
            ctx->pc = 0x272D5Cu;
            goto label_272d5c;
        }
    }
    ctx->pc = 0x272CC4u;
    // 0x272cc4: 0x240201c6  addiu       $v0, $zero, 0x1C6
    ctx->pc = 0x272cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 454));
    // 0x272cc8: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x272CC8u;
    {
        const bool branch_taken_0x272cc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272cc8) {
            ctx->pc = 0x272D5Cu;
            goto label_272d5c;
        }
    }
    ctx->pc = 0x272CD0u;
    // 0x272cd0: 0x24020348  addiu       $v0, $zero, 0x348
    ctx->pc = 0x272cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 840));
    // 0x272cd4: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x272CD4u;
    {
        const bool branch_taken_0x272cd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272cd4) {
            ctx->pc = 0x272D5Cu;
            goto label_272d5c;
        }
    }
    ctx->pc = 0x272CDCu;
    // 0x272cdc: 0x2402034d  addiu       $v0, $zero, 0x34D
    ctx->pc = 0x272cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 845));
    // 0x272ce0: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x272CE0u;
    {
        const bool branch_taken_0x272ce0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272ce0) {
            ctx->pc = 0x272D5Cu;
            goto label_272d5c;
        }
    }
    ctx->pc = 0x272CE8u;
    // 0x272ce8: 0x24020349  addiu       $v0, $zero, 0x349
    ctx->pc = 0x272ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 841));
    // 0x272cec: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x272CECu;
    {
        const bool branch_taken_0x272cec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272cec) {
            ctx->pc = 0x272D5Cu;
            goto label_272d5c;
        }
    }
    ctx->pc = 0x272CF4u;
    // 0x272cf4: 0x24020347  addiu       $v0, $zero, 0x347
    ctx->pc = 0x272cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 839));
    // 0x272cf8: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x272CF8u;
    {
        const bool branch_taken_0x272cf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272cf8) {
            ctx->pc = 0x272D5Cu;
            goto label_272d5c;
        }
    }
    ctx->pc = 0x272D00u;
    // 0x272d00: 0x24020343  addiu       $v0, $zero, 0x343
    ctx->pc = 0x272d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 835));
    // 0x272d04: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x272D04u;
    {
        const bool branch_taken_0x272d04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272d04) {
            ctx->pc = 0x272D5Cu;
            goto label_272d5c;
        }
    }
    ctx->pc = 0x272D0Cu;
    // 0x272d0c: 0x24020344  addiu       $v0, $zero, 0x344
    ctx->pc = 0x272d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 836));
    // 0x272d10: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x272D10u;
    {
        const bool branch_taken_0x272d10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272d10) {
            ctx->pc = 0x272D5Cu;
            goto label_272d5c;
        }
    }
    ctx->pc = 0x272D18u;
    // 0x272d18: 0x24020345  addiu       $v0, $zero, 0x345
    ctx->pc = 0x272d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 837));
    // 0x272d1c: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x272D1Cu;
    {
        const bool branch_taken_0x272d1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272d1c) {
            ctx->pc = 0x272D5Cu;
            goto label_272d5c;
        }
    }
    ctx->pc = 0x272D24u;
    // 0x272d24: 0x2402033c  addiu       $v0, $zero, 0x33C
    ctx->pc = 0x272d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 828));
    // 0x272d28: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x272D28u;
    {
        const bool branch_taken_0x272d28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272d28) {
            ctx->pc = 0x272D5Cu;
            goto label_272d5c;
        }
    }
    ctx->pc = 0x272D30u;
    // 0x272d30: 0x2402033f  addiu       $v0, $zero, 0x33F
    ctx->pc = 0x272d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 831));
    // 0x272d34: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x272D34u;
    {
        const bool branch_taken_0x272d34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272d34) {
            ctx->pc = 0x272D5Cu;
            goto label_272d5c;
        }
    }
    ctx->pc = 0x272D3Cu;
    // 0x272d3c: 0x24020339  addiu       $v0, $zero, 0x339
    ctx->pc = 0x272d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 825));
    // 0x272d40: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x272D40u;
    {
        const bool branch_taken_0x272d40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272d40) {
            ctx->pc = 0x272D5Cu;
            goto label_272d5c;
        }
    }
    ctx->pc = 0x272D48u;
    // 0x272d48: 0x240202ea  addiu       $v0, $zero, 0x2EA
    ctx->pc = 0x272d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 746));
    // 0x272d4c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x272D4Cu;
    {
        const bool branch_taken_0x272d4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272d4c) {
            ctx->pc = 0x272D5Cu;
            goto label_272d5c;
        }
    }
    ctx->pc = 0x272D54u;
    // 0x272d54: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x272D54u;
    {
        const bool branch_taken_0x272d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x272d54) {
            ctx->pc = 0x272D60u;
            goto label_272d60;
        }
    }
    ctx->pc = 0x272D5Cu;
label_272d5c:
    // 0x272d5c: 0x24130012  addiu       $s3, $zero, 0x12
    ctx->pc = 0x272d5cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_272d60:
    // 0x272d60: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x272d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_272d64:
    // 0x272d64: 0x24020190  addiu       $v0, $zero, 0x190
    ctx->pc = 0x272d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x272d68: 0x94630030  lhu         $v1, 0x30($v1)
    ctx->pc = 0x272d68u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x272d6c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x272D6Cu;
    {
        const bool branch_taken_0x272d6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272d6c) {
            ctx->pc = 0x272D88u;
            goto label_272d88;
        }
    }
    ctx->pc = 0x272D74u;
    // 0x272d74: 0x24020191  addiu       $v0, $zero, 0x191
    ctx->pc = 0x272d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 401));
    // 0x272d78: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x272D78u;
    {
        const bool branch_taken_0x272d78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272d78) {
            ctx->pc = 0x272D88u;
            goto label_272d88;
        }
    }
    ctx->pc = 0x272D80u;
    // 0x272d80: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x272D80u;
    {
        const bool branch_taken_0x272d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272D80u;
        // 0x272d84: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272d80) {
            ctx->pc = 0x272D90u;
            goto label_272d90;
        }
    }
    ctx->pc = 0x272D88u;
label_272d88:
    // 0x272d88: 0x24130018  addiu       $s3, $zero, 0x18
    ctx->pc = 0x272d88u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x272d8c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x272d8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_272d90:
    // 0x272d90: 0xc09cd60  jal         func_273580
    ctx->pc = 0x272D90u;
    SET_GPR_U32(ctx, 31, 0x272D98u);
    ctx->pc = 0x273580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x273580u, 0x272D90u, 0x272D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272D98u;
label_272d98:
    // 0x272d98: 0x8f908178  lw          $s0, -0x7E88($gp)
    ctx->pc = 0x272d98u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x272d9c: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x272d9cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x272da0: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x272da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x272da4: 0x28410800  slti        $at, $v0, 0x800
    ctx->pc = 0x272da4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2048) ? 1 : 0);
    // 0x272da8: 0x50200085  beql        $at, $zero, . + 4 + (0x85 << 2)
    ctx->pc = 0x272DA8u;
    {
        const bool branch_taken_0x272da8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x272da8) {
            ctx->pc = 0x272DACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x272DA8u;
            // 0x272dac: 0x3c02433c  lui         $v0, 0x433C (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17212 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x272FC0u;
            goto label_272fc0;
        }
    }
    ctx->pc = 0x272DB0u;
    // 0x272db0: 0x3c02433c  lui         $v0, 0x433C
    ctx->pc = 0x272db0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17212 << 16));
    // 0x272db4: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x272db4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x272db8: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x272DB8u;
    SET_GPR_U32(ctx, 31, 0x272DC0u);
    ctx->pc = 0x272DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272DB8u;
    // 0x272dbc: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x272DB8u, 0x272DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272DC0u;
label_272dc0:
    // 0x272dc0: 0xc6020030  lwc1        $f2, 0x30($s0)
    ctx->pc = 0x272dc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x272dc4: 0x24430050  addiu       $v1, $v0, 0x50
    ctx->pc = 0x272dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x272dc8: 0x3c02433c  lui         $v0, 0x433C
    ctx->pc = 0x272dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17212 << 16));
    // 0x272dcc: 0x3c0542c8  lui         $a1, 0x42C8
    ctx->pc = 0x272dccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17096 << 16));
    // 0x272dd0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x272dd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x272dd4: 0x8e040050  lw          $a0, 0x50($s0)
    ctx->pc = 0x272dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x272dd8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x272dd8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x272ddc: 0x3c0251eb  lui         $v0, 0x51EB
    ctx->pc = 0x272ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20971 << 16));
    // 0x272de0: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x272de0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x272de4: 0x3442851f  ori         $v0, $v0, 0x851F
    ctx->pc = 0x272de4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34079);
    // 0x272de8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x272de8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x272dec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x272decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x272df0: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x272df0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x272df4: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x272df4u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x272df8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x272df8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x272dfc: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x272dfcu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x272e00: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x272e00u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x272e04: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x272e04u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x272e08: 0x0  nop
    ctx->pc = 0x272e08u;
    // NOP
    // 0x272e0c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x272e0cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x272e10: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x272e10u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x272e14: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x272e14u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x272e18: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x272e18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x272e1c: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x272e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x272e20: 0x0  nop
    ctx->pc = 0x272e20u;
    // NOP
    // 0x272e24: 0x1010  mfhi        $v0
    ctx->pc = 0x272e24u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x272e28: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x272e28u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x272e2c: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x272e2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_272e30:
    // 0x272e30: 0x2a210800  slti        $at, $s1, 0x800
    ctx->pc = 0x272e30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2048) ? 1 : 0);
    // 0x272e34: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x272E34u;
    {
        const bool branch_taken_0x272e34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x272e34) {
            ctx->pc = 0x272E5Cu;
            goto label_272e5c;
        }
    }
    ctx->pc = 0x272E3Cu;
    // 0x272e3c: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x272e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x272e40: 0x8c420050  lw          $v0, 0x50($v0)
    ctx->pc = 0x272e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x272e44: 0x28410800  slti        $at, $v0, 0x800
    ctx->pc = 0x272e44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2048) ? 1 : 0);
    // 0x272e48: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x272E48u;
    {
        const bool branch_taken_0x272e48 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x272e48) {
            ctx->pc = 0x272E5Cu;
            goto label_272e5c;
        }
    }
    ctx->pc = 0x272E50u;
    // 0x272e50: 0x96850028  lhu         $a1, 0x28($s4)
    ctx->pc = 0x272e50u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x272e54: 0xc261cd8  jal         func_987360
    ctx->pc = 0x272E54u;
    SET_GPR_U32(ctx, 31, 0x272E5Cu);
    ctx->pc = 0x272E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272E54u;
    // 0x272e58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987360u, 0x272E54u, 0x272E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272E5Cu;
label_272e5c:
    // 0x272e5c: 0x8e83001c  lw          $v1, 0x1C($s4)
    ctx->pc = 0x272e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x272e60: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x272e60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x272e64: 0x28610101  slti        $at, $v1, 0x101
    ctx->pc = 0x272e64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)257) ? 1 : 0);
    // 0x272e68: 0x1420001c  bnez        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x272E68u;
    {
        const bool branch_taken_0x272e68 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x272E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272E68u;
        // 0x272e6c: 0x9051184c  lbu         $s1, 0x184C($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272e68) {
            ctx->pc = 0x272EDCu;
            goto label_272edc;
        }
    }
    ctx->pc = 0x272E70u;
    // 0x272e70: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x272e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x272e74: 0x8c420050  lw          $v0, 0x50($v0)
    ctx->pc = 0x272e74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x272e78: 0x28412001  slti        $at, $v0, 0x2001
    ctx->pc = 0x272e78u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8193) ? 1 : 0);
    // 0x272e7c: 0x14200017  bnez        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x272E7Cu;
    {
        const bool branch_taken_0x272e7c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x272e7c) {
            ctx->pc = 0x272EDCu;
            goto label_272edc;
        }
    }
    ctx->pc = 0x272E84u;
    // 0x272e84: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x272e84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x272e88: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x272e88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x272e8c: 0x904220de  lbu         $v0, 0x20DE($v0)
    ctx->pc = 0x272e8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5720DEu));
    // 0x272e90: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x272E90u;
    {
        const bool branch_taken_0x272e90 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x272E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272E90u;
        // 0x272e94: 0xc46120d8  lwc1        $f1, 0x20D8($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8408)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x272e90) {
            ctx->pc = 0x272EA4u;
            goto label_272ea4;
        }
    }
    ctx->pc = 0x272E98u;
    // 0x272e98: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x272e98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x272e9c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x272E9Cu;
    {
        const bool branch_taken_0x272e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272E9Cu;
        // 0x272ea0: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x272e9c) {
            ctx->pc = 0x272EC0u;
            goto label_272ec0;
        }
    }
    ctx->pc = 0x272EA4u;
label_272ea4:
    // 0x272ea4: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x272ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x272ea8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x272ea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x272eac: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x272eacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x272eb0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x272eb0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x272eb4: 0x0  nop
    ctx->pc = 0x272eb4u;
    // NOP
    // 0x272eb8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x272eb8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x272ebc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x272ebcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_272ec0:
    // 0x272ec0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x272ec0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x272ec4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x272EC4u;
    {
        const bool branch_taken_0x272ec4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x272ec4) {
            ctx->pc = 0x272EDCu;
            goto label_272edc;
        }
    }
    ctx->pc = 0x272ECCu;
    // 0x272ecc: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x272ECCu;
    SET_GPR_U32(ctx, 31, 0x272ED4u);
    ctx->pc = 0x272ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272ECCu;
    // 0x272ed0: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x272ECCu, 0x272ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272ED4u;
label_272ed4:
    // 0x272ed4: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x272ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x272ed8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x272ed8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_272edc:
    // 0x272edc: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x272edcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x272ee0: 0x8c820050  lw          $v0, 0x50($a0)
    ctx->pc = 0x272ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x272ee4: 0x28411000  slti        $at, $v0, 0x1000
    ctx->pc = 0x272ee4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x272ee8: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x272EE8u;
    {
        const bool branch_taken_0x272ee8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x272ee8) {
            ctx->pc = 0x272F60u;
            goto label_272f60;
        }
    }
    ctx->pc = 0x272EF0u;
    // 0x272ef0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x272ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x272ef4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x272ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x272ef8: 0x904220e4  lbu         $v0, 0x20E4($v0)
    ctx->pc = 0x272ef8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5720E4u));
    // 0x272efc: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x272EFCu;
    {
        const bool branch_taken_0x272efc = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x272F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272EFCu;
        // 0x272f00: 0xc46120d8  lwc1        $f1, 0x20D8($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8408)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x272efc) {
            ctx->pc = 0x272F10u;
            goto label_272f10;
        }
    }
    ctx->pc = 0x272F04u;
    // 0x272f04: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x272f04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x272f08: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x272F08u;
    {
        const bool branch_taken_0x272f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272F08u;
        // 0x272f0c: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x272f08) {
            ctx->pc = 0x272F2Cu;
            goto label_272f2c;
        }
    }
    ctx->pc = 0x272F10u;
label_272f10:
    // 0x272f10: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x272f10u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x272f14: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x272f14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x272f18: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x272f18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x272f1c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x272f1cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x272f20: 0x0  nop
    ctx->pc = 0x272f20u;
    // NOP
    // 0x272f24: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x272f24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x272f28: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x272f28u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_272f2c:
    // 0x272f2c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x272f2cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x272f30: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x272F30u;
    {
        const bool branch_taken_0x272f30 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x272f30) {
            ctx->pc = 0x272F60u;
            goto label_272f60;
        }
    }
    ctx->pc = 0x272F38u;
    // 0x272f38: 0xc4800030  lwc1        $f0, 0x30($a0)
    ctx->pc = 0x272f38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x272f3c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x272f3cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x272f40: 0x2604fff4  addiu       $a0, $s0, -0xC
    ctx->pc = 0x272f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967284));
    // 0x272f44: 0x46140003  div.s       $f0, $f0, $f20
    ctx->pc = 0x272f44u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x272f48: 0x0  nop
    ctx->pc = 0x272f48u;
    // NOP
    // 0x272f4c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x272f4cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x272f50: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x272f50u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x272f54: 0xc2791d4  jal         func_9E4750
    ctx->pc = 0x272F54u;
    SET_GPR_U32(ctx, 31, 0x272F5Cu);
    ctx->pc = 0x9E4750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9E4750u, 0x272F54u, 0x272F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272F5Cu;
label_272f5c:
    // 0x272f5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x272f5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_272f60:
    // 0x272f60: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x272f60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x272f64: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x272f64u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272f68: 0xc44020d8  lwc1        $f0, 0x20D8($v0)
    ctx->pc = 0x272f68u;
    { uint32_t bits = FAST_READ32(0x5720D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x272f6c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x272f6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272f70: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x272f70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272f74: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x272f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272f78: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x272f78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272f7c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x272f7cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272f80: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x272f80u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x272f84: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x272f84u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x272f88: 0xc26512c  jal         func_9944B0
    ctx->pc = 0x272F88u;
    SET_GPR_U32(ctx, 31, 0x272F90u);
    ctx->pc = 0x272F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272F88u;
    // 0x272f8c: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9944B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9944B0u, 0x272F88u, 0x272F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272F90u;
label_272f90:
    // 0x272f90: 0x54400042  bnel        $v0, $zero, . + 4 + (0x42 << 2)
    ctx->pc = 0x272F90u;
    {
        const bool branch_taken_0x272f90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x272f90) {
            ctx->pc = 0x272F94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x272F90u;
            // 0x272f94: 0x8f828178  lw          $v0, -0x7E88($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27309Cu;
            goto label_27309c;
        }
    }
    ctx->pc = 0x272F98u;
    // 0x272f98: 0x1000016d  b           . + 4 + (0x16D << 2)
    ctx->pc = 0x272F98u;
    {
        const bool branch_taken_0x272f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272F98u;
        // 0x272f9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272f98) {
            ctx->pc = 0x273550u;
            goto label_273550;
        }
    }
    ctx->pc = 0x272FA0u;
label_272fa0:
    // 0x272fa0: 0x1000016b  b           . + 4 + (0x16B << 2)
    ctx->pc = 0x272FA0u;
    {
        const bool branch_taken_0x272fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272FA0u;
        // 0x272fa4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272fa0) {
            ctx->pc = 0x273550u;
            goto label_273550;
        }
    }
    ctx->pc = 0x272FA8u;
label_272fa8:
    // 0x272fa8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x272fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x272fac: 0x90421819  lbu         $v0, 0x1819($v0)
    ctx->pc = 0x272facu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571819u));
    // 0x272fb0: 0x1482ff6b  bne         $a0, $v0, . + 4 + (-0x95 << 2)
    ctx->pc = 0x272FB0u;
    {
        const bool branch_taken_0x272fb0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x272fb0) {
            ctx->pc = 0x272D60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_272d60;
        }
    }
    ctx->pc = 0x272FB8u;
    // 0x272fb8: 0x1000ff25  b           . + 4 + (-0xDB << 2)
    ctx->pc = 0x272FB8u;
    {
        const bool branch_taken_0x272fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x272fb8) {
            ctx->pc = 0x272C50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_272c50;
        }
    }
    ctx->pc = 0x272FC0u;
label_272fc0:
    // 0x272fc0: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x272fc0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x272fc4: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x272FC4u;
    SET_GPR_U32(ctx, 31, 0x272FCCu);
    ctx->pc = 0x272FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272FC4u;
    // 0x272fc8: 0x2404001e  addiu       $a0, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x272FC4u, 0x272FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272FCCu;
label_272fcc:
    // 0x272fcc: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x272fccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x272fd0: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x272fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x272fd4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x272fd4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x272fd8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x272fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x272fdc: 0x3c02433c  lui         $v0, 0x433C
    ctx->pc = 0x272fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17212 << 16));
    // 0x272fe0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x272fe0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x272fe4: 0x0  nop
    ctx->pc = 0x272fe4u;
    // NOP
    // 0x272fe8: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x272fe8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x272fec: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x272fecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x272ff0: 0xc4620030  lwc1        $f2, 0x30($v1)
    ctx->pc = 0x272ff0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x272ff4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x272ff4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x272ff8: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x272ff8u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x272ffc: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x272ffcu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x273000: 0x0  nop
    ctx->pc = 0x273000u;
    // NOP
    // 0x273004: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x273004u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x273008: 0x46000d43  div.s       $f21, $f1, $f0
    ctx->pc = 0x273008u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x27300c: 0x0  nop
    ctx->pc = 0x27300cu;
    // NOP
    // 0x273010: 0x0  nop
    ctx->pc = 0x273010u;
    // NOP
    // 0x273014: 0xc2e19fc  jal         func_B867F0
    ctx->pc = 0x273014u;
    SET_GPR_U32(ctx, 31, 0x27301Cu);
    ctx->pc = 0xB867F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB867F0u, 0x273014u, 0x27301Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27301Cu;
label_27301c:
    // 0x27301c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27301cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x273020: 0x96850028  lhu         $a1, 0x28($s4)
    ctx->pc = 0x273020u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x273024: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x273024u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x273028: 0x4600a800  add.s       $f0, $f21, $f0
    ctx->pc = 0x273028u;
    ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x27302c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x27302cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x273030: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x273030u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x273034: 0xc261cd8  jal         func_987360
    ctx->pc = 0x273034u;
    SET_GPR_U32(ctx, 31, 0x27303Cu);
    ctx->pc = 0x273038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273034u;
    // 0x273038: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987360u, 0x273034u, 0x27303Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27303Cu;
label_27303c:
    // 0x27303c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x27303cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x273040: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x273040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x273044: 0x22082  srl         $a0, $v0, 2
    ctx->pc = 0x273044u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x273048: 0x8e82001c  lw          $v0, 0x1C($s4)
    ctx->pc = 0x273048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x27304c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x27304cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x273050: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x273050u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x273054: 0x3c022aaa  lui         $v0, 0x2AAA
    ctx->pc = 0x273054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10922 << 16));
    // 0x273058: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x273058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x27305c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x27305cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x273060: 0x327c2  srl         $a0, $v1, 31
    ctx->pc = 0x273060u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x273064: 0x0  nop
    ctx->pc = 0x273064u;
    // NOP
    // 0x273068: 0x1810  mfhi        $v1
    ctx->pc = 0x273068u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x27306c: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x27306cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x273070: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x273070u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x273074: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x273074u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x273078: 0x94440058  lhu         $a0, 0x58($v0)
    ctx->pc = 0x273078u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x27307c: 0xc261cd8  jal         func_987360
    ctx->pc = 0x27307Cu;
    SET_GPR_U32(ctx, 31, 0x273084u);
    ctx->pc = 0x273080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27307Cu;
    // 0x273080: 0x96850028  lhu         $a1, 0x28($s4) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987360u, 0x27307Cu, 0x273084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273084u;
label_273084:
    // 0x273084: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x273084u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x273088: 0x28410041  slti        $at, $v0, 0x41
    ctx->pc = 0x273088u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x27308c: 0x1020ff68  beqz        $at, . + 4 + (-0x98 << 2)
    ctx->pc = 0x27308Cu;
    {
        const bool branch_taken_0x27308c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x27308c) {
            ctx->pc = 0x272E30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_272e30;
        }
    }
    ctx->pc = 0x273094u;
    // 0x273094: 0x1000ff66  b           . + 4 + (-0x9A << 2)
    ctx->pc = 0x273094u;
    {
        const bool branch_taken_0x273094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273094u;
        // 0x273098: 0x118823  negu        $s1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273094) {
            ctx->pc = 0x272E30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_272e30;
        }
    }
    ctx->pc = 0x27309Cu;
label_27309c:
    // 0x27309c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x27309cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2730a0: 0x9685010c  lhu         $a1, 0x10C($s4)
    ctx->pc = 0x2730a0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 268)));
    // 0x2730a4: 0x944700a4  lhu         $a3, 0xA4($v0)
    ctx->pc = 0x2730a4u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 164)));
    // 0x2730a8: 0xc09dfac  jal         func_277EB0
    ctx->pc = 0x2730A8u;
    SET_GPR_U32(ctx, 31, 0x2730B0u);
    ctx->pc = 0x2730ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2730A8u;
    // 0x2730ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x277EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x277EB0u, 0x2730A8u, 0x2730B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2730B0u;
label_2730b0:
    // 0x2730b0: 0x2a010003  slti        $at, $s0, 0x3
    ctx->pc = 0x2730b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2730b4: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x2730B4u;
    {
        const bool branch_taken_0x2730b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2730b4) {
            ctx->pc = 0x2730DCu;
            goto label_2730dc;
        }
    }
    ctx->pc = 0x2730BCu;
    // 0x2730bc: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x2730bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2730c0: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2730c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2730c4: 0x948300a4  lhu         $v1, 0xA4($a0)
    ctx->pc = 0x2730c4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 164)));
    // 0x2730c8: 0x1062008e  beq         $v1, $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x2730C8u;
    {
        const bool branch_taken_0x2730c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2730c8) {
            ctx->pc = 0x273304u;
            goto label_273304;
        }
    }
    ctx->pc = 0x2730D0u;
    // 0x2730d0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2730d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2730d4: 0x1062008b  beq         $v1, $v0, . + 4 + (0x8B << 2)
    ctx->pc = 0x2730D4u;
    {
        const bool branch_taken_0x2730d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2730d4) {
            ctx->pc = 0x273304u;
            goto label_273304;
        }
    }
    ctx->pc = 0x2730DCu;
label_2730dc:
    // 0x2730dc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2730dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2730e0: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x2730e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2730e4: 0x90441cd7  lbu         $a0, 0x1CD7($v0)
    ctx->pc = 0x2730e4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571CD7u));
    // 0x2730e8: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2730E8u;
    {
        const bool branch_taken_0x2730e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2730e8) {
            ctx->pc = 0x273110u;
            goto label_273110;
        }
    }
    ctx->pc = 0x2730F0u;
    // 0x2730f0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2730f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2730f4: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2730F4u;
    {
        const bool branch_taken_0x2730f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2730f4) {
            ctx->pc = 0x273110u;
            goto label_273110;
        }
    }
    ctx->pc = 0x2730FCu;
    // 0x2730fc: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2730fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x273100: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x273100u;
    {
        const bool branch_taken_0x273100 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x273100) {
            ctx->pc = 0x273110u;
            goto label_273110;
        }
    }
    ctx->pc = 0x273108u;
    // 0x273108: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x273108u;
    {
        const bool branch_taken_0x273108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27310Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273108u;
        // 0x27310c: 0x2aa16000  slti        $at, $s5, 0x6000 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)24576) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x273108) {
            ctx->pc = 0x2731B8u;
            goto label_2731b8;
        }
    }
    ctx->pc = 0x273110u;
label_273110:
    // 0x273110: 0x2aa26000  slti        $v0, $s5, 0x6000
    ctx->pc = 0x273110u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)24576) ? 1 : 0);
    // 0x273114: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x273114u;
    {
        const bool branch_taken_0x273114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x273114) {
            ctx->pc = 0x2731B4u;
            goto label_2731b4;
        }
    }
    ctx->pc = 0x27311Cu;
    // 0x27311c: 0xc27af64  jal         func_9EBD90
    ctx->pc = 0x27311Cu;
    SET_GPR_U32(ctx, 31, 0x273124u);
    ctx->pc = 0x273120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27311Cu;
    // 0x273120: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9EBD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9EBD90u, 0x27311Cu, 0x273124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273124u;
label_273124:
    // 0x273124: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x273124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x273128: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x273128u;
    {
        const bool branch_taken_0x273128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x273128) {
            ctx->pc = 0x2731B4u;
            goto label_2731b4;
        }
    }
    ctx->pc = 0x273130u;
    // 0x273130: 0x8e82001c  lw          $v0, 0x1C($s4)
    ctx->pc = 0x273130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x273134: 0x28410f01  slti        $at, $v0, 0xF01
    ctx->pc = 0x273134u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3841) ? 1 : 0);
    // 0x273138: 0x1020001e  beqz        $at, . + 4 + (0x1E << 2)
    ctx->pc = 0x273138u;
    {
        const bool branch_taken_0x273138 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x273138) {
            ctx->pc = 0x2731B4u;
            goto label_2731b4;
        }
    }
    ctx->pc = 0x273140u;
    // 0x273140: 0xc2768f0  jal         func_9DA3C0
    ctx->pc = 0x273140u;
    SET_GPR_U32(ctx, 31, 0x273148u);
    ctx->pc = 0x273144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273140u;
    // 0x273144: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9DA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9DA3C0u, 0x273140u, 0x273148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273148u;
label_273148:
    // 0x273148: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x273148u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x27314c: 0x32c5ffff  andi        $a1, $s6, 0xFFFF
    ctx->pc = 0x27314cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
    // 0x273150: 0xc261cd8  jal         func_987360
    ctx->pc = 0x273150u;
    SET_GPR_U32(ctx, 31, 0x273158u);
    ctx->pc = 0x273154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273150u;
    // 0x273154: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987360u, 0x273150u, 0x273158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273158u;
label_273158:
    // 0x273158: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x273158u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x27315c: 0x28410048  slti        $at, $v0, 0x48
    ctx->pc = 0x27315cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)72) ? 1 : 0);
    // 0x273160: 0x50200092  beql        $at, $zero, . + 4 + (0x92 << 2)
    ctx->pc = 0x273160u;
    {
        const bool branch_taken_0x273160 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x273160) {
            ctx->pc = 0x273164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x273160u;
            // 0x273164: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2733ACu;
            goto label_2733ac;
        }
    }
    ctx->pc = 0x273168u;
    // 0x273168: 0x28420038  slti        $v0, $v0, 0x38
    ctx->pc = 0x273168u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)56) ? 1 : 0);
    // 0x27316c: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x27316Cu;
    {
        const bool branch_taken_0x27316c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27316c) {
            ctx->pc = 0x273170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27316Cu;
            // 0x273170: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2731A4u;
            goto label_2731a4;
        }
    }
    ctx->pc = 0x273174u;
    // 0x273174: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x273174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x273178: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x273178u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x27317c: 0x2c22023  subu        $a0, $s6, $v0
    ctx->pc = 0x27317cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x273180: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x273180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x273184: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x273184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x273188: 0x34028001  ori         $v0, $zero, 0x8001
    ctx->pc = 0x273188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x27318c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x27318cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x273190: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x273190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273194: 0xc2f2ed0  jal         func_BCBB40
    ctx->pc = 0x273194u;
    SET_GPR_U32(ctx, 31, 0x27319Cu);
    ctx->pc = 0x273198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273194u;
    // 0x273198: 0x62302a  slt         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBCBB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCBB40u, 0x273194u, 0x27319Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27319Cu;
label_27319c:
    // 0x27319c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x27319Cu;
    {
        const bool branch_taken_0x27319c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x27319c) {
            ctx->pc = 0x2731B4u;
            goto label_2731b4;
        }
    }
    ctx->pc = 0x2731A4u;
label_2731a4:
    // 0x2731a4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2731a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2731a8: 0x9046002d  lbu         $a2, 0x2D($v0)
    ctx->pc = 0x2731a8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 45)));
    // 0x2731ac: 0xc2f2ed0  jal         func_BCBB40
    ctx->pc = 0x2731ACu;
    SET_GPR_U32(ctx, 31, 0x2731B4u);
    ctx->pc = 0x2731B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2731ACu;
    // 0x2731b0: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBCBB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCBB40u, 0x2731ACu, 0x2731B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2731B4u;
label_2731b4:
    // 0x2731b4: 0x2aa16000  slti        $at, $s5, 0x6000
    ctx->pc = 0x2731b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)24576) ? 1 : 0);
label_2731b8:
    // 0x2731b8: 0x50200082  beql        $at, $zero, . + 4 + (0x82 << 2)
    ctx->pc = 0x2731B8u;
    {
        const bool branch_taken_0x2731b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2731b8) {
            ctx->pc = 0x2731BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2731B8u;
            // 0x2731bc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2733C4u;
            goto label_2733c4;
        }
    }
    ctx->pc = 0x2731C0u;
label_2731c0:
    // 0x2731c0: 0x92850000  lbu         $a1, 0x0($s4)
    ctx->pc = 0x2731c0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
label_2731c4:
    // 0x2731c4: 0x12250006  beq         $s1, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2731C4u;
    {
        const bool branch_taken_0x2731c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 5));
        if (branch_taken_0x2731c4) {
            ctx->pc = 0x2731E0u;
            goto label_2731e0;
        }
    }
    ctx->pc = 0x2731CCu;
    // 0x2731cc: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x2731ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2731d0: 0x8c420050  lw          $v0, 0x50($v0)
    ctx->pc = 0x2731d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x2731d4: 0x28410400  slti        $at, $v0, 0x400
    ctx->pc = 0x2731d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x2731d8: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x2731D8u;
    {
        const bool branch_taken_0x2731d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2731d8) {
            ctx->pc = 0x273250u;
            goto label_273250;
        }
    }
    ctx->pc = 0x2731E0u;
label_2731e0:
    // 0x2731e0: 0x92830016  lbu         $v1, 0x16($s4)
    ctx->pc = 0x2731e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 22)));
    // 0x2731e4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2731e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2731e8: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2731E8u;
    {
        const bool branch_taken_0x2731e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2731e8) {
            ctx->pc = 0x273250u;
            goto label_273250;
        }
    }
    ctx->pc = 0x2731F0u;
    // 0x2731f0: 0x8e82001c  lw          $v0, 0x1C($s4)
    ctx->pc = 0x2731f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x2731f4: 0x28411100  slti        $at, $v0, 0x1100
    ctx->pc = 0x2731f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4352) ? 1 : 0);
    // 0x2731f8: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x2731F8u;
    {
        const bool branch_taken_0x2731f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2731f8) {
            ctx->pc = 0x273250u;
            goto label_273250;
        }
    }
    ctx->pc = 0x273200u;
    // 0x273200: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x273200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x273204: 0x8c820050  lw          $v0, 0x50($a0)
    ctx->pc = 0x273204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x273208: 0x28411400  slti        $at, $v0, 0x1400
    ctx->pc = 0x273208u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5120) ? 1 : 0);
    // 0x27320c: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x27320Cu;
    {
        const bool branch_taken_0x27320c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x27320c) {
            ctx->pc = 0x273250u;
            goto label_273250;
        }
    }
    ctx->pc = 0x273214u;
    // 0x273214: 0xc4800030  lwc1        $f0, 0x30($a0)
    ctx->pc = 0x273214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x273218: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x273218u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x27321c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x27321cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x273220: 0x0  nop
    ctx->pc = 0x273220u;
    // NOP
    // 0x273224: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x273224u;
    {
        const bool branch_taken_0x273224 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x273224) {
            ctx->pc = 0x273228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x273224u;
            // 0x273228: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27322Cu;
            goto label_27322c;
        }
    }
    ctx->pc = 0x27322Cu;
label_27322c:
    // 0x27322c: 0x284111a0  slti        $at, $v0, 0x11A0
    ctx->pc = 0x27322cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4512) ? 1 : 0);
    // 0x273230: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x273230u;
    {
        const bool branch_taken_0x273230 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x273230) {
            ctx->pc = 0x273250u;
            goto label_273250;
        }
    }
    ctx->pc = 0x273238u;
    // 0x273238: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x273238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27323c: 0x3c034100  lui         $v1, 0x4100
    ctx->pc = 0x27323cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16640 << 16));
    // 0x273240: 0xa045184c  sb          $a1, 0x184C($v0)
    ctx->pc = 0x273240u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x57184Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57184Cu, _value); } while (0);
    // 0x273244: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x273244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x273248: 0xa4800084  sh          $zero, 0x84($a0)
    ctx->pc = 0x273248u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 132), (uint16_t)GPR_U32(ctx, 0));
    // 0x27324c: 0xac4320d8  sw          $v1, 0x20D8($v0)
    ctx->pc = 0x27324cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5720D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5720D8u, _value); } while (0);
label_273250:
    // 0x273250: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x273250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x273254: 0x90422142  lbu         $v0, 0x2142($v0)
    ctx->pc = 0x273254u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x572142u));
    // 0x273258: 0x144000b6  bnez        $v0, . + 4 + (0xB6 << 2)
    ctx->pc = 0x273258u;
    {
        const bool branch_taken_0x273258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x273258) {
            ctx->pc = 0x273534u;
            goto label_273534;
        }
    }
    ctx->pc = 0x273260u;
label_273260:
    // 0x273260: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x273260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x273264: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x273264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x273268: 0xc2d1344  jal         func_B44D10
    ctx->pc = 0x273268u;
    SET_GPR_U32(ctx, 31, 0x273270u);
    ctx->pc = 0x27326Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273268u;
    // 0x27326c: 0xa0430062  sb          $v1, 0x62($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 98), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB44D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB44D10u, 0x273268u, 0x273270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273270u;
label_273270:
    // 0x273270: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x273270u;
    {
        const bool branch_taken_0x273270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x273270) {
            ctx->pc = 0x273288u;
            goto label_273288;
        }
    }
    ctx->pc = 0x273278u;
    // 0x273278: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x273278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x27327c: 0x9042f5d2  lbu         $v0, -0xA2E($v0)
    ctx->pc = 0x27327cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC7F5D2u));
    // 0x273280: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x273280u;
    {
        const bool branch_taken_0x273280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x273280) {
            ctx->pc = 0x2732A0u;
            goto label_2732a0;
        }
    }
    ctx->pc = 0x273288u;
label_273288:
    // 0x273288: 0x92830012  lbu         $v1, 0x12($s4)
    ctx->pc = 0x273288u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x27328c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27328cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x273290: 0x24421867  addiu       $v0, $v0, 0x1867
    ctx->pc = 0x273290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6247));
    // 0x273294: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x273294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x273298: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x273298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27329c: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x27329cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
label_2732a0:
    // 0x2732a0: 0x86830014  lh          $v1, 0x14($s4)
    ctx->pc = 0x2732a0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x2732a4: 0x3c02c580  lui         $v0, 0xC580
    ctx->pc = 0x2732a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50560 << 16));
    // 0x2732a8: 0xc68100e0  lwc1        $f1, 0xE0($s4)
    ctx->pc = 0x2732a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2732ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2732acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2732b0: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2732b0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2732b4: 0x0  nop
    ctx->pc = 0x2732b4u;
    // NOP
    // 0x2732b8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2732b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2732bc: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x2732bcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x2732c0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2732c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2732c4: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x2732C4u;
    {
        const bool branch_taken_0x2732c4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2732c4) {
            ctx->pc = 0x2732F4u;
            goto label_2732f4;
        }
    }
    ctx->pc = 0x2732CCu;
    // 0x2732cc: 0xc2e39b0  jal         func_B8E6C0
    ctx->pc = 0x2732CCu;
    SET_GPR_U32(ctx, 31, 0x2732D4u);
    ctx->pc = 0x2732D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2732CCu;
    // 0x2732d0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB8E6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB8E6C0u, 0x2732CCu, 0x2732D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2732D4u;
label_2732d4:
    // 0x2732d4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2732D4u;
    {
        const bool branch_taken_0x2732d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2732d4) {
            ctx->pc = 0x2732F4u;
            goto label_2732f4;
        }
    }
    ctx->pc = 0x2732DCu;
    // 0x2732dc: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2732dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2732e0: 0x9442fbd0  lhu         $v0, -0x430($v0)
    ctx->pc = 0x2732e0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0xC7FBD0u));
    // 0x2732e4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2732E4u;
    {
        const bool branch_taken_0x2732e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2732e4) {
            ctx->pc = 0x2732F4u;
            goto label_2732f4;
        }
    }
    ctx->pc = 0x2732ECu;
    // 0x2732ec: 0xc2e39fc  jal         func_B8E7F0
    ctx->pc = 0x2732ECu;
    SET_GPR_U32(ctx, 31, 0x2732F4u);
    ctx->pc = 0x2732F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2732ECu;
    // 0x2732f0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB8E7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB8E7F0u, 0x2732ECu, 0x2732F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2732F4u;
label_2732f4:
    // 0x2732f4: 0xc2d9098  jal         func_B64260
    ctx->pc = 0x2732F4u;
    SET_GPR_U32(ctx, 31, 0x2732FCu);
    ctx->pc = 0x2732F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2732F4u;
    // 0x2732f8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB64260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB64260u, 0x2732F4u, 0x2732FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2732FCu;
label_2732fc:
    // 0x2732fc: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x2732FCu;
    {
        const bool branch_taken_0x2732fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2732FCu;
        // 0x273300: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2732fc) {
            ctx->pc = 0x273550u;
            goto label_273550;
        }
    }
    ctx->pc = 0x273304u;
label_273304:
    // 0x273304: 0x948300a6  lhu         $v1, 0xA6($a0)
    ctx->pc = 0x273304u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 166)));
    // 0x273308: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x273308u;
    {
        const bool branch_taken_0x273308 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x273308) {
            ctx->pc = 0x27331Cu;
            goto label_27331c;
        }
    }
    ctx->pc = 0x273310u;
    // 0x273310: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x273310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x273314: 0x1462ff71  bne         $v1, $v0, . + 4 + (-0x8F << 2)
    ctx->pc = 0x273314u;
    {
        const bool branch_taken_0x273314 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x273314) {
            ctx->pc = 0x2730DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2730dc;
        }
    }
    ctx->pc = 0x27331Cu;
label_27331c:
    // 0x27331c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27331cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x273320: 0x9043181a  lbu         $v1, 0x181A($v0)
    ctx->pc = 0x273320u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57181Au));
    // 0x273324: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x273324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x273328: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x273328u;
    {
        const bool branch_taken_0x273328 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27332Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273328u;
        // 0x27332c: 0x92850013  lbu         $a1, 0x13($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273328) {
            ctx->pc = 0x273344u;
            goto label_273344;
        }
    }
    ctx->pc = 0x273330u;
    // 0x273330: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x273330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x273334: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x273334u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x273338: 0x0  nop
    ctx->pc = 0x273338u;
    // NOP
    // 0x27333c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x27333Cu;
    {
        const bool branch_taken_0x27333c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27333Cu;
        // 0x273340: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27333c) {
            ctx->pc = 0x273348u;
            goto label_273348;
        }
    }
    ctx->pc = 0x273344u;
label_273344:
    // 0x273344: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x273344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_273348:
    // 0x273348: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x273348u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x27334c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27334cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x273350: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x273350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x273354: 0x2442dfc3  addiu       $v0, $v0, -0x203D
    ctx->pc = 0x273354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959043));
    // 0x273358: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x273358u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x27335c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x27335cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x273360: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x273360u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x273364: 0x10a2ff5d  beq         $a1, $v0, . + 4 + (-0xA3 << 2)
    ctx->pc = 0x273364u;
    {
        const bool branch_taken_0x273364 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x273364) {
            ctx->pc = 0x2730DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2730dc;
        }
    }
    ctx->pc = 0x27336Cu;
    // 0x27336c: 0x92830016  lbu         $v1, 0x16($s4)
    ctx->pc = 0x27336cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 22)));
    // 0x273370: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x273370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x273374: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x273374u;
    {
        const bool branch_taken_0x273374 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x273374) {
            ctx->pc = 0x273388u;
            goto label_273388;
        }
    }
    ctx->pc = 0x27337Cu;
    // 0x27337c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x27337cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x273380: 0x1462ff56  bne         $v1, $v0, . + 4 + (-0xAA << 2)
    ctx->pc = 0x273380u;
    {
        const bool branch_taken_0x273380 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x273380) {
            ctx->pc = 0x2730DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2730dc;
        }
    }
    ctx->pc = 0x273388u;
label_273388:
    // 0x273388: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x273388u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27338c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27338cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x273390: 0x904415e4  lbu         $a0, 0x15E4($v0)
    ctx->pc = 0x273390u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x273394: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x273394u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x273398: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x273398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27339c: 0xa0641c94  sb          $a0, 0x1C94($v1)
    ctx->pc = 0x27339cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7316), (uint8_t)GPR_U32(ctx, 4));
    // 0x2733a0: 0x92830000  lbu         $v1, 0x0($s4)
    ctx->pc = 0x2733a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2733a4: 0x1000ff4d  b           . + 4 + (-0xB3 << 2)
    ctx->pc = 0x2733A4u;
    {
        const bool branch_taken_0x2733a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2733A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2733A4u;
        // 0x2733a8: 0xa0431c95  sb          $v1, 0x1C95($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 7317), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2733a4) {
            ctx->pc = 0x2730DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2730dc;
        }
    }
    ctx->pc = 0x2733ACu;
label_2733ac:
    // 0x2733ac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2733acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2733b0: 0x9046002d  lbu         $a2, 0x2D($v0)
    ctx->pc = 0x2733b0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 45)));
    // 0x2733b4: 0xc2f2ed0  jal         func_BCBB40
    ctx->pc = 0x2733B4u;
    SET_GPR_U32(ctx, 31, 0x2733BCu);
    ctx->pc = 0x2733B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2733B4u;
    // 0x2733b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBCBB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCBB40u, 0x2733B4u, 0x2733BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2733BCu;
label_2733bc:
    // 0x2733bc: 0x1000ff7d  b           . + 4 + (-0x83 << 2)
    ctx->pc = 0x2733BCu;
    {
        const bool branch_taken_0x2733bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2733bc) {
            ctx->pc = 0x2731B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2731b4;
        }
    }
    ctx->pc = 0x2733C4u;
label_2733c4:
    // 0x2733c4: 0xc27af64  jal         func_9EBD90
    ctx->pc = 0x2733C4u;
    SET_GPR_U32(ctx, 31, 0x2733CCu);
    ctx->pc = 0x9EBD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9EBD90u, 0x2733C4u, 0x2733CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2733CCu;
label_2733cc:
    // 0x2733cc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2733ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2733d0: 0x1440ff7b  bnez        $v0, . + 4 + (-0x85 << 2)
    ctx->pc = 0x2733D0u;
    {
        const bool branch_taken_0x2733d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2733d0) {
            ctx->pc = 0x2731C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2731c0;
        }
    }
    ctx->pc = 0x2733D8u;
    // 0x2733d8: 0x8e82001c  lw          $v0, 0x1C($s4)
    ctx->pc = 0x2733d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x2733dc: 0x28410c01  slti        $at, $v0, 0xC01
    ctx->pc = 0x2733dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3073) ? 1 : 0);
    // 0x2733e0: 0x1020ff77  beqz        $at, . + 4 + (-0x89 << 2)
    ctx->pc = 0x2733E0u;
    {
        const bool branch_taken_0x2733e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2733e0) {
            ctx->pc = 0x2731C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2731c0;
        }
    }
    ctx->pc = 0x2733E8u;
    // 0x2733e8: 0x96840026  lhu         $a0, 0x26($s4)
    ctx->pc = 0x2733e8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 38)));
    // 0x2733ec: 0xc261cd8  jal         func_987360
    ctx->pc = 0x2733ECu;
    SET_GPR_U32(ctx, 31, 0x2733F4u);
    ctx->pc = 0x2733F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2733ECu;
    // 0x2733f0: 0x32c5ffff  andi        $a1, $s6, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x987360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987360u, 0x2733ECu, 0x2733F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2733F4u;
label_2733f4:
    // 0x2733f4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2733f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2733f8: 0x28420048  slti        $v0, $v0, 0x48
    ctx->pc = 0x2733f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)72) ? 1 : 0);
    // 0x2733fc: 0x1440ff70  bnez        $v0, . + 4 + (-0x90 << 2)
    ctx->pc = 0x2733FCu;
    {
        const bool branch_taken_0x2733fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2733fc) {
            ctx->pc = 0x2731C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2731c0;
        }
    }
    ctx->pc = 0x273404u;
    // 0x273404: 0x92860012  lbu         $a2, 0x12($s4)
    ctx->pc = 0x273404u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x273408: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x273408u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x27340c: 0x3c02b30f  lui         $v0, 0xB30F
    ctx->pc = 0x27340cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45839 << 16));
    // 0x273410: 0x92840011  lbu         $a0, 0x11($s4)
    ctx->pc = 0x273410u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
    // 0x273414: 0x24a52380  addiu       $a1, $a1, 0x2380
    ctx->pc = 0x273414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9088));
    // 0x273418: 0x34426353  ori         $v0, $v0, 0x6353
    ctx->pc = 0x273418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25427);
    // 0x27341c: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x27341cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x273420: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x273420u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x273424: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x273424u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x273428: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x273428u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x27342c: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x27342cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x273430: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x273430u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x273434: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x273434u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x273438: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x273438u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x27343c: 0x62200  sll         $a0, $a2, 8
    ctx->pc = 0x27343cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x273440: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x273440u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x273444: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x273444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x273448: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x273448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x27344c: 0x9063008c  lbu         $v1, 0x8C($v1)
    ctx->pc = 0x27344cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 140)));
    // 0x273450: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x273450u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x273454: 0x31ebe  dsrl32      $v1, $v1, 26
    ctx->pc = 0x273454u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 26));
    // 0x273458: 0x24640094  addiu       $a0, $v1, 0x94
    ctx->pc = 0x273458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 148));
    // 0x27345c: 0x41823  negu        $v1, $a0
    ctx->pc = 0x27345cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x273460: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x273460u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x273464: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x273464u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x273468: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x273468u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x27346c: 0x450018  mult        $zero, $v0, $a1
    ctx->pc = 0x27346cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x273470: 0x527c2  srl         $a0, $a1, 31
    ctx->pc = 0x273470u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x273474: 0x0  nop
    ctx->pc = 0x273474u;
    // NOP
    // 0x273478: 0x1810  mfhi        $v1
    ctx->pc = 0x273478u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x27347c: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x27347cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x273480: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x273480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x273484: 0x319c3  sra         $v1, $v1, 7
    ctx->pc = 0x273484u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 7));
    // 0x273488: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x273488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x27348c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x27348cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x273490: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x273490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x273494: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x273494u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x273498: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x273498u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x27349c: 0x4500ff48  bc1f        . + 4 + (-0xB8 << 2)
    ctx->pc = 0x27349Cu;
    {
        const bool branch_taken_0x27349c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x27349c) {
            ctx->pc = 0x2731C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2731c0;
        }
    }
    ctx->pc = 0x2734A4u;
    // 0x2734a4: 0x2aa27000  slti        $v0, $s5, 0x7000
    ctx->pc = 0x2734a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)28672) ? 1 : 0);
    // 0x2734a8: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2734A8u;
    {
        const bool branch_taken_0x2734a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2734a8) {
            ctx->pc = 0x273524u;
            goto label_273524;
        }
    }
    ctx->pc = 0x2734B0u;
    // 0x2734b0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2734b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2734b4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2734b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2734b8: 0x904220e4  lbu         $v0, 0x20E4($v0)
    ctx->pc = 0x2734b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5720E4u));
    // 0x2734bc: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2734BCu;
    {
        const bool branch_taken_0x2734bc = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x2734C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2734BCu;
        // 0x2734c0: 0xc46120d8  lwc1        $f1, 0x20D8($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8408)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2734bc) {
            ctx->pc = 0x2734D0u;
            goto label_2734d0;
        }
    }
    ctx->pc = 0x2734C4u;
    // 0x2734c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2734c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2734c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2734C8u;
    {
        const bool branch_taken_0x2734c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2734CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2734C8u;
        // 0x2734cc: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2734c8) {
            ctx->pc = 0x2734ECu;
            goto label_2734ec;
        }
    }
    ctx->pc = 0x2734D0u;
label_2734d0:
    // 0x2734d0: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x2734d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x2734d4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2734d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2734d8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2734d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2734dc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2734dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2734e0: 0x0  nop
    ctx->pc = 0x2734e0u;
    // NOP
    // 0x2734e4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2734e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2734e8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x2734e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_2734ec:
    // 0x2734ec: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2734ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2734f0: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x2734F0u;
    {
        const bool branch_taken_0x2734f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2734f0) {
            ctx->pc = 0x273524u;
            goto label_273524;
        }
    }
    ctx->pc = 0x2734F8u;
    // 0x2734f8: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x2734F8u;
    SET_GPR_U32(ctx, 31, 0x273500u);
    ctx->pc = 0x2734FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2734F8u;
    // 0x2734fc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x2734F8u, 0x273500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273500u;
label_273500:
    // 0x273500: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x273500u;
    {
        const bool branch_taken_0x273500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x273500) {
            ctx->pc = 0x273524u;
            goto label_273524;
        }
    }
    ctx->pc = 0x273508u;
    // 0x273508: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x273508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x27350c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x27350cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273510: 0x9046002d  lbu         $a2, 0x2D($v0)
    ctx->pc = 0x273510u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 45)));
    // 0x273514: 0xc2f2ed0  jal         func_BCBB40
    ctx->pc = 0x273514u;
    SET_GPR_U32(ctx, 31, 0x27351Cu);
    ctx->pc = 0x273518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273514u;
    // 0x273518: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBCBB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCBB40u, 0x273514u, 0x27351Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27351Cu;
label_27351c:
    // 0x27351c: 0x1000ff29  b           . + 4 + (-0xD7 << 2)
    ctx->pc = 0x27351Cu;
    {
        const bool branch_taken_0x27351c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27351Cu;
        // 0x273520: 0x92850000  lbu         $a1, 0x0($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27351c) {
            ctx->pc = 0x2731C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2731c4;
        }
    }
    ctx->pc = 0x273524u;
label_273524:
    // 0x273524: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x273524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x273528: 0xa2820016  sb          $v0, 0x16($s4)
    ctx->pc = 0x273528u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 22), (uint8_t)GPR_U32(ctx, 2));
    // 0x27352c: 0x1000ff24  b           . + 4 + (-0xDC << 2)
    ctx->pc = 0x27352Cu;
    {
        const bool branch_taken_0x27352c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27352Cu;
        // 0x273530: 0xa6800018  sh          $zero, 0x18($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 24), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27352c) {
            ctx->pc = 0x2731C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2731c0;
        }
    }
    ctx->pc = 0x273534u;
label_273534:
    // 0x273534: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x273534u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x273538: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x273538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27353c: 0x906320e2  lbu         $v1, 0x20E2($v1)
    ctx->pc = 0x27353cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5720E2u));
    // 0x273540: 0xa0402142  sb          $zero, 0x2142($v0)
    ctx->pc = 0x273540u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x572142u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572142u, _value); } while (0);
    // 0x273544: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x273544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x273548: 0x1000ff45  b           . + 4 + (-0xBB << 2)
    ctx->pc = 0x273548u;
    {
        const bool branch_taken_0x273548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27354Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273548u;
        // 0x27354c: 0xac43213c  sw          $v1, 0x213C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8508), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273548) {
            ctx->pc = 0x273260u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_273260;
        }
    }
    ctx->pc = 0x273550u;
label_273550:
    // 0x273550: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x273550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x273554: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x273554u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x273558: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x273558u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x27355c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x27355cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x273560: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x273560u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x273564: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x273564u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x273568: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x273568u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27356c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x27356cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x273570: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x273570u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x273574: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x273574u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x273578: 0x3e00008  jr          $ra
    ctx->pc = 0x273578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27357Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273578u;
        // 0x27357c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x273578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x273580u;
}
