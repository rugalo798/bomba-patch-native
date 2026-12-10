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

// Function: sub_0030B9F0
// Address: 0x30b9f0 - 0x30be60
void sub_0030B9F0_0x30b9f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030B9F0_0x30b9f0");
#endif

    switch (ctx->pc) {
        case 0x30ba34u: goto label_30ba34;
        case 0x30ba48u: goto label_30ba48;
        case 0x30ba60u: goto label_30ba60;
        case 0x30ba90u: goto label_30ba90;
        case 0x30bad4u: goto label_30bad4;
        case 0x30bae8u: goto label_30bae8;
        case 0x30baf8u: goto label_30baf8;
        case 0x30bb08u: goto label_30bb08;
        case 0x30bb18u: goto label_30bb18;
        case 0x30bb30u: goto label_30bb30;
        case 0x30bb48u: goto label_30bb48;
        case 0x30bb58u: goto label_30bb58;
        case 0x30bb68u: goto label_30bb68;
        case 0x30bba8u: goto label_30bba8;
        case 0x30bbc4u: goto label_30bbc4;
        case 0x30bbe8u: goto label_30bbe8;
        case 0x30bc10u: goto label_30bc10;
        case 0x30bc20u: goto label_30bc20;
        case 0x30bc38u: goto label_30bc38;
        case 0x30bc40u: goto label_30bc40;
        case 0x30bc68u: goto label_30bc68;
        case 0x30bc70u: goto label_30bc70;
        case 0x30bc88u: goto label_30bc88;
        case 0x30bcb0u: goto label_30bcb0;
        case 0x30bcd8u: goto label_30bcd8;
        case 0x30bce8u: goto label_30bce8;
        case 0x30bd00u: goto label_30bd00;
        case 0x30bd5cu: goto label_30bd5c;
        case 0x30bd64u: goto label_30bd64;
        case 0x30bd80u: goto label_30bd80;
        case 0x30bd88u: goto label_30bd88;
        case 0x30be08u: goto label_30be08;
        default: break;
    }

    ctx->pc = 0x30b9f0u;

    // 0x30b9f0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x30b9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x30b9f4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x30b9f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x30b9f8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x30b9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x30b9fc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x30b9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x30ba00: 0x30be00ff  andi        $fp, $a1, 0xFF
    ctx->pc = 0x30ba00u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x30ba04: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x30ba04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x30ba08: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x30ba08u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ba0c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x30ba0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x30ba10: 0x3c160057  lui         $s6, 0x57
    ctx->pc = 0x30ba10u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)87 << 16));
    // 0x30ba14: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x30ba14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x30ba18: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x30ba18u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ba1c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x30ba1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x30ba20: 0x26d62380  addiu       $s6, $s6, 0x2380
    ctx->pc = 0x30ba20u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 9088));
    // 0x30ba24: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x30ba24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x30ba28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30ba28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x30ba2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x30ba2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x30ba30: 0x2e0882d  daddu       $s1, $s7, $zero
    ctx->pc = 0x30ba30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_30ba34:
    // 0x30ba34: 0x16be001a  bne         $s5, $fp, . + 4 + (0x1A << 2)
    ctx->pc = 0x30BA34u;
    {
        const bool branch_taken_0x30ba34 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 30));
        if (branch_taken_0x30ba34) {
            ctx->pc = 0x30BAA0u;
            goto label_30baa0;
        }
    }
    ctx->pc = 0x30BA3Cu;
    // 0x30ba3c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x30ba3cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ba40: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x30ba40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ba44: 0x0  nop
    ctx->pc = 0x30ba44u;
    // NOP
label_30ba48:
    // 0x30ba48: 0x960300c4  lhu         $v1, 0xC4($s0)
    ctx->pc = 0x30ba48u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 196)));
    // 0x30ba4c: 0x260400c4  addiu       $a0, $s0, 0xC4
    ctx->pc = 0x30ba4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 196));
    // 0x30ba50: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x30ba50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ba54: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x30ba54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ba58: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x30ba58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ba5c: 0x0  nop
    ctx->pc = 0x30ba5cu;
    // NOP
label_30ba60:
    // 0x30ba60: 0x94a20046  lhu         $v0, 0x46($a1)
    ctx->pc = 0x30ba60u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 70)));
    // 0x30ba64: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x30BA64u;
    {
        const bool branch_taken_0x30ba64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x30ba64) {
            ctx->pc = 0x30BA78u;
            goto label_30ba78;
        }
    }
    ctx->pc = 0x30BA6Cu;
    // 0x30ba6c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x30BA6Cu;
    {
        const bool branch_taken_0x30ba6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BA6Cu;
        // 0x30ba70: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ba6c) {
            ctx->pc = 0x30BA88u;
            goto label_30ba88;
        }
    }
    ctx->pc = 0x30BA74u;
    // 0x30ba74: 0x0  nop
    ctx->pc = 0x30ba74u;
    // NOP
