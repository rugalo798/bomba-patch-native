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

// Function: sub_001C1C40
// Address: 0x1c1c40 - 0x1c1ea0
void sub_001C1C40_0x1c1c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C1C40_0x1c1c40");
#endif

    switch (ctx->pc) {
        case 0x1c1c70u: goto label_1c1c70;
        case 0x1c1cb8u: goto label_1c1cb8;
        case 0x1c1d78u: goto label_1c1d78;
        case 0x1c1d8cu: goto label_1c1d8c;
        case 0x1c1da0u: goto label_1c1da0;
        case 0x1c1dd8u: goto label_1c1dd8;
        case 0x1c1de0u: goto label_1c1de0;
        case 0x1c1e10u: goto label_1c1e10;
        default: break;
    }

    ctx->pc = 0x1c1c40u;

    // 0x1c1c40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c1c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c1c44: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1c1c44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1c1c48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c1c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c1c4c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1c1c4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1c50: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1c1c50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1c54: 0x8c64b1a8  lw          $a0, -0x4E58($v1)
    ctx->pc = 0x1c1c54u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x37B1A8u));
    // 0x1c1c58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c1c58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1c5c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x1c1c5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1c60: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1c1c60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1c64: 0x8070682  j           func_1C1A08
    ctx->pc = 0x1C1C64u;
    ctx->pc = 0x1C1C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1C64u;
    // 0x1c1c68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1A08u;
    entry_1c1a08_0x1c1c14(rdram, ctx, runtime); return;
    ctx->pc = 0x1C1C6Cu;
    // 0x1c1c6c: 0x0  nop
    ctx->pc = 0x1c1c6cu;
    // NOP
label_1c1c70:
    // 0x1c1c70: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c1c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1c1c74: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x1c1c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x1c1c78: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1c1c78u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1c7c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1c1c7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1c1c80: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1c1c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1c1c84: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1c1c84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x1c1c88: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x1c1c88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x1c1c8c: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x1c1c8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x1c1c90: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1c1c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x1c1c94: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x1c1c94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x1c1c98: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1c1c98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1c1c9c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1c1c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1c1ca0: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x1c1ca0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1ca4: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1c1ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1c1ca8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1c1ca8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1cac: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1c1cacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x1c1cb0: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x1c1cb0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1cb4: 0x0  nop
    ctx->pc = 0x1c1cb4u;
    // NOP
label_1c1cb8:
    // 0x1c1cb8: 0x82510000  lb          $s1, 0x0($s2)
    ctx->pc = 0x1c1cb8u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c1cbc: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1c1cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1c1cc0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1c1cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1c1cc4: 0x90423f01  lbu         $v0, 0x3F01($v0)
    ctx->pc = 0x1c1cc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16129)));
    // 0x1c1cc8: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x1c1cc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1c1ccc: 0x0  nop
    ctx->pc = 0x1c1cccu;
    // NOP
    // 0x1c1cd0: 0x0  nop
    ctx->pc = 0x1c1cd0u;
    // NOP
    // 0x1c1cd4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1C1CD4u;
    {
        const bool branch_taken_0x1c1cd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1CD4u;
        // 0x1c1cd8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1cd4) {
            ctx->pc = 0x1C1CB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1cb8;
        }
    }
    ctx->pc = 0x1C1CDCu;
    // 0x1c1cdc: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x1c1cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x1c1ce0: 0x16220007  bne         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C1CE0u;
    {
        const bool branch_taken_0x1c1ce0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C1CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1CE0u;
        // 0x1c1ce4: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1ce0) {
            ctx->pc = 0x1C1D00u;
            goto label_1c1d00;
        }
    }
    ctx->pc = 0x1C1CE8u;
    // 0x1c1ce8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c1ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c1cec: 0x82510000  lb          $s1, 0x0($s2)
    ctx->pc = 0x1c1cecu;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c1cf0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1c1cf0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1c1cf4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1C1CF4u;
    {
        const bool branch_taken_0x1c1cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1CF4u;
        // 0x1c1cf8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1cf4) {
            ctx->pc = 0x1C1D10u;
            goto label_1c1d10;
        }
    }
    ctx->pc = 0x1C1CFCu;
    // 0x1c1cfc: 0x0  nop
    ctx->pc = 0x1c1cfcu;
    // NOP
