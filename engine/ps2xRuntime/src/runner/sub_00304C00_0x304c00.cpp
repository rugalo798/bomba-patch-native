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

// Function: sub_00304C00
// Address: 0x304c00 - 0x305b90
void sub_00304C00_0x304c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00304C00_0x304c00");
#endif

    switch (ctx->pc) {
        case 0x304c68u: goto label_304c68;
        case 0x304c8cu: goto label_304c8c;
        case 0x304c98u: goto label_304c98;
        case 0x304e20u: goto label_304e20;
        case 0x304e6cu: goto label_304e6c;
        case 0x304e90u: goto label_304e90;
        case 0x304f44u: goto label_304f44;
        case 0x304f68u: goto label_304f68;
        case 0x304f7cu: goto label_304f7c;
        case 0x304f88u: goto label_304f88;
        case 0x304fb8u: goto label_304fb8;
        case 0x304fe8u: goto label_304fe8;
        case 0x305018u: goto label_305018;
        case 0x305048u: goto label_305048;
        case 0x305078u: goto label_305078;
        case 0x3050a8u: goto label_3050a8;
        case 0x3050d8u: goto label_3050d8;
        case 0x305138u: goto label_305138;
        case 0x305148u: goto label_305148;
        case 0x3051c4u: goto label_3051c4;
        case 0x3051e8u: goto label_3051e8;
        case 0x305200u: goto label_305200;
        case 0x305210u: goto label_305210;
        case 0x305240u: goto label_305240;
        case 0x305270u: goto label_305270;
        case 0x3052a0u: goto label_3052a0;
        case 0x3052d0u: goto label_3052d0;
        case 0x305300u: goto label_305300;
        case 0x305330u: goto label_305330;
        case 0x305360u: goto label_305360;
        case 0x3053c0u: goto label_3053c0;
        case 0x3053d0u: goto label_3053d0;
        case 0x305424u: goto label_305424;
        case 0x3054acu: goto label_3054ac;
        case 0x305508u: goto label_305508;
        case 0x305538u: goto label_305538;
        case 0x305548u: goto label_305548;
        case 0x305598u: goto label_305598;
        case 0x3055c8u: goto label_3055c8;
        case 0x305620u: goto label_305620;
        case 0x305650u: goto label_305650;
        case 0x305660u: goto label_305660;
        case 0x3056b0u: goto label_3056b0;
        case 0x305714u: goto label_305714;
        case 0x305740u: goto label_305740;
        case 0x305760u: goto label_305760;
        case 0x305798u: goto label_305798;
        case 0x3057d0u: goto label_3057d0;
        case 0x3057f8u: goto label_3057f8;
        case 0x305844u: goto label_305844;
        case 0x3058a4u: goto label_3058a4;
        case 0x305900u: goto label_305900;
        case 0x305930u: goto label_305930;
        case 0x305940u: goto label_305940;
        case 0x305990u: goto label_305990;
        case 0x3059c0u: goto label_3059c0;
        case 0x305a10u: goto label_305a10;
        case 0x305a40u: goto label_305a40;
        case 0x305a50u: goto label_305a50;
        case 0x305aa0u: goto label_305aa0;
        case 0x305af0u: goto label_305af0;
        case 0x305b00u: goto label_305b00;
        case 0x305b10u: goto label_305b10;
        case 0x305b20u: goto label_305b20;
        case 0x305b30u: goto label_305b30;
        case 0x305b40u: goto label_305b40;
        case 0x305b50u: goto label_305b50;
        case 0x305b60u: goto label_305b60;
        default: break;
    }

    ctx->pc = 0x304c00u;

    // 0x304c00: 0x27bdfd90  addiu       $sp, $sp, -0x270
    ctx->pc = 0x304c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966672));
    // 0x304c04: 0x7082a  slt         $at, $zero, $a3
    ctx->pc = 0x304c04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x304c08: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x304c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x304c0c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x304c0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304c10: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x304c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x304c14: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x304c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x304c18: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x304c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x304c1c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x304c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x304c20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x304c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x304c24: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x304c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x304c28: 0x1020008b  beqz        $at, . + 4 + (0x8B << 2)
    ctx->pc = 0x304C28u;
    {
        const bool branch_taken_0x304c28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x304C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304C28u;
        // 0x304c2c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304c28) {
            ctx->pc = 0x304E58u;
            goto label_304e58;
        }
    }
    ctx->pc = 0x304C30u;
    // 0x304c30: 0x28e10009  slti        $at, $a3, 0x9
    ctx->pc = 0x304c30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x304c34: 0x14200074  bnez        $at, . + 4 + (0x74 << 2)
    ctx->pc = 0x304C34u;
    {
        const bool branch_taken_0x304c34 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x304C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304C34u;
        // 0x304c38: 0x24eefff8  addiu       $t6, $a3, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304c34) {
            ctx->pc = 0x304E08u;
            goto label_304e08;
        }
    }
    ctx->pc = 0x304C3Cu;
    // 0x304c3c: 0xe0082a  slt         $at, $a3, $zero
    ctx->pc = 0x304c3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x304c40: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x304c40u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304c44: 0x142003aa  bnez        $at, . + 4 + (0x3AA << 2)
    ctx->pc = 0x304C44u;
    {
        const bool branch_taken_0x304c44 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x304C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304C44u;
        // 0x304c48: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304c44) {
            ctx->pc = 0x305AF0u;
            goto label_305af0;
        }
    }
    ctx->pc = 0x304C4Cu;
    // 0x304c4c: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x304c4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x304c50: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x304c50u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x304c54: 0xe1082a  slt         $at, $a3, $at
    ctx->pc = 0x304c54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x304c58: 0x102003a5  beqz        $at, . + 4 + (0x3A5 << 2)
    ctx->pc = 0x304C58u;
    {
        const bool branch_taken_0x304c58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x304c58) {
            ctx->pc = 0x305AF0u;
            goto label_305af0;
        }
    }
    ctx->pc = 0x304C60u;
    // 0x304c60: 0x100003a3  b           . + 4 + (0x3A3 << 2)
    ctx->pc = 0x304C60u;
    {
        const bool branch_taken_0x304c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x304C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304C60u;
        // 0x304c64: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304c60) {
            ctx->pc = 0x305AF0u;
            goto label_305af0;
        }
    }
    ctx->pc = 0x304C68u;
label_304c68:
    // 0x304c68: 0xe31824  and         $v1, $a3, $v1
    ctx->pc = 0x304c68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & GPR_U64(ctx, 3));
    // 0x304c6c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x304C6Cu;
    {
        const bool branch_taken_0x304c6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x304C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304C6Cu;
        // 0x304c70: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304c6c) {
            ctx->pc = 0x304C80u;
            goto label_304c80;
        }
    }
    ctx->pc = 0x304C74u;
    // 0x304c74: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x304C74u;
    {
        const bool branch_taken_0x304c74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x304c74) {
            ctx->pc = 0x304C80u;
            goto label_304c80;
        }
    }
    ctx->pc = 0x304C7Cu;
    // 0x304c7c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x304c7cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_304c80:
    // 0x304c80: 0x11000002  beqz        $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x304C80u;
    {
        const bool branch_taken_0x304c80 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x304c80) {
            ctx->pc = 0x304C8Cu;
            goto label_304c8c;
        }
    }
    ctx->pc = 0x304C88u;
    // 0x304c88: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x304c88u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_304c8c:
    // 0x304c8c: 0x1120005e  beqz        $t1, . + 4 + (0x5E << 2)
    ctx->pc = 0x304C8Cu;
    {
        const bool branch_taken_0x304c8c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x304c8c) {
            ctx->pc = 0x304E08u;
            goto label_304e08;
        }
    }
    ctx->pc = 0x304C94u;
    // 0x304c94: 0x27af01c0  addiu       $t7, $sp, 0x1C0
    ctx->pc = 0x304c94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
label_304c98:
    // 0x304c98: 0xd04021  addu        $t0, $a2, $s0
    ctx->pc = 0x304c98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x304c9c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x304c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x304ca0: 0x84100  sll         $t0, $t0, 4
    ctx->pc = 0x304ca0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x304ca4: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x304ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x304ca8: 0x884021  addu        $t0, $a0, $t0
    ctx->pc = 0x304ca8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x304cac: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x304cacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x304cb0: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x304cb0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x304cb4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x304cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x304cb8: 0xade80000  sw          $t0, 0x0($t7)
    ctx->pc = 0x304cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 8));
    // 0x304cbc: 0x246b0004  addiu       $t3, $v1, 0x4
    ctx->pc = 0x304cbcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x304cc0: 0x8dec0000  lw          $t4, 0x0($t7)
    ctx->pc = 0x304cc0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x304cc4: 0x26030002  addiu       $v1, $s0, 0x2
    ctx->pc = 0x304cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x304cc8: 0xc34021  addu        $t0, $a2, $v1
    ctx->pc = 0x304cc8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x304ccc: 0x26030003  addiu       $v1, $s0, 0x3
    ctx->pc = 0x304cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
    // 0x304cd0: 0x84100  sll         $t0, $t0, 4
    ctx->pc = 0x304cd0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x304cd4: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x304cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x304cd8: 0x884021  addu        $t0, $a0, $t0
    ctx->pc = 0x304cd8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x304cdc: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x304cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x304ce0: 0x250a0004  addiu       $t2, $t0, 0x4
    ctx->pc = 0x304ce0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x304ce4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x304ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x304ce8: 0x858d0006  lh          $t5, 0x6($t4)
    ctx->pc = 0x304ce8u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 6)));
    // 0x304cec: 0x24690004  addiu       $t1, $v1, 0x4
    ctx->pc = 0x304cecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x304cf0: 0x26030004  addiu       $v1, $s0, 0x4
    ctx->pc = 0x304cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x304cf4: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x304cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x304cf8: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x304cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x304cfc: 0x834021  addu        $t0, $a0, $v1
    ctx->pc = 0x304cfcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x304d00: 0x26030005  addiu       $v1, $s0, 0x5
    ctx->pc = 0x304d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 5));
    // 0x304d04: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x304d04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x304d08: 0x858c0008  lh          $t4, 0x8($t4)
    ctx->pc = 0x304d08u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x304d0c: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x304d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x304d10: 0x38900  sll         $s1, $v1, 4
    ctx->pc = 0x304d10u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x304d14: 0x26030006  addiu       $v1, $s0, 0x6
    ctx->pc = 0x304d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    // 0x304d18: 0x919021  addu        $s2, $a0, $s1
    ctx->pc = 0x304d18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x304d1c: 0xc38821  addu        $s1, $a2, $v1
    ctx->pc = 0x304d1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x304d20: 0x118900  sll         $s1, $s1, 4
    ctx->pc = 0x304d20u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x304d24: 0x26430004  addiu       $v1, $s2, 0x4
    ctx->pc = 0x304d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x304d28: 0x1ac6823  subu        $t5, $t5, $t4
    ctx->pc = 0x304d28u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x304d2c: 0xaded0004  sw          $t5, 0x4($t7)
    ctx->pc = 0x304d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 13));
    // 0x304d30: 0x916021  addu        $t4, $a0, $s1
    ctx->pc = 0x304d30u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x304d34: 0xadeb0008  sw          $t3, 0x8($t7)
    ctx->pc = 0x304d34u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 11));
    // 0x304d38: 0x258d0004  addiu       $t5, $t4, 0x4
    ctx->pc = 0x304d38u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
    // 0x304d3c: 0x8df10008  lw          $s1, 0x8($t7)
    ctx->pc = 0x304d3cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x304d40: 0x260b0007  addiu       $t3, $s0, 0x7
    ctx->pc = 0x304d40u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 7));
    // 0x304d44: 0xcb5821  addu        $t3, $a2, $t3
    ctx->pc = 0x304d44u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 11)));
    // 0x304d48: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x304d48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x304d4c: 0xb5900  sll         $t3, $t3, 4
    ctx->pc = 0x304d4cu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x304d50: 0x8b6021  addu        $t4, $a0, $t3
    ctx->pc = 0x304d50u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x304d54: 0x258c0004  addiu       $t4, $t4, 0x4
    ctx->pc = 0x304d54u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
    // 0x304d58: 0x20e582a  slt         $t3, $s0, $t6
    ctx->pc = 0x304d58u;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x304d5c: 0x86320006  lh          $s2, 0x6($s1)
    ctx->pc = 0x304d5cu;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x304d60: 0x86310008  lh          $s1, 0x8($s1)
    ctx->pc = 0x304d60u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x304d64: 0x2518823  subu        $s1, $s2, $s1
    ctx->pc = 0x304d64u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x304d68: 0xadf1000c  sw          $s1, 0xC($t7)
    ctx->pc = 0x304d68u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 17));
    // 0x304d6c: 0xadea0010  sw          $t2, 0x10($t7)
    ctx->pc = 0x304d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 10));
    // 0x304d70: 0x8dea0010  lw          $t2, 0x10($t7)
    ctx->pc = 0x304d70u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x304d74: 0x85510006  lh          $s1, 0x6($t2)
    ctx->pc = 0x304d74u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 6)));
    // 0x304d78: 0x854a0008  lh          $t2, 0x8($t2)
    ctx->pc = 0x304d78u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x304d7c: 0x22a5023  subu        $t2, $s1, $t2
    ctx->pc = 0x304d7cu;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 10)));
    // 0x304d80: 0xadea0014  sw          $t2, 0x14($t7)
    ctx->pc = 0x304d80u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 10));
    // 0x304d84: 0xade90018  sw          $t1, 0x18($t7)
    ctx->pc = 0x304d84u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 24), GPR_U32(ctx, 9));
    // 0x304d88: 0x8de90018  lw          $t1, 0x18($t7)
    ctx->pc = 0x304d88u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x304d8c: 0x852a0006  lh          $t2, 0x6($t1)
    ctx->pc = 0x304d8cu;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 6)));
    // 0x304d90: 0x85290008  lh          $t1, 0x8($t1)
    ctx->pc = 0x304d90u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x304d94: 0x1494823  subu        $t1, $t2, $t1
    ctx->pc = 0x304d94u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x304d98: 0xade9001c  sw          $t1, 0x1C($t7)
    ctx->pc = 0x304d98u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 28), GPR_U32(ctx, 9));
    // 0x304d9c: 0xade80020  sw          $t0, 0x20($t7)
    ctx->pc = 0x304d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 32), GPR_U32(ctx, 8));
    // 0x304da0: 0x8de80020  lw          $t0, 0x20($t7)
    ctx->pc = 0x304da0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x304da4: 0x85090006  lh          $t1, 0x6($t0)
    ctx->pc = 0x304da4u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 6)));
    // 0x304da8: 0x85080008  lh          $t0, 0x8($t0)
    ctx->pc = 0x304da8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x304dac: 0x1284023  subu        $t0, $t1, $t0
    ctx->pc = 0x304dacu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x304db0: 0xade80024  sw          $t0, 0x24($t7)
    ctx->pc = 0x304db0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 36), GPR_U32(ctx, 8));
    // 0x304db4: 0xade30028  sw          $v1, 0x28($t7)
    ctx->pc = 0x304db4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 40), GPR_U32(ctx, 3));
    // 0x304db8: 0x8de30028  lw          $v1, 0x28($t7)
    ctx->pc = 0x304db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x304dbc: 0x84680006  lh          $t0, 0x6($v1)
    ctx->pc = 0x304dbcu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x304dc0: 0x84630008  lh          $v1, 0x8($v1)
    ctx->pc = 0x304dc0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x304dc4: 0x1031823  subu        $v1, $t0, $v1
    ctx->pc = 0x304dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x304dc8: 0xade3002c  sw          $v1, 0x2C($t7)
    ctx->pc = 0x304dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 44), GPR_U32(ctx, 3));
    // 0x304dcc: 0xaded0030  sw          $t5, 0x30($t7)
    ctx->pc = 0x304dccu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 48), GPR_U32(ctx, 13));
    // 0x304dd0: 0x8de30030  lw          $v1, 0x30($t7)
    ctx->pc = 0x304dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
    // 0x304dd4: 0x84680006  lh          $t0, 0x6($v1)
    ctx->pc = 0x304dd4u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x304dd8: 0x84630008  lh          $v1, 0x8($v1)
    ctx->pc = 0x304dd8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x304ddc: 0x1031823  subu        $v1, $t0, $v1
    ctx->pc = 0x304ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x304de0: 0xade30034  sw          $v1, 0x34($t7)
    ctx->pc = 0x304de0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 52), GPR_U32(ctx, 3));
    // 0x304de4: 0xadec0038  sw          $t4, 0x38($t7)
    ctx->pc = 0x304de4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 56), GPR_U32(ctx, 12));
    // 0x304de8: 0x8de30038  lw          $v1, 0x38($t7)
    ctx->pc = 0x304de8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
    // 0x304dec: 0x84680006  lh          $t0, 0x6($v1)
    ctx->pc = 0x304decu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x304df0: 0x84630008  lh          $v1, 0x8($v1)
    ctx->pc = 0x304df0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x304df4: 0x1031823  subu        $v1, $t0, $v1
    ctx->pc = 0x304df4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x304df8: 0xade3003c  sw          $v1, 0x3C($t7)
    ctx->pc = 0x304df8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 60), GPR_U32(ctx, 3));
    // 0x304dfc: 0x1560ffa6  bnez        $t3, . + 4 + (-0x5A << 2)
    ctx->pc = 0x304DFCu;
    {
        const bool branch_taken_0x304dfc = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x304E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304DFCu;
        // 0x304e00: 0x25ef0040  addiu       $t7, $t7, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304dfc) {
            ctx->pc = 0x304C98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_304c98;
        }
    }
    ctx->pc = 0x304E04u;
    // 0x304e04: 0x0  nop
    ctx->pc = 0x304e04u;
    // NOP
