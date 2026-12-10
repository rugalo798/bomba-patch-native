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

// Function: sub_0014CA80
// Address: 0x14ca80 - 0x14ced0
void sub_0014CA80_0x14ca80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014CA80_0x14ca80");
#endif

    switch (ctx->pc) {
        case 0x14caccu: goto label_14cacc;
        case 0x14cb04u: goto label_14cb04;
        case 0x14cb34u: goto label_14cb34;
        case 0x14cb68u: goto label_14cb68;
        case 0x14cbb0u: goto label_14cbb0;
        case 0x14cc1cu: goto label_14cc1c;
        case 0x14cc58u: goto label_14cc58;
        case 0x14cc7cu: goto label_14cc7c;
        case 0x14cc8cu: goto label_14cc8c;
        case 0x14cd00u: goto label_14cd00;
        case 0x14cd1cu: goto label_14cd1c;
        case 0x14cd50u: goto label_14cd50;
        case 0x14cd58u: goto label_14cd58;
        case 0x14cd80u: goto label_14cd80;
        case 0x14cde0u: goto label_14cde0;
        case 0x14cdfcu: goto label_14cdfc;
        case 0x14ce08u: goto label_14ce08;
        case 0x14ce10u: goto label_14ce10;
        case 0x14ce18u: goto label_14ce18;
        case 0x14ce24u: goto label_14ce24;
        case 0x14ce28u: goto label_14ce28;
        case 0x14ce38u: goto label_14ce38;
        case 0x14ce98u: goto label_14ce98;
        default: break;
    }

    ctx->pc = 0x14ca80u;

    // 0x14ca80: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x14ca80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x14ca84: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x14ca84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x14ca88: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x14ca88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x14ca8c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x14ca8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x14ca90: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x14ca90u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ca94: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x14ca94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x14ca98: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x14ca98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x14ca9c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x14ca9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x14caa0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x14caa0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14caa4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14caa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14caa8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x14caa8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14caac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14caacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14cab0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x14cab0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cab4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14cab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14cab8: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x14cab8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cabc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14cabcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14cac0: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x14cac0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cac4: 0x12a000a2  beqz        $s5, . + 4 + (0xA2 << 2)
    ctx->pc = 0x14CAC4u;
    {
        const bool branch_taken_0x14cac4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CAC4u;
        // 0x14cac8: 0x140802d  daddu       $s0, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cac4) {
            ctx->pc = 0x14CD50u;
            goto label_14cd50;
        }
    }
    ctx->pc = 0x14CACCu;
label_14cacc:
    // 0x14cacc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14caccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14cad0: 0x12820037  beq         $s4, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x14CAD0u;
    {
        const bool branch_taken_0x14cad0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x14cad0) {
            ctx->pc = 0x14CBB0u;
            goto label_14cbb0;
        }
    }
    ctx->pc = 0x14CAD8u;
    // 0x14cad8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x14cad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14cadc: 0x12820022  beq         $s4, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x14CADCu;
    {
        const bool branch_taken_0x14cadc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x14cadc) {
            ctx->pc = 0x14CB68u;
            goto label_14cb68;
        }
    }
    ctx->pc = 0x14CAE4u;
    // 0x14cae4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x14cae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x14cae8: 0x12820012  beq         $s4, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x14CAE8u;
    {
        const bool branch_taken_0x14cae8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x14cae8) {
            ctx->pc = 0x14CB34u;
            goto label_14cb34;
        }
    }
    ctx->pc = 0x14CAF0u;
    // 0x14caf0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x14caf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x14caf4: 0x12820003  beq         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14CAF4u;
    {
        const bool branch_taken_0x14caf4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x14caf4) {
            ctx->pc = 0x14CB04u;
            goto label_14cb04;
        }
    }
    ctx->pc = 0x14CAFCu;
    // 0x14cafc: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x14CAFCu;
    {
        const bool branch_taken_0x14cafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14cafc) {
            ctx->pc = 0x14CC08u;
            goto label_14cc08;
        }
    }
    ctx->pc = 0x14CB04u;