label_30ba78:
    // 0x30ba78: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x30ba78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x30ba7c: 0x28e20020  slti        $v0, $a3, 0x20
    ctx->pc = 0x30ba7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30ba80: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x30BA80u;
    {
        const bool branch_taken_0x30ba80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30BA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BA80u;
        // 0x30ba84: 0x24a50348  addiu       $a1, $a1, 0x348 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ba80) {
            ctx->pc = 0x30BA60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30ba60;
        }
    }
    ctx->pc = 0x30BA88u;
label_30ba88:
    // 0x30ba88: 0x50c000b4  beql        $a2, $zero, . + 4 + (0xB4 << 2)
    ctx->pc = 0x30BA88u;
    {
        const bool branch_taken_0x30ba88 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x30ba88) {
            ctx->pc = 0x30BA8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30BA88u;
            // 0x30ba8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30BD5Cu;
            goto label_30bd5c;
        }
    }
    ctx->pc = 0x30BA90u;
label_30ba90:
    // 0x30ba90: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x30ba90u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x30ba94: 0x2a820020  slti        $v0, $s4, 0x20
    ctx->pc = 0x30ba94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30ba98: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x30BA98u;
    {
        const bool branch_taken_0x30ba98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30BA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BA98u;
        // 0x30ba9c: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ba98) {
            ctx->pc = 0x30BA48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30ba48;
        }
    }
    ctx->pc = 0x30BAA0u;
label_30baa0:
    // 0x30baa0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x30baa0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x30baa4: 0x2aa20002  slti        $v0, $s5, 0x2
    ctx->pc = 0x30baa4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x30baa8: 0x26310400  addiu       $s1, $s1, 0x400
    ctx->pc = 0x30baa8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
    // 0x30baac: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x30BAACu;
    {
        const bool branch_taken_0x30baac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30BAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BAACu;
        // 0x30bab0: 0x26d66900  addiu       $s6, $s6, 0x6900 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 26880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30baac) {
            ctx->pc = 0x30BA34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30ba34;
        }
    }
    ctx->pc = 0x30BAB4u;
    // 0x30bab4: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x30bab4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x30bab8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x30bab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30babc: 0x24e72380  addiu       $a3, $a3, 0x2380
    ctx->pc = 0x30babcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9088));
    // 0x30bac0: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x30bac0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30bac4: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x30bac4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30bac8: 0x240b00ff  addiu       $t3, $zero, 0xFF
    ctx->pc = 0x30bac8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x30bacc: 0x240a00ee  addiu       $t2, $zero, 0xEE
    ctx->pc = 0x30baccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 238));
    // 0x30bad0: 0x3c090100  lui         $t1, 0x100
    ctx->pc = 0x30bad0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)256 << 16));
label_30bad4:
    // 0x30bad4: 0x149e002c  bne         $a0, $fp, . + 4 + (0x2C << 2)
    ctx->pc = 0x30BAD4u;
    {
        const bool branch_taken_0x30bad4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 30));
        if (branch_taken_0x30bad4) {
            ctx->pc = 0x30BB88u;
            goto label_30bb88;
        }
    }
    ctx->pc = 0x30BADCu;
    // 0x30badc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x30badcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30bae0: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x30bae0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30bae4: 0x0  nop
    ctx->pc = 0x30bae4u;
    // NOP
label_30bae8:
    // 0x30bae8: 0x94a20046  lhu         $v0, 0x46($a1)
    ctx->pc = 0x30bae8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 70)));
    // 0x30baec: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x30baecu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30baf0: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x30baf0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30baf4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x30baf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_30baf8:
    // 0x30baf8: 0x962d0046  lhu         $t5, 0x46($s1)
    ctx->pc = 0x30baf8u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 70)));
    // 0x30bafc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x30bafcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30bb00: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x30bb00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30bb04: 0x0  nop
    ctx->pc = 0x30bb04u;
    // NOP
label_30bb08:
    // 0x30bb08: 0x960800c4  lhu         $t0, 0xC4($s0)
    ctx->pc = 0x30bb08u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 196)));
    // 0x30bb0c: 0x110d0098  beq         $t0, $t5, . + 4 + (0x98 << 2)
    ctx->pc = 0x30BB0Cu;
    {
        const bool branch_taken_0x30bb0c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 13));
        if (branch_taken_0x30bb0c) {
            ctx->pc = 0x30BD70u;
            goto label_30bd70;
        }
    }
    ctx->pc = 0x30BB14u;
    // 0x30bb14: 0x0  nop
    ctx->pc = 0x30bb14u;
    // NOP
