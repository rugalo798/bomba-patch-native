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

// Function: sub_001AACA0
// Address: 0x1aaca0 - 0x1aafa0
void sub_001AACA0_0x1aaca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AACA0_0x1aaca0");
#endif

    switch (ctx->pc) {
        case 0x1aad18u: goto label_1aad18;
        case 0x1aad50u: goto label_1aad50;
        case 0x1aad70u: goto label_1aad70;
        case 0x1aada0u: goto label_1aada0;
        case 0x1aadd0u: goto label_1aadd0;
        case 0x1aae00u: goto label_1aae00;
        case 0x1aae40u: goto label_1aae40;
        case 0x1aae60u: goto label_1aae60;
        case 0x1aae7cu: goto label_1aae7c;
        case 0x1aae80u: goto label_1aae80;
        case 0x1aaea8u: goto label_1aaea8;
        case 0x1aaeb0u: goto label_1aaeb0;
        case 0x1aaeb8u: goto label_1aaeb8;
        case 0x1aaec0u: goto label_1aaec0;
        case 0x1aaf30u: goto label_1aaf30;
        case 0x1aaf38u: goto label_1aaf38;
        default: break;
    }

    ctx->pc = 0x1aaca0u;

    // 0x1aaca0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1aaca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1aaca4: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1aaca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1aaca8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1aaca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1aacac: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1aacacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1aacb0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1aacb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1aacb4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1aacb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1aacb8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1aacb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1aacbc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1aacbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aacc0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1aacc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1aacc4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1aacc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1aacc8: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x1aacc8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1aaccc: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x1AACCCu;
    {
        const bool branch_taken_0x1aaccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AACD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AACCCu;
        // 0x1aacd0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaccc) {
            ctx->pc = 0x1AAE28u;
            goto label_1aae28;
        }
    }
    ctx->pc = 0x1AACD4u;
    // 0x1aacd4: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1aacd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1aacd8: 0x4c63c  dsll32      $t8, $a0, 24
    ctx->pc = 0x1aacd8u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 4) << (32 + 24));
    // 0x1aacdc: 0x8048a730  lb          $t0, -0x58D0($v0)
    ctx->pc = 0x1aacdcu;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294944560)));
    // 0x1aace0: 0x3c0a0038  lui         $t2, 0x38
    ctx->pc = 0x1aace0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)56 << 16));
    // 0x1aace4: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x1aace4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x1aace8: 0x18c63f  dsra32      $t8, $t8, 24
    ctx->pc = 0x1aace8u;
    SET_GPR_S64(ctx, 24, GPR_S64(ctx, 24) >> (32 + 24));
    // 0x1aacec: 0x27af008a  addiu       $t7, $sp, 0x8A
    ctx->pc = 0x1aacecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 138));
    // 0x1aacf0: 0x27ae008c  addiu       $t6, $sp, 0x8C
    ctx->pc = 0x1aacf0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x1aacf4: 0x27ad008e  addiu       $t5, $sp, 0x8E
    ctx->pc = 0x1aacf4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 142));
    // 0x1aacf8: 0x240b002e  addiu       $t3, $zero, 0x2E
    ctx->pc = 0x1aacf8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x1aacfc: 0x2415001b  addiu       $s5, $zero, 0x1B
    ctx->pc = 0x1aacfcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x1aad00: 0x2414001c  addiu       $s4, $zero, 0x1C
    ctx->pc = 0x1aad00u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1aad04: 0x2417001a  addiu       $s7, $zero, 0x1A
    ctx->pc = 0x1aad04u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1aad08: 0x254aa790  addiu       $t2, $t2, -0x5870
    ctx->pc = 0x1aad08u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294944656));
    // 0x1aad0c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1aad0cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aad10: 0x24e7a730  addiu       $a3, $a3, -0x58D0
    ctx->pc = 0x1aad10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294944560));
    // 0x1aad14: 0x240c005f  addiu       $t4, $zero, 0x5F
    ctx->pc = 0x1aad14u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