label_304e08:
    // 0x304e08: 0x207082a  slt         $at, $s0, $a3
    ctx->pc = 0x304e08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x304e0c: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x304E0Cu;
    {
        const bool branch_taken_0x304e0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x304e0c) {
            ctx->pc = 0x304E58u;
            goto label_304e58;
        }
    }
    ctx->pc = 0x304E14u;
    // 0x304e14: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x304e14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x304e18: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x304e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x304e1c: 0x246a01c0  addiu       $t2, $v1, 0x1C0
    ctx->pc = 0x304e1cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 448));
label_304e20:
    // 0x304e20: 0xd01821  addu        $v1, $a2, $s0
    ctx->pc = 0x304e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x304e24: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x304e24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x304e28: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x304e28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x304e2c: 0x834021  addu        $t0, $a0, $v1
    ctx->pc = 0x304e2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x304e30: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x304e30u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x304e34: 0x207182a  slt         $v1, $s0, $a3
    ctx->pc = 0x304e34u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x304e38: 0xad480000  sw          $t0, 0x0($t2)
    ctx->pc = 0x304e38u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 8));
    // 0x304e3c: 0x8d480000  lw          $t0, 0x0($t2)
    ctx->pc = 0x304e3cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x304e40: 0x85090006  lh          $t1, 0x6($t0)
    ctx->pc = 0x304e40u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 6)));
    // 0x304e44: 0x85080008  lh          $t0, 0x8($t0)
    ctx->pc = 0x304e44u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x304e48: 0x1284023  subu        $t0, $t1, $t0
    ctx->pc = 0x304e48u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x304e4c: 0xad480004  sw          $t0, 0x4($t2)
    ctx->pc = 0x304e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 8));
    // 0x304e50: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x304E50u;
    {
        const bool branch_taken_0x304e50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x304E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304E50u;
        // 0x304e54: 0x254a0008  addiu       $t2, $t2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304e50) {
            ctx->pc = 0x304E20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_304e20;
        }
    }
    ctx->pc = 0x304E58u;
label_304e58:
    // 0x304e58: 0x24e9ffff  addiu       $t1, $a3, -0x1
    ctx->pc = 0x304e58u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x304e5c: 0x9082a  slt         $at, $zero, $t1
    ctx->pc = 0x304e5cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x304e60: 0x10200027  beqz        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x304E60u;
    {
        const bool branch_taken_0x304e60 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x304E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304E60u;
        // 0x304e64: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304e60) {
            ctx->pc = 0x304F00u;
            goto label_304f00;
        }
    }
    ctx->pc = 0x304E68u;
    // 0x304e68: 0x27ab01c0  addiu       $t3, $sp, 0x1C0
    ctx->pc = 0x304e68u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
label_304e6c:
    // 0x304e6c: 0x8d6c0004  lw          $t4, 0x4($t3)
    ctx->pc = 0x304e6cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x304e70: 0x254e0001  addiu       $t6, $t2, 0x1
    ctx->pc = 0x304e70u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x304e74: 0x1c7082a  slt         $at, $t6, $a3
    ctx->pc = 0x304e74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x304e78: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x304E78u;
    {
        const bool branch_taken_0x304e78 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x304E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304E78u;
        // 0x304e7c: 0x140682d  daddu       $t5, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304e78) {
            ctx->pc = 0x304EB8u;
            goto label_304eb8;
        }
    }
    ctx->pc = 0x304E80u;
    // 0x304e80: 0xe18c0  sll         $v1, $t6, 3
    ctx->pc = 0x304e80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
    // 0x304e84: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x304e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x304e88: 0x246801c0  addiu       $t0, $v1, 0x1C0
    ctx->pc = 0x304e88u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 448));
    // 0x304e8c: 0x0  nop
    ctx->pc = 0x304e8cu;
    // NOP
label_304e90:
    // 0x304e90: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x304e90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x304e94: 0x183082a  slt         $at, $t4, $v1
    ctx->pc = 0x304e94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x304e98: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x304E98u;
    {
        const bool branch_taken_0x304e98 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x304e98) {
            ctx->pc = 0x304EA8u;
            goto label_304ea8;
        }
    }
    ctx->pc = 0x304EA0u;
    // 0x304ea0: 0x60602d  daddu       $t4, $v1, $zero
    ctx->pc = 0x304ea0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304ea4: 0x1c0682d  daddu       $t5, $t6, $zero
    ctx->pc = 0x304ea4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_304ea8:
    // 0x304ea8: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x304ea8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x304eac: 0x1c7182a  slt         $v1, $t6, $a3
    ctx->pc = 0x304eacu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x304eb0: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x304EB0u;
    {
        const bool branch_taken_0x304eb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x304EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304EB0u;
        // 0x304eb4: 0x25080008  addiu       $t0, $t0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304eb0) {
            ctx->pc = 0x304E90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_304e90;
        }
    }
    ctx->pc = 0x304EB8u;
label_304eb8:
    // 0x304eb8: 0xd18c0  sll         $v1, $t5, 3
    ctx->pc = 0x304eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 13), 3));
    // 0x304ebc: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x304ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x304ec0: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x304ec0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x304ec4: 0x246801c0  addiu       $t0, $v1, 0x1C0
    ctx->pc = 0x304ec4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 448));
    // 0x304ec8: 0xc5630000  lwc1        $f3, 0x0($t3)
    ctx->pc = 0x304ec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x304ecc: 0x149182a  slt         $v1, $t2, $t1
    ctx->pc = 0x304eccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x304ed0: 0xc5620004  lwc1        $f2, 0x4($t3)
    ctx->pc = 0x304ed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x304ed4: 0xc5010000  lwc1        $f1, 0x0($t0)
    ctx->pc = 0x304ed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x304ed8: 0xc5000004  lwc1        $f0, 0x4($t0)
    ctx->pc = 0x304ed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x304edc: 0xe7a30268  swc1        $f3, 0x268($sp)
    ctx->pc = 0x304edcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 616), bits); }
    // 0x304ee0: 0xe7a2026c  swc1        $f2, 0x26C($sp)
    ctx->pc = 0x304ee0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 620), bits); }
    // 0x304ee4: 0xe5610000  swc1        $f1, 0x0($t3)
    ctx->pc = 0x304ee4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 0), bits); }
    // 0x304ee8: 0xe5600004  swc1        $f0, 0x4($t3)
    ctx->pc = 0x304ee8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 4), bits); }
    // 0x304eec: 0xe5030000  swc1        $f3, 0x0($t0)
    ctx->pc = 0x304eecu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
    // 0x304ef0: 0x256b0008  addiu       $t3, $t3, 0x8
    ctx->pc = 0x304ef0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 8));
    // 0x304ef4: 0x1460ffdd  bnez        $v1, . + 4 + (-0x23 << 2)
    ctx->pc = 0x304EF4u;
    {
        const bool branch_taken_0x304ef4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x304EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304EF4u;
        // 0x304ef8: 0xe5020004  swc1        $f2, 0x4($t0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x304ef4) {
            ctx->pc = 0x304E6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_304e6c;
        }
    }
    ctx->pc = 0x304EFCu;
    // 0x304efc: 0x0  nop
    ctx->pc = 0x304efcu;
    // NOP
label_304f00:
    // 0x304f00: 0x7082a  slt         $at, $zero, $a3
    ctx->pc = 0x304f00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x304f04: 0x1020009e  beqz        $at, . + 4 + (0x9E << 2)
    ctx->pc = 0x304F04u;
    {
        const bool branch_taken_0x304f04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x304F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304F04u;
        // 0x304f08: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304f04) {
            ctx->pc = 0x305180u;
            goto label_305180;
        }
    }
    ctx->pc = 0x304F0Cu;
    // 0x304f0c: 0x28e10009  slti        $at, $a3, 0x9
    ctx->pc = 0x304f0cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x304f10: 0x1420007f  bnez        $at, . + 4 + (0x7F << 2)
    ctx->pc = 0x304F10u;
    {
        const bool branch_taken_0x304f10 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x304F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304F10u;
        // 0x304f14: 0x24e8fff8  addiu       $t0, $a3, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304f10) {
            ctx->pc = 0x305110u;
            goto label_305110;
        }
    }
    ctx->pc = 0x304F18u;
    // 0x304f18: 0xe0082a  slt         $at, $a3, $zero
    ctx->pc = 0x304f18u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x304f1c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x304f1cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304f20: 0x142002f7  bnez        $at, . + 4 + (0x2F7 << 2)
    ctx->pc = 0x304F20u;
    {
        const bool branch_taken_0x304f20 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x304F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304F20u;
        // 0x304f24: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304f20) {
            ctx->pc = 0x305B00u;
            goto label_305b00;
        }
    }
    ctx->pc = 0x304F28u;
    // 0x304f28: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x304f28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x304f2c: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x304f2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x304f30: 0xe1082a  slt         $at, $a3, $at
    ctx->pc = 0x304f30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x304f34: 0x102002f2  beqz        $at, . + 4 + (0x2F2 << 2)
    ctx->pc = 0x304F34u;
    {
        const bool branch_taken_0x304f34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x304f34) {
            ctx->pc = 0x305B00u;
            goto label_305b00;
        }
    }
    ctx->pc = 0x304F3Cu;
    // 0x304f3c: 0x100002f0  b           . + 4 + (0x2F0 << 2)
    ctx->pc = 0x304F3Cu;
    {
        const bool branch_taken_0x304f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x304F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304F3Cu;
        // 0x304f40: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304f3c) {
            ctx->pc = 0x305B00u;
            goto label_305b00;
        }
    }
    ctx->pc = 0x304F44u;
label_304f44:
    // 0x304f44: 0xe31824  and         $v1, $a3, $v1
    ctx->pc = 0x304f44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & GPR_U64(ctx, 3));
    // 0x304f48: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x304F48u;
    {
        const bool branch_taken_0x304f48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x304F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304F48u;
        // 0x304f4c: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304f48) {
            ctx->pc = 0x304F5Cu;
            goto label_304f5c;
        }
    }
    ctx->pc = 0x304F50u;
    // 0x304f50: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x304F50u;
    {
        const bool branch_taken_0x304f50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x304f50) {
            ctx->pc = 0x304F5Cu;
            goto label_304f5c;
        }
    }
    ctx->pc = 0x304F58u;
    // 0x304f58: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x304f58u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_304f5c:
    // 0x304f5c: 0x11400002  beqz        $t2, . + 4 + (0x2 << 2)
    ctx->pc = 0x304F5Cu;
    {
        const bool branch_taken_0x304f5c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x304f5c) {
            ctx->pc = 0x304F68u;
            goto label_304f68;
        }
    }
    ctx->pc = 0x304F64u;
    // 0x304f64: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x304f64u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_304f68:
    // 0x304f68: 0x11600069  beqz        $t3, . + 4 + (0x69 << 2)
    ctx->pc = 0x304F68u;
    {
        const bool branch_taken_0x304f68 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x304f68) {
            ctx->pc = 0x305110u;
            goto label_305110;
        }
    }
    ctx->pc = 0x304F70u;
    // 0x304f70: 0x27ab01c0  addiu       $t3, $sp, 0x1C0
    ctx->pc = 0x304f70u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x304f74: 0x27aa0080  addiu       $t2, $sp, 0x80
    ctx->pc = 0x304f74u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x304f78: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x304f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_304f7c:
    // 0x304f7c: 0x8d700000  lw          $s0, 0x0($t3)
    ctx->pc = 0x304f7cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x304f80: 0x60702d  daddu       $t6, $v1, $zero
    ctx->pc = 0x304f80u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304f84: 0x140782d  daddu       $t7, $t2, $zero
    ctx->pc = 0x304f84u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_304f88:
    // 0x304f88: 0x860d0000  lh          $t5, 0x0($s0)
    ctx->pc = 0x304f88u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x304f8c: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x304f8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x304f90: 0x860c0002  lh          $t4, 0x2($s0)
    ctx->pc = 0x304f90u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x304f94: 0xa5ed0000  sh          $t5, 0x0($t7)
    ctx->pc = 0x304f94u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x304f98: 0xa5ec0002  sh          $t4, 0x2($t7)
    ctx->pc = 0x304f98u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 2), (uint16_t)GPR_U32(ctx, 12));
    // 0x304f9c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x304f9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x304fa0: 0x1dc0fff9  bgtz        $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x304FA0u;
    {
        const bool branch_taken_0x304fa0 = (GPR_S64(ctx, 14) > 0);
        ctx->pc = 0x304FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304FA0u;
        // 0x304fa4: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304fa0) {
            ctx->pc = 0x304F88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_304f88;
        }
    }
    ctx->pc = 0x304FA8u;
    // 0x304fa8: 0x8d700008  lw          $s0, 0x8($t3)
    ctx->pc = 0x304fa8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x304fac: 0x254f0010  addiu       $t7, $t2, 0x10
    ctx->pc = 0x304facu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
    // 0x304fb0: 0x60702d  daddu       $t6, $v1, $zero
    ctx->pc = 0x304fb0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304fb4: 0x0  nop
    ctx->pc = 0x304fb4u;
    // NOP
label_304fb8:
    // 0x304fb8: 0x860d0000  lh          $t5, 0x0($s0)
    ctx->pc = 0x304fb8u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x304fbc: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x304fbcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x304fc0: 0x860c0002  lh          $t4, 0x2($s0)
    ctx->pc = 0x304fc0u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x304fc4: 0xa5ed0000  sh          $t5, 0x0($t7)
    ctx->pc = 0x304fc4u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x304fc8: 0xa5ec0002  sh          $t4, 0x2($t7)
    ctx->pc = 0x304fc8u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 2), (uint16_t)GPR_U32(ctx, 12));
    // 0x304fcc: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x304fccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x304fd0: 0x1dc0fff9  bgtz        $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x304FD0u;
    {
        const bool branch_taken_0x304fd0 = (GPR_S64(ctx, 14) > 0);
        ctx->pc = 0x304FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304FD0u;
        // 0x304fd4: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304fd0) {
            ctx->pc = 0x304FB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_304fb8;
        }
    }
    ctx->pc = 0x304FD8u;
    // 0x304fd8: 0x8d700010  lw          $s0, 0x10($t3)
    ctx->pc = 0x304fd8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 16)));
    // 0x304fdc: 0x254f0020  addiu       $t7, $t2, 0x20
    ctx->pc = 0x304fdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), 32));
    // 0x304fe0: 0x60702d  daddu       $t6, $v1, $zero
    ctx->pc = 0x304fe0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304fe4: 0x0  nop
    ctx->pc = 0x304fe4u;
    // NOP