label_30bb18:
    // 0x30bb18: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x30bb18u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x30bb1c: 0x2a880020  slti        $t0, $s4, 0x20
    ctx->pc = 0x30bb1cu;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30bb20: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x30bb20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x30bb24: 0x1500fff8  bnez        $t0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x30BB24u;
    {
        const bool branch_taken_0x30bb24 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x30bb24) {
            ctx->pc = 0x30BB08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30bb08;
        }
    }
    ctx->pc = 0x30BB2Cu;
    // 0x30bb2c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x30bb2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30bb30:
    // 0x30bb30: 0x15000093  bnez        $t0, . + 4 + (0x93 << 2)
    ctx->pc = 0x30BB30u;
    {
        const bool branch_taken_0x30bb30 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x30bb30) {
            ctx->pc = 0x30BD80u;
            goto label_30bd80;
        }
    }
    ctx->pc = 0x30BB38u;
    // 0x30bb38: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x30bb38u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x30bb3c: 0x29c80020  slti        $t0, $t6, 0x20
    ctx->pc = 0x30bb3cu;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30bb40: 0x1500ffed  bnez        $t0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x30BB40u;
    {
        const bool branch_taken_0x30bb40 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x30BB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BB40u;
        // 0x30bb44: 0x26310348  addiu       $s1, $s1, 0x348 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bb40) {
            ctx->pc = 0x30BAF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30baf8;
        }
    }
    ctx->pc = 0x30BB48u;
label_30bb48:
    // 0x30bb48: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x30BB48u;
    {
        const bool branch_taken_0x30bb48 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x30bb48) {
            ctx->pc = 0x30BB78u;
            goto label_30bb78;
        }
    }
    ctx->pc = 0x30BB50u;
    // 0x30bb50: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x30bb50u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30bb54: 0xc0782d  daddu       $t7, $a2, $zero
    ctx->pc = 0x30bb54u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_30bb58:
    // 0x30bb58: 0x95e800c4  lhu         $t0, 0xC4($t7)
    ctx->pc = 0x30bb58u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 196)));
    // 0x30bb5c: 0x1100008a  beqz        $t0, . + 4 + (0x8A << 2)
    ctx->pc = 0x30BB5Cu;
    {
        const bool branch_taken_0x30bb5c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BB5Cu;
        // 0x30bb60: 0x25ed00c4  addiu       $t5, $t7, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bb5c) {
            ctx->pc = 0x30BD88u;
            goto label_30bd88;
        }
    }
    ctx->pc = 0x30BB64u;
    // 0x30bb64: 0x0  nop
    ctx->pc = 0x30bb64u;
    // NOP
label_30bb68:
    // 0x30bb68: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x30bb68u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x30bb6c: 0x29c80020  slti        $t0, $t6, 0x20
    ctx->pc = 0x30bb6cu;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30bb70: 0x1500fff9  bnez        $t0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x30BB70u;
    {
        const bool branch_taken_0x30bb70 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x30BB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BB70u;
        // 0x30bb74: 0x25ef0020  addiu       $t7, $t7, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bb70) {
            ctx->pc = 0x30BB58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30bb58;
        }
    }
    ctx->pc = 0x30BB78u;
label_30bb78:
    // 0x30bb78: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x30bb78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x30bb7c: 0x28620020  slti        $v0, $v1, 0x20
    ctx->pc = 0x30bb7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30bb80: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x30BB80u;
    {
        const bool branch_taken_0x30bb80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30BB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BB80u;
        // 0x30bb84: 0x24a50348  addiu       $a1, $a1, 0x348 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bb80) {
            ctx->pc = 0x30BAE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30bae8;
        }
    }
    ctx->pc = 0x30BB88u;
label_30bb88:
    // 0x30bb88: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30bb88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x30bb8c: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x30bb8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x30bb90: 0x24e76900  addiu       $a3, $a3, 0x6900
    ctx->pc = 0x30bb90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 26880));
    // 0x30bb94: 0x1440ffcf  bnez        $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x30BB94u;
    {
        const bool branch_taken_0x30bb94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30BB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BB94u;
        // 0x30bb98: 0x24c60400  addiu       $a2, $a2, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bb94) {
            ctx->pc = 0x30BAD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30bad4;
        }
    }
    ctx->pc = 0x30BB9Cu;
    // 0x30bb9c: 0x3bc50001  xori        $a1, $fp, 0x1
    ctx->pc = 0x30bb9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 30) ^ (uint64_t)(uint16_t)1);
    // 0x30bba0: 0xc0c2e3c  jal         func_30B8F0
    ctx->pc = 0x30BBA0u;
    SET_GPR_U32(ctx, 31, 0x30BBA8u);
    ctx->pc = 0x30BBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30BBA0u;
    // 0x30bba4: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30B8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30B8F0u, 0x30BBA0u, 0x30BBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BBA8u;