label_1aad18:
    // 0x1aad18: 0xb31821  addu        $v1, $a1, $s3
    ctx->pc = 0x1aad18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    // 0x1aad1c: 0x80700000  lb          $s0, 0x0($v1)
    ctx->pc = 0x1aad1cu;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1aad20: 0x120c0061  beq         $s0, $t4, . + 4 + (0x61 << 2)
    ctx->pc = 0x1AAD20u;
    {
        const bool branch_taken_0x1aad20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 12));
        if (branch_taken_0x1aad20) {
            ctx->pc = 0x1AAEA8u;
            goto label_1aaea8;
        }
    }
    ctx->pc = 0x1AAD28u;
    // 0x1aad28: 0x120b0061  beq         $s0, $t3, . + 4 + (0x61 << 2)
    ctx->pc = 0x1AAD28u;
    {
        const bool branch_taken_0x1aad28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 11));
        if (branch_taken_0x1aad28) {
            ctx->pc = 0x1AAEB0u;
            goto label_1aaeb0;
        }
    }
    ctx->pc = 0x1AAD30u;
    // 0x1aad30: 0x2a020041  slti        $v0, $s0, 0x41
    ctx->pc = 0x1aad30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x1aad34: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AAD34u;
    {
        const bool branch_taken_0x1aad34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aad34) {
            ctx->pc = 0x1AAD50u;
            goto label_1aad50;
        }
    }
    ctx->pc = 0x1AAD3Cu;
    // 0x1aad3c: 0x2a01005b  slti        $at, $s0, 0x5B
    ctx->pc = 0x1aad3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)91) ? 1 : 0);
    // 0x1aad40: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AAD40u;
    {
        const bool branch_taken_0x1aad40 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aad40) {
            ctx->pc = 0x1AAD50u;
            goto label_1aad50;
        }
    }
    ctx->pc = 0x1AAD48u;
    // 0x1aad48: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1AAD48u;
    {
        const bool branch_taken_0x1aad48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAD48u;
        // 0x1aad4c: 0x2602ffbf  addiu       $v0, $s0, -0x41 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967231));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aad48) {
            ctx->pc = 0x1AAD70u;
            goto label_1aad70;
        }
    }
    ctx->pc = 0x1AAD50u;
label_1aad50:
    // 0x1aad50: 0x2a020030  slti        $v0, $s0, 0x30
    ctx->pc = 0x1aad50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x1aad54: 0x14400058  bnez        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x1AAD54u;
    {
        const bool branch_taken_0x1aad54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aad54) {
            ctx->pc = 0x1AAEB8u;
            goto label_1aaeb8;
        }
    }
    ctx->pc = 0x1AAD5Cu;
    // 0x1aad5c: 0x2a01003a  slti        $at, $s0, 0x3A
    ctx->pc = 0x1aad5cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)58) ? 1 : 0);
    // 0x1aad60: 0x10200055  beqz        $at, . + 4 + (0x55 << 2)
    ctx->pc = 0x1AAD60u;
    {
        const bool branch_taken_0x1aad60 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aad60) {
            ctx->pc = 0x1AAEB8u;
            goto label_1aaeb8;
        }
    }
    ctx->pc = 0x1AAD68u;
    // 0x1aad68: 0x2602ffed  addiu       $v0, $s0, -0x13
    ctx->pc = 0x1aad68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967277));
    // 0x1aad6c: 0x0  nop
    ctx->pc = 0x1aad6cu;
    // NOP
label_1aad70:
    // 0x1aad70: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1aad70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1aad74: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x1aad74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x1aad78: 0x84560000  lh          $s6, 0x0($v0)
    ctx->pc = 0x1aad78u;
    SET_GPR_S32(ctx, 22, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aad7c: 0x84510002  lh          $s1, 0x2($v0)
    ctx->pc = 0x1aad7cu;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1aad80: 0x84500004  lh          $s0, 0x4($v0)
    ctx->pc = 0x1aad80u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1aad84: 0xa7b60088  sh          $s6, 0x88($sp)
    ctx->pc = 0x1aad84u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 136), (uint16_t)GPR_U32(ctx, 22));
    // 0x1aad88: 0xa7b1008a  sh          $s1, 0x8A($sp)
    ctx->pc = 0x1aad88u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 138), (uint16_t)GPR_U32(ctx, 17));
    // 0x1aad8c: 0x84420006  lh          $v0, 0x6($v0)
    ctx->pc = 0x1aad8cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1aad90: 0xa7b0008c  sh          $s0, 0x8C($sp)
    ctx->pc = 0x1aad90u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 140), (uint16_t)GPR_U32(ctx, 16));
    // 0x1aad94: 0x1309004a  beq         $t8, $t1, . + 4 + (0x4A << 2)
    ctx->pc = 0x1AAD94u;
    {
        const bool branch_taken_0x1aad94 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 9));
        ctx->pc = 0x1AAD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAD94u;
        // 0x1aad98: 0xa7a2008e  sh          $v0, 0x8E($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 142), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aad94) {
            ctx->pc = 0x1AAEC0u;
            goto label_1aaec0;
        }
    }
    ctx->pc = 0x1AAD9Cu;
    // 0x1aad9c: 0x0  nop
    ctx->pc = 0x1aad9cu;
    // NOP