label_304fe8:
    // 0x304fe8: 0x860d0000  lh          $t5, 0x0($s0)
    ctx->pc = 0x304fe8u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x304fec: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x304fecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x304ff0: 0x860c0002  lh          $t4, 0x2($s0)
    ctx->pc = 0x304ff0u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x304ff4: 0xa5ed0000  sh          $t5, 0x0($t7)
    ctx->pc = 0x304ff4u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x304ff8: 0xa5ec0002  sh          $t4, 0x2($t7)
    ctx->pc = 0x304ff8u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 2), (uint16_t)GPR_U32(ctx, 12));
    // 0x304ffc: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x304ffcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x305000: 0x1dc0fff9  bgtz        $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x305000u;
    {
        const bool branch_taken_0x305000 = (GPR_S64(ctx, 14) > 0);
        ctx->pc = 0x305004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305000u;
        // 0x305004: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305000) {
            ctx->pc = 0x304FE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_304fe8;
        }
    }
    ctx->pc = 0x305008u;
    // 0x305008: 0x8d700018  lw          $s0, 0x18($t3)
    ctx->pc = 0x305008u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 24)));
    // 0x30500c: 0x254f0030  addiu       $t7, $t2, 0x30
    ctx->pc = 0x30500cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), 48));
    // 0x305010: 0x60702d  daddu       $t6, $v1, $zero
    ctx->pc = 0x305010u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305014: 0x0  nop
    ctx->pc = 0x305014u;
    // NOP
label_305018:
    // 0x305018: 0x860d0000  lh          $t5, 0x0($s0)
    ctx->pc = 0x305018u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x30501c: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x30501cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x305020: 0x860c0002  lh          $t4, 0x2($s0)
    ctx->pc = 0x305020u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x305024: 0xa5ed0000  sh          $t5, 0x0($t7)
    ctx->pc = 0x305024u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x305028: 0xa5ec0002  sh          $t4, 0x2($t7)
    ctx->pc = 0x305028u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 2), (uint16_t)GPR_U32(ctx, 12));
    // 0x30502c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x30502cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x305030: 0x1dc0fff9  bgtz        $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x305030u;
    {
        const bool branch_taken_0x305030 = (GPR_S64(ctx, 14) > 0);
        ctx->pc = 0x305034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305030u;
        // 0x305034: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305030) {
            ctx->pc = 0x305018u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305018;
        }
    }
    ctx->pc = 0x305038u;
    // 0x305038: 0x8d700020  lw          $s0, 0x20($t3)
    ctx->pc = 0x305038u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 32)));
    // 0x30503c: 0x254f0040  addiu       $t7, $t2, 0x40
    ctx->pc = 0x30503cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), 64));
    // 0x305040: 0x60702d  daddu       $t6, $v1, $zero
    ctx->pc = 0x305040u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305044: 0x0  nop
    ctx->pc = 0x305044u;
    // NOP
label_305048:
    // 0x305048: 0x860d0000  lh          $t5, 0x0($s0)
    ctx->pc = 0x305048u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x30504c: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x30504cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x305050: 0x860c0002  lh          $t4, 0x2($s0)
    ctx->pc = 0x305050u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x305054: 0xa5ed0000  sh          $t5, 0x0($t7)
    ctx->pc = 0x305054u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x305058: 0xa5ec0002  sh          $t4, 0x2($t7)
    ctx->pc = 0x305058u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 2), (uint16_t)GPR_U32(ctx, 12));
    // 0x30505c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x30505cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x305060: 0x1dc0fff9  bgtz        $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x305060u;
    {
        const bool branch_taken_0x305060 = (GPR_S64(ctx, 14) > 0);
        ctx->pc = 0x305064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305060u;
        // 0x305064: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305060) {
            ctx->pc = 0x305048u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305048;
        }
    }
    ctx->pc = 0x305068u;
    // 0x305068: 0x8d700028  lw          $s0, 0x28($t3)
    ctx->pc = 0x305068u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 40)));
    // 0x30506c: 0x254f0050  addiu       $t7, $t2, 0x50
    ctx->pc = 0x30506cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), 80));
    // 0x305070: 0x60702d  daddu       $t6, $v1, $zero
    ctx->pc = 0x305070u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305074: 0x0  nop
    ctx->pc = 0x305074u;
    // NOP
label_305078:
    // 0x305078: 0x860d0000  lh          $t5, 0x0($s0)
    ctx->pc = 0x305078u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x30507c: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x30507cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x305080: 0x860c0002  lh          $t4, 0x2($s0)
    ctx->pc = 0x305080u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x305084: 0xa5ed0000  sh          $t5, 0x0($t7)
    ctx->pc = 0x305084u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x305088: 0xa5ec0002  sh          $t4, 0x2($t7)
    ctx->pc = 0x305088u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 2), (uint16_t)GPR_U32(ctx, 12));
    // 0x30508c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x30508cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x305090: 0x1dc0fff9  bgtz        $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x305090u;
    {
        const bool branch_taken_0x305090 = (GPR_S64(ctx, 14) > 0);
        ctx->pc = 0x305094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305090u;
        // 0x305094: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305090) {
            ctx->pc = 0x305078u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305078;
        }
    }
    ctx->pc = 0x305098u;
    // 0x305098: 0x8d700030  lw          $s0, 0x30($t3)
    ctx->pc = 0x305098u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 48)));
    // 0x30509c: 0x254f0060  addiu       $t7, $t2, 0x60
    ctx->pc = 0x30509cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), 96));
    // 0x3050a0: 0x60702d  daddu       $t6, $v1, $zero
    ctx->pc = 0x3050a0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3050a4: 0x0  nop
    ctx->pc = 0x3050a4u;
    // NOP
label_3050a8:
    // 0x3050a8: 0x860d0000  lh          $t5, 0x0($s0)
    ctx->pc = 0x3050a8u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3050ac: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x3050acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x3050b0: 0x860c0002  lh          $t4, 0x2($s0)
    ctx->pc = 0x3050b0u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x3050b4: 0xa5ed0000  sh          $t5, 0x0($t7)
    ctx->pc = 0x3050b4u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x3050b8: 0xa5ec0002  sh          $t4, 0x2($t7)
    ctx->pc = 0x3050b8u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 2), (uint16_t)GPR_U32(ctx, 12));
    // 0x3050bc: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x3050bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x3050c0: 0x1dc0fff9  bgtz        $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3050C0u;
    {
        const bool branch_taken_0x3050c0 = (GPR_S64(ctx, 14) > 0);
        ctx->pc = 0x3050C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3050C0u;
        // 0x3050c4: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3050c0) {
            ctx->pc = 0x3050A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3050a8;
        }
    }
    ctx->pc = 0x3050C8u;
    // 0x3050c8: 0x8d700038  lw          $s0, 0x38($t3)
    ctx->pc = 0x3050c8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 56)));
    // 0x3050cc: 0x254f0070  addiu       $t7, $t2, 0x70
    ctx->pc = 0x3050ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), 112));
    // 0x3050d0: 0x60702d  daddu       $t6, $v1, $zero
    ctx->pc = 0x3050d0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3050d4: 0x0  nop
    ctx->pc = 0x3050d4u;
    // NOP
label_3050d8:
    // 0x3050d8: 0x860d0000  lh          $t5, 0x0($s0)
    ctx->pc = 0x3050d8u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3050dc: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x3050dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x3050e0: 0x860c0002  lh          $t4, 0x2($s0)
    ctx->pc = 0x3050e0u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x3050e4: 0xa5ed0000  sh          $t5, 0x0($t7)
    ctx->pc = 0x3050e4u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x3050e8: 0xa5ec0002  sh          $t4, 0x2($t7)
    ctx->pc = 0x3050e8u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 2), (uint16_t)GPR_U32(ctx, 12));
    // 0x3050ec: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x3050ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x3050f0: 0x1dc0fff9  bgtz        $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3050F0u;
    {
        const bool branch_taken_0x3050f0 = (GPR_S64(ctx, 14) > 0);
        ctx->pc = 0x3050F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3050F0u;
        // 0x3050f4: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3050f0) {
            ctx->pc = 0x3050D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3050d8;
        }
    }
    ctx->pc = 0x3050F8u;
    // 0x3050f8: 0x25290008  addiu       $t1, $t1, 0x8
    ctx->pc = 0x3050f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
    // 0x3050fc: 0x256b0040  addiu       $t3, $t3, 0x40
    ctx->pc = 0x3050fcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 64));
    // 0x305100: 0x128602a  slt         $t4, $t1, $t0
    ctx->pc = 0x305100u;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x305104: 0x1580ff9d  bnez        $t4, . + 4 + (-0x63 << 2)
    ctx->pc = 0x305104u;
    {
        const bool branch_taken_0x305104 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x305108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305104u;
        // 0x305108: 0x254a0080  addiu       $t2, $t2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305104) {
            ctx->pc = 0x304F7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_304f7c;
        }
    }
    ctx->pc = 0x30510Cu;
    // 0x30510c: 0x0  nop
    ctx->pc = 0x30510cu;
    // NOP
label_305110:
    // 0x305110: 0x127082a  slt         $at, $t1, $a3
    ctx->pc = 0x305110u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x305114: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x305114u;
    {
        const bool branch_taken_0x305114 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x305114) {
            ctx->pc = 0x305180u;
            goto label_305180;
        }
    }
    ctx->pc = 0x30511Cu;
    // 0x30511c: 0x940c0  sll         $t0, $t1, 3
    ctx->pc = 0x30511cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x305120: 0x91900  sll         $v1, $t1, 4
    ctx->pc = 0x305120u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x305124: 0x11d4021  addu        $t0, $t0, $sp
    ctx->pc = 0x305124u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 29)));
    // 0x305128: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x305128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x30512c: 0x250f01c0  addiu       $t7, $t0, 0x1C0
    ctx->pc = 0x30512cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 8), 448));
    // 0x305130: 0x246e0080  addiu       $t6, $v1, 0x80
    ctx->pc = 0x305130u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x305134: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x305134u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_305138:
    // 0x305138: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x305138u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x30513c: 0x100582d  daddu       $t3, $t0, $zero
    ctx->pc = 0x30513cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305140: 0x1c0602d  daddu       $t4, $t6, $zero
    ctx->pc = 0x305140u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305144: 0x0  nop
    ctx->pc = 0x305144u;
    // NOP
label_305148:
    // 0x305148: 0x85aa0000  lh          $t2, 0x0($t5)
    ctx->pc = 0x305148u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x30514c: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x30514cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x305150: 0x85a30002  lh          $v1, 0x2($t5)
    ctx->pc = 0x305150u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 2)));
    // 0x305154: 0xa58a0000  sh          $t2, 0x0($t4)
    ctx->pc = 0x305154u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 10));
    // 0x305158: 0xa5830002  sh          $v1, 0x2($t4)
    ctx->pc = 0x305158u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x30515c: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x30515cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x305160: 0x1d60fff9  bgtz        $t3, . + 4 + (-0x7 << 2)
    ctx->pc = 0x305160u;
    {
        const bool branch_taken_0x305160 = (GPR_S64(ctx, 11) > 0);
        ctx->pc = 0x305164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305160u;
        // 0x305164: 0x258c0004  addiu       $t4, $t4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305160) {
            ctx->pc = 0x305148u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305148;
        }
    }
    ctx->pc = 0x305168u;
    // 0x305168: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x305168u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x30516c: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x30516cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x305170: 0x127182a  slt         $v1, $t1, $a3
    ctx->pc = 0x305170u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x305174: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x305174u;
    {
        const bool branch_taken_0x305174 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x305178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305174u;
        // 0x305178: 0x25ce0010  addiu       $t6, $t6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305174) {
            ctx->pc = 0x305138u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305138;
        }
    }
    ctx->pc = 0x30517Cu;
    // 0x30517c: 0x0  nop
    ctx->pc = 0x30517cu;
    // NOP
label_305180:
    // 0x305180: 0x7082a  slt         $at, $zero, $a3
    ctx->pc = 0x305180u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x305184: 0x102000a0  beqz        $at, . + 4 + (0xA0 << 2)
    ctx->pc = 0x305184u;
    {
        const bool branch_taken_0x305184 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x305188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305184u;
        // 0x305188: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305184) {
            ctx->pc = 0x305408u;
            goto label_305408;
        }
    }
    ctx->pc = 0x30518Cu;
    // 0x30518c: 0x28e10009  slti        $at, $a3, 0x9
    ctx->pc = 0x30518cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x305190: 0x14200081  bnez        $at, . + 4 + (0x81 << 2)
    ctx->pc = 0x305190u;
    {
        const bool branch_taken_0x305190 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x305194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305190u;
        // 0x305194: 0x24e8fff8  addiu       $t0, $a3, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305190) {
            ctx->pc = 0x305398u;
            goto label_305398;
        }
    }
    ctx->pc = 0x305198u;
    // 0x305198: 0xe0082a  slt         $at, $a3, $zero
    ctx->pc = 0x305198u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x30519c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x30519cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3051a0: 0x1420025b  bnez        $at, . + 4 + (0x25B << 2)
    ctx->pc = 0x3051A0u;
    {
        const bool branch_taken_0x3051a0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x3051A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3051A0u;
        // 0x3051a4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3051a0) {
            ctx->pc = 0x305B10u;
            goto label_305b10;
        }
    }
    ctx->pc = 0x3051A8u;
    // 0x3051a8: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x3051a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x3051ac: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x3051acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x3051b0: 0xe1082a  slt         $at, $a3, $at
    ctx->pc = 0x3051b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x3051b4: 0x10200256  beqz        $at, . + 4 + (0x256 << 2)
    ctx->pc = 0x3051B4u;
    {
        const bool branch_taken_0x3051b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3051b4) {
            ctx->pc = 0x305B10u;
            goto label_305b10;
        }
    }
    ctx->pc = 0x3051BCu;
    // 0x3051bc: 0x10000254  b           . + 4 + (0x254 << 2)
    ctx->pc = 0x3051BCu;
    {
        const bool branch_taken_0x3051bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3051C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3051BCu;
        // 0x3051c0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3051bc) {
            ctx->pc = 0x305B10u;
            goto label_305b10;
        }
    }
    ctx->pc = 0x3051C4u;
label_3051c4:
    // 0x3051c4: 0xe31824  and         $v1, $a3, $v1
    ctx->pc = 0x3051c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & GPR_U64(ctx, 3));
    // 0x3051c8: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3051C8u;
    {
        const bool branch_taken_0x3051c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3051CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3051C8u;
        // 0x3051cc: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3051c8) {
            ctx->pc = 0x3051DCu;
            goto label_3051dc;
        }
    }
    ctx->pc = 0x3051D0u;
    // 0x3051d0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x3051D0u;
    {
        const bool branch_taken_0x3051d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3051d0) {
            ctx->pc = 0x3051DCu;
            goto label_3051dc;
        }
    }
    ctx->pc = 0x3051D8u;
    // 0x3051d8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3051d8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3051dc:
    // 0x3051dc: 0x11400002  beqz        $t2, . + 4 + (0x2 << 2)
    ctx->pc = 0x3051DCu;
    {
        const bool branch_taken_0x3051dc = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x3051dc) {
            ctx->pc = 0x3051E8u;
            goto label_3051e8;
        }
    }
    ctx->pc = 0x3051E4u;
    // 0x3051e4: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x3051e4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3051e8:
    // 0x3051e8: 0x1160006b  beqz        $t3, . + 4 + (0x6B << 2)
    ctx->pc = 0x3051E8u;
    {
        const bool branch_taken_0x3051e8 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x3051e8) {
            ctx->pc = 0x305398u;
            goto label_305398;
        }
    }
    ctx->pc = 0x3051F0u;
    // 0x3051f0: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x3051f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x3051f4: 0x27ab0080  addiu       $t3, $sp, 0x80
    ctx->pc = 0x3051f4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x3051f8: 0x835021  addu        $t2, $a0, $v1
    ctx->pc = 0x3051f8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x3051fc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x3051fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_305200:
    // 0x305200: 0x254f0004  addiu       $t7, $t2, 0x4
    ctx->pc = 0x305200u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x305204: 0x60702d  daddu       $t6, $v1, $zero
    ctx->pc = 0x305204u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305208: 0x160802d  daddu       $s0, $t3, $zero
    ctx->pc = 0x305208u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30520c: 0x0  nop
    ctx->pc = 0x30520cu;
    // NOP