label_14cb04:
    // 0x14cb04: 0x2722018  mult        $a0, $s3, $s2
    ctx->pc = 0x14cb04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x14cb08: 0x2663003f  addiu       $v1, $s3, 0x3F
    ctx->pc = 0x14cb08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 63));
    // 0x14cb0c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x14cb0cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cb10: 0x31183  sra         $v0, $v1, 6
    ctx->pc = 0x14cb10u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 6));
    // 0x14cb14: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14CB14u;
    {
        const bool branch_taken_0x14cb14 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x14CB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CB14u;
        // 0x14cb18: 0x4b080  sll         $s6, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cb14) {
            ctx->pc = 0x14CB24u;
            goto label_14cb24;
        }
    }
    ctx->pc = 0x14CB1Cu;
    // 0x14cb1c: 0x2462003f  addiu       $v0, $v1, 0x3F
    ctx->pc = 0x14cb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
    // 0x14cb20: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x14cb20u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_14cb24:
    // 0x14cb24: 0xa2a20018  sb          $v0, 0x18($s5)
    ctx->pc = 0x14cb24u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x14cb28: 0xa2a00019  sb          $zero, 0x19($s5)
    ctx->pc = 0x14cb28u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 25), (uint8_t)GPR_U32(ctx, 0));
    // 0x14cb2c: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x14CB2Cu;
    {
        const bool branch_taken_0x14cb2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CB2Cu;
        // 0x14cb30: 0xa2a0001c  sb          $zero, 0x1C($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 28), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cb2c) {
            ctx->pc = 0x14CC08u;
            goto label_14cc08;
        }
    }
    ctx->pc = 0x14CB34u;
label_14cb34:
    // 0x14cb34: 0x2722018  mult        $a0, $s3, $s2
    ctx->pc = 0x14cb34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x14cb38: 0x2663003f  addiu       $v1, $s3, 0x3F
    ctx->pc = 0x14cb38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 63));
    // 0x14cb3c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x14cb3cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cb40: 0x31183  sra         $v0, $v1, 6
    ctx->pc = 0x14cb40u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 6));
    // 0x14cb44: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14CB44u;
    {
        const bool branch_taken_0x14cb44 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x14CB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CB44u;
        // 0x14cb48: 0x4b040  sll         $s6, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cb44) {
            ctx->pc = 0x14CB54u;
            goto label_14cb54;
        }
    }
    ctx->pc = 0x14CB4Cu;
    // 0x14cb4c: 0x2462003f  addiu       $v0, $v1, 0x3F
    ctx->pc = 0x14cb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
    // 0x14cb50: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x14cb50u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_14cb54:
    // 0x14cb54: 0xa2a20018  sb          $v0, 0x18($s5)
    ctx->pc = 0x14cb54u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x14cb58: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x14cb58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14cb5c: 0xa2a20019  sb          $v0, 0x19($s5)
    ctx->pc = 0x14cb5cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 25), (uint8_t)GPR_U32(ctx, 2));
    // 0x14cb60: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x14CB60u;
    {
        const bool branch_taken_0x14cb60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CB60u;
        // 0x14cb64: 0xa2a0001c  sb          $zero, 0x1C($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 28), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cb60) {
            ctx->pc = 0x14CC08u;
            goto label_14cc08;
        }
    }
    ctx->pc = 0x14CB68u;
label_14cb68:
    // 0x14cb68: 0x272b018  mult        $s6, $s3, $s2
    ctx->pc = 0x14cb68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 22, (int32_t)result); }
    // 0x14cb6c: 0x2663007f  addiu       $v1, $s3, 0x7F
    ctx->pc = 0x14cb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 127));
    // 0x14cb70: 0x24170400  addiu       $s7, $zero, 0x400
    ctx->pc = 0x14cb70u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x14cb74: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14CB74u;
    {
        const bool branch_taken_0x14cb74 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x14CB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CB74u;
        // 0x14cb78: 0x311c3  sra         $v0, $v1, 7 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cb74) {
            ctx->pc = 0x14CB84u;
            goto label_14cb84;
        }
    }
    ctx->pc = 0x14CB7Cu;
    // 0x14cb7c: 0x2462007f  addiu       $v0, $v1, 0x7F
    ctx->pc = 0x14cb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 127));
    // 0x14cb80: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x14cb80u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
label_14cb84:
    // 0x14cb84: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x14cb84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x14cb88: 0xa2a30018  sb          $v1, 0x18($s5)
    ctx->pc = 0x14cb88u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 24), (uint8_t)GPR_U32(ctx, 3));
    // 0x14cb8c: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x14cb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x14cb90: 0xa2a20019  sb          $v0, 0x19($s5)
    ctx->pc = 0x14cb90u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 25), (uint8_t)GPR_U32(ctx, 2));
    // 0x14cb94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14cb94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14cb98: 0xa2a3001c  sb          $v1, 0x1C($s5)
    ctx->pc = 0x14cb98u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 28), (uint8_t)GPR_U32(ctx, 3));
    // 0x14cb9c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x14cb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x14cba0: 0xa2a0001d  sb          $zero, 0x1D($s5)
    ctx->pc = 0x14cba0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 29), (uint8_t)GPR_U32(ctx, 0));
    // 0x14cba4: 0xa2a2001e  sb          $v0, 0x1E($s5)
    ctx->pc = 0x14cba4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 30), (uint8_t)GPR_U32(ctx, 2));
    // 0x14cba8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x14CBA8u;
    {
        const bool branch_taken_0x14cba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CBA8u;
        // 0x14cbac: 0xa2a2001f  sb          $v0, 0x1F($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 31), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cba8) {
            ctx->pc = 0x14CC08u;
            goto label_14cc08;
        }
    }
    ctx->pc = 0x14CBB0u;