label_1aada0:
    // 0x1aada0: 0x80620001  lb          $v0, 0x1($v1)
    ctx->pc = 0x1aada0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x1aada4: 0x80760000  lb          $s6, 0x0($v1)
    ctx->pc = 0x1aada4u;
    SET_GPR_S32(ctx, 22, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1aada8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1aada8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aadac: 0x85c30000  lh          $v1, 0x0($t6)
    ctx->pc = 0x1aadacu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1aadb0: 0x11000017  beqz        $t0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1AADB0u;
    {
        const bool branch_taken_0x1aadb0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AADB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AADB0u;
        // 0x1aadb4: 0x838807  srav        $s1, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 3), GPR_U32(ctx, 4) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aadb0) {
            ctx->pc = 0x1AAE10u;
            goto label_1aae10;
        }
    }
    ctx->pc = 0x1AADB8u;
    // 0x1aadb8: 0x161e3c  dsll32      $v1, $s6, 24
    ctx->pc = 0x1aadb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) << (32 + 24));
    // 0x1aadbc: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1aadbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1aadc0: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1aadc0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1aadc4: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1aadc4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1aadc8: 0xe0c82d  daddu       $t9, $a3, $zero
    ctx->pc = 0x1aadc8u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aadcc: 0x0  nop
    ctx->pc = 0x1aadccu;
    // NOP
label_1aadd0:
    // 0x1aadd0: 0x83360000  lb          $s6, 0x0($t9)
    ctx->pc = 0x1aadd0u;
    SET_GPR_S32(ctx, 22, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 0)));
    // 0x1aadd4: 0x1476000a  bne         $v1, $s6, . + 4 + (0xA << 2)
    ctx->pc = 0x1AADD4u;
    {
        const bool branch_taken_0x1aadd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        if (branch_taken_0x1aadd4) {
            ctx->pc = 0x1AAE00u;
            goto label_1aae00;
        }
    }
    ctx->pc = 0x1AADDCu;
    // 0x1aaddc: 0x83360001  lb          $s6, 0x1($t9)
    ctx->pc = 0x1aaddcu;
    SET_GPR_S32(ctx, 22, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 1)));
    // 0x1aade0: 0x14560007  bne         $v0, $s6, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AADE0u;
    {
        const bool branch_taken_0x1aade0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x1aade0) {
            ctx->pc = 0x1AAE00u;
            goto label_1aae00;
        }
    }
    ctx->pc = 0x1AADE8u;
    // 0x1aade8: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x1aade8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1aadec: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1aadecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1aadf0: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x1aadf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x1aadf4: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x1aadf4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1aadf8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AADF8u;
    {
        const bool branch_taken_0x1aadf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AADFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AADF8u;
        // 0x1aadfc: 0x828807  srav        $s1, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aadf8) {
            ctx->pc = 0x1AAE10u;
            goto label_1aae10;
        }
    }
    ctx->pc = 0x1AAE00u;
label_1aae00:
    // 0x1aae00: 0x27390003  addiu       $t9, $t9, 0x3
    ctx->pc = 0x1aae00u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 3));
    // 0x1aae04: 0x83360000  lb          $s6, 0x0($t9)
    ctx->pc = 0x1aae04u;
    SET_GPR_S32(ctx, 22, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 0)));
    // 0x1aae08: 0x16c0fff1  bnez        $s6, . + 4 + (-0xF << 2)
    ctx->pc = 0x1AAE08u;
    {
        const bool branch_taken_0x1aae08 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AAE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAE08u;
        // 0x1aae0c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aae08) {
            ctx->pc = 0x1AADD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aadd0;
        }
    }
    ctx->pc = 0x1AAE10u;