label_305210:
    // 0x305210: 0x860d0000  lh          $t5, 0x0($s0)
    ctx->pc = 0x305210u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x305214: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x305214u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x305218: 0x860c0002  lh          $t4, 0x2($s0)
    ctx->pc = 0x305218u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x30521c: 0xa5ed0000  sh          $t5, 0x0($t7)
    ctx->pc = 0x30521cu;
    WRITE16(ADD32(GPR_U32(ctx, 15), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x305220: 0xa5ec0002  sh          $t4, 0x2($t7)
    ctx->pc = 0x305220u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 2), (uint16_t)GPR_U32(ctx, 12));
    // 0x305224: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x305224u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x305228: 0x1dc0fff9  bgtz        $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x305228u;
    {
        const bool branch_taken_0x305228 = (GPR_S64(ctx, 14) > 0);
        ctx->pc = 0x30522Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305228u;
        // 0x30522c: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305228) {
            ctx->pc = 0x305210u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305210;
        }
    }
    ctx->pc = 0x305230u;
    // 0x305230: 0x25700010  addiu       $s0, $t3, 0x10
    ctx->pc = 0x305230u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 11), 16));
    // 0x305234: 0x254f0014  addiu       $t7, $t2, 0x14
    ctx->pc = 0x305234u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), 20));
    // 0x305238: 0x60702d  daddu       $t6, $v1, $zero
    ctx->pc = 0x305238u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30523c: 0x0  nop
    ctx->pc = 0x30523cu;
    // NOP
label_305240:
    // 0x305240: 0x860d0000  lh          $t5, 0x0($s0)
    ctx->pc = 0x305240u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x305244: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x305244u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x305248: 0x860c0002  lh          $t4, 0x2($s0)
    ctx->pc = 0x305248u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x30524c: 0xa5ed0000  sh          $t5, 0x0($t7)
    ctx->pc = 0x30524cu;
    WRITE16(ADD32(GPR_U32(ctx, 15), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x305250: 0xa5ec0002  sh          $t4, 0x2($t7)
    ctx->pc = 0x305250u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 2), (uint16_t)GPR_U32(ctx, 12));
    // 0x305254: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x305254u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x305258: 0x1dc0fff9  bgtz        $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x305258u;
    {
        const bool branch_taken_0x305258 = (GPR_S64(ctx, 14) > 0);
        ctx->pc = 0x30525Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305258u;
        // 0x30525c: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305258) {
            ctx->pc = 0x305240u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305240;
        }
    }
    ctx->pc = 0x305260u;
    // 0x305260: 0x25700020  addiu       $s0, $t3, 0x20
    ctx->pc = 0x305260u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 11), 32));
    // 0x305264: 0x254f0024  addiu       $t7, $t2, 0x24
    ctx->pc = 0x305264u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), 36));
    // 0x305268: 0x60702d  daddu       $t6, $v1, $zero
    ctx->pc = 0x305268u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30526c: 0x0  nop
    ctx->pc = 0x30526cu;
    // NOP
label_305270:
    // 0x305270: 0x860d0000  lh          $t5, 0x0($s0)
    ctx->pc = 0x305270u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x305274: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x305274u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x305278: 0x860c0002  lh          $t4, 0x2($s0)
    ctx->pc = 0x305278u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x30527c: 0xa5ed0000  sh          $t5, 0x0($t7)
    ctx->pc = 0x30527cu;
    WRITE16(ADD32(GPR_U32(ctx, 15), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x305280: 0xa5ec0002  sh          $t4, 0x2($t7)
    ctx->pc = 0x305280u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 2), (uint16_t)GPR_U32(ctx, 12));
    // 0x305284: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x305284u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x305288: 0x1dc0fff9  bgtz        $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x305288u;
    {
        const bool branch_taken_0x305288 = (GPR_S64(ctx, 14) > 0);
        ctx->pc = 0x30528Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305288u;
        // 0x30528c: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305288) {
            ctx->pc = 0x305270u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305270;
        }
    }
    ctx->pc = 0x305290u;
    // 0x305290: 0x25700030  addiu       $s0, $t3, 0x30
    ctx->pc = 0x305290u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 11), 48));
    // 0x305294: 0x254f0034  addiu       $t7, $t2, 0x34
    ctx->pc = 0x305294u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), 52));
    // 0x305298: 0x60702d  daddu       $t6, $v1, $zero
    ctx->pc = 0x305298u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30529c: 0x0  nop
    ctx->pc = 0x30529cu;
    // NOP
label_3052a0:
    // 0x3052a0: 0x860d0000  lh          $t5, 0x0($s0)
    ctx->pc = 0x3052a0u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3052a4: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x3052a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x3052a8: 0x860c0002  lh          $t4, 0x2($s0)
    ctx->pc = 0x3052a8u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x3052ac: 0xa5ed0000  sh          $t5, 0x0($t7)
    ctx->pc = 0x3052acu;
    WRITE16(ADD32(GPR_U32(ctx, 15), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x3052b0: 0xa5ec0002  sh          $t4, 0x2($t7)
    ctx->pc = 0x3052b0u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 2), (uint16_t)GPR_U32(ctx, 12));
    // 0x3052b4: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x3052b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x3052b8: 0x1dc0fff9  bgtz        $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3052B8u;
    {
        const bool branch_taken_0x3052b8 = (GPR_S64(ctx, 14) > 0);
        ctx->pc = 0x3052BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3052B8u;
        // 0x3052bc: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3052b8) {
            ctx->pc = 0x3052A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3052a0;
        }
    }
    ctx->pc = 0x3052C0u;
    // 0x3052c0: 0x25700040  addiu       $s0, $t3, 0x40
    ctx->pc = 0x3052c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 11), 64));
    // 0x3052c4: 0x254f0044  addiu       $t7, $t2, 0x44
    ctx->pc = 0x3052c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), 68));
    // 0x3052c8: 0x60702d  daddu       $t6, $v1, $zero
    ctx->pc = 0x3052c8u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3052cc: 0x0  nop
    ctx->pc = 0x3052ccu;
    // NOP
label_3052d0:
    // 0x3052d0: 0x860d0000  lh          $t5, 0x0($s0)
    ctx->pc = 0x3052d0u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3052d4: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x3052d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x3052d8: 0x860c0002  lh          $t4, 0x2($s0)
    ctx->pc = 0x3052d8u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x3052dc: 0xa5ed0000  sh          $t5, 0x0($t7)
    ctx->pc = 0x3052dcu;
    WRITE16(ADD32(GPR_U32(ctx, 15), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x3052e0: 0xa5ec0002  sh          $t4, 0x2($t7)
    ctx->pc = 0x3052e0u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 2), (uint16_t)GPR_U32(ctx, 12));
    // 0x3052e4: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x3052e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x3052e8: 0x1dc0fff9  bgtz        $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3052E8u;
    {
        const bool branch_taken_0x3052e8 = (GPR_S64(ctx, 14) > 0);
        ctx->pc = 0x3052ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3052E8u;
        // 0x3052ec: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3052e8) {
            ctx->pc = 0x3052D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3052d0;
        }
    }
    ctx->pc = 0x3052F0u;
    // 0x3052f0: 0x25700050  addiu       $s0, $t3, 0x50
    ctx->pc = 0x3052f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 11), 80));
    // 0x3052f4: 0x254f0054  addiu       $t7, $t2, 0x54
    ctx->pc = 0x3052f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), 84));
    // 0x3052f8: 0x60702d  daddu       $t6, $v1, $zero
    ctx->pc = 0x3052f8u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3052fc: 0x0  nop
    ctx->pc = 0x3052fcu;
    // NOP
label_305300:
    // 0x305300: 0x860d0000  lh          $t5, 0x0($s0)
    ctx->pc = 0x305300u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x305304: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x305304u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x305308: 0x860c0002  lh          $t4, 0x2($s0)
    ctx->pc = 0x305308u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x30530c: 0xa5ed0000  sh          $t5, 0x0($t7)
    ctx->pc = 0x30530cu;
    WRITE16(ADD32(GPR_U32(ctx, 15), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x305310: 0xa5ec0002  sh          $t4, 0x2($t7)
    ctx->pc = 0x305310u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 2), (uint16_t)GPR_U32(ctx, 12));
    // 0x305314: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x305314u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x305318: 0x1dc0fff9  bgtz        $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x305318u;
    {
        const bool branch_taken_0x305318 = (GPR_S64(ctx, 14) > 0);
        ctx->pc = 0x30531Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305318u;
        // 0x30531c: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305318) {
            ctx->pc = 0x305300u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305300;
        }
    }
    ctx->pc = 0x305320u;
    // 0x305320: 0x25700060  addiu       $s0, $t3, 0x60
    ctx->pc = 0x305320u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 11), 96));
    // 0x305324: 0x254f0064  addiu       $t7, $t2, 0x64
    ctx->pc = 0x305324u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), 100));
    // 0x305328: 0x60702d  daddu       $t6, $v1, $zero
    ctx->pc = 0x305328u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30532c: 0x0  nop
    ctx->pc = 0x30532cu;
    // NOP
label_305330:
    // 0x305330: 0x860d0000  lh          $t5, 0x0($s0)
    ctx->pc = 0x305330u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x305334: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x305334u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x305338: 0x860c0002  lh          $t4, 0x2($s0)
    ctx->pc = 0x305338u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x30533c: 0xa5ed0000  sh          $t5, 0x0($t7)
    ctx->pc = 0x30533cu;
    WRITE16(ADD32(GPR_U32(ctx, 15), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x305340: 0xa5ec0002  sh          $t4, 0x2($t7)
    ctx->pc = 0x305340u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 2), (uint16_t)GPR_U32(ctx, 12));
    // 0x305344: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x305344u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x305348: 0x1dc0fff9  bgtz        $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x305348u;
    {
        const bool branch_taken_0x305348 = (GPR_S64(ctx, 14) > 0);
        ctx->pc = 0x30534Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305348u;
        // 0x30534c: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305348) {
            ctx->pc = 0x305330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305330;
        }
    }
    ctx->pc = 0x305350u;
    // 0x305350: 0x25700070  addiu       $s0, $t3, 0x70
    ctx->pc = 0x305350u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 11), 112));
    // 0x305354: 0x254f0074  addiu       $t7, $t2, 0x74
    ctx->pc = 0x305354u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), 116));
    // 0x305358: 0x60702d  daddu       $t6, $v1, $zero
    ctx->pc = 0x305358u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30535c: 0x0  nop
    ctx->pc = 0x30535cu;
    // NOP
label_305360:
    // 0x305360: 0x860d0000  lh          $t5, 0x0($s0)
    ctx->pc = 0x305360u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x305364: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x305364u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x305368: 0x860c0002  lh          $t4, 0x2($s0)
    ctx->pc = 0x305368u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x30536c: 0xa5ed0000  sh          $t5, 0x0($t7)
    ctx->pc = 0x30536cu;
    WRITE16(ADD32(GPR_U32(ctx, 15), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x305370: 0xa5ec0002  sh          $t4, 0x2($t7)
    ctx->pc = 0x305370u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 2), (uint16_t)GPR_U32(ctx, 12));
    // 0x305374: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x305374u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x305378: 0x1dc0fff9  bgtz        $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x305378u;
    {
        const bool branch_taken_0x305378 = (GPR_S64(ctx, 14) > 0);
        ctx->pc = 0x30537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305378u;
        // 0x30537c: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305378) {
            ctx->pc = 0x305360u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305360;
        }
    }
    ctx->pc = 0x305380u;
    // 0x305380: 0x25290008  addiu       $t1, $t1, 0x8
    ctx->pc = 0x305380u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
    // 0x305384: 0x256b0080  addiu       $t3, $t3, 0x80
    ctx->pc = 0x305384u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 128));
    // 0x305388: 0x128602a  slt         $t4, $t1, $t0
    ctx->pc = 0x305388u;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x30538c: 0x1580ff9c  bnez        $t4, . + 4 + (-0x64 << 2)
    ctx->pc = 0x30538Cu;
    {
        const bool branch_taken_0x30538c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x305390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30538Cu;
        // 0x305390: 0x254a0080  addiu       $t2, $t2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30538c) {
            ctx->pc = 0x305200u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305200;
        }
    }
    ctx->pc = 0x305394u;
    // 0x305394: 0x0  nop
    ctx->pc = 0x305394u;
    // NOP
label_305398:
    // 0x305398: 0x127082a  slt         $at, $t1, $a3
    ctx->pc = 0x305398u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x30539c: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x30539Cu;
    {
        const bool branch_taken_0x30539c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x30539c) {
            ctx->pc = 0x305408u;
            goto label_305408;
        }
    }
    ctx->pc = 0x3053A4u;
    // 0x3053a4: 0x95100  sll         $t2, $t1, 4
    ctx->pc = 0x3053a4u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x3053a8: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x3053a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x3053ac: 0x15d4021  addu        $t0, $t2, $sp
    ctx->pc = 0x3053acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 29)));
    // 0x3053b0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x3053b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x3053b4: 0x250f0080  addiu       $t7, $t0, 0x80
    ctx->pc = 0x3053b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 8), 128));
    // 0x3053b8: 0x6a7021  addu        $t6, $v1, $t2
    ctx->pc = 0x3053b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x3053bc: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x3053bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3053c0:
    // 0x3053c0: 0x25cc0004  addiu       $t4, $t6, 0x4
    ctx->pc = 0x3053c0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x3053c4: 0x100582d  daddu       $t3, $t0, $zero
    ctx->pc = 0x3053c4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3053c8: 0x1e0682d  daddu       $t5, $t7, $zero
    ctx->pc = 0x3053c8u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3053cc: 0x0  nop
    ctx->pc = 0x3053ccu;
    // NOP
label_3053d0:
    // 0x3053d0: 0x85aa0000  lh          $t2, 0x0($t5)
    ctx->pc = 0x3053d0u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x3053d4: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x3053d4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x3053d8: 0x85a30002  lh          $v1, 0x2($t5)
    ctx->pc = 0x3053d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 2)));
    // 0x3053dc: 0xa58a0000  sh          $t2, 0x0($t4)
    ctx->pc = 0x3053dcu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 10));
    // 0x3053e0: 0xa5830002  sh          $v1, 0x2($t4)
    ctx->pc = 0x3053e0u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x3053e4: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x3053e4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x3053e8: 0x1d60fff9  bgtz        $t3, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3053E8u;
    {
        const bool branch_taken_0x3053e8 = (GPR_S64(ctx, 11) > 0);
        ctx->pc = 0x3053ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3053E8u;
        // 0x3053ec: 0x258c0004  addiu       $t4, $t4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3053e8) {
            ctx->pc = 0x3053D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3053d0;
        }
    }
    ctx->pc = 0x3053F0u;
    // 0x3053f0: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x3053f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x3053f4: 0x25ef0010  addiu       $t7, $t7, 0x10
    ctx->pc = 0x3053f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x3053f8: 0x127182a  slt         $v1, $t1, $a3
    ctx->pc = 0x3053f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x3053fc: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x3053FCu;
    {
        const bool branch_taken_0x3053fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x305400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3053FCu;
        // 0x305400: 0x25ce0010  addiu       $t6, $t6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3053fc) {
            ctx->pc = 0x3053C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3053c0;
        }
    }
    ctx->pc = 0x305404u;
    // 0x305404: 0x0  nop
    ctx->pc = 0x305404u;
    // NOP