label_30bba8:
    // 0x30bba8: 0x3c02ff80  lui         $v0, 0xFF80
    ctx->pc = 0x30bba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65408 << 16));
    // 0x30bbac: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x30bbacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x30bbb0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x30bbb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30bbb4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x30bbb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30bbb8: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x30bbb8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30bbbc: 0x344981ff  ori         $t1, $v0, 0x81FF
    ctx->pc = 0x30bbbcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33279);
    // 0x30bbc0: 0x24632380  addiu       $v1, $v1, 0x2380
    ctx->pc = 0x30bbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9088));
label_30bbc4:
    // 0x30bbc4: 0x71100  sll         $v0, $a3, 4
    ctx->pc = 0x30bbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x30bbc8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x30bbc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30bbcc: 0x474023  subu        $t0, $v0, $a3
    ctx->pc = 0x30bbccu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x30bbd0: 0x71280  sll         $v0, $a3, 10
    ctx->pc = 0x30bbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 10));
    // 0x30bbd4: 0x2e22021  addu        $a0, $s7, $v0
    ctx->pc = 0x30bbd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x30bbd8: 0x810c0  sll         $v0, $t0, 3
    ctx->pc = 0x30bbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x30bbdc: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x30bbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x30bbe0: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x30bbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x30bbe4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x30bbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30bbe8:
    // 0x30bbe8: 0x64100  sll         $t0, $a2, 4
    ctx->pc = 0x30bbe8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x30bbec: 0x1065823  subu        $t3, $t0, $a2
    ctx->pc = 0x30bbecu;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x30bbf0: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x30bbf0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30bbf4: 0xb40c0  sll         $t0, $t3, 3
    ctx->pc = 0x30bbf4u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
    // 0x30bbf8: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x30bbf8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30bbfc: 0x10b4023  subu        $t0, $t0, $t3
    ctx->pc = 0x30bbfcu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 11)));
    // 0x30bc00: 0x840c0  sll         $t0, $t0, 3
    ctx->pc = 0x30bc00u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x30bc04: 0x484021  addu        $t0, $v0, $t0
    ctx->pc = 0x30bc04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x30bc08: 0x950b0046  lhu         $t3, 0x46($t0)
    ctx->pc = 0x30bc08u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 70)));
    // 0x30bc0c: 0x0  nop
    ctx->pc = 0x30bc0cu;
    // NOP
label_30bc10:
    // 0x30bc10: 0x958800c4  lhu         $t0, 0xC4($t4)
    ctx->pc = 0x30bc10u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 196)));
    // 0x30bc14: 0x110b0070  beq         $t0, $t3, . + 4 + (0x70 << 2)
    ctx->pc = 0x30BC14u;
    {
        const bool branch_taken_0x30bc14 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 11));
        if (branch_taken_0x30bc14) {
            ctx->pc = 0x30BDD8u;
            goto label_30bdd8;
        }
    }
    ctx->pc = 0x30BC1Cu;
    // 0x30bc1c: 0x0  nop
    ctx->pc = 0x30bc1cu;
    // NOP
label_30bc20:
    // 0x30bc20: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x30bc20u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x30bc24: 0x29a80020  slti        $t0, $t5, 0x20
    ctx->pc = 0x30bc24u;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30bc28: 0x258c0020  addiu       $t4, $t4, 0x20
    ctx->pc = 0x30bc28u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 32));
    // 0x30bc2c: 0x1500fff8  bnez        $t0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x30BC2Cu;
    {
        const bool branch_taken_0x30bc2c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x30bc2c) {
            ctx->pc = 0x30BC10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30bc10;
        }
    }
    ctx->pc = 0x30BC34u;
    // 0x30bc34: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x30bc34u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30bc38:
    // 0x30bc38: 0x1560006f  bnez        $t3, . + 4 + (0x6F << 2)
    ctx->pc = 0x30BC38u;
    {
        const bool branch_taken_0x30bc38 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        if (branch_taken_0x30bc38) {
            ctx->pc = 0x30BDF8u;
            goto label_30bdf8;
        }
    }
    ctx->pc = 0x30BC40u;