label_1aae10:
    // 0x1aae10: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1aae10u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1aae14: 0xb31021  addu        $v0, $a1, $s3
    ctx->pc = 0x1aae14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    // 0x1aae18: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x1aae18u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aae1c: 0x1440ffbe  bnez        $v0, . + 4 + (-0x42 << 2)
    ctx->pc = 0x1AAE1Cu;
    {
        const bool branch_taken_0x1aae1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AAE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAE1Cu;
        // 0x1aae20: 0x2519021  addu        $s2, $s2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aae1c) {
            ctx->pc = 0x1AAD18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aad18;
        }
    }
    ctx->pc = 0x1AAE24u;
    // 0x1aae24: 0x0  nop
    ctx->pc = 0x1aae24u;
    // NOP
label_1aae28:
    // 0x1aae28: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x1aae28u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1aae2c: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x1AAE2Cu;
    {
        const bool branch_taken_0x1aae2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAE2Cu;
        // 0x1aae30: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aae2c) {
            ctx->pc = 0x1AAF28u;
            goto label_1aaf28;
        }
    }
    ctx->pc = 0x1AAE34u;
    // 0x1aae34: 0x80a20001  lb          $v0, 0x1($a1)
    ctx->pc = 0x1aae34u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x1aae38: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1AAE38u;
    {
        const bool branch_taken_0x1aae38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAE38u;
        // 0x1aae3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aae38) {
            ctx->pc = 0x1AAE78u;
            goto label_1aae78;
        }
    }
    ctx->pc = 0x1AAE40u;
label_1aae40:
    // 0x1aae40: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x1aae40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1aae44: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x1aae44u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aae48: 0x28620030  slti        $v0, $v1, 0x30
    ctx->pc = 0x1aae48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x1aae4c: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x1AAE4Cu;
    {
        const bool branch_taken_0x1aae4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aae4c) {
            ctx->pc = 0x1AAF30u;
            goto label_1aaf30;
        }
    }
    ctx->pc = 0x1AAE54u;
    // 0x1aae54: 0x2861003a  slti        $at, $v1, 0x3A
    ctx->pc = 0x1aae54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)58) ? 1 : 0);
    // 0x1aae58: 0x10200035  beqz        $at, . + 4 + (0x35 << 2)
    ctx->pc = 0x1AAE58u;
    {
        const bool branch_taken_0x1aae58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aae58) {
            ctx->pc = 0x1AAF30u;
            goto label_1aaf30;
        }
    }
    ctx->pc = 0x1AAE60u;
label_1aae60:
    // 0x1aae60: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1aae60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1aae64: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x1aae64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1aae68: 0x80420001  lb          $v0, 0x1($v0)
    ctx->pc = 0x1aae68u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1aae6c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1AAE6Cu;
    {
        const bool branch_taken_0x1aae6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aae6c) {
            ctx->pc = 0x1AAE40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aae40;
        }
    }
    ctx->pc = 0x1AAE74u;
    // 0x1aae74: 0x0  nop
    ctx->pc = 0x1aae74u;
    // NOP
label_1aae78:
    // 0x1aae78: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1aae78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1aae7c:
    // 0x1aae7c: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x1aae7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_1aae80:
    // 0x1aae80: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x1aae80u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1aae84: 0x1420002c  bnez        $at, . + 4 + (0x2C << 2)
    ctx->pc = 0x1AAE84u;
    {
        const bool branch_taken_0x1aae84 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aae84) {
            ctx->pc = 0x1AAF38u;
            goto label_1aaf38;
        }
    }
    ctx->pc = 0x1AAE8Cu;
    // 0x1aae8c: 0x2431021  addu        $v0, $s2, $v1
    ctx->pc = 0x1aae8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1aae90: 0xc2082a  slt         $at, $a2, $v0
    ctx->pc = 0x1aae90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1aae94: 0x10200028  beqz        $at, . + 4 + (0x28 << 2)
    ctx->pc = 0x1AAE94u;
    {
        const bool branch_taken_0x1aae94 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aae94) {
            ctx->pc = 0x1AAF38u;
            goto label_1aaf38;
        }
    }
    ctx->pc = 0x1AAE9Cu;
    // 0x1aae9c: 0x671823  subu        $v1, $v1, $a3
    ctx->pc = 0x1aae9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1aaea0: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1AAEA0u;
    {
        const bool branch_taken_0x1aaea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAEA0u;
        // 0x1aaea4: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaea0) {
            ctx->pc = 0x1AAE80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aae80;
        }
    }
    ctx->pc = 0x1AAEA8u;