label_14cbb0:
    // 0x14cbb0: 0x2721018  mult        $v0, $s3, $s2
    ctx->pc = 0x14cbb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x14cbb4: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14CBB4u;
    {
        const bool branch_taken_0x14cbb4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14CBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CBB4u;
        // 0x14cbb8: 0x2b043  sra         $s6, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cbb4) {
            ctx->pc = 0x14CBC4u;
            goto label_14cbc4;
        }
    }
    ctx->pc = 0x14CBBCu;
    // 0x14cbbc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14cbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14cbc0: 0x2b043  sra         $s6, $v0, 1
    ctx->pc = 0x14cbc0u;
    SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 2), 1));
label_14cbc4:
    // 0x14cbc4: 0x2663007f  addiu       $v1, $s3, 0x7F
    ctx->pc = 0x14cbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 127));
    // 0x14cbc8: 0x24170040  addiu       $s7, $zero, 0x40
    ctx->pc = 0x14cbc8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x14cbcc: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14CBCCu;
    {
        const bool branch_taken_0x14cbcc = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x14CBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CBCCu;
        // 0x14cbd0: 0x311c3  sra         $v0, $v1, 7 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cbcc) {
            ctx->pc = 0x14CBDCu;
            goto label_14cbdc;
        }
    }
    ctx->pc = 0x14CBD4u;
    // 0x14cbd4: 0x2462007f  addiu       $v0, $v1, 0x7F
    ctx->pc = 0x14cbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 127));
    // 0x14cbd8: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x14cbd8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
label_14cbdc:
    // 0x14cbdc: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x14cbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x14cbe0: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x14cbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x14cbe4: 0xa2a20018  sb          $v0, 0x18($s5)
    ctx->pc = 0x14cbe4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x14cbe8: 0xa2a30019  sb          $v1, 0x19($s5)
    ctx->pc = 0x14cbe8u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 25), (uint8_t)GPR_U32(ctx, 3));
    // 0x14cbec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14cbecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14cbf0: 0xa2a2001c  sb          $v0, 0x1C($s5)
    ctx->pc = 0x14cbf0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 28), (uint8_t)GPR_U32(ctx, 2));
    // 0x14cbf4: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x14cbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x14cbf8: 0xa2a0001d  sb          $zero, 0x1D($s5)
    ctx->pc = 0x14cbf8u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 29), (uint8_t)GPR_U32(ctx, 0));
    // 0x14cbfc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x14cbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14cc00: 0xa2a3001e  sb          $v1, 0x1E($s5)
    ctx->pc = 0x14cc00u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 30), (uint8_t)GPR_U32(ctx, 3));
    // 0x14cc04: 0xa2a2001f  sb          $v0, 0x1F($s5)
    ctx->pc = 0x14cc04u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 31), (uint8_t)GPR_U32(ctx, 2));
label_14cc08:
    // 0x14cc08: 0x52000004  beql        $s0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x14CC08u;
    {
        const bool branch_taken_0x14cc08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x14cc08) {
            ctx->pc = 0x14CC0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14CC08u;
            // 0x14cc0c: 0xa6a00012  sh          $zero, 0x12($s5) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 21), 18), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14CC1Cu;
            goto label_14cc1c;
        }
    }
    ctx->pc = 0x14CC10u;
    // 0x14cc10: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x14cc10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x14cc14: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x14CC14u;
    {
        const bool branch_taken_0x14cc14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CC14u;
        // 0x14cc18: 0xa6a20012  sh          $v0, 0x12($s5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 21), 18), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cc14) {
            ctx->pc = 0x14CC20u;
            goto label_14cc20;
        }
    }
    ctx->pc = 0x14CC1Cu;