label_30bc40:
    // 0x30bc40: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x30bc40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x30bc44: 0x28c80020  slti        $t0, $a2, 0x20
    ctx->pc = 0x30bc44u;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30bc48: 0x1500ffe7  bnez        $t0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x30BC48u;
    {
        const bool branch_taken_0x30bc48 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x30bc48) {
            ctx->pc = 0x30BBE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30bbe8;
        }
    }
    ctx->pc = 0x30BC50u;
    // 0x30bc50: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x30bc50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x30bc54: 0x28e20002  slti        $v0, $a3, 0x2
    ctx->pc = 0x30bc54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x30bc58: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x30BC58u;
    {
        const bool branch_taken_0x30bc58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30BC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BC58u;
        // 0x30bc5c: 0x24a50400  addiu       $a1, $a1, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bc58) {
            ctx->pc = 0x30BBC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30bbc4;
        }
    }
    ctx->pc = 0x30BC60u;
    // 0x30bc60: 0xc0c23bc  jal         func_308EF0
    ctx->pc = 0x30BC60u;
    SET_GPR_U32(ctx, 31, 0x30BC68u);
    ctx->pc = 0x30BC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30BC60u;
    // 0x30bc64: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x308EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x308EF0u, 0x30BC60u, 0x30BC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BC68u;
label_30bc68:
    // 0x30bc68: 0xc0c2348  jal         func_308D20
    ctx->pc = 0x30BC68u;
    SET_GPR_U32(ctx, 31, 0x30BC70u);
    ctx->pc = 0x30BC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30BC68u;
    // 0x30bc6c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x308D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x308D20u, 0x30BC68u, 0x30BC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BC70u;
label_30bc70:
    // 0x30bc70: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x30bc70u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x30bc74: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x30bc74u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30bc78: 0x24c62380  addiu       $a2, $a2, 0x2380
    ctx->pc = 0x30bc78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9088));
    // 0x30bc7c: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x30bc7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30bc80: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x30bc80u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30bc84: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x30bc84u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_30bc88:
    // 0x30bc88: 0x92100  sll         $a0, $t1, 4
    ctx->pc = 0x30bc88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x30bc8c: 0x91280  sll         $v0, $t1, 10
    ctx->pc = 0x30bc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 10));
    // 0x30bc90: 0x895823  subu        $t3, $a0, $t1
    ctx->pc = 0x30bc90u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x30bc94: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x30bc94u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30bc98: 0x2e22021  addu        $a0, $s7, $v0
    ctx->pc = 0x30bc98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x30bc9c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x30bc9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30bca0: 0xb10c0  sll         $v0, $t3, 3
    ctx->pc = 0x30bca0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
    // 0x30bca4: 0x4b1023  subu        $v0, $v0, $t3
    ctx->pc = 0x30bca4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x30bca8: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x30bca8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x30bcac: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x30bcacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30bcb0:
    // 0x30bcb0: 0x85900  sll         $t3, $t0, 4
    ctx->pc = 0x30bcb0u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x30bcb4: 0x1686023  subu        $t4, $t3, $t0
    ctx->pc = 0x30bcb4u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 8)));
    // 0x30bcb8: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x30bcb8u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30bcbc: 0xc58c0  sll         $t3, $t4, 3
    ctx->pc = 0x30bcbcu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
    // 0x30bcc0: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x30bcc0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30bcc4: 0x16c5823  subu        $t3, $t3, $t4
    ctx->pc = 0x30bcc4u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
    // 0x30bcc8: 0xb58c0  sll         $t3, $t3, 3
    ctx->pc = 0x30bcc8u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
    // 0x30bccc: 0x4b5821  addu        $t3, $v0, $t3
    ctx->pc = 0x30bcccu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x30bcd0: 0x956c0046  lhu         $t4, 0x46($t3)
    ctx->pc = 0x30bcd0u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 70)));
    // 0x30bcd4: 0x0  nop
    ctx->pc = 0x30bcd4u;
    // NOP
label_30bcd8:
    // 0x30bcd8: 0x95ab00c4  lhu         $t3, 0xC4($t5)
    ctx->pc = 0x30bcd8u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 196)));
    // 0x30bcdc: 0x116c004a  beq         $t3, $t4, . + 4 + (0x4A << 2)
    ctx->pc = 0x30BCDCu;
    {
        const bool branch_taken_0x30bcdc = (GPR_U64(ctx, 11) == GPR_U64(ctx, 12));
        if (branch_taken_0x30bcdc) {
            ctx->pc = 0x30BE08u;
            goto label_30be08;
        }
    }
    ctx->pc = 0x30BCE4u;
    // 0x30bce4: 0x0  nop
    ctx->pc = 0x30bce4u;
    // NOP