label_305408:
    // 0x305408: 0x7082a  slt         $at, $zero, $a3
    ctx->pc = 0x305408u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x30540c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x30540cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305410: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x305410u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305414: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x305414u;
    {
        const bool branch_taken_0x305414 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x305418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305414u;
        // 0x305418: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305414) {
            ctx->pc = 0x305480u;
            goto label_305480;
        }
    }
    ctx->pc = 0x30541Cu;
    // 0x30541c: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x30541cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x305420: 0x836021  addu        $t4, $a0, $v1
    ctx->pc = 0x305420u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_305424:
    // 0x305424: 0x1160000c  beqz        $t3, . + 4 + (0xC << 2)
    ctx->pc = 0x305424u;
    {
        const bool branch_taken_0x305424 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x305428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305424u;
        // 0x305428: 0xa1800012  sb          $zero, 0x12($t4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 12), 18), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305424) {
            ctx->pc = 0x305458u;
            goto label_305458;
        }
    }
    ctx->pc = 0x30542Cu;
    // 0x30542c: 0x858a000a  lh          $t2, 0xA($t4)
    ctx->pc = 0x30542cu;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 10)));
    // 0x305430: 0x8589000c  lh          $t1, 0xC($t4)
    ctx->pc = 0x305430u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x305434: 0x8588fffa  lh          $t0, -0x6($t4)
    ctx->pc = 0x305434u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 4294967290)));
    // 0x305438: 0x8583fffc  lh          $v1, -0x4($t4)
    ctx->pc = 0x305438u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 4294967292)));
    // 0x30543c: 0x1494823  subu        $t1, $t2, $t1
    ctx->pc = 0x30543cu;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x305440: 0x1031823  subu        $v1, $t0, $v1
    ctx->pc = 0x305440u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x305444: 0x11230004  beq         $t1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x305444u;
    {
        const bool branch_taken_0x305444 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 3));
        if (branch_taken_0x305444) {
            ctx->pc = 0x305458u;
            goto label_305458;
        }
    }
    ctx->pc = 0x30544Cu;
    // 0x30544c: 0x1a0702d  daddu       $t6, $t5, $zero
    ctx->pc = 0x30544cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305450: 0x256d0001  addiu       $t5, $t3, 0x1
    ctx->pc = 0x305450u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x305454: 0x0  nop
    ctx->pc = 0x305454u;
    // NOP
label_305458:
    // 0x305458: 0xae1821  addu        $v1, $a1, $t6
    ctx->pc = 0x305458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
    // 0x30545c: 0xa1830011  sb          $v1, 0x11($t4)
    ctx->pc = 0x30545cu;
    WRITE8(ADD32(GPR_U32(ctx, 12), 17), (uint8_t)GPR_U32(ctx, 3));
    // 0x305460: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x305460u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x305464: 0xcd1821  addu        $v1, $a2, $t5
    ctx->pc = 0x305464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 13)));
    // 0x305468: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x305468u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x30546c: 0xa5830008  sh          $v1, 0x8($t4)
    ctx->pc = 0x30546cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x305470: 0x167182a  slt         $v1, $t3, $a3
    ctx->pc = 0x305470u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x305474: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x305474u;
    {
        const bool branch_taken_0x305474 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x305478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305474u;
        // 0x305478: 0x258c0010  addiu       $t4, $t4, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305474) {
            ctx->pc = 0x305424u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305424;
        }
    }
    ctx->pc = 0x30547Cu;
    // 0x30547c: 0x0  nop
    ctx->pc = 0x30547cu;
    // NOP
label_305480:
    // 0x305480: 0x64100  sll         $t0, $a2, 4
    ctx->pc = 0x305480u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x305484: 0x1045021  addu        $t2, $t0, $a0
    ctx->pc = 0x305484u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x305488: 0x7082a  slt         $at, $zero, $a3
    ctx->pc = 0x305488u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x30548c: 0x854b0008  lh          $t3, 0x8($t2)
    ctx->pc = 0x30548cu;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x305490: 0xc0602d  daddu       $t4, $a2, $zero
    ctx->pc = 0x305490u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305494: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x305494u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305498: 0x10200091  beqz        $at, . + 4 + (0x91 << 2)
    ctx->pc = 0x305498u;
    {
        const bool branch_taken_0x305498 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x30549Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305498u;
        // 0x30549c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305498) {
            ctx->pc = 0x3056E0u;
            goto label_3056e0;
        }
    }
    ctx->pc = 0x3054A0u;
    // 0x3054a0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3054a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3054a4: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x3054a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x3054a8: 0x24f0ffff  addiu       $s0, $a3, -0x1
    ctx->pc = 0x3054a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
label_3054ac:
    // 0x3054ac: 0x11200088  beqz        $t1, . + 4 + (0x88 << 2)
    ctx->pc = 0x3054ACu;
    {
        const bool branch_taken_0x3054ac = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x3054ac) {
            ctx->pc = 0x3056D0u;
            goto label_3056d0;
        }
    }
    ctx->pc = 0x3054B4u;
    // 0x3054b4: 0x854e0008  lh          $t6, 0x8($t2)
    ctx->pc = 0x3054b4u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x3054b8: 0x116e0043  beq         $t3, $t6, . + 4 + (0x43 << 2)
    ctx->pc = 0x3054B8u;
    {
        const bool branch_taken_0x3054b8 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 14));
        if (branch_taken_0x3054b8) {
            ctx->pc = 0x3055C8u;
            goto label_3055c8;
        }
    }
    ctx->pc = 0x3054C0u;
    // 0x3054c0: 0x1a0082a  slt         $at, $t5, $zero
    ctx->pc = 0x3054c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x3054c4: 0x1420003c  bnez        $at, . + 4 + (0x3C << 2)
    ctx->pc = 0x3054C4u;
    {
        const bool branch_taken_0x3054c4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x3054C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3054C4u;
        // 0x3054c8: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3054c4) {
            ctx->pc = 0x3055B8u;
            goto label_3055b8;
        }
    }
    ctx->pc = 0x3054CCu;
    // 0x3054cc: 0x25ab0001  addiu       $t3, $t5, 0x1
    ctx->pc = 0x3054ccu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x3054d0: 0x29610009  slti        $at, $t3, 0x9
    ctx->pc = 0x3054d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x3054d4: 0x14200028  bnez        $at, . + 4 + (0x28 << 2)
    ctx->pc = 0x3054D4u;
    {
        const bool branch_taken_0x3054d4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x3054D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3054D4u;
        // 0x3054d8: 0x25aefff8  addiu       $t6, $t5, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3054d4) {
            ctx->pc = 0x305578u;
            goto label_305578;
        }
    }
    ctx->pc = 0x3054DCu;
    // 0x3054dc: 0x1a0082a  slt         $at, $t5, $zero
    ctx->pc = 0x3054dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x3054e0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3054e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3054e4: 0x1420018e  bnez        $at, . + 4 + (0x18E << 2)
    ctx->pc = 0x3054E4u;
    {
        const bool branch_taken_0x3054e4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x3054E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3054E4u;
        // 0x3054e8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3054e4) {
            ctx->pc = 0x305B20u;
            goto label_305b20;
        }
    }
    ctx->pc = 0x3054ECu;
    // 0x3054ec: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x3054ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x3054f0: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x3054f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x3054f4: 0x1a1082a  slt         $at, $t5, $at
    ctx->pc = 0x3054f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x3054f8: 0x10200189  beqz        $at, . + 4 + (0x189 << 2)
    ctx->pc = 0x3054F8u;
    {
        const bool branch_taken_0x3054f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3054f8) {
            ctx->pc = 0x305B20u;
            goto label_305b20;
        }
    }
    ctx->pc = 0x305500u;
    // 0x305500: 0x10000187  b           . + 4 + (0x187 << 2)
    ctx->pc = 0x305500u;
    {
        const bool branch_taken_0x305500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x305504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305500u;
        // 0x305504: 0xa0582d  daddu       $t3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305500) {
            ctx->pc = 0x305B20u;
            goto label_305b20;
        }
    }
    ctx->pc = 0x305508u;
label_305508:
    // 0x305508: 0x1a35824  and         $t3, $t5, $v1
    ctx->pc = 0x305508u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 13) & GPR_U64(ctx, 3));
    // 0x30550c: 0x15600006  bnez        $t3, . + 4 + (0x6 << 2)
    ctx->pc = 0x30550Cu;
    {
        const bool branch_taken_0x30550c = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x305510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30550Cu;
        // 0x305510: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30550c) {
            ctx->pc = 0x305528u;
            goto label_305528;
        }
    }
    ctx->pc = 0x305514u;
    // 0x305514: 0x25ab0001  addiu       $t3, $t5, 0x1
    ctx->pc = 0x305514u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x305518: 0x1635824  and         $t3, $t3, $v1
    ctx->pc = 0x305518u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x30551c: 0x11600002  beqz        $t3, . + 4 + (0x2 << 2)
    ctx->pc = 0x30551Cu;
    {
        const bool branch_taken_0x30551c = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x30551c) {
            ctx->pc = 0x305528u;
            goto label_305528;
        }
    }
    ctx->pc = 0x305524u;
    // 0x305524: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x305524u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_305528:
    // 0x305528: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x305528u;
    {
        const bool branch_taken_0x305528 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x305528) {
            ctx->pc = 0x305538u;
            goto label_305538;
        }
    }
    ctx->pc = 0x305530u;
    // 0x305530: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x305530u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305534: 0x0  nop
    ctx->pc = 0x305534u;
    // NOP
label_305538:
    // 0x305538: 0x1240000f  beqz        $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x305538u;
    {
        const bool branch_taken_0x305538 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x305538) {
            ctx->pc = 0x305578u;
            goto label_305578;
        }
    }
    ctx->pc = 0x305540u;
    // 0x305540: 0xc5900  sll         $t3, $t4, 4
    ctx->pc = 0x305540u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 12), 4));
    // 0x305544: 0x8b5821  addu        $t3, $a0, $t3
    ctx->pc = 0x305544u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
label_305548:
    // 0x305548: 0xa16d0012  sb          $t5, 0x12($t3)
    ctx->pc = 0x305548u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 18), (uint8_t)GPR_U32(ctx, 13));
    // 0x30554c: 0xa16d0022  sb          $t5, 0x22($t3)
    ctx->pc = 0x30554cu;
    WRITE8(ADD32(GPR_U32(ctx, 11), 34), (uint8_t)GPR_U32(ctx, 13));
    // 0x305550: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x305550u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x305554: 0xa16d0032  sb          $t5, 0x32($t3)
    ctx->pc = 0x305554u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 50), (uint8_t)GPR_U32(ctx, 13));
    // 0x305558: 0x1cf082a  slt         $at, $t6, $t7
    ctx->pc = 0x305558u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x30555c: 0xa16d0042  sb          $t5, 0x42($t3)
    ctx->pc = 0x30555cu;
    WRITE8(ADD32(GPR_U32(ctx, 11), 66), (uint8_t)GPR_U32(ctx, 13));
    // 0x305560: 0xa16d0052  sb          $t5, 0x52($t3)
    ctx->pc = 0x305560u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 82), (uint8_t)GPR_U32(ctx, 13));
    // 0x305564: 0xa16d0062  sb          $t5, 0x62($t3)
    ctx->pc = 0x305564u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 98), (uint8_t)GPR_U32(ctx, 13));
    // 0x305568: 0xa16d0072  sb          $t5, 0x72($t3)
    ctx->pc = 0x305568u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 114), (uint8_t)GPR_U32(ctx, 13));
    // 0x30556c: 0xa16d0082  sb          $t5, 0x82($t3)
    ctx->pc = 0x30556cu;
    WRITE8(ADD32(GPR_U32(ctx, 11), 130), (uint8_t)GPR_U32(ctx, 13));
    // 0x305570: 0x1020fff5  beqz        $at, . + 4 + (-0xB << 2)
    ctx->pc = 0x305570u;
    {
        const bool branch_taken_0x305570 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x305574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305570u;
        // 0x305574: 0x256b0080  addiu       $t3, $t3, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305570) {
            ctx->pc = 0x305548u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305548;
        }
    }
    ctx->pc = 0x305578u;
label_305578:
    // 0x305578: 0x1af082a  slt         $at, $t5, $t7
    ctx->pc = 0x305578u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x30557c: 0x1420000e  bnez        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x30557Cu;
    {
        const bool branch_taken_0x30557c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x30557c) {
            ctx->pc = 0x3055B8u;
            goto label_3055b8;
        }
    }
    ctx->pc = 0x305584u;
    // 0x305584: 0xc6100  sll         $t4, $t4, 4
    ctx->pc = 0x305584u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 4));
    // 0x305588: 0xf5900  sll         $t3, $t7, 4
    ctx->pc = 0x305588u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x30558c: 0x8c6021  addu        $t4, $a0, $t4
    ctx->pc = 0x30558cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x305590: 0x18b5821  addu        $t3, $t4, $t3
    ctx->pc = 0x305590u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x305594: 0x0  nop
    ctx->pc = 0x305594u;
    // NOP
label_305598:
    // 0x305598: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x305598u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x30559c: 0xa16d0012  sb          $t5, 0x12($t3)
    ctx->pc = 0x30559cu;
    WRITE8(ADD32(GPR_U32(ctx, 11), 18), (uint8_t)GPR_U32(ctx, 13));
    // 0x3055a0: 0x1af082a  slt         $at, $t5, $t7
    ctx->pc = 0x3055a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x3055a4: 0x256b0010  addiu       $t3, $t3, 0x10
    ctx->pc = 0x3055a4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 16));
    // 0x3055a8: 0x0  nop
    ctx->pc = 0x3055a8u;
    // NOP
    // 0x3055ac: 0x1020fffa  beqz        $at, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3055ACu;
    {
        const bool branch_taken_0x3055ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3055ac) {
            ctx->pc = 0x305598u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305598;
        }
    }
    ctx->pc = 0x3055B4u;
    // 0x3055b4: 0x0  nop
    ctx->pc = 0x3055b4u;
    // NOP
label_3055b8:
    // 0x3055b8: 0x854b0008  lh          $t3, 0x8($t2)
    ctx->pc = 0x3055b8u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x3055bc: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x3055bcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3055c0: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x3055C0u;
    {
        const bool branch_taken_0x3055c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3055C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3055C0u;
        // 0x3055c4: 0x1266021  addu        $t4, $t1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3055c0) {
            ctx->pc = 0x3056D0u;
            goto label_3056d0;
        }
    }
    ctx->pc = 0x3055C8u;