label_14cc1c:
    // 0x14cc1c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x14cc1cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14cc20:
    // 0x14cc20: 0x26e30040  addiu       $v1, $s7, 0x40
    ctx->pc = 0x14cc20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 64));
    // 0x14cc24: 0x3c022985  lui         $v0, 0x2985
    ctx->pc = 0x14cc24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10629 << 16));
    // 0x14cc28: 0xa6a30010  sh          $v1, 0x10($s5)
    ctx->pc = 0x14cc28u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x14cc2c: 0x34427294  ori         $v0, $v0, 0x7294
    ctx->pc = 0x14cc2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29332);
    // 0x14cc30: 0x761821  addu        $v1, $v1, $s6
    ctx->pc = 0x14cc30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x14cc34: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x14cc34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14cc38: 0xaea30008  sw          $v1, 0x8($s5)
    ctx->pc = 0x14cc38u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 3));
    // 0x14cc3c: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x14cc3cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x14cc40: 0xaea40004  sw          $a0, 0x4($s5)
    ctx->pc = 0x14cc40u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 4));
    // 0x14cc44: 0xaebe000c  sw          $fp, 0xC($s5)
    ctx->pc = 0x14cc44u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 30));
    // 0x14cc48: 0xa6b30014  sh          $s3, 0x14($s5)
    ctx->pc = 0x14cc48u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 20), (uint16_t)GPR_U32(ctx, 19));
    // 0x14cc4c: 0x12600070  beqz        $s3, . + 4 + (0x70 << 2)
    ctx->pc = 0x14CC4Cu;
    {
        const bool branch_taken_0x14cc4c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CC4Cu;
        // 0x14cc50: 0xa6b20016  sh          $s2, 0x16($s5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 21), 22), (uint16_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cc4c) {
            ctx->pc = 0x14CE10u;
            goto label_14ce10;
        }
    }
    ctx->pc = 0x14CC54u;
    // 0x14cc54: 0x2663ffff  addiu       $v1, $s3, -0x1
    ctx->pc = 0x14cc54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
label_14cc58:
    // 0x14cc58: 0x831007  srav        $v0, $v1, $a0
    ctx->pc = 0x14cc58u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), GPR_U32(ctx, 4) & 0x1F));
    // 0x14cc5c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x14CC5Cu;
    {
        const bool branch_taken_0x14cc5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14cc5c) {
            ctx->pc = 0x14CC78u;
            goto label_14cc78;
        }
    }
    ctx->pc = 0x14CC64u;
    // 0x14cc64: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x14cc64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x14cc68: 0x28820020  slti        $v0, $a0, 0x20
    ctx->pc = 0x14cc68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x14cc6c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x14CC6Cu;
    {
        const bool branch_taken_0x14cc6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14cc6c) {
            ctx->pc = 0x14CC58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14cc58;
        }
    }
    ctx->pc = 0x14CC74u;
    // 0x14cc74: 0x0  nop
    ctx->pc = 0x14cc74u;
    // NOP
label_14cc78:
    // 0x14cc78: 0xa2a4001a  sb          $a0, 0x1A($s5)
    ctx->pc = 0x14cc78u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26), (uint8_t)GPR_U32(ctx, 4));
label_14cc7c:
    // 0x14cc7c: 0x5240000b  beql        $s2, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x14CC7Cu;
    {
        const bool branch_taken_0x14cc7c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x14cc7c) {
            ctx->pc = 0x14CC80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14CC7Cu;
            // 0x14cc80: 0xa2a0001b  sb          $zero, 0x1B($s5) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 21), 27), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14CCACu;
            goto label_14ccac;
        }
    }
    ctx->pc = 0x14CC84u;
    // 0x14cc84: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x14cc84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14cc88: 0x2643ffff  addiu       $v1, $s2, -0x1
    ctx->pc = 0x14cc88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_14cc8c:
    // 0x14cc8c: 0x831007  srav        $v0, $v1, $a0
    ctx->pc = 0x14cc8cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), GPR_U32(ctx, 4) & 0x1F));
    // 0x14cc90: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14CC90u;
    {
        const bool branch_taken_0x14cc90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14cc90) {
            ctx->pc = 0x14CCA8u;
            goto label_14cca8;
        }
    }
    ctx->pc = 0x14CC98u;
    // 0x14cc98: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x14cc98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x14cc9c: 0x28820020  slti        $v0, $a0, 0x20
    ctx->pc = 0x14cc9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x14cca0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x14CCA0u;
    {
        const bool branch_taken_0x14cca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14cca0) {
            ctx->pc = 0x14CC8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14cc8c;
        }
    }
    ctx->pc = 0x14CCA8u;
label_14cca8:
    // 0x14cca8: 0xa2a4001b  sb          $a0, 0x1B($s5)
    ctx->pc = 0x14cca8u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27), (uint8_t)GPR_U32(ctx, 4));