label_30bce8:
    // 0x30bce8: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x30bce8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x30bcec: 0x29cb0020  slti        $t3, $t6, 0x20
    ctx->pc = 0x30bcecu;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30bcf0: 0x25ad0020  addiu       $t5, $t5, 0x20
    ctx->pc = 0x30bcf0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 32));
    // 0x30bcf4: 0x1560fff8  bnez        $t3, . + 4 + (-0x8 << 2)
    ctx->pc = 0x30BCF4u;
    {
        const bool branch_taken_0x30bcf4 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        if (branch_taken_0x30bcf4) {
            ctx->pc = 0x30BCD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30bcd8;
        }
    }
    ctx->pc = 0x30BCFCu;
    // 0x30bcfc: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x30bcfcu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30bd00:
    // 0x30bd00: 0x1180000b  beqz        $t4, . + 4 + (0xB << 2)
    ctx->pc = 0x30BD00u;
    {
        const bool branch_taken_0x30bd00 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x30bd00) {
            ctx->pc = 0x30BD30u;
            goto label_30bd30;
        }
    }
    ctx->pc = 0x30BD08u;
    // 0x30bd08: 0x90ab00cf  lbu         $t3, 0xCF($a1)
    ctx->pc = 0x30bd08u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 207)));
    // 0x30bd0c: 0xb5fbc  dsll32      $t3, $t3, 30
    ctx->pc = 0x30bd0cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 30));
    // 0x30bd10: 0xb5ffe  dsrl32      $t3, $t3, 31
    ctx->pc = 0x30bd10u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) >> (32 + 31));
    // 0x30bd14: 0x11600006  beqz        $t3, . + 4 + (0x6 << 2)
    ctx->pc = 0x30BD14u;
    {
        const bool branch_taken_0x30bd14 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x30bd14) {
            ctx->pc = 0x30BD30u;
            goto label_30bd30;
        }
    }
    ctx->pc = 0x30BD1Cu;
    // 0x30bd1c: 0x8e4b001c  lw          $t3, 0x1C($s2)
    ctx->pc = 0x30bd1cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x30bd20: 0xb587c  dsll32      $t3, $t3, 1
    ctx->pc = 0x30bd20u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 1));
    // 0x30bd24: 0xb587e  dsrl32      $t3, $t3, 1
    ctx->pc = 0x30bd24u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) >> (32 + 1));
    // 0x30bd28: 0xae4b001c  sw          $t3, 0x1C($s2)
    ctx->pc = 0x30bd28u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 11));
    // 0x30bd2c: 0x0  nop
    ctx->pc = 0x30bd2cu;
    // NOP
label_30bd30:
    // 0x30bd30: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x30bd30u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x30bd34: 0x290b0020  slti        $t3, $t0, 0x20
    ctx->pc = 0x30bd34u;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30bd38: 0x1560ffdd  bnez        $t3, . + 4 + (-0x23 << 2)
    ctx->pc = 0x30BD38u;
    {
        const bool branch_taken_0x30bd38 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x30BD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BD38u;
        // 0x30bd3c: 0x24a50348  addiu       $a1, $a1, 0x348 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bd38) {
            ctx->pc = 0x30BCB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30bcb0;
        }
    }
    ctx->pc = 0x30BD40u;
    // 0x30bd40: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x30bd40u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x30bd44: 0x24e70400  addiu       $a3, $a3, 0x400
    ctx->pc = 0x30bd44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1024));
    // 0x30bd48: 0x29220002  slti        $v0, $t1, 0x2
    ctx->pc = 0x30bd48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x30bd4c: 0x1440ffce  bnez        $v0, . + 4 + (-0x32 << 2)
    ctx->pc = 0x30BD4Cu;
    {
        const bool branch_taken_0x30bd4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30BD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BD4Cu;
        // 0x30bd50: 0x24c66900  addiu       $a2, $a2, 0x6900 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 26880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bd4c) {
            ctx->pc = 0x30BC88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30bc88;
        }
    }
    ctx->pc = 0x30BD54u;
    // 0x30bd54: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x30BD54u;
    {
        const bool branch_taken_0x30bd54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BD54u;
        // 0x30bd58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bd54) {
            ctx->pc = 0x30BE28u;
            goto label_30be28;
        }
    }
    ctx->pc = 0x30BD5Cu;
label_30bd5c:
    // 0x30bd5c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x30BD5Cu;
    SET_GPR_U32(ctx, 31, 0x30BD64u);
    ctx->pc = 0x30BD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30BD5Cu;
    // 0x30bd60: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x30BD5Cu, 0x30BD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BD64u;