label_1aaea8:
    // 0x1aaea8: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x1AAEA8u;
    {
        const bool branch_taken_0x1aaea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAEA8u;
        // 0x1aaeac: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaea8) {
            ctx->pc = 0x1AAD70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aad70;
        }
    }
    ctx->pc = 0x1AAEB0u;
label_1aaeb0:
    // 0x1aaeb0: 0x1000ffaf  b           . + 4 + (-0x51 << 2)
    ctx->pc = 0x1AAEB0u;
    {
        const bool branch_taken_0x1aaeb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAEB0u;
        // 0x1aaeb4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaeb0) {
            ctx->pc = 0x1AAD70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aad70;
        }
    }
    ctx->pc = 0x1AAEB8u;
label_1aaeb8:
    // 0x1aaeb8: 0x1000ffad  b           . + 4 + (-0x53 << 2)
    ctx->pc = 0x1AAEB8u;
    {
        const bool branch_taken_0x1aaeb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAEB8u;
        // 0x1aaebc: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaeb8) {
            ctx->pc = 0x1AAD70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aad70;
        }
    }
    ctx->pc = 0x1AAEC0u;
label_1aaec0:
    // 0x1aaec0: 0x87b00088  lh          $s0, 0x88($sp)
    ctx->pc = 0x1aaec0u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1aaec4: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AAEC4u;
    {
        const bool branch_taken_0x1aaec4 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x1AAEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAEC4u;
        // 0x1aaec8: 0x101043  sra         $v0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaec4) {
            ctx->pc = 0x1AAED4u;
            goto label_1aaed4;
        }
    }
    ctx->pc = 0x1AAECCu;
    // 0x1aaecc: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1aaeccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1aaed0: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1aaed0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1aaed4:
    // 0x1aaed4: 0x85f00000  lh          $s0, 0x0($t7)
    ctx->pc = 0x1aaed4u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1aaed8: 0xa7a20088  sh          $v0, 0x88($sp)
    ctx->pc = 0x1aaed8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 136), (uint16_t)GPR_U32(ctx, 2));
    // 0x1aaedc: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AAEDCu;
    {
        const bool branch_taken_0x1aaedc = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x1AAEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAEDCu;
        // 0x1aaee0: 0x101043  sra         $v0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaedc) {
            ctx->pc = 0x1AAEECu;
            goto label_1aaeec;
        }
    }
    ctx->pc = 0x1AAEE4u;
    // 0x1aaee4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1aaee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1aaee8: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1aaee8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1aaeec:
    // 0x1aaeec: 0x85d00000  lh          $s0, 0x0($t6)
    ctx->pc = 0x1aaeecu;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1aaef0: 0xa5e20000  sh          $v0, 0x0($t7)
    ctx->pc = 0x1aaef0u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1aaef4: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AAEF4u;
    {
        const bool branch_taken_0x1aaef4 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x1AAEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAEF4u;
        // 0x1aaef8: 0x101043  sra         $v0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaef4) {
            ctx->pc = 0x1AAF04u;
            goto label_1aaf04;
        }
    }
    ctx->pc = 0x1AAEFCu;
    // 0x1aaefc: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1aaefcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1aaf00: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1aaf00u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1aaf04:
    // 0x1aaf04: 0x85b00000  lh          $s0, 0x0($t5)
    ctx->pc = 0x1aaf04u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1aaf08: 0xa5c20000  sh          $v0, 0x0($t6)
    ctx->pc = 0x1aaf08u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1aaf0c: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AAF0Cu;
    {
        const bool branch_taken_0x1aaf0c = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x1AAF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAF0Cu;
        // 0x1aaf10: 0x101043  sra         $v0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaf0c) {
            ctx->pc = 0x1AAF1Cu;
            goto label_1aaf1c;
        }
    }
    ctx->pc = 0x1AAF14u;
    // 0x1aaf14: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1aaf14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1aaf18: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1aaf18u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1aaf1c:
    // 0x1aaf1c: 0x1000ffa0  b           . + 4 + (-0x60 << 2)
    ctx->pc = 0x1AAF1Cu;
    {
        const bool branch_taken_0x1aaf1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAF1Cu;
        // 0x1aaf20: 0xa5a20000  sh          $v0, 0x0($t5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 13), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaf1c) {
            ctx->pc = 0x1AADA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aada0;
        }
    }
    ctx->pc = 0x1AAF24u;
    // 0x1aaf24: 0x0  nop
    ctx->pc = 0x1aaf24u;
    // NOP