label_14ccac:
    // 0x14ccac: 0x6c10003  bgez        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x14CCACu;
    {
        const bool branch_taken_0x14ccac = (GPR_S64(ctx, 22) >= 0);
        ctx->pc = 0x14CCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CCACu;
        // 0x14ccb0: 0x161103  sra         $v0, $s6, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ccac) {
            ctx->pc = 0x14CCBCu;
            goto label_14ccbc;
        }
    }
    ctx->pc = 0x14CCB4u;
    // 0x14ccb4: 0x26c2000f  addiu       $v0, $s6, 0xF
    ctx->pc = 0x14ccb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 15));
    // 0x14ccb8: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x14ccb8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_14ccbc:
    // 0x14ccbc: 0xaea20020  sw          $v0, 0x20($s5)
    ctx->pc = 0x14ccbcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 2));
    // 0x14ccc0: 0x6e10003  bgez        $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x14CCC0u;
    {
        const bool branch_taken_0x14ccc0 = (GPR_S64(ctx, 23) >= 0);
        ctx->pc = 0x14CCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CCC0u;
        // 0x14ccc4: 0x171103  sra         $v0, $s7, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 23), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ccc0) {
            ctx->pc = 0x14CCD0u;
            goto label_14ccd0;
        }
    }
    ctx->pc = 0x14CCC8u;
    // 0x14ccc8: 0x26e2000f  addiu       $v0, $s7, 0xF
    ctx->pc = 0x14ccc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 15));
    // 0x14cccc: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x14ccccu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_14ccd0:
    // 0x14ccd0: 0xaea20024  sw          $v0, 0x24($s5)
    ctx->pc = 0x14ccd0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 36), GPR_U32(ctx, 2));
    // 0x14ccd4: 0xa6b30028  sh          $s3, 0x28($s5)
    ctx->pc = 0x14ccd4u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 40), (uint16_t)GPR_U32(ctx, 19));
    // 0x14ccd8: 0x3262003f  andi        $v0, $s3, 0x3F
    ctx->pc = 0x14ccd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)63);
    // 0x14ccdc: 0xa6b2002a  sh          $s2, 0x2A($s5)
    ctx->pc = 0x14ccdcu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 42), (uint16_t)GPR_U32(ctx, 18));
    // 0x14cce0: 0x92a30018  lbu         $v1, 0x18($s5)
    ctx->pc = 0x14cce0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x14cce4: 0x6610004  bgez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x14CCE4u;
    {
        const bool branch_taken_0x14cce4 = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x14CCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CCE4u;
        // 0x14cce8: 0xa2a3002c  sb          $v1, 0x2C($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 44), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cce4) {
            ctx->pc = 0x14CCF8u;
            goto label_14ccf8;
        }
    }
    ctx->pc = 0x14CCECu;
    // 0x14ccec: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x14CCECu;
    {
        const bool branch_taken_0x14ccec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ccec) {
            ctx->pc = 0x14CCF8u;
            goto label_14ccf8;
        }
    }
    ctx->pc = 0x14CCF4u;
    // 0x14ccf4: 0x2442ffc0  addiu       $v0, $v0, -0x40
    ctx->pc = 0x14ccf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967232));
label_14ccf8:
    // 0x14ccf8: 0x54400047  bnel        $v0, $zero, . + 4 + (0x47 << 2)
    ctx->pc = 0x14CCF8u;
    {
        const bool branch_taken_0x14ccf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14ccf8) {
            ctx->pc = 0x14CCFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14CCF8u;
            // 0x14ccfc: 0x92a2002c  lbu         $v0, 0x2C($s5) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14CE18u;
            goto label_14ce18;
        }
    }
    ctx->pc = 0x14CD00u;
label_14cd00:
    // 0x14cd00: 0x92a20019  lbu         $v0, 0x19($s5)
    ctx->pc = 0x14cd00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 25)));
    // 0x14cd04: 0x220082a  slt         $at, $s1, $zero
    ctx->pc = 0x14cd04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x14cd08: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14cd08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cd0c: 0xa2a2002d  sb          $v0, 0x2D($s5)
    ctx->pc = 0x14cd0cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 45), (uint8_t)GPR_U32(ctx, 2));
    // 0x14cd10: 0x10200044  beqz        $at, . + 4 + (0x44 << 2)
    ctx->pc = 0x14CD10u;
    {
        const bool branch_taken_0x14cd10 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CD10u;
        // 0x14cd14: 0xa6a0002e  sh          $zero, 0x2E($s5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 21), 46), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cd10) {
            ctx->pc = 0x14CE24u;
            goto label_14ce24;
        }
    }
    ctx->pc = 0x14CD18u;
    // 0x14cd18: 0x96a2002e  lhu         $v0, 0x2E($s5)
    ctx->pc = 0x14cd18u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 46)));