label_30bd64:
    // 0x30bd64: 0x1000ff4a  b           . + 4 + (-0xB6 << 2)
    ctx->pc = 0x30BD64u;
    {
        const bool branch_taken_0x30bd64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x30bd64) {
            ctx->pc = 0x30BA90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30ba90;
        }
    }
    ctx->pc = 0x30BD6Cu;
    // 0x30bd6c: 0x0  nop
    ctx->pc = 0x30bd6cu;
    // NOP
label_30bd70:
    // 0x30bd70: 0x11a0ff69  beqz        $t5, . + 4 + (-0x97 << 2)
    ctx->pc = 0x30BD70u;
    {
        const bool branch_taken_0x30bd70 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x30bd70) {
            ctx->pc = 0x30BB18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30bb18;
        }
    }
    ctx->pc = 0x30BD78u;
    // 0x30bd78: 0x1000ff6d  b           . + 4 + (-0x93 << 2)
    ctx->pc = 0x30BD78u;
    {
        const bool branch_taken_0x30bd78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BD78u;
        // 0x30bd7c: 0x180402d  daddu       $t0, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bd78) {
            ctx->pc = 0x30BB30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30bb30;
        }
    }
    ctx->pc = 0x30BD80u;
label_30bd80:
    // 0x30bd80: 0x1000ff71  b           . + 4 + (-0x8F << 2)
    ctx->pc = 0x30BD80u;
    {
        const bool branch_taken_0x30bd80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BD80u;
        // 0x30bd84: 0x180782d  daddu       $t7, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bd80) {
            ctx->pc = 0x30BB48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30bb48;
        }
    }
    ctx->pc = 0x30BD88u;
label_30bd88:
    // 0x30bd88: 0xa5a20000  sh          $v0, 0x0($t5)
    ctx->pc = 0x30bd88u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x30bd8c: 0xa5a00004  sh          $zero, 0x4($t5)
    ctx->pc = 0x30bd8cu;
    WRITE16(ADD32(GPR_U32(ctx, 13), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x30bd90: 0xa5a00002  sh          $zero, 0x2($t5)
    ctx->pc = 0x30bd90u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x30bd94: 0xa1ab0010  sb          $t3, 0x10($t5)
    ctx->pc = 0x30bd94u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 16), (uint8_t)GPR_U32(ctx, 11));
    // 0x30bd98: 0xadac0018  sw          $t4, 0x18($t5)
    ctx->pc = 0x30bd98u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 24), GPR_U32(ctx, 12));
    // 0x30bd9c: 0xa1aa0011  sb          $t2, 0x11($t5)
    ctx->pc = 0x30bd9cu;
    WRITE8(ADD32(GPR_U32(ctx, 13), 17), (uint8_t)GPR_U32(ctx, 10));
    // 0x30bda0: 0xa5ab0008  sh          $t3, 0x8($t5)
    ctx->pc = 0x30bda0u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 8), (uint16_t)GPR_U32(ctx, 11));
    // 0x30bda4: 0xa5ab000e  sh          $t3, 0xE($t5)
    ctx->pc = 0x30bda4u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 14), (uint16_t)GPR_U32(ctx, 11));
    // 0x30bda8: 0xa5ab000a  sh          $t3, 0xA($t5)
    ctx->pc = 0x30bda8u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 10), (uint16_t)GPR_U32(ctx, 11));
    // 0x30bdac: 0xa5a0000c  sh          $zero, 0xC($t5)
    ctx->pc = 0x30bdacu;
    WRITE16(ADD32(GPR_U32(ctx, 13), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x30bdb0: 0x92e8000d  lbu         $t0, 0xD($s7)
    ctx->pc = 0x30bdb0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 13)));
    // 0x30bdb4: 0x1100ff6c  beqz        $t0, . + 4 + (-0x94 << 2)
    ctx->pc = 0x30BDB4u;
    {
        const bool branch_taken_0x30bdb4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x30bdb4) {
            ctx->pc = 0x30BB68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30bb68;
        }
    }
    ctx->pc = 0x30BDBCu;
    // 0x30bdbc: 0x110bff6a  beq         $t0, $t3, . + 4 + (-0x96 << 2)
    ctx->pc = 0x30BDBCu;
    {
        const bool branch_taken_0x30bdbc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 11));
        if (branch_taken_0x30bdbc) {
            ctx->pc = 0x30BB68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30bb68;
        }
    }
    ctx->pc = 0x30BDC4u;
    // 0x30bdc4: 0x8da8001c  lw          $t0, 0x1C($t5)
    ctx->pc = 0x30bdc4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
    // 0x30bdc8: 0x1094025  or          $t0, $t0, $t1
    ctx->pc = 0x30bdc8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 9));
    // 0x30bdcc: 0x1000ff66  b           . + 4 + (-0x9A << 2)
    ctx->pc = 0x30BDCCu;
    {
        const bool branch_taken_0x30bdcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BDCCu;
        // 0x30bdd0: 0xada8001c  sw          $t0, 0x1C($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 28), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bdcc) {
            ctx->pc = 0x30BB68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30bb68;
        }
    }
    ctx->pc = 0x30BDD4u;
    // 0x30bdd4: 0x0  nop
    ctx->pc = 0x30bdd4u;
    // NOP