label_1c1d00:
    // 0x1c1d00: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C1D00u;
    {
        const bool branch_taken_0x1c1d00 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c1d00) {
            ctx->pc = 0x1C1D10u;
            goto label_1c1d10;
        }
    }
    ctx->pc = 0x1C1D08u;
    // 0x1c1d08: 0x82510000  lb          $s1, 0x0($s2)
    ctx->pc = 0x1c1d08u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c1d0c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1c1d0cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1c1d10:
    // 0x1c1d10: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C1D10u;
    {
        const bool branch_taken_0x1c1d10 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1D10u;
        // 0x1c1d14: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1d10) {
            ctx->pc = 0x1C1D20u;
            goto label_1c1d20;
        }
    }
    ctx->pc = 0x1C1D18u;
    // 0x1c1d18: 0x1662000c  bne         $s3, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C1D18u;
    {
        const bool branch_taken_0x1c1d18 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c1d18) {
            ctx->pc = 0x1C1D4Cu;
            goto label_1c1d4c;
        }
    }
    ctx->pc = 0x1C1D20u;
label_1c1d20:
    // 0x1c1d20: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x1c1d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1c1d24: 0x16220009  bne         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C1D24u;
    {
        const bool branch_taken_0x1c1d24 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C1D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1D24u;
        // 0x1c1d28: 0x24020078  addiu       $v0, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1d24) {
            ctx->pc = 0x1C1D4Cu;
            goto label_1c1d4c;
        }
    }
    ctx->pc = 0x1C1D2Cu;
    // 0x1c1d2c: 0x82430000  lb          $v1, 0x0($s2)
    ctx->pc = 0x1c1d2cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c1d30: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C1D30u;
    {
        const bool branch_taken_0x1c1d30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C1D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1D30u;
        // 0x1c1d34: 0x24020058  addiu       $v0, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1d30) {
            ctx->pc = 0x1C1D40u;
            goto label_1c1d40;
        }
    }
    ctx->pc = 0x1C1D38u;
    // 0x1c1d38: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C1D38u;
    {
        const bool branch_taken_0x1c1d38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c1d38) {
            ctx->pc = 0x1C1D4Cu;
            goto label_1c1d4c;
        }
    }
    ctx->pc = 0x1C1D40u;
label_1c1d40:
    // 0x1c1d40: 0x82510001  lb          $s1, 0x1($s2)
    ctx->pc = 0x1c1d40u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x1c1d44: 0x26520002  addiu       $s2, $s2, 0x2
    ctx->pc = 0x1c1d44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x1c1d48: 0x24130010  addiu       $s3, $zero, 0x10
    ctx->pc = 0x1c1d48u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1c1d4c:
    // 0x1c1d4c: 0x56600006  bnel        $s3, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C1D4Cu;
    {
        const bool branch_taken_0x1c1d4c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c1d4c) {
            ctx->pc = 0x1C1D50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C1D4Cu;
            // 0x1c1d50: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C1D68u;
            goto label_1c1d68;
        }
    }
    ctx->pc = 0x1C1D54u;
    // 0x1c1d54: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1c1d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1c1d58: 0x24130008  addiu       $s3, $zero, 0x8
    ctx->pc = 0x1c1d58u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c1d5c: 0x3a220030  xori        $v0, $s1, 0x30
    ctx->pc = 0x1c1d5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)48);
    // 0x1c1d60: 0x62980b  movn        $s3, $v1, $v0
    ctx->pc = 0x1c1d60u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
    // 0x1c1d64: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x1c1d64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1c1d68:
    // 0x1c1d68: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1c1d68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c1d6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c1d6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1d70: 0xc04785c  jal         func_11E170
    ctx->pc = 0x1C1D70u;
    SET_GPR_U32(ctx, 31, 0x1C1D78u);
    ctx->pc = 0x1C1D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1D70u;
    // 0x1c1d74: 0x200b82d  daddu       $s7, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E170u, 0x1C1D70u, 0x1C1D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1D78u;