label_14cd1c:
    // 0x14cd1c: 0x2443001f  addiu       $v1, $v0, 0x1F
    ctx->pc = 0x14cd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 31));
    // 0x14cd20: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14CD20u;
    {
        const bool branch_taken_0x14cd20 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x14CD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CD20u;
        // 0x14cd24: 0x31143  sra         $v0, $v1, 5 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cd20) {
            ctx->pc = 0x14CD30u;
            goto label_14cd30;
        }
    }
    ctx->pc = 0x14CD28u;
    // 0x14cd28: 0x2462001f  addiu       $v0, $v1, 0x1F
    ctx->pc = 0x14cd28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 31));
    // 0x14cd2c: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x14cd2cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
label_14cd30:
    // 0x14cd30: 0xa6a2002e  sh          $v0, 0x2E($s5)
    ctx->pc = 0x14cd30u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 46), (uint16_t)GPR_U32(ctx, 2));
    // 0x14cd34: 0x96a3002e  lhu         $v1, 0x2E($s5)
    ctx->pc = 0x14cd34u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 46)));
    // 0x14cd38: 0x111300  sll         $v0, $s1, 12
    ctx->pc = 0x14cd38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 12));
    // 0x14cd3c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x14cd3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14cd40: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x14cd40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cd44: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x14cd44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x14cd48: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x14CD48u;
    {
        const bool branch_taken_0x14cd48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CD48u;
        // 0x14cd4c: 0xa6a3002e  sh          $v1, 0x2E($s5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 21), 46), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cd48) {
            ctx->pc = 0x14CE98u;
            goto label_14ce98;
        }
    }
    ctx->pc = 0x14CD50u;
label_14cd50:
    // 0x14cd50: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x14CD50u;
    SET_GPR_U32(ctx, 31, 0x14CD58u);
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x14CD50u, 0x14CD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CD58u;
label_14cd58:
    // 0x14cd58: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x14cd58u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cd5c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x14cd5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cd60: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x14cd60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cd64: 0x620001a  bltz        $s1, . + 4 + (0x1A << 2)
    ctx->pc = 0x14CD64u;
    {
        const bool branch_taken_0x14cd64 = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x14CD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CD64u;
        // 0x14cd68: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cd64) {
            ctx->pc = 0x14CDD0u;
            goto label_14cdd0;
        }
    }
    ctx->pc = 0x14CD6Cu;
    // 0x14cd6c: 0x3c070036  lui         $a3, 0x36
    ctx->pc = 0x14cd6cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)54 << 16));
    // 0x14cd70: 0x144080  sll         $t0, $s4, 2
    ctx->pc = 0x14cd70u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x14cd74: 0x24e79030  addiu       $a3, $a3, -0x6FD0
    ctx->pc = 0x14cd74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294938672));
    // 0x14cd78: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x14cd78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x14cd7c: 0x8ce90000  lw          $t1, 0x0($a3)
    ctx->pc = 0x14cd7cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_14cd80:
    // 0x14cd80: 0xc43818  mult        $a3, $a2, $a0
    ctx->pc = 0x14cd80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x14cd84: 0x1274018  mult        $t0, $t1, $a3
    ctx->pc = 0x14cd84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x14cd88: 0x5010003  bgez        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14CD88u;
    {
        const bool branch_taken_0x14cd88 = (GPR_S64(ctx, 8) >= 0);
        ctx->pc = 0x14CD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CD88u;
        // 0x14cd8c: 0x83843  sra         $a3, $t0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cd88) {
            ctx->pc = 0x14CD98u;
            goto label_14cd98;
        }
    }
    ctx->pc = 0x14CD90u;
    // 0x14cd90: 0x25070001  addiu       $a3, $t0, 0x1
    ctx->pc = 0x14cd90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x14cd94: 0x73843  sra         $a3, $a3, 1
    ctx->pc = 0x14cd94u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 1));
label_14cd98:
    // 0x14cd98: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x14cd98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x14cd9c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x14cd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x14cda0: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x14CDA0u;
    {
        const bool branch_taken_0x14cda0 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x14CDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CDA0u;
        // 0x14cda4: 0x63843  sra         $a3, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cda0) {
            ctx->pc = 0x14CDB0u;
            goto label_14cdb0;
        }
    }
    ctx->pc = 0x14CDA8u;
    // 0x14cda8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x14cda8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x14cdac: 0x63843  sra         $a3, $a2, 1
    ctx->pc = 0x14cdacu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 6), 1));