label_3055c8:
    // 0x3055c8: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x3055c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3055cc: 0x15300040  bne         $t1, $s0, . + 4 + (0x40 << 2)
    ctx->pc = 0x3055CCu;
    {
        const bool branch_taken_0x3055cc = (GPR_U64(ctx, 9) != GPR_U64(ctx, 16));
        ctx->pc = 0x3055D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3055CCu;
        // 0x3055d0: 0x25ad0001  addiu       $t5, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3055cc) {
            ctx->pc = 0x3056D0u;
            goto label_3056d0;
        }
    }
    ctx->pc = 0x3055D4u;
    // 0x3055d4: 0x1a0082a  slt         $at, $t5, $zero
    ctx->pc = 0x3055d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x3055d8: 0x1420003d  bnez        $at, . + 4 + (0x3D << 2)
    ctx->pc = 0x3055D8u;
    {
        const bool branch_taken_0x3055d8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x3055DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3055D8u;
        // 0x3055dc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3055d8) {
            ctx->pc = 0x3056D0u;
            goto label_3056d0;
        }
    }
    ctx->pc = 0x3055E0u;
    // 0x3055e0: 0x25ae0001  addiu       $t6, $t5, 0x1
    ctx->pc = 0x3055e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x3055e4: 0x29c10009  slti        $at, $t6, 0x9
    ctx->pc = 0x3055e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x3055e8: 0x14200029  bnez        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x3055E8u;
    {
        const bool branch_taken_0x3055e8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x3055ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3055E8u;
        // 0x3055ec: 0x25affff8  addiu       $t7, $t5, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3055e8) {
            ctx->pc = 0x305690u;
            goto label_305690;
        }
    }
    ctx->pc = 0x3055F0u;
    // 0x3055f0: 0x1a0082a  slt         $at, $t5, $zero
    ctx->pc = 0x3055f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x3055f4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3055f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3055f8: 0x1420014d  bnez        $at, . + 4 + (0x14D << 2)
    ctx->pc = 0x3055F8u;
    {
        const bool branch_taken_0x3055f8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x3055FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3055F8u;
        // 0x3055fc: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3055f8) {
            ctx->pc = 0x305B30u;
            goto label_305b30;
        }
    }
    ctx->pc = 0x305600u;
    // 0x305600: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x305600u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x305604: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x305604u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x305608: 0x1a1082a  slt         $at, $t5, $at
    ctx->pc = 0x305608u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x30560c: 0x10200148  beqz        $at, . + 4 + (0x148 << 2)
    ctx->pc = 0x30560Cu;
    {
        const bool branch_taken_0x30560c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x30560c) {
            ctx->pc = 0x305B30u;
            goto label_305b30;
        }
    }
    ctx->pc = 0x305614u;
    // 0x305614: 0x10000146  b           . + 4 + (0x146 << 2)
    ctx->pc = 0x305614u;
    {
        const bool branch_taken_0x305614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x305618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305614u;
        // 0x305618: 0xa0702d  daddu       $t6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305614) {
            ctx->pc = 0x305B30u;
            goto label_305b30;
        }
    }
    ctx->pc = 0x30561Cu;
    // 0x30561c: 0x0  nop
    ctx->pc = 0x30561cu;
    // NOP
label_305620:
    // 0x305620: 0x1a37024  and         $t6, $t5, $v1
    ctx->pc = 0x305620u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & GPR_U64(ctx, 3));
    // 0x305624: 0x15c00006  bnez        $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x305624u;
    {
        const bool branch_taken_0x305624 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x305628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305624u;
        // 0x305628: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305624) {
            ctx->pc = 0x305640u;
            goto label_305640;
        }
    }
    ctx->pc = 0x30562Cu;
    // 0x30562c: 0x25ae0001  addiu       $t6, $t5, 0x1
    ctx->pc = 0x30562cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x305630: 0x1c37024  and         $t6, $t6, $v1
    ctx->pc = 0x305630u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 3));
    // 0x305634: 0x11c00002  beqz        $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x305634u;
    {
        const bool branch_taken_0x305634 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x305634) {
            ctx->pc = 0x305640u;
            goto label_305640;
        }
    }
    ctx->pc = 0x30563Cu;
    // 0x30563c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x30563cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_305640:
    // 0x305640: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x305640u;
    {
        const bool branch_taken_0x305640 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x305640) {
            ctx->pc = 0x305650u;
            goto label_305650;
        }
    }
    ctx->pc = 0x305648u;
    // 0x305648: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x305648u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30564c: 0x0  nop
    ctx->pc = 0x30564cu;
    // NOP
label_305650:
    // 0x305650: 0x1260000f  beqz        $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x305650u;
    {
        const bool branch_taken_0x305650 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x305650) {
            ctx->pc = 0x305690u;
            goto label_305690;
        }
    }
    ctx->pc = 0x305658u;
    // 0x305658: 0xc7100  sll         $t6, $t4, 4
    ctx->pc = 0x305658u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 4));
    // 0x30565c: 0x8e7021  addu        $t6, $a0, $t6
    ctx->pc = 0x30565cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
label_305660:
    // 0x305660: 0xa1cd0012  sb          $t5, 0x12($t6)
    ctx->pc = 0x305660u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 18), (uint8_t)GPR_U32(ctx, 13));
    // 0x305664: 0xa1cd0022  sb          $t5, 0x22($t6)
    ctx->pc = 0x305664u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 34), (uint8_t)GPR_U32(ctx, 13));
    // 0x305668: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x305668u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x30566c: 0xa1cd0032  sb          $t5, 0x32($t6)
    ctx->pc = 0x30566cu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 50), (uint8_t)GPR_U32(ctx, 13));
    // 0x305670: 0x1f1082a  slt         $at, $t7, $s1
    ctx->pc = 0x305670u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x305674: 0xa1cd0042  sb          $t5, 0x42($t6)
    ctx->pc = 0x305674u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 66), (uint8_t)GPR_U32(ctx, 13));
    // 0x305678: 0xa1cd0052  sb          $t5, 0x52($t6)
    ctx->pc = 0x305678u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 82), (uint8_t)GPR_U32(ctx, 13));
    // 0x30567c: 0xa1cd0062  sb          $t5, 0x62($t6)
    ctx->pc = 0x30567cu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 98), (uint8_t)GPR_U32(ctx, 13));
    // 0x305680: 0xa1cd0072  sb          $t5, 0x72($t6)
    ctx->pc = 0x305680u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 114), (uint8_t)GPR_U32(ctx, 13));
    // 0x305684: 0xa1cd0082  sb          $t5, 0x82($t6)
    ctx->pc = 0x305684u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 130), (uint8_t)GPR_U32(ctx, 13));
    // 0x305688: 0x1020fff5  beqz        $at, . + 4 + (-0xB << 2)
    ctx->pc = 0x305688u;
    {
        const bool branch_taken_0x305688 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x30568Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305688u;
        // 0x30568c: 0x25ce0080  addiu       $t6, $t6, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305688) {
            ctx->pc = 0x305660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305660;
        }
    }
    ctx->pc = 0x305690u;
label_305690:
    // 0x305690: 0x1b1082a  slt         $at, $t5, $s1
    ctx->pc = 0x305690u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x305694: 0x1420000e  bnez        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x305694u;
    {
        const bool branch_taken_0x305694 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x305694) {
            ctx->pc = 0x3056D0u;
            goto label_3056d0;
        }
    }
    ctx->pc = 0x30569Cu;
    // 0x30569c: 0xc7900  sll         $t7, $t4, 4
    ctx->pc = 0x30569cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 4));
    // 0x3056a0: 0x117100  sll         $t6, $s1, 4
    ctx->pc = 0x3056a0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x3056a4: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x3056a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x3056a8: 0x1ee7021  addu        $t6, $t7, $t6
    ctx->pc = 0x3056a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x3056ac: 0x0  nop
    ctx->pc = 0x3056acu;
    // NOP
label_3056b0:
    // 0x3056b0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3056b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3056b4: 0xa1cd0012  sb          $t5, 0x12($t6)
    ctx->pc = 0x3056b4u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 18), (uint8_t)GPR_U32(ctx, 13));
    // 0x3056b8: 0x1b1082a  slt         $at, $t5, $s1
    ctx->pc = 0x3056b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x3056bc: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x3056bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x3056c0: 0x0  nop
    ctx->pc = 0x3056c0u;
    // NOP
    // 0x3056c4: 0x1020fffa  beqz        $at, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3056C4u;
    {
        const bool branch_taken_0x3056c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3056c4) {
            ctx->pc = 0x3056B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3056b0;
        }
    }
    ctx->pc = 0x3056CCu;
    // 0x3056cc: 0x0  nop
    ctx->pc = 0x3056ccu;
    // NOP
label_3056d0:
    // 0x3056d0: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x3056d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x3056d4: 0x127702a  slt         $t6, $t1, $a3
    ctx->pc = 0x3056d4u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x3056d8: 0x15c0ff74  bnez        $t6, . + 4 + (-0x8C << 2)
    ctx->pc = 0x3056D8u;
    {
        const bool branch_taken_0x3056d8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x3056DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3056D8u;
        // 0x3056dc: 0x254a0010  addiu       $t2, $t2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3056d8) {
            ctx->pc = 0x3054ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3054ac;
        }
    }
    ctx->pc = 0x3056E0u;
label_3056e0:
    // 0x3056e0: 0x10400101  beqz        $v0, . + 4 + (0x101 << 2)
    ctx->pc = 0x3056E0u;
    {
        const bool branch_taken_0x3056e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3056e0) {
            ctx->pc = 0x305AE8u;
            goto label_305ae8;
        }
    }
    ctx->pc = 0x3056E8u;
    // 0x3056e8: 0xc77821  addu        $t7, $a2, $a3
    ctx->pc = 0x3056e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x3056ec: 0xcf082a  slt         $at, $a2, $t7
    ctx->pc = 0x3056ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x3056f0: 0x102000fd  beqz        $at, . + 4 + (0xFD << 2)
    ctx->pc = 0x3056F0u;
    {
        const bool branch_taken_0x3056f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x3056F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3056F0u;
        // 0x3056f4: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3056f0) {
            ctx->pc = 0x305AE8u;
            goto label_305ae8;
        }
    }
    ctx->pc = 0x3056F8u;
    // 0x3056f8: 0x881821  addu        $v1, $a0, $t0
    ctx->pc = 0x3056f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x3056fc: 0x27ac0070  addiu       $t4, $sp, 0x70
    ctx->pc = 0x3056fcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x305700: 0x246e0008  addiu       $t6, $v1, 0x8
    ctx->pc = 0x305700u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x305704: 0x240b0004  addiu       $t3, $zero, 0x4
    ctx->pc = 0x305704u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x305708: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x305708u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30570c: 0x3c098000  lui         $t1, 0x8000
    ctx->pc = 0x30570cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32768 << 16));
    // 0x305710: 0x24e8ffff  addiu       $t0, $a3, -0x1
    ctx->pc = 0x305710u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
label_305714:
    // 0x305714: 0x22900  sll         $a1, $v0, 4
    ctx->pc = 0x305714u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x305718: 0x85c021  addu        $t8, $a0, $a1
    ctx->pc = 0x305718u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x30571c: 0x93050012  lbu         $a1, 0x12($t8)
    ctx->pc = 0x30571cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 18)));
    // 0x305720: 0x10a000ed  beqz        $a1, . + 4 + (0xED << 2)
    ctx->pc = 0x305720u;
    {
        const bool branch_taken_0x305720 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x305720) {
            ctx->pc = 0x305AD8u;
            goto label_305ad8;
        }
    }
    ctx->pc = 0x305728u;
    // 0x305728: 0x24ad0001  addiu       $t5, $a1, 0x1
    ctx->pc = 0x305728u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x30572c: 0x25a5ffff  addiu       $a1, $t5, -0x1
    ctx->pc = 0x30572cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x305730: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x305730u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x305734: 0x1020003c  beqz        $at, . + 4 + (0x3C << 2)
    ctx->pc = 0x305734u;
    {
        const bool branch_taken_0x305734 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x305738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305734u;
        // 0x305738: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305734) {
            ctx->pc = 0x305828u;
            goto label_305828;
        }
    }
    ctx->pc = 0x30573Cu;
    // 0x30573c: 0x300902d  daddu       $s2, $t8, $zero
    ctx->pc = 0x30573cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
label_305740:
    // 0x305740: 0x8655000a  lh          $s5, 0xA($s2)
    ctx->pc = 0x305740u;
    SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x305744: 0x26140001  addiu       $s4, $s0, 0x1
    ctx->pc = 0x305744u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x305748: 0x28d082a  slt         $at, $s4, $t5
    ctx->pc = 0x305748u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x30574c: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x30574Cu;
    {
        const bool branch_taken_0x30574c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x305750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30574Cu;
        // 0x305750: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30574c) {
            ctx->pc = 0x305788u;
            goto label_305788;
        }
    }
    ctx->pc = 0x305754u;
    // 0x305754: 0x149900  sll         $s3, $s4, 4
    ctx->pc = 0x305754u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x305758: 0x313b021  addu        $s6, $t8, $s3
    ctx->pc = 0x305758u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 19)));
    // 0x30575c: 0x0  nop
    ctx->pc = 0x30575cu;
    // NOP
label_305760:
    // 0x305760: 0x86d3000a  lh          $s3, 0xA($s6)
    ctx->pc = 0x305760u;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 10)));
    // 0x305764: 0x2b3082a  slt         $at, $s5, $s3
    ctx->pc = 0x305764u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x305768: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x305768u;
    {
        const bool branch_taken_0x305768 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x305768) {
            ctx->pc = 0x305778u;
            goto label_305778;
        }
    }
    ctx->pc = 0x305770u;
    // 0x305770: 0x260a82d  daddu       $s5, $s3, $zero
    ctx->pc = 0x305770u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305774: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x305774u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_305778:
    // 0x305778: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x305778u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x30577c: 0x28d982a  slt         $s3, $s4, $t5
    ctx->pc = 0x30577cu;
    SET_GPR_U64(ctx, 19, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x305780: 0x1660fff7  bnez        $s3, . + 4 + (-0x9 << 2)
    ctx->pc = 0x305780u;
    {
        const bool branch_taken_0x305780 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x305784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305780u;
        // 0x305784: 0x26d60010  addiu       $s6, $s6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305780) {
            ctx->pc = 0x305760u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305760;
        }
    }
    ctx->pc = 0x305788u;
label_305788:
    // 0x305788: 0x26590004  addiu       $t9, $s2, 0x4
    ctx->pc = 0x305788u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x30578c: 0x160a82d  daddu       $s5, $t3, $zero
    ctx->pc = 0x30578cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305790: 0x180b02d  daddu       $s6, $t4, $zero
    ctx->pc = 0x305790u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305794: 0x0  nop
    ctx->pc = 0x305794u;
    // NOP
label_305798:
    // 0x305798: 0x87340000  lh          $s4, 0x0($t9)
    ctx->pc = 0x305798u;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 25), 0)));
    // 0x30579c: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x30579cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x3057a0: 0x87330002  lh          $s3, 0x2($t9)
    ctx->pc = 0x3057a0u;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 25), 2)));
    // 0x3057a4: 0xa6d40000  sh          $s4, 0x0($s6)
    ctx->pc = 0x3057a4u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 20));
    // 0x3057a8: 0xa6d30002  sh          $s3, 0x2($s6)
    ctx->pc = 0x3057a8u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 2), (uint16_t)GPR_U32(ctx, 19));
    // 0x3057ac: 0x27390004  addiu       $t9, $t9, 0x4
    ctx->pc = 0x3057acu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 4));
    // 0x3057b0: 0x1ea0fff9  bgtz        $s5, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3057B0u;
    {
        const bool branch_taken_0x3057b0 = (GPR_S64(ctx, 21) > 0);
        ctx->pc = 0x3057B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3057B0u;
        // 0x3057b4: 0x26d60004  addiu       $s6, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3057b0) {
            ctx->pc = 0x305798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305798;
        }
    }
    ctx->pc = 0x3057B8u;
    // 0x3057b8: 0x118900  sll         $s1, $s1, 4
    ctx->pc = 0x3057b8u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x3057bc: 0x26560004  addiu       $s6, $s2, 0x4
    ctx->pc = 0x3057bcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x3057c0: 0x3118821  addu        $s1, $t8, $s1
    ctx->pc = 0x3057c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 17)));
    // 0x3057c4: 0x160a82d  daddu       $s5, $t3, $zero
    ctx->pc = 0x3057c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3057c8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x3057c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x3057cc: 0x220c82d  daddu       $t9, $s1, $zero
    ctx->pc = 0x3057ccu;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3057d0:
    // 0x3057d0: 0x87340000  lh          $s4, 0x0($t9)
    ctx->pc = 0x3057d0u;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 25), 0)));
    // 0x3057d4: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x3057d4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x3057d8: 0x87330002  lh          $s3, 0x2($t9)
    ctx->pc = 0x3057d8u;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 25), 2)));
    // 0x3057dc: 0xa6d40000  sh          $s4, 0x0($s6)
    ctx->pc = 0x3057dcu;
    WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 20));
    // 0x3057e0: 0x27390004  addiu       $t9, $t9, 0x4
    ctx->pc = 0x3057e0u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 4));
    // 0x3057e4: 0xa6d30002  sh          $s3, 0x2($s6)
    ctx->pc = 0x3057e4u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 2), (uint16_t)GPR_U32(ctx, 19));
    // 0x3057e8: 0x1ea0fff9  bgtz        $s5, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3057E8u;
    {
        const bool branch_taken_0x3057e8 = (GPR_S64(ctx, 21) > 0);
        ctx->pc = 0x3057ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3057E8u;
        // 0x3057ec: 0x26d60004  addiu       $s6, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3057e8) {
            ctx->pc = 0x3057D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3057d0;
        }
    }
    ctx->pc = 0x3057F0u;
    // 0x3057f0: 0x160a82d  daddu       $s5, $t3, $zero
    ctx->pc = 0x3057f0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3057f4: 0x180b02d  daddu       $s6, $t4, $zero
    ctx->pc = 0x3057f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_3057f8:
    // 0x3057f8: 0x86d40000  lh          $s4, 0x0($s6)
    ctx->pc = 0x3057f8u;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x3057fc: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x3057fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x305800: 0x86d30002  lh          $s3, 0x2($s6)
    ctx->pc = 0x305800u;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x305804: 0xa6340000  sh          $s4, 0x0($s1)
    ctx->pc = 0x305804u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 20));
    // 0x305808: 0xa6330002  sh          $s3, 0x2($s1)
    ctx->pc = 0x305808u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 19));
    // 0x30580c: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x30580cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x305810: 0x1ea0fff9  bgtz        $s5, . + 4 + (-0x7 << 2)
    ctx->pc = 0x305810u;
    {
        const bool branch_taken_0x305810 = (GPR_S64(ctx, 21) > 0);
        ctx->pc = 0x305814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305810u;
        // 0x305814: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305810) {
            ctx->pc = 0x3057F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3057f8;
        }
    }
    ctx->pc = 0x305818u;
    // 0x305818: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x305818u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x30581c: 0x205882a  slt         $s1, $s0, $a1
    ctx->pc = 0x30581cu;
    SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x305820: 0x1620ffc7  bnez        $s1, . + 4 + (-0x39 << 2)
    ctx->pc = 0x305820u;
    {
        const bool branch_taken_0x305820 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x305824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305820u;
        // 0x305824: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305820) {
            ctx->pc = 0x305740u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305740;
        }
    }
    ctx->pc = 0x305828u;