label_1aaf28:
    // 0x1aaf28: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x1AAF28u;
    {
        const bool branch_taken_0x1aaf28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAF28u;
        // 0x1aaf2c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaf28) {
            ctx->pc = 0x1AAE7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aae7c;
        }
    }
    ctx->pc = 0x1AAF30u;
label_1aaf30:
    // 0x1aaf30: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x1AAF30u;
    {
        const bool branch_taken_0x1aaf30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAF30u;
        // 0x1aaf34: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaf30) {
            ctx->pc = 0x1AAE60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aae60;
        }
    }
    ctx->pc = 0x1AAF38u;
label_1aaf38:
    // 0x1aaf38: 0x871018  mult        $v0, $a0, $a3
    ctx->pc = 0x1aaf38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1aaf3c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1aaf3cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1aaf40: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1aaf40u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1aaf44: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1aaf44u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1aaf48: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1aaf48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1aaf4c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1aaf4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1aaf50: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1aaf50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1aaf54: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1aaf54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1aaf58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1aaf58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1aaf5c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1aaf5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aaf60: 0x3e00008  jr          $ra
    ctx->pc = 0x1AAF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AAF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAF60u;
        // 0x1aaf64: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AAF60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AAF68u;
    // 0x1aaf68: 0x0  nop
    ctx->pc = 0x1aaf68u;
    // NOP
    // 0x1aaf6c: 0x0  nop
    ctx->pc = 0x1aaf6cu;
    // NOP
    // 0x1aaf70: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AAF70u;
    {
        const bool branch_taken_0x1aaf70 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x1AAF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAF70u;
        // 0x1aaf74: 0x51043  sra         $v0, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaf70) {
            ctx->pc = 0x1AAF80u;
            goto label_1aaf80;
        }
    }
    ctx->pc = 0x1AAF78u;
    // 0x1aaf78: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x1aaf78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1aaf7c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1aaf7cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1aaf80:
    // 0x1aaf80: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x1aaf80u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1aaf84: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AAF84u;
    {
        const bool branch_taken_0x1aaf84 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AAF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAF84u;
        // 0x1aaf88: 0x2446041b  addiu       $a2, $v0, 0x41B (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1051));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaf84) {
            ctx->pc = 0x1AAF90u;
            goto label_1aaf90;
        }
    }
    ctx->pc = 0x1AAF8Cu;
    // 0x1aaf8c: 0x2406041f  addiu       $a2, $zero, 0x41F
    ctx->pc = 0x1aaf8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1055));
label_1aaf90:
    // 0x1aaf90: 0x8069db8  j           func_1A76E0
    ctx->pc = 0x1AAF90u;
    ctx->pc = 0x1AAF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAF90u;
    // 0x1aaf94: 0x2405041a  addiu       $a1, $zero, 0x41A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1050));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A76E0u;
    sub_001A76E0_0x1a76e0(rdram, ctx, runtime); return;
    ctx->pc = 0x1AAF98u;
    // 0x1aaf98: 0x0  nop
    ctx->pc = 0x1aaf98u;
    // NOP
    // 0x1aaf9c: 0x0  nop
    ctx->pc = 0x1aaf9cu;
    // NOP
    ctx->pc = 0x1aafa0u;
}