label_14cdb0:
    // 0x14cdb0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x14cdb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cdb4: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14CDB4u;
    {
        const bool branch_taken_0x14cdb4 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x14CDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CDB4u;
        // 0x14cdb8: 0x43843  sra         $a3, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cdb4) {
            ctx->pc = 0x14CDC4u;
            goto label_14cdc4;
        }
    }
    ctx->pc = 0x14CDBCu;
    // 0x14cdbc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x14cdbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x14cdc0: 0x43843  sra         $a3, $a0, 1
    ctx->pc = 0x14cdc0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 4), 1));
label_14cdc4:
    // 0x14cdc4: 0x461ffee  bgez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x14CDC4u;
    {
        const bool branch_taken_0x14cdc4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x14CDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CDC4u;
        // 0x14cdc8: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cdc4) {
            ctx->pc = 0x14CD80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14cd80;
        }
    }
    ctx->pc = 0x14CDCCu;
    // 0x14cdcc: 0x0  nop
    ctx->pc = 0x14cdccu;
    // NOP
label_14cdd0:
    // 0x14cdd0: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x14CDD0u;
    {
        const bool branch_taken_0x14cdd0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x14cdd0) {
            ctx->pc = 0x14CDD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14CDD0u;
            // 0x14cdd4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14CDE0u;
            goto label_14cde0;
        }
    }
    ctx->pc = 0x14CDD8u;
    // 0x14cdd8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x14CDD8u;
    {
        const bool branch_taken_0x14cdd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CDD8u;
        // 0x14cddc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cdd8) {
            ctx->pc = 0x14CE00u;
            goto label_14ce00;
        }
    }
    ctx->pc = 0x14CDE0u;
label_14cde0:
    // 0x14cde0: 0x52830006  beql        $s4, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x14CDE0u;
    {
        const bool branch_taken_0x14cde0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 3));
        if (branch_taken_0x14cde0) {
            ctx->pc = 0x14CDE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14CDE0u;
            // 0x14cde4: 0x24a50040  addiu       $a1, $a1, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14CDFCu;
            goto label_14cdfc;
        }
    }
    ctx->pc = 0x14CDE8u;
    // 0x14cde8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x14cde8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14cdec: 0x52830003  beql        $s4, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14CDECu;
    {
        const bool branch_taken_0x14cdec = (GPR_U64(ctx, 20) == GPR_U64(ctx, 3));
        if (branch_taken_0x14cdec) {
            ctx->pc = 0x14CDF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14CDECu;
            // 0x14cdf0: 0x24a50400  addiu       $a1, $a1, 0x400 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1024));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14CDFCu;
            goto label_14cdfc;
        }
    }
    ctx->pc = 0x14CDF4u;
    // 0x14cdf4: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x14CDF4u;
    {
        const bool branch_taken_0x14cdf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14cdf4) {
            ctx->pc = 0x14CDFCu;
            goto label_14cdfc;
        }
    }
    ctx->pc = 0x14CDFCu;
label_14cdfc:
    // 0x14cdfc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14cdfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_14ce00:
    // 0x14ce00: 0xc053d04  jal         func_14F410
    ctx->pc = 0x14CE00u;
    SET_GPR_U32(ctx, 31, 0x14CE08u);
    ctx->pc = 0x14CE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CE00u;
    // 0x14ce04: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F410u, 0x14CE00u, 0x14CE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CE08u;
label_14ce08:
    // 0x14ce08: 0x1000ff30  b           . + 4 + (-0xD0 << 2)
    ctx->pc = 0x14CE08u;
    {
        const bool branch_taken_0x14ce08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CE08u;
        // 0x14ce0c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ce08) {
            ctx->pc = 0x14CACCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14cacc;
        }
    }
    ctx->pc = 0x14CE10u;
label_14ce10:
    // 0x14ce10: 0x1000ff9a  b           . + 4 + (-0x66 << 2)
    ctx->pc = 0x14CE10u;
    {
        const bool branch_taken_0x14ce10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CE10u;
        // 0x14ce14: 0xa2a0001a  sb          $zero, 0x1A($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 26), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ce10) {
            ctx->pc = 0x14CC7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14cc7c;
        }
    }
    ctx->pc = 0x14CE18u;
label_14ce18:
    // 0x14ce18: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14ce18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14ce1c: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x14CE1Cu;
    {
        const bool branch_taken_0x14ce1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CE1Cu;
        // 0x14ce20: 0xa2a2002c  sb          $v0, 0x2C($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 44), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ce1c) {
            ctx->pc = 0x14CD00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14cd00;
        }
    }
    ctx->pc = 0x14CE24u;