label_30bdd8:
    // 0x30bdd8: 0x1160ff91  beqz        $t3, . + 4 + (-0x6F << 2)
    ctx->pc = 0x30BDD8u;
    {
        const bool branch_taken_0x30bdd8 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x30bdd8) {
            ctx->pc = 0x30BC20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30bc20;
        }
    }
    ctx->pc = 0x30BDE0u;
    // 0x30bde0: 0xd4140  sll         $t0, $t5, 5
    ctx->pc = 0x30bde0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 13), 5));
    // 0x30bde4: 0x140582d  daddu       $t3, $t2, $zero
    ctx->pc = 0x30bde4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30bde8: 0xa84021  addu        $t0, $a1, $t0
    ctx->pc = 0x30bde8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x30bdec: 0x1000ff92  b           . + 4 + (-0x6E << 2)
    ctx->pc = 0x30BDECu;
    {
        const bool branch_taken_0x30bdec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BDECu;
        // 0x30bdf0: 0x251300c4  addiu       $s3, $t0, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 8), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bdec) {
            ctx->pc = 0x30BC38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30bc38;
        }
    }
    ctx->pc = 0x30BDF4u;
    // 0x30bdf4: 0x0  nop
    ctx->pc = 0x30bdf4u;
    // NOP
label_30bdf8:
    // 0x30bdf8: 0x8e68001c  lw          $t0, 0x1C($s3)
    ctx->pc = 0x30bdf8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x30bdfc: 0x1094024  and         $t0, $t0, $t1
    ctx->pc = 0x30bdfcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 9));
    // 0x30be00: 0x1000ff8f  b           . + 4 + (-0x71 << 2)
    ctx->pc = 0x30BE00u;
    {
        const bool branch_taken_0x30be00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BE00u;
        // 0x30be04: 0xae68001c  sw          $t0, 0x1C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30be00) {
            ctx->pc = 0x30BC40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30bc40;
        }
    }
    ctx->pc = 0x30BE08u;
label_30be08:
    // 0x30be08: 0x1180ffb7  beqz        $t4, . + 4 + (-0x49 << 2)
    ctx->pc = 0x30BE08u;
    {
        const bool branch_taken_0x30be08 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x30be08) {
            ctx->pc = 0x30BCE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30bce8;
        }
    }
    ctx->pc = 0x30BE10u;
    // 0x30be10: 0xe5940  sll         $t3, $t6, 5
    ctx->pc = 0x30be10u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 14), 5));
    // 0x30be14: 0x140602d  daddu       $t4, $t2, $zero
    ctx->pc = 0x30be14u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30be18: 0xeb5821  addu        $t3, $a3, $t3
    ctx->pc = 0x30be18u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
    // 0x30be1c: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x30BE1Cu;
    {
        const bool branch_taken_0x30be1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BE1Cu;
        // 0x30be20: 0x257200c4  addiu       $s2, $t3, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 11), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30be1c) {
            ctx->pc = 0x30BD00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30bd00;
        }
    }
    ctx->pc = 0x30BE24u;
    // 0x30be24: 0x0  nop
    ctx->pc = 0x30be24u;
    // NOP
label_30be28:
    // 0x30be28: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x30be28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x30be2c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x30be2cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x30be30: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x30be30u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x30be34: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x30be34u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x30be38: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x30be38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x30be3c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x30be3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x30be40: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x30be40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30be44: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30be44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30be48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30be48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30be4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30be4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30be50: 0x3e00008  jr          $ra
    ctx->pc = 0x30BE50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30BE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BE50u;
        // 0x30be54: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30BE50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30BE58u;
    // 0x30be58: 0x0  nop
    ctx->pc = 0x30be58u;
    // NOP
    // 0x30be5c: 0x0  nop
    ctx->pc = 0x30be5cu;
    // NOP
    ctx->pc = 0x30be60u;
}