label_1c1d78:
    // 0x1c1d78: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1c1d78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c1d7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c1d7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1d80: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c1d80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1d84: 0xc0479bc  jal         func_11E6F0
    ctx->pc = 0x1C1D84u;
    SET_GPR_U32(ctx, 31, 0x1C1D8Cu);
    ctx->pc = 0x1C1D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1D84u;
    // 0x1c1d88: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E6F0u, 0x1C1D84u, 0x1C1D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1D8Cu;
label_1c1d8c:
    // 0x1c1d8c: 0x2b03c  dsll32      $s6, $v0, 0
    ctx->pc = 0x1c1d8cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1c1d90: 0x16b03f  dsra32      $s6, $s6, 0
    ctx->pc = 0x1c1d90u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x1c1d94: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1C1D94u;
    {
        const bool branch_taken_0x1c1d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1D94u;
        // 0x1c1d98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1d94) {
            ctx->pc = 0x1C1DF0u;
            goto label_1c1df0;
        }
    }
    ctx->pc = 0x1C1D9Cu;
    // 0x1c1d9c: 0x0  nop
    ctx->pc = 0x1c1d9cu;
    // NOP
label_1c1da0:
    // 0x1c1da0: 0x233102a  slt         $v0, $s1, $s3
    ctx->pc = 0x1c1da0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1c1da4: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1C1DA4u;
    {
        const bool branch_taken_0x1c1da4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1da4) {
            ctx->pc = 0x1C1E30u;
            goto label_1c1e30;
        }
    }
    ctx->pc = 0x1C1DACu;
    // 0x1c1dac: 0x6000008  bltz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C1DACu;
    {
        const bool branch_taken_0x1c1dac = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x1C1DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1DACu;
        // 0x1c1db0: 0x285102b  sltu        $v0, $s4, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1dac) {
            ctx->pc = 0x1C1DD0u;
            goto label_1c1dd0;
        }
    }
    ctx->pc = 0x1C1DB4u;
    // 0x1c1db4: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1C1DB4u;
    {
        const bool branch_taken_0x1c1db4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c1db4) {
            ctx->pc = 0x1C1DB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C1DB4u;
            // 0x1c1db8: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C1DE8u;
            goto label_1c1de8;
        }
    }
    ctx->pc = 0x1C1DBCu;
    // 0x1c1dbc: 0x14b40006  bne         $a1, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C1DBCu;
    {
        const bool branch_taken_0x1c1dbc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 20));
        ctx->pc = 0x1C1DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1DBCu;
        // 0x1c1dc0: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1dbc) {
            ctx->pc = 0x1C1DD8u;
            goto label_1c1dd8;
        }
    }
    ctx->pc = 0x1C1DC4u;
    // 0x1c1dc4: 0x2d1102a  slt         $v0, $s6, $s1
    ctx->pc = 0x1c1dc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1c1dc8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C1DC8u;
    {
        const bool branch_taken_0x1c1dc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1dc8) {
            ctx->pc = 0x1C1DD8u;
            goto label_1c1dd8;
        }
    }
    ctx->pc = 0x1C1DD0u;
label_1c1dd0:
    // 0x1c1dd0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C1DD0u;
    {
        const bool branch_taken_0x1c1dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1DD0u;
        // 0x1c1dd4: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1dd0) {
            ctx->pc = 0x1C1DE8u;
            goto label_1c1de8;
        }
    }
    ctx->pc = 0x1C1DD8u;
label_1c1dd8:
    // 0x1c1dd8: 0xc0474f4  jal         func_11D3D0
    ctx->pc = 0x1C1DD8u;
    SET_GPR_U32(ctx, 31, 0x1C1DE0u);
    ctx->pc = 0x1C1DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1DD8u;
    // 0x1c1ddc: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D3D0u, 0x1C1DD8u, 0x1C1DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1DE0u;
label_1c1de0:
    // 0x1c1de0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1c1de0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c1de4: 0x222282d  daddu       $a1, $s1, $v0
    ctx->pc = 0x1c1de4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 2));