label_14ce24:
    // 0x14ce24: 0x2a0a02d  daddu       $s4, $s5, $zero
    ctx->pc = 0x14ce24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_14ce28:
    // 0x14ce28: 0x92a40019  lbu         $a0, 0x19($s5)
    ctx->pc = 0x14ce28u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 25)));
    // 0x14ce2c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x14ce2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ce30: 0xc053418  jal         func_14D060
    ctx->pc = 0x14CE30u;
    SET_GPR_U32(ctx, 31, 0x14CE38u);
    ctx->pc = 0x14CE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CE30u;
    // 0x14ce34: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D060u, 0x14CE30u, 0x14CE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CE38u;
label_14ce38:
    // 0x14ce38: 0x1a000003  blez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14CE38u;
    {
        const bool branch_taken_0x14ce38 = (GPR_S64(ctx, 16) <= 0);
        if (branch_taken_0x14ce38) {
            ctx->pc = 0x14CE48u;
            goto label_14ce48;
        }
    }
    ctx->pc = 0x14CE40u;
    // 0x14ce40: 0x96a3002e  lhu         $v1, 0x2E($s5)
    ctx->pc = 0x14ce40u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 46)));
    // 0x14ce44: 0xa683002e  sh          $v1, 0x2E($s4)
    ctx->pc = 0x14ce44u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 46), (uint16_t)GPR_U32(ctx, 3));
label_14ce48:
    // 0x14ce48: 0x96a3002e  lhu         $v1, 0x2E($s5)
    ctx->pc = 0x14ce48u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 46)));
    // 0x14ce4c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x14ce4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14ce50: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x14ce50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x14ce54: 0x29843  sra         $s3, $v0, 1
    ctx->pc = 0x14ce54u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 1));
    // 0x14ce58: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14ce58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14ce5c: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14CE5Cu;
    {
        const bool branch_taken_0x14ce5c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14CE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CE5Cu;
        // 0x14ce60: 0xa6a3002e  sh          $v1, 0x2E($s5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 21), 46), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ce5c) {
            ctx->pc = 0x14CE6Cu;
            goto label_14ce6c;
        }
    }
    ctx->pc = 0x14CE64u;
    // 0x14ce64: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14ce64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14ce68: 0x29843  sra         $s3, $v0, 1
    ctx->pc = 0x14ce68u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 1));
label_14ce6c:
    // 0x14ce6c: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x14ce6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x14ce70: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14CE70u;
    {
        const bool branch_taken_0x14ce70 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14CE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CE70u;
        // 0x14ce74: 0x29043  sra         $s2, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ce70) {
            ctx->pc = 0x14CE80u;
            goto label_14ce80;
        }
    }
    ctx->pc = 0x14CE78u;
    // 0x14ce78: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14ce78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14ce7c: 0x29043  sra         $s2, $v0, 1
    ctx->pc = 0x14ce7cu;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 1));
label_14ce80:
    // 0x14ce80: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x14ce80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14ce84: 0x230082a  slt         $at, $s1, $s0
    ctx->pc = 0x14ce84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x14ce88: 0x1020ffe7  beqz        $at, . + 4 + (-0x19 << 2)
    ctx->pc = 0x14CE88u;
    {
        const bool branch_taken_0x14ce88 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CE88u;
        // 0x14ce8c: 0x26940002  addiu       $s4, $s4, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ce88) {
            ctx->pc = 0x14CE28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ce28;
        }
    }
    ctx->pc = 0x14CE90u;
    // 0x14ce90: 0x1000ffa2  b           . + 4 + (-0x5E << 2)
    ctx->pc = 0x14CE90u;
    {
        const bool branch_taken_0x14ce90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CE90u;
        // 0x14ce94: 0x96a2002e  lhu         $v0, 0x2E($s5) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 46)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ce90) {
            ctx->pc = 0x14CD1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14cd1c;
        }
    }
    ctx->pc = 0x14CE98u;
label_14ce98:
    // 0x14ce98: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x14ce98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x14ce9c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x14ce9cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x14cea0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x14cea0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x14cea4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x14cea4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x14cea8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x14cea8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14ceac: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x14ceacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14ceb0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14ceb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14ceb4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14ceb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14ceb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14ceb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14cebc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14cebcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14cec0: 0x3e00008  jr          $ra
    ctx->pc = 0x14CEC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14CEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CEC0u;
        // 0x14cec4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14CEC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14CEC8u;
    // 0x14cec8: 0x0  nop
    ctx->pc = 0x14cec8u;
    // NOP
    // 0x14cecc: 0x0  nop
    ctx->pc = 0x14ceccu;
    // NOP
    ctx->pc = 0x14ced0u;
}