label_305828:
    // 0x305828: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x305828u;
    {
        const bool branch_taken_0x305828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x305828) {
            ctx->pc = 0x30582Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x305828u;
            // 0x30582c: 0x8712fff8  lh          $s2, -0x8($t8) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 24), 4294967288)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x305834u;
            goto label_305834;
        }
    }
    ctx->pc = 0x305830u;
    // 0x305830: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x305830u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_305834:
    // 0x305834: 0xd082a  slt         $at, $zero, $t5
    ctx->pc = 0x305834u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x305838: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x305838u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30583c: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x30583Cu;
    {
        const bool branch_taken_0x30583c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x305840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30583Cu;
        // 0x305840: 0x140882d  daddu       $s1, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30583c) {
            ctx->pc = 0x305888u;
            goto label_305888;
        }
    }
    ctx->pc = 0x305844u;
label_305844:
    // 0x305844: 0x12600008  beqz        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x305844u;
    {
        const bool branch_taken_0x305844 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x305848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305844u;
        // 0x305848: 0xa3000012  sb          $zero, 0x12($t8) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 24), 18), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305844) {
            ctx->pc = 0x305868u;
            goto label_305868;
        }
    }
    ctx->pc = 0x30584Cu;
    // 0x30584c: 0x8710fffa  lh          $s0, -0x6($t8)
    ctx->pc = 0x30584cu;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 24), 4294967290)));
    // 0x305850: 0x8705000a  lh          $a1, 0xA($t8)
    ctx->pc = 0x305850u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 24), 10)));
    // 0x305854: 0x12050004  beq         $s0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x305854u;
    {
        const bool branch_taken_0x305854 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 5));
        if (branch_taken_0x305854) {
            ctx->pc = 0x305868u;
            goto label_305868;
        }
    }
    ctx->pc = 0x30585Cu;
    // 0x30585c: 0x8712fff8  lh          $s2, -0x8($t8)
    ctx->pc = 0x30585cu;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 24), 4294967288)));
    // 0x305860: 0x26710001  addiu       $s1, $s3, 0x1
    ctx->pc = 0x305860u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x305864: 0x0  nop
    ctx->pc = 0x305864u;
    // NOP
label_305868:
    // 0x305868: 0x512821  addu        $a1, $v0, $s1
    ctx->pc = 0x305868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x30586c: 0xa3120011  sb          $s2, 0x11($t8)
    ctx->pc = 0x30586cu;
    WRITE8(ADD32(GPR_U32(ctx, 24), 17), (uint8_t)GPR_U32(ctx, 18));
    // 0x305870: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x305870u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x305874: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x305874u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x305878: 0xa7100008  sh          $s0, 0x8($t8)
    ctx->pc = 0x305878u;
    WRITE16(ADD32(GPR_U32(ctx, 24), 8), (uint16_t)GPR_U32(ctx, 16));
    // 0x30587c: 0x26d282a  slt         $a1, $s3, $t5
    ctx->pc = 0x30587cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x305880: 0x14a0fff0  bnez        $a1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x305880u;
    {
        const bool branch_taken_0x305880 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x305884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305880u;
        // 0x305884: 0x27180010  addiu       $t8, $t8, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305880) {
            ctx->pc = 0x305844u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305844;
        }
    }
    ctx->pc = 0x305888u;
label_305888:
    // 0x305888: 0x85d00000  lh          $s0, 0x0($t6)
    ctx->pc = 0x305888u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x30588c: 0x7082a  slt         $at, $zero, $a3
    ctx->pc = 0x30588cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x305890: 0xc0c82d  daddu       $t9, $a2, $zero
    ctx->pc = 0x305890u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305894: 0xc02d  daddu       $t8, $zero, $zero
    ctx->pc = 0x305894u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305898: 0x1020008d  beqz        $at, . + 4 + (0x8D << 2)
    ctx->pc = 0x305898u;
    {
        const bool branch_taken_0x305898 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x30589Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305898u;
        // 0x30589c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305898) {
            ctx->pc = 0x305AD0u;
            goto label_305ad0;
        }
    }
    ctx->pc = 0x3058A0u;
    // 0x3058a0: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x3058a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_3058a4:
    // 0x3058a4: 0x12200086  beqz        $s1, . + 4 + (0x86 << 2)
    ctx->pc = 0x3058A4u;
    {
        const bool branch_taken_0x3058a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x3058a4) {
            ctx->pc = 0x305AC0u;
            goto label_305ac0;
        }
    }
    ctx->pc = 0x3058ACu;
    // 0x3058ac: 0x86650008  lh          $a1, 0x8($s3)
    ctx->pc = 0x3058acu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3058b0: 0x12050043  beq         $s0, $a1, . + 4 + (0x43 << 2)
    ctx->pc = 0x3058B0u;
    {
        const bool branch_taken_0x3058b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 5));
        if (branch_taken_0x3058b0) {
            ctx->pc = 0x3059C0u;
            goto label_3059c0;
        }
    }
    ctx->pc = 0x3058B8u;
    // 0x3058b8: 0x300082a  slt         $at, $t8, $zero
    ctx->pc = 0x3058b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 24) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x3058bc: 0x1420003c  bnez        $at, . + 4 + (0x3C << 2)
    ctx->pc = 0x3058BCu;
    {
        const bool branch_taken_0x3058bc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x3058C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3058BCu;
        // 0x3058c0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3058bc) {
            ctx->pc = 0x3059B0u;
            goto label_3059b0;
        }
    }
    ctx->pc = 0x3058C4u;
    // 0x3058c4: 0x27120001  addiu       $s2, $t8, 0x1
    ctx->pc = 0x3058c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 24), 1));
    // 0x3058c8: 0x2a410009  slti        $at, $s2, 0x9
    ctx->pc = 0x3058c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x3058cc: 0x14200028  bnez        $at, . + 4 + (0x28 << 2)
    ctx->pc = 0x3058CCu;
    {
        const bool branch_taken_0x3058cc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x3058D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3058CCu;
        // 0x3058d0: 0x2705fff8  addiu       $a1, $t8, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 24), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3058cc) {
            ctx->pc = 0x305970u;
            goto label_305970;
        }
    }
    ctx->pc = 0x3058D4u;
    // 0x3058d4: 0x300082a  slt         $at, $t8, $zero
    ctx->pc = 0x3058d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 24) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x3058d8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x3058d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3058dc: 0x14200098  bnez        $at, . + 4 + (0x98 << 2)
    ctx->pc = 0x3058DCu;
    {
        const bool branch_taken_0x3058dc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x3058E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3058DCu;
        // 0x3058e0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3058dc) {
            ctx->pc = 0x305B40u;
            goto label_305b40;
        }
    }
    ctx->pc = 0x3058E4u;
    // 0x3058e4: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x3058e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x3058e8: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x3058e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x3058ec: 0x301082a  slt         $at, $t8, $at
    ctx->pc = 0x3058ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 24) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x3058f0: 0x10200093  beqz        $at, . + 4 + (0x93 << 2)
    ctx->pc = 0x3058F0u;
    {
        const bool branch_taken_0x3058f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3058f0) {
            ctx->pc = 0x305B40u;
            goto label_305b40;
        }
    }
    ctx->pc = 0x3058F8u;
    // 0x3058f8: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x3058F8u;
    {
        const bool branch_taken_0x3058f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3058FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3058F8u;
        // 0x3058fc: 0x140902d  daddu       $s2, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3058f8) {
            ctx->pc = 0x305B40u;
            goto label_305b40;
        }
    }
    ctx->pc = 0x305900u;
label_305900:
    // 0x305900: 0x309a824  and         $s5, $t8, $t1
    ctx->pc = 0x305900u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 24) & GPR_U64(ctx, 9));
    // 0x305904: 0x16a00006  bnez        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x305904u;
    {
        const bool branch_taken_0x305904 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x305908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305904u;
        // 0x305908: 0x140902d  daddu       $s2, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305904) {
            ctx->pc = 0x305920u;
            goto label_305920;
        }
    }
    ctx->pc = 0x30590Cu;
    // 0x30590c: 0x27150001  addiu       $s5, $t8, 0x1
    ctx->pc = 0x30590cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 24), 1));
    // 0x305910: 0x2a9a824  and         $s5, $s5, $t1
    ctx->pc = 0x305910u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 9));
    // 0x305914: 0x12a00002  beqz        $s5, . + 4 + (0x2 << 2)
    ctx->pc = 0x305914u;
    {
        const bool branch_taken_0x305914 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x305914) {
            ctx->pc = 0x305920u;
            goto label_305920;
        }
    }
    ctx->pc = 0x30591Cu;
    // 0x30591c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x30591cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_305920:
    // 0x305920: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x305920u;
    {
        const bool branch_taken_0x305920 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x305920) {
            ctx->pc = 0x305930u;
            goto label_305930;
        }
    }
    ctx->pc = 0x305928u;
    // 0x305928: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x305928u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30592c: 0x0  nop
    ctx->pc = 0x30592cu;
    // NOP
label_305930:
    // 0x305930: 0x1280000f  beqz        $s4, . + 4 + (0xF << 2)
    ctx->pc = 0x305930u;
    {
        const bool branch_taken_0x305930 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x305930) {
            ctx->pc = 0x305970u;
            goto label_305970;
        }
    }
    ctx->pc = 0x305938u;
    // 0x305938: 0x199100  sll         $s2, $t9, 4
    ctx->pc = 0x305938u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 25), 4));
    // 0x30593c: 0x929021  addu        $s2, $a0, $s2
    ctx->pc = 0x30593cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
label_305940:
    // 0x305940: 0xa2580012  sb          $t8, 0x12($s2)
    ctx->pc = 0x305940u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 18), (uint8_t)GPR_U32(ctx, 24));
    // 0x305944: 0xa2580022  sb          $t8, 0x22($s2)
    ctx->pc = 0x305944u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 34), (uint8_t)GPR_U32(ctx, 24));
    // 0x305948: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x305948u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x30594c: 0xa2580032  sb          $t8, 0x32($s2)
    ctx->pc = 0x30594cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 50), (uint8_t)GPR_U32(ctx, 24));
    // 0x305950: 0xb0082a  slt         $at, $a1, $s0
    ctx->pc = 0x305950u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x305954: 0xa2580042  sb          $t8, 0x42($s2)
    ctx->pc = 0x305954u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 66), (uint8_t)GPR_U32(ctx, 24));
    // 0x305958: 0xa2580052  sb          $t8, 0x52($s2)
    ctx->pc = 0x305958u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 82), (uint8_t)GPR_U32(ctx, 24));
    // 0x30595c: 0xa2580062  sb          $t8, 0x62($s2)
    ctx->pc = 0x30595cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 98), (uint8_t)GPR_U32(ctx, 24));
    // 0x305960: 0xa2580072  sb          $t8, 0x72($s2)
    ctx->pc = 0x305960u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 114), (uint8_t)GPR_U32(ctx, 24));
    // 0x305964: 0xa2580082  sb          $t8, 0x82($s2)
    ctx->pc = 0x305964u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 130), (uint8_t)GPR_U32(ctx, 24));
    // 0x305968: 0x1020fff5  beqz        $at, . + 4 + (-0xB << 2)
    ctx->pc = 0x305968u;
    {
        const bool branch_taken_0x305968 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x30596Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305968u;
        // 0x30596c: 0x26520080  addiu       $s2, $s2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305968) {
            ctx->pc = 0x305940u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305940;
        }
    }
    ctx->pc = 0x305970u;
label_305970:
    // 0x305970: 0x310082a  slt         $at, $t8, $s0
    ctx->pc = 0x305970u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 24) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x305974: 0x1420000e  bnez        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x305974u;
    {
        const bool branch_taken_0x305974 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x305974) {
            ctx->pc = 0x3059B0u;
            goto label_3059b0;
        }
    }
    ctx->pc = 0x30597Cu;
    // 0x30597c: 0x199100  sll         $s2, $t9, 4
    ctx->pc = 0x30597cu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 25), 4));
    // 0x305980: 0x102900  sll         $a1, $s0, 4
    ctx->pc = 0x305980u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x305984: 0x929021  addu        $s2, $a0, $s2
    ctx->pc = 0x305984u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x305988: 0x2452821  addu        $a1, $s2, $a1
    ctx->pc = 0x305988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x30598c: 0x0  nop
    ctx->pc = 0x30598cu;
    // NOP
label_305990:
    // 0x305990: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x305990u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x305994: 0xa0b80012  sb          $t8, 0x12($a1)
    ctx->pc = 0x305994u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 18), (uint8_t)GPR_U32(ctx, 24));
    // 0x305998: 0x310082a  slt         $at, $t8, $s0
    ctx->pc = 0x305998u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 24) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x30599c: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x30599cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x3059a0: 0x0  nop
    ctx->pc = 0x3059a0u;
    // NOP
    // 0x3059a4: 0x1020fffa  beqz        $at, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3059A4u;
    {
        const bool branch_taken_0x3059a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3059a4) {
            ctx->pc = 0x305990u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305990;
        }
    }
    ctx->pc = 0x3059ACu;
    // 0x3059ac: 0x0  nop
    ctx->pc = 0x3059acu;
    // NOP
label_3059b0:
    // 0x3059b0: 0x86700008  lh          $s0, 0x8($s3)
    ctx->pc = 0x3059b0u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3059b4: 0xc02d  daddu       $t8, $zero, $zero
    ctx->pc = 0x3059b4u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3059b8: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x3059B8u;
    {
        const bool branch_taken_0x3059b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3059BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3059B8u;
        // 0x3059bc: 0x226c821  addu        $t9, $s1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3059b8) {
            ctx->pc = 0x305AC0u;
            goto label_305ac0;
        }
    }
    ctx->pc = 0x3059C0u;