label_1c1de8:
    // 0x1c1de8: 0x82510000  lb          $s1, 0x0($s2)
    ctx->pc = 0x1c1de8u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c1dec: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1c1decu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1c1df0:
    // 0x1c1df0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1c1df0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1c1df4: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x1c1df4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x1c1df8: 0x90843f01  lbu         $a0, 0x3F01($a0)
    ctx->pc = 0x1c1df8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16129)));
    // 0x1c1dfc: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x1c1dfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x1c1e00: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C1E00u;
    {
        const bool branch_taken_0x1c1e00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E00u;
        // 0x1c1e04: 0x30820003  andi        $v0, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1e00) {
            ctx->pc = 0x1C1E10u;
            goto label_1c1e10;
        }
    }
    ctx->pc = 0x1C1E08u;
    // 0x1c1e08: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x1C1E08u;
    {
        const bool branch_taken_0x1c1e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E08u;
        // 0x1c1e0c: 0x2631ffd0  addiu       $s1, $s1, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1e08) {
            ctx->pc = 0x1C1DA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1da0;
        }
    }
    ctx->pc = 0x1C1E10u;
label_1c1e10:
    // 0x1c1e10: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C1E10u;
    {
        const bool branch_taken_0x1c1e10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E10u;
        // 0x1c1e14: 0x2622ffc9  addiu       $v0, $s1, -0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967241));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1e10) {
            ctx->pc = 0x1C1E30u;
            goto label_1c1e30;
        }
    }
    ctx->pc = 0x1C1E18u;
    // 0x1c1e18: 0x2623ffa9  addiu       $v1, $s1, -0x57
    ctx->pc = 0x1c1e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967209));
    // 0x1c1e1c: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x1c1e1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1c1e20: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c1e20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1e24: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x1C1E24u;
    {
        const bool branch_taken_0x1c1e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E24u;
        // 0x1c1e28: 0x64880a  movz        $s1, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1e24) {
            ctx->pc = 0x1C1DA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1da0;
        }
    }
    ctx->pc = 0x1C1E2Cu;
    // 0x1c1e2c: 0x0  nop
    ctx->pc = 0x1c1e2cu;
    // NOP
label_1c1e30:
    // 0x1c1e30: 0x6010007  bgez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C1E30u;
    {
        const bool branch_taken_0x1c1e30 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x1C1E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E30u;
        // 0x1c1e34: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1e30) {
            ctx->pc = 0x1C1E50u;
            goto label_1c1e50;
        }
    }
    ctx->pc = 0x1C1E38u;
    // 0x1c1e38: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1c1e38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1e3c: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x1c1e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x1c1e40: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x1c1e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c1e44: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1C1E44u;
    {
        const bool branch_taken_0x1c1e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E44u;
        // 0x1c1e48: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1e44) {
            ctx->pc = 0x1C1E58u;
            goto label_1c1e58;
        }
    }
    ctx->pc = 0x1C1E4Cu;
    // 0x1c1e4c: 0x0  nop
    ctx->pc = 0x1c1e4cu;
    // NOP
label_1c1e50:
    // 0x1c1e50: 0x5102f  dsubu       $v0, $zero, $a1
    ctx->pc = 0x1c1e50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) - GPR_U64(ctx, 5));
    // 0x1c1e54: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x1c1e54u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_1c1e58:
    // 0x1c1e58: 0x13c00003  beqz        $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C1E58u;
    {
        const bool branch_taken_0x1c1e58 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E58u;
        // 0x1c1e5c: 0x2642ffff  addiu       $v0, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1e58) {
            ctx->pc = 0x1C1E68u;
            goto label_1c1e68;
        }
    }
    ctx->pc = 0x1C1E60u;
    // 0x1c1e60: 0x50a80b  movn        $s5, $v0, $s0
    ctx->pc = 0x1c1e60u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 2));
    // 0x1c1e64: 0xafd50000  sw          $s5, 0x0($fp)
    ctx->pc = 0x1c1e64u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 21));
label_1c1e68:
    // 0x1c1e68: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1c1e68u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c1e6c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1c1e6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1e70: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1c1e70u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c1e74: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1c1e74u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c1e78: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1c1e78u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c1e7c: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1c1e7cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c1e80: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1c1e80u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c1e84: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x1c1e84u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c1e88: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x1c1e88u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1c1e8c: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1c1e8cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c1e90: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1c1e90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c1e94: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E94u;
        // 0x1c1e98: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1E9Cu;
    // 0x1c1e9c: 0x0  nop
    ctx->pc = 0x1c1e9cu;
    // NOP
    ctx->pc = 0x1c1ea0u;
}