label_3059c0:
    // 0x3059c0: 0x1628003f  bne         $s1, $t0, . + 4 + (0x3F << 2)
    ctx->pc = 0x3059C0u;
    {
        const bool branch_taken_0x3059c0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 8));
        ctx->pc = 0x3059C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3059C0u;
        // 0x3059c4: 0x27180001  addiu       $t8, $t8, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3059c0) {
            ctx->pc = 0x305AC0u;
            goto label_305ac0;
        }
    }
    ctx->pc = 0x3059C8u;
    // 0x3059c8: 0x300082a  slt         $at, $t8, $zero
    ctx->pc = 0x3059c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 24) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x3059cc: 0x1420003c  bnez        $at, . + 4 + (0x3C << 2)
    ctx->pc = 0x3059CCu;
    {
        const bool branch_taken_0x3059cc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x3059D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3059CCu;
        // 0x3059d0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3059cc) {
            ctx->pc = 0x305AC0u;
            goto label_305ac0;
        }
    }
    ctx->pc = 0x3059D4u;
    // 0x3059d4: 0x27140001  addiu       $s4, $t8, 0x1
    ctx->pc = 0x3059d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 24), 1));
    // 0x3059d8: 0x2a810009  slti        $at, $s4, 0x9
    ctx->pc = 0x3059d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x3059dc: 0x14200028  bnez        $at, . + 4 + (0x28 << 2)
    ctx->pc = 0x3059DCu;
    {
        const bool branch_taken_0x3059dc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x3059E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3059DCu;
        // 0x3059e0: 0x2705fff8  addiu       $a1, $t8, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 24), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3059dc) {
            ctx->pc = 0x305A80u;
            goto label_305a80;
        }
    }
    ctx->pc = 0x3059E4u;
    // 0x3059e4: 0x300082a  slt         $at, $t8, $zero
    ctx->pc = 0x3059e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 24) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x3059e8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x3059e8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3059ec: 0x14200058  bnez        $at, . + 4 + (0x58 << 2)
    ctx->pc = 0x3059ECu;
    {
        const bool branch_taken_0x3059ec = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x3059F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3059ECu;
        // 0x3059f0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3059ec) {
            ctx->pc = 0x305B50u;
            goto label_305b50;
        }
    }
    ctx->pc = 0x3059F4u;
    // 0x3059f4: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x3059f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x3059f8: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x3059f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x3059fc: 0x301082a  slt         $at, $t8, $at
    ctx->pc = 0x3059fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 24) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x305a00: 0x10200053  beqz        $at, . + 4 + (0x53 << 2)
    ctx->pc = 0x305A00u;
    {
        const bool branch_taken_0x305a00 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x305a00) {
            ctx->pc = 0x305B50u;
            goto label_305b50;
        }
    }
    ctx->pc = 0x305A08u;
    // 0x305a08: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x305A08u;
    {
        const bool branch_taken_0x305a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x305A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305A08u;
        // 0x305a0c: 0x140a02d  daddu       $s4, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305a08) {
            ctx->pc = 0x305B50u;
            goto label_305b50;
        }
    }
    ctx->pc = 0x305A10u;
label_305a10:
    // 0x305a10: 0x309b024  and         $s6, $t8, $t1
    ctx->pc = 0x305a10u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 24) & GPR_U64(ctx, 9));
    // 0x305a14: 0x16c00006  bnez        $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x305A14u;
    {
        const bool branch_taken_0x305a14 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x305A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305A14u;
        // 0x305a18: 0x140a02d  daddu       $s4, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305a14) {
            ctx->pc = 0x305A30u;
            goto label_305a30;
        }
    }
    ctx->pc = 0x305A1Cu;
    // 0x305a1c: 0x27160001  addiu       $s6, $t8, 0x1
    ctx->pc = 0x305a1cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 24), 1));
    // 0x305a20: 0x2c9b024  and         $s6, $s6, $t1
    ctx->pc = 0x305a20u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 9));
    // 0x305a24: 0x12c00002  beqz        $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x305A24u;
    {
        const bool branch_taken_0x305a24 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x305a24) {
            ctx->pc = 0x305A30u;
            goto label_305a30;
        }
    }
    ctx->pc = 0x305A2Cu;
    // 0x305a2c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x305a2cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_305a30:
    // 0x305a30: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x305A30u;
    {
        const bool branch_taken_0x305a30 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x305a30) {
            ctx->pc = 0x305A40u;
            goto label_305a40;
        }
    }
    ctx->pc = 0x305A38u;
    // 0x305a38: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x305a38u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305a3c: 0x0  nop
    ctx->pc = 0x305a3cu;
    // NOP
label_305a40:
    // 0x305a40: 0x12a0000f  beqz        $s5, . + 4 + (0xF << 2)
    ctx->pc = 0x305A40u;
    {
        const bool branch_taken_0x305a40 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x305a40) {
            ctx->pc = 0x305A80u;
            goto label_305a80;
        }
    }
    ctx->pc = 0x305A48u;
    // 0x305a48: 0x19a100  sll         $s4, $t9, 4
    ctx->pc = 0x305a48u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 25), 4));
    // 0x305a4c: 0x94a021  addu        $s4, $a0, $s4
    ctx->pc = 0x305a4cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
label_305a50:
    // 0x305a50: 0xa2980012  sb          $t8, 0x12($s4)
    ctx->pc = 0x305a50u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 18), (uint8_t)GPR_U32(ctx, 24));
    // 0x305a54: 0xa2980022  sb          $t8, 0x22($s4)
    ctx->pc = 0x305a54u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 34), (uint8_t)GPR_U32(ctx, 24));
    // 0x305a58: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x305a58u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x305a5c: 0xa2980032  sb          $t8, 0x32($s4)
    ctx->pc = 0x305a5cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 50), (uint8_t)GPR_U32(ctx, 24));
    // 0x305a60: 0xb2082a  slt         $at, $a1, $s2
    ctx->pc = 0x305a60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x305a64: 0xa2980042  sb          $t8, 0x42($s4)
    ctx->pc = 0x305a64u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 66), (uint8_t)GPR_U32(ctx, 24));
    // 0x305a68: 0xa2980052  sb          $t8, 0x52($s4)
    ctx->pc = 0x305a68u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 82), (uint8_t)GPR_U32(ctx, 24));
    // 0x305a6c: 0xa2980062  sb          $t8, 0x62($s4)
    ctx->pc = 0x305a6cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 98), (uint8_t)GPR_U32(ctx, 24));
    // 0x305a70: 0xa2980072  sb          $t8, 0x72($s4)
    ctx->pc = 0x305a70u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 114), (uint8_t)GPR_U32(ctx, 24));
    // 0x305a74: 0xa2980082  sb          $t8, 0x82($s4)
    ctx->pc = 0x305a74u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 130), (uint8_t)GPR_U32(ctx, 24));
    // 0x305a78: 0x1020fff5  beqz        $at, . + 4 + (-0xB << 2)
    ctx->pc = 0x305A78u;
    {
        const bool branch_taken_0x305a78 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x305A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305A78u;
        // 0x305a7c: 0x26940080  addiu       $s4, $s4, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305a78) {
            ctx->pc = 0x305A50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305a50;
        }
    }
    ctx->pc = 0x305A80u;
label_305a80:
    // 0x305a80: 0x312082a  slt         $at, $t8, $s2
    ctx->pc = 0x305a80u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 24) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x305a84: 0x1420000e  bnez        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x305A84u;
    {
        const bool branch_taken_0x305a84 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x305a84) {
            ctx->pc = 0x305AC0u;
            goto label_305ac0;
        }
    }
    ctx->pc = 0x305A8Cu;
    // 0x305a8c: 0x19a100  sll         $s4, $t9, 4
    ctx->pc = 0x305a8cu;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 25), 4));
    // 0x305a90: 0x122900  sll         $a1, $s2, 4
    ctx->pc = 0x305a90u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x305a94: 0x94a021  addu        $s4, $a0, $s4
    ctx->pc = 0x305a94u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x305a98: 0x2852821  addu        $a1, $s4, $a1
    ctx->pc = 0x305a98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
    // 0x305a9c: 0x0  nop
    ctx->pc = 0x305a9cu;
    // NOP
label_305aa0:
    // 0x305aa0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x305aa0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x305aa4: 0xa0b80012  sb          $t8, 0x12($a1)
    ctx->pc = 0x305aa4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 18), (uint8_t)GPR_U32(ctx, 24));
    // 0x305aa8: 0x312082a  slt         $at, $t8, $s2
    ctx->pc = 0x305aa8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 24) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x305aac: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x305aacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x305ab0: 0x0  nop
    ctx->pc = 0x305ab0u;
    // NOP
    // 0x305ab4: 0x1020fffa  beqz        $at, . + 4 + (-0x6 << 2)
    ctx->pc = 0x305AB4u;
    {
        const bool branch_taken_0x305ab4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x305ab4) {
            ctx->pc = 0x305AA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305aa0;
        }
    }
    ctx->pc = 0x305ABCu;
    // 0x305abc: 0x0  nop
    ctx->pc = 0x305abcu;
    // NOP
label_305ac0:
    // 0x305ac0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x305ac0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x305ac4: 0x227282a  slt         $a1, $s1, $a3
    ctx->pc = 0x305ac4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x305ac8: 0x14a0ff76  bnez        $a1, . + 4 + (-0x8A << 2)
    ctx->pc = 0x305AC8u;
    {
        const bool branch_taken_0x305ac8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x305ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305AC8u;
        // 0x305acc: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305ac8) {
            ctx->pc = 0x3058A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3058a4;
        }
    }
    ctx->pc = 0x305AD0u;
label_305ad0:
    // 0x305ad0: 0x25a5ffff  addiu       $a1, $t5, -0x1
    ctx->pc = 0x305ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x305ad4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x305ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_305ad8:
    // 0x305ad8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x305ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x305adc: 0x4f282a  slt         $a1, $v0, $t7
    ctx->pc = 0x305adcu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x305ae0: 0x14a0ff0c  bnez        $a1, . + 4 + (-0xF4 << 2)
    ctx->pc = 0x305AE0u;
    {
        const bool branch_taken_0x305ae0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x305ae0) {
            ctx->pc = 0x305714u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305714;
        }
    }
    ctx->pc = 0x305AE8u;
label_305ae8:
    // 0x305ae8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x305AE8u;
    {
        const bool branch_taken_0x305ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x305AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305AE8u;
        // 0x305aec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305ae8) {
            ctx->pc = 0x305B60u;
            goto label_305b60;
        }
    }
    ctx->pc = 0x305AF0u;
label_305af0:
    // 0x305af0: 0x1060fc66  beqz        $v1, . + 4 + (-0x39A << 2)
    ctx->pc = 0x305AF0u;
    {
        const bool branch_taken_0x305af0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x305af0) {
            ctx->pc = 0x304C8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_304c8c;
        }
    }
    ctx->pc = 0x305AF8u;
    // 0x305af8: 0x1000fc5b  b           . + 4 + (-0x3A5 << 2)
    ctx->pc = 0x305AF8u;
    {
        const bool branch_taken_0x305af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x305AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305AF8u;
        // 0x305afc: 0x3c038000  lui         $v1, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305af8) {
            ctx->pc = 0x304C68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_304c68;
        }
    }
    ctx->pc = 0x305B00u;
label_305b00:
    // 0x305b00: 0x1060fd19  beqz        $v1, . + 4 + (-0x2E7 << 2)
    ctx->pc = 0x305B00u;
    {
        const bool branch_taken_0x305b00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x305b00) {
            ctx->pc = 0x304F68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_304f68;
        }
    }
    ctx->pc = 0x305B08u;
    // 0x305b08: 0x1000fd0e  b           . + 4 + (-0x2F2 << 2)
    ctx->pc = 0x305B08u;
    {
        const bool branch_taken_0x305b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x305B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305B08u;
        // 0x305b0c: 0x3c038000  lui         $v1, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305b08) {
            ctx->pc = 0x304F44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_304f44;
        }
    }
    ctx->pc = 0x305B10u;
label_305b10:
    // 0x305b10: 0x1060fdb5  beqz        $v1, . + 4 + (-0x24B << 2)
    ctx->pc = 0x305B10u;
    {
        const bool branch_taken_0x305b10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x305b10) {
            ctx->pc = 0x3051E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3051e8;
        }
    }
    ctx->pc = 0x305B18u;
    // 0x305b18: 0x1000fdaa  b           . + 4 + (-0x256 << 2)
    ctx->pc = 0x305B18u;
    {
        const bool branch_taken_0x305b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x305B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305B18u;
        // 0x305b1c: 0x3c038000  lui         $v1, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305b18) {
            ctx->pc = 0x3051C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3051c4;
        }
    }
    ctx->pc = 0x305B20u;
label_305b20:
    // 0x305b20: 0x1160fe85  beqz        $t3, . + 4 + (-0x17B << 2)
    ctx->pc = 0x305B20u;
    {
        const bool branch_taken_0x305b20 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x305b20) {
            ctx->pc = 0x305538u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305538;
        }
    }
    ctx->pc = 0x305B28u;
    // 0x305b28: 0x1000fe77  b           . + 4 + (-0x189 << 2)
    ctx->pc = 0x305B28u;
    {
        const bool branch_taken_0x305b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x305b28) {
            ctx->pc = 0x305508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305508;
        }
    }
    ctx->pc = 0x305B30u;
label_305b30:
    // 0x305b30: 0x11c0fec7  beqz        $t6, . + 4 + (-0x139 << 2)
    ctx->pc = 0x305B30u;
    {
        const bool branch_taken_0x305b30 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x305b30) {
            ctx->pc = 0x305650u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305650;
        }
    }
    ctx->pc = 0x305B38u;
    // 0x305b38: 0x1000feb9  b           . + 4 + (-0x147 << 2)
    ctx->pc = 0x305B38u;
    {
        const bool branch_taken_0x305b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x305b38) {
            ctx->pc = 0x305620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305620;
        }
    }
    ctx->pc = 0x305B40u;
label_305b40:
    // 0x305b40: 0x1240ff7b  beqz        $s2, . + 4 + (-0x85 << 2)
    ctx->pc = 0x305B40u;
    {
        const bool branch_taken_0x305b40 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x305b40) {
            ctx->pc = 0x305930u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305930;
        }
    }
    ctx->pc = 0x305B48u;
    // 0x305b48: 0x1000ff6d  b           . + 4 + (-0x93 << 2)
    ctx->pc = 0x305B48u;
    {
        const bool branch_taken_0x305b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x305b48) {
            ctx->pc = 0x305900u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305900;
        }
    }
    ctx->pc = 0x305B50u;
label_305b50:
    // 0x305b50: 0x1280ffbb  beqz        $s4, . + 4 + (-0x45 << 2)
    ctx->pc = 0x305B50u;
    {
        const bool branch_taken_0x305b50 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x305b50) {
            ctx->pc = 0x305A40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305a40;
        }
    }
    ctx->pc = 0x305B58u;
    // 0x305b58: 0x1000ffad  b           . + 4 + (-0x53 << 2)
    ctx->pc = 0x305B58u;
    {
        const bool branch_taken_0x305b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x305b58) {
            ctx->pc = 0x305A10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305a10;
        }
    }
    ctx->pc = 0x305B60u;
label_305b60:
    // 0x305b60: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x305b60u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x305b64: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x305b64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x305b68: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x305b68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x305b6c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x305b6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x305b70: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x305b70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x305b74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x305b74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x305b78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x305b78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x305b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x305B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x305B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305B7Cu;
        // 0x305b80: 0x27bd0270  addiu       $sp, $sp, 0x270 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x305B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x305B84u;
    // 0x305b84: 0x0  nop
    ctx->pc = 0x305b84u;
    // NOP
    // 0x305b88: 0x0  nop
    ctx->pc = 0x305b88u;
    // NOP
    // 0x305b8c: 0x0  nop
    ctx->pc = 0x305b8cu;
    // NOP
    ctx->pc = 0x305b90u;
}
