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

// Function: sub_001E2C50
// Address: 0x1e2c50 - 0x1e3000
void sub_001E2C50_0x1e2c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E2C50_0x1e2c50");
#endif

    switch (ctx->pc) {
        case 0x1e2c7cu: goto label_1e2c7c;
        case 0x1e2c84u: goto label_1e2c84;
        case 0x1e2ca8u: goto label_1e2ca8;
        case 0x1e2cb8u: goto label_1e2cb8;
        case 0x1e2d14u: goto label_1e2d14;
        case 0x1e2d18u: goto label_1e2d18;
        case 0x1e2d2cu: goto label_1e2d2c;
        case 0x1e2dc0u: goto label_1e2dc0;
        case 0x1e2f04u: goto label_1e2f04;
        case 0x1e2f60u: goto label_1e2f60;
        case 0x1e2fd8u: goto label_1e2fd8;
        default: break;
    }

    ctx->pc = 0x1e2c50u;

label_1e2c50:
    // 0x1e2c50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1e2c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1e2c54: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1e2c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1e2c58: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e2c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e2c5c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e2c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e2c60: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1e2c60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2c64: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e2c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e2c68: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1e2c68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2c6c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1e2c6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2c70: 0x251182a  slt         $v1, $s2, $s1
    ctx->pc = 0x1e2c70u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1e2c74: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E2C74u;
    {
        const bool branch_taken_0x1e2c74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2C74u;
        // 0x1e2c78: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2c74) {
            ctx->pc = 0x1E2C84u;
            goto label_1e2c84;
        }
    }
    ctx->pc = 0x1E2C7Cu;
label_1e2c7c:
    // 0x1e2c7c: 0x10000100  b           . + 4 + (0x100 << 2)
    ctx->pc = 0x1E2C7Cu;
    {
        const bool branch_taken_0x1e2c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2C7Cu;
        // 0x1e2c80: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2c7c) {
            ctx->pc = 0x1E3080u;
            return;
        }
    }
    ctx->pc = 0x1E2C84u;
label_1e2c84:
    // 0x1e2c84: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x1e2c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1e2c88: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E2C88u;
    {
        const bool branch_taken_0x1e2c88 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1E2C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2C88u;
        // 0x1e2c8c: 0x28043  sra         $s0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2c88) {
            ctx->pc = 0x1E2C98u;
            goto label_1e2c98;
        }
    }
    ctx->pc = 0x1E2C90u;
    // 0x1e2c90: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e2c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e2c94: 0x28043  sra         $s0, $v0, 1
    ctx->pc = 0x1e2c94u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
label_1e2c98:
    // 0x1e2c98: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1e2c98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2c9c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1e2c9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2ca0: 0xc078b14  jal         func_1E2C50
    ctx->pc = 0x1E2CA0u;
    SET_GPR_U32(ctx, 31, 0x1E2CA8u);
    ctx->pc = 0x1E2CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2CA0u;
    // 0x1e2ca4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2C50u;
    goto label_1e2c50;
    ctx->pc = 0x1E2CA8u;
label_1e2ca8:
    // 0x1e2ca8: 0x26050001  addiu       $a1, $s0, 0x1
    ctx->pc = 0x1e2ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e2cac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1e2cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2cb0: 0xc078b14  jal         func_1E2C50
    ctx->pc = 0x1E2CB0u;
    SET_GPR_U32(ctx, 31, 0x1E2CB8u);
    ctx->pc = 0x1E2CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2CB0u;
    // 0x1e2cb4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2C50u;
    goto label_1e2c50;
    ctx->pc = 0x1E2CB8u;
label_1e2cb8:
    // 0x1e2cb8: 0x212082a  slt         $at, $s0, $s2
    ctx->pc = 0x1e2cb8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1e2cbc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e2cbcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2cc0: 0x142000a1  bnez        $at, . + 4 + (0xA1 << 2)
    ctx->pc = 0x1E2CC0u;
    {
        const bool branch_taken_0x1e2cc0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2CC0u;
        // 0x1e2cc4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2cc0) {
            ctx->pc = 0x1E2F48u;
            goto label_1e2f48;
        }
    }
    ctx->pc = 0x1E2CC8u;
    // 0x1e2cc8: 0x2125823  subu        $t3, $s0, $s2
    ctx->pc = 0x1e2cc8u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1e2ccc: 0x256a0001  addiu       $t2, $t3, 0x1
    ctx->pc = 0x1e2cccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1e2cd0: 0x29410009  slti        $at, $t2, 0x9
    ctx->pc = 0x1e2cd0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1e2cd4: 0x14200082  bnez        $at, . + 4 + (0x82 << 2)
    ctx->pc = 0x1E2CD4u;
    {
        const bool branch_taken_0x1e2cd4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2CD4u;
        // 0x1e2cd8: 0x2606fff8  addiu       $a2, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2cd4) {
            ctx->pc = 0x1E2EE0u;
            goto label_1e2ee0;
        }
    }
    ctx->pc = 0x1E2CDCu;
    // 0x1e2cdc: 0x212082a  slt         $at, $s0, $s2
    ctx->pc = 0x1e2cdcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1e2ce0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1e2ce0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2ce4: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1e2ce4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2ce8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1e2ce8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2cec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e2cecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2cf0: 0x142000c3  bnez        $at, . + 4 + (0xC3 << 2)
    ctx->pc = 0x1E2CF0u;
    {
        const bool branch_taken_0x1e2cf0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2CF0u;
        // 0x1e2cf4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2cf0) {
            ctx->pc = 0x1E3000u;
            return;
        }
    }
    ctx->pc = 0x1E2CF8u;
    // 0x1e2cf8: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x1e2cf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x1e2cfc: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x1e2cfcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x1e2d00: 0x201082a  slt         $at, $s0, $at
    ctx->pc = 0x1e2d00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x1e2d04: 0x102000be  beqz        $at, . + 4 + (0xBE << 2)
    ctx->pc = 0x1E2D04u;
    {
        const bool branch_taken_0x1e2d04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2d04) {
            ctx->pc = 0x1E3000u;
            return;
        }
    }
    ctx->pc = 0x1E2D0Cu;
    // 0x1e2d0c: 0x100000bc  b           . + 4 + (0xBC << 2)
    ctx->pc = 0x1E2D0Cu;
    {
        const bool branch_taken_0x1e2d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2D0Cu;
        // 0x1e2d10: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2d0c) {
            ctx->pc = 0x1E3000u;
            return;
        }
    }
    ctx->pc = 0x1E2D14u;
label_1e2d14:
    // 0x1e2d14: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x1e2d14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
label_1e2d18:
    // 0x1e2d18: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x1e2d18u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x1e2d1c: 0x241082a  slt         $at, $s2, $at
    ctx->pc = 0x1e2d1cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x1e2d20: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E2D20u;
    {
        const bool branch_taken_0x1e2d20 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2d20) {
            ctx->pc = 0x1E2D2Cu;
            goto label_1e2d2c;
        }
    }
    ctx->pc = 0x1E2D28u;
    // 0x1e2d28: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1e2d28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e2d2c:
    // 0x1e2d2c: 0x10e00005  beqz        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E2D2Cu;
    {
        const bool branch_taken_0x1e2d2c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2d2c) {
            ctx->pc = 0x1E2D44u;
            goto label_1e2d44;
        }
    }
    ctx->pc = 0x1E2D34u;
    // 0x1e2d34: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x1e2d34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x1e2d38: 0x12450002  beq         $s2, $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E2D38u;
    {
        const bool branch_taken_0x1e2d38 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 5));
        if (branch_taken_0x1e2d38) {
            ctx->pc = 0x1E2D44u;
            goto label_1e2d44;
        }
    }
    ctx->pc = 0x1E2D40u;
    // 0x1e2d40: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1e2d40u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e2d44:
    // 0x1e2d44: 0x1120000e  beqz        $t1, . + 4 + (0xE << 2)
    ctx->pc = 0x1E2D44u;
    {
        const bool branch_taken_0x1e2d44 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2d44) {
            ctx->pc = 0x1E2D80u;
            goto label_1e2d80;
        }
    }
    ctx->pc = 0x1E2D4Cu;
    // 0x1e2d4c: 0x3c098000  lui         $t1, 0x8000
    ctx->pc = 0x1e2d4cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32768 << 16));
    // 0x1e2d50: 0x122823  negu        $a1, $s2
    ctx->pc = 0x1e2d50u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 18)));
    // 0x1e2d54: 0x2093824  and         $a3, $s0, $t1
    ctx->pc = 0x1e2d54u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) & GPR_U64(ctx, 9));
    // 0x1e2d58: 0xa92824  and         $a1, $a1, $t1
    ctx->pc = 0x1e2d58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 9));
    // 0x1e2d5c: 0x14e50005  bne         $a3, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E2D5Cu;
    {
        const bool branch_taken_0x1e2d5c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 5));
        ctx->pc = 0x1E2D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2D5Cu;
        // 0x1e2d60: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2d5c) {
            ctx->pc = 0x1E2D74u;
            goto label_1e2d74;
        }
    }
    ctx->pc = 0x1E2D64u;
    // 0x1e2d64: 0x1692824  and         $a1, $t3, $t1
    ctx->pc = 0x1e2d64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 11) & GPR_U64(ctx, 9));
    // 0x1e2d68: 0x10e50002  beq         $a3, $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E2D68u;
    {
        const bool branch_taken_0x1e2d68 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 5));
        if (branch_taken_0x1e2d68) {
            ctx->pc = 0x1E2D74u;
            goto label_1e2d74;
        }
    }
    ctx->pc = 0x1E2D70u;
    // 0x1e2d70: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1e2d70u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e2d74:
    // 0x1e2d74: 0x11800002  beqz        $t4, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E2D74u;
    {
        const bool branch_taken_0x1e2d74 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2d74) {
            ctx->pc = 0x1E2D80u;
            goto label_1e2d80;
        }
    }
    ctx->pc = 0x1E2D7Cu;
    // 0x1e2d7c: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1e2d7cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e2d80:
    // 0x1e2d80: 0x11a0000c  beqz        $t5, . + 4 + (0xC << 2)
    ctx->pc = 0x1E2D80u;
    {
        const bool branch_taken_0x1e2d80 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2d80) {
            ctx->pc = 0x1E2DB4u;
            goto label_1e2db4;
        }
    }
    ctx->pc = 0x1E2D88u;
    // 0x1e2d88: 0x3c078000  lui         $a3, 0x8000
    ctx->pc = 0x1e2d88u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32768 << 16));
    // 0x1e2d8c: 0x1672824  and         $a1, $t3, $a3
    ctx->pc = 0x1e2d8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x1e2d90: 0x14a00005  bnez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E2D90u;
    {
        const bool branch_taken_0x1e2d90 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2D90u;
        // 0x1e2d94: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2d90) {
            ctx->pc = 0x1E2DA8u;
            goto label_1e2da8;
        }
    }
    ctx->pc = 0x1E2D98u;
    // 0x1e2d98: 0x1472824  and         $a1, $t2, $a3
    ctx->pc = 0x1e2d98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 10) & GPR_U64(ctx, 7));
    // 0x1e2d9c: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E2D9Cu;
    {
        const bool branch_taken_0x1e2d9c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2d9c) {
            ctx->pc = 0x1E2DA8u;
            goto label_1e2da8;
        }
    }
    ctx->pc = 0x1E2DA4u;
    // 0x1e2da4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1e2da4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e2da8:
    // 0x1e2da8: 0x11200002  beqz        $t1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E2DA8u;
    {
        const bool branch_taken_0x1e2da8 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2da8) {
            ctx->pc = 0x1E2DB4u;
            goto label_1e2db4;
        }
    }
    ctx->pc = 0x1E2DB0u;
    // 0x1e2db0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e2db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e2db4:
    // 0x1e2db4: 0x1060004a  beqz        $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x1E2DB4u;
    {
        const bool branch_taken_0x1e2db4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2db4) {
            ctx->pc = 0x1E2EE0u;
            goto label_1e2ee0;
        }
    }
    ctx->pc = 0x1E2DBCu;
    // 0x1e2dbc: 0x123880  sll         $a3, $s2, 2
    ctx->pc = 0x1e2dbcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_1e2dc0:
    // 0x1e2dc0: 0x8183c  dsll32      $v1, $t0, 0
    ctx->pc = 0x1e2dc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) << (32 + 0));
    // 0x1e2dc4: 0x8e6b0014  lw          $t3, 0x14($s3)
    ctx->pc = 0x1e2dc4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x1e2dc8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1e2dc8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1e2dcc: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1e2dccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1e2dd0: 0x35080  sll         $t2, $v1, 2
    ctx->pc = 0x1e2dd0u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e2dd4: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x1e2dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e2dd8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1e2dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1e2ddc: 0x8e690018  lw          $t1, 0x18($s3)
    ctx->pc = 0x1e2ddcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x1e2de0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1e2de0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1e2de4: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1e2de4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1e2de8: 0x24a80001  addiu       $t0, $a1, 0x1
    ctx->pc = 0x1e2de8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1e2dec: 0x57080  sll         $t6, $a1, 2
    ctx->pc = 0x1e2decu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1e2df0: 0x1672821  addu        $a1, $t3, $a3
    ctx->pc = 0x1e2df0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 7)));
    // 0x1e2df4: 0x86880  sll         $t5, $t0, 2
    ctx->pc = 0x1e2df4u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1e2df8: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x1e2df8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e2dfc: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1e2dfcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1e2e00: 0x86080  sll         $t4, $t0, 2
    ctx->pc = 0x1e2e00u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1e2e04: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x1e2e04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x1e2e08: 0x12a7821  addu        $t7, $t1, $t2
    ctx->pc = 0x1e2e08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x1e2e0c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1e2e0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1e2e10: 0x85880  sll         $t3, $t0, 2
    ctx->pc = 0x1e2e10u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1e2e14: 0xc4082a  slt         $at, $a2, $a0
    ctx->pc = 0x1e2e14u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1e2e18: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1e2e18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1e2e1c: 0x85080  sll         $t2, $t0, 2
    ctx->pc = 0x1e2e1cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1e2e20: 0xade50000  sw          $a1, 0x0($t7)
    ctx->pc = 0x1e2e20u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 5));
    // 0x1e2e24: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1e2e24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1e2e28: 0x8e6f0014  lw          $t7, 0x14($s3)
    ctx->pc = 0x1e2e28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x1e2e2c: 0x84880  sll         $t1, $t0, 2
    ctx->pc = 0x1e2e2cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1e2e30: 0x8e650018  lw          $a1, 0x18($s3)
    ctx->pc = 0x1e2e30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x1e2e34: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1e2e34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1e2e38: 0x1e77821  addu        $t7, $t7, $a3
    ctx->pc = 0x1e2e38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 7)));
    // 0x1e2e3c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1e2e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1e2e40: 0x8de50004  lw          $a1, 0x4($t7)
    ctx->pc = 0x1e2e40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1e2e44: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1e2e44u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x1e2e48: 0x8e650014  lw          $a1, 0x14($s3)
    ctx->pc = 0x1e2e48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x1e2e4c: 0x8e630018  lw          $v1, 0x18($s3)
    ctx->pc = 0x1e2e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x1e2e50: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x1e2e50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1e2e54: 0x8ca50008  lw          $a1, 0x8($a1)
    ctx->pc = 0x1e2e54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1e2e58: 0x6e1821  addu        $v1, $v1, $t6
    ctx->pc = 0x1e2e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 14)));
    // 0x1e2e5c: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1e2e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x1e2e60: 0x8e650014  lw          $a1, 0x14($s3)
    ctx->pc = 0x1e2e60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x1e2e64: 0x8e630018  lw          $v1, 0x18($s3)
    ctx->pc = 0x1e2e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x1e2e68: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x1e2e68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1e2e6c: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x1e2e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1e2e70: 0x6d1821  addu        $v1, $v1, $t5
    ctx->pc = 0x1e2e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 13)));
    // 0x1e2e74: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1e2e74u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x1e2e78: 0x8e650014  lw          $a1, 0x14($s3)
    ctx->pc = 0x1e2e78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x1e2e7c: 0x8e630018  lw          $v1, 0x18($s3)
    ctx->pc = 0x1e2e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x1e2e80: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x1e2e80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1e2e84: 0x8ca50010  lw          $a1, 0x10($a1)
    ctx->pc = 0x1e2e84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1e2e88: 0x6c1821  addu        $v1, $v1, $t4
    ctx->pc = 0x1e2e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x1e2e8c: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1e2e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x1e2e90: 0x8e650014  lw          $a1, 0x14($s3)
    ctx->pc = 0x1e2e90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x1e2e94: 0x8e630018  lw          $v1, 0x18($s3)
    ctx->pc = 0x1e2e94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x1e2e98: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x1e2e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1e2e9c: 0x8ca50014  lw          $a1, 0x14($a1)
    ctx->pc = 0x1e2e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x1e2ea0: 0x6b1821  addu        $v1, $v1, $t3
    ctx->pc = 0x1e2ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x1e2ea4: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1e2ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x1e2ea8: 0x8e650014  lw          $a1, 0x14($s3)
    ctx->pc = 0x1e2ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x1e2eac: 0x8e630018  lw          $v1, 0x18($s3)
    ctx->pc = 0x1e2eacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x1e2eb0: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x1e2eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1e2eb4: 0x8ca50018  lw          $a1, 0x18($a1)
    ctx->pc = 0x1e2eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x1e2eb8: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x1e2eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x1e2ebc: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1e2ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x1e2ec0: 0x8e650014  lw          $a1, 0x14($s3)
    ctx->pc = 0x1e2ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x1e2ec4: 0x8e630018  lw          $v1, 0x18($s3)
    ctx->pc = 0x1e2ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x1e2ec8: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x1e2ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1e2ecc: 0x8ca5001c  lw          $a1, 0x1C($a1)
    ctx->pc = 0x1e2eccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x1e2ed0: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x1e2ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x1e2ed4: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x1e2ed4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x1e2ed8: 0x1020ffb9  beqz        $at, . + 4 + (-0x47 << 2)
    ctx->pc = 0x1E2ED8u;
    {
        const bool branch_taken_0x1e2ed8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2ED8u;
        // 0x1e2edc: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2ed8) {
            ctx->pc = 0x1E2DC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2dc0;
        }
    }
    ctx->pc = 0x1E2EE0u;
label_1e2ee0:
    // 0x1e2ee0: 0x4183c  dsll32      $v1, $a0, 0
    ctx->pc = 0x1e2ee0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1e2ee4: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1e2ee4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1e2ee8: 0x203082a  slt         $at, $s0, $v1
    ctx->pc = 0x1e2ee8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1e2eec: 0x14200016  bnez        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x1E2EECu;
    {
        const bool branch_taken_0x1e2eec = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2eec) {
            ctx->pc = 0x1E2F48u;
            goto label_1e2f48;
        }
    }
    ctx->pc = 0x1E2EF4u;
    // 0x1e2ef4: 0x34880  sll         $t1, $v1, 2
    ctx->pc = 0x1e2ef4u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e2ef8: 0x8183c  dsll32      $v1, $t0, 0
    ctx->pc = 0x1e2ef8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) << (32 + 0));
    // 0x1e2efc: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1e2efcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1e2f00: 0x33880  sll         $a3, $v1, 2
    ctx->pc = 0x1e2f00u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1e2f04:
    // 0x1e2f04: 0x8183c  dsll32      $v1, $t0, 0
    ctx->pc = 0x1e2f04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) << (32 + 0));
    // 0x1e2f08: 0x8e660014  lw          $a2, 0x14($s3)
    ctx->pc = 0x1e2f08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x1e2f0c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1e2f0cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1e2f10: 0x8e650018  lw          $a1, 0x18($s3)
    ctx->pc = 0x1e2f10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x1e2f14: 0x24680001  addiu       $t0, $v1, 0x1
    ctx->pc = 0x1e2f14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e2f18: 0x4183c  dsll32      $v1, $a0, 0
    ctx->pc = 0x1e2f18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1e2f1c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1e2f1cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1e2f20: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x1e2f20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e2f24: 0xc91821  addu        $v1, $a2, $t1
    ctx->pc = 0x1e2f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x1e2f28: 0x204082a  slt         $at, $s0, $a0
    ctx->pc = 0x1e2f28u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1e2f2c: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x1e2f2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e2f30: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x1e2f30u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x1e2f34: 0xa71821  addu        $v1, $a1, $a3
    ctx->pc = 0x1e2f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1e2f38: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x1e2f38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x1e2f3c: 0x1020fff1  beqz        $at, . + 4 + (-0xF << 2)
    ctx->pc = 0x1E2F3Cu;
    {
        const bool branch_taken_0x1e2f3c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2F3Cu;
        // 0x1e2f40: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2f3c) {
            ctx->pc = 0x1E2F04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2f04;
        }
    }
    ctx->pc = 0x1E2F44u;
    // 0x1e2f44: 0x0  nop
    ctx->pc = 0x1e2f44u;
    // NOP
label_1e2f48:
    // 0x1e2f48: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x1e2f48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e2f4c: 0x8183c  dsll32      $v1, $t0, 0
    ctx->pc = 0x1e2f4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) << (32 + 0));
    // 0x1e2f50: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e2f50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2f54: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1e2f54u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1e2f58: 0x47080  sll         $t6, $a0, 2
    ctx->pc = 0x1e2f58u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1e2f5c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1e2f5cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e2f60:
    // 0x1e2f60: 0x4603c  dsll32      $t4, $a0, 0
    ctx->pc = 0x1e2f60u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1e2f64: 0xc603f  dsra32      $t4, $t4, 0
    ctx->pc = 0x1e2f64u;
    SET_GPR_S64(ctx, 12, GPR_S64(ctx, 12) >> (32 + 0));
    // 0x1e2f68: 0x22c082a  slt         $at, $s1, $t4
    ctx->pc = 0x1e2f68u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x1e2f6c: 0x14200028  bnez        $at, . + 4 + (0x28 << 2)
    ctx->pc = 0x1E2F6Cu;
    {
        const bool branch_taken_0x1e2f6c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2f6c) {
            ctx->pc = 0x1E3010u;
            return;
        }
    }
    ctx->pc = 0x1E2F74u;
    // 0x1e2f74: 0x6583c  dsll32      $t3, $a2, 0
    ctx->pc = 0x1e2f74u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 6) << (32 + 0));
    // 0x1e2f78: 0xb583f  dsra32      $t3, $t3, 0
    ctx->pc = 0x1e2f78u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 0));
    // 0x1e2f7c: 0x163082a  slt         $at, $t3, $v1
    ctx->pc = 0x1e2f7cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1e2f80: 0x10200023  beqz        $at, . + 4 + (0x23 << 2)
    ctx->pc = 0x1E2F80u;
    {
        const bool branch_taken_0x1e2f80 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2f80) {
            ctx->pc = 0x1E3010u;
            return;
        }
    }
    ctx->pc = 0x1E2F88u;
    // 0x1e2f88: 0x8e6a0014  lw          $t2, 0x14($s3)
    ctx->pc = 0x1e2f88u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x1e2f8c: 0x8e650018  lw          $a1, 0x18($s3)
    ctx->pc = 0x1e2f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x1e2f90: 0x14e3821  addu        $a3, $t2, $t6
    ctx->pc = 0x1e2f90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 14)));
    // 0x1e2f94: 0xad2821  addu        $a1, $a1, $t5
    ctx->pc = 0x1e2f94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 13)));
    // 0x1e2f98: 0x8ce90000  lw          $t1, 0x0($a3)
    ctx->pc = 0x1e2f98u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1e2f9c: 0x8ca80000  lw          $t0, 0x0($a1)
    ctx->pc = 0x1e2f9cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e2fa0: 0xc5200000  lwc1        $f0, 0x0($t1)
    ctx->pc = 0x1e2fa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e2fa4: 0xc5010000  lwc1        $f1, 0x0($t0)
    ctx->pc = 0x1e2fa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e2fa8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1e2fa8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e2fac: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x1E2FACu;
    {
        const bool branch_taken_0x1e2fac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e2fac) {
            ctx->pc = 0x1E2FD8u;
            goto label_1e2fd8;
        }
    }
    ctx->pc = 0x1E2FB4u;
    // 0x1e2fb4: 0x12383c  dsll32      $a3, $s2, 0
    ctx->pc = 0x1e2fb4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 18) << (32 + 0));
    // 0x1e2fb8: 0x25660001  addiu       $a2, $t3, 0x1
    ctx->pc = 0x1e2fb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1e2fbc: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x1e2fbcu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x1e2fc0: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x1e2fc0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x1e2fc4: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x1e2fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1e2fc8: 0x24f20001  addiu       $s2, $a3, 0x1
    ctx->pc = 0x1e2fc8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1e2fcc: 0x1452821  addu        $a1, $t2, $a1
    ctx->pc = 0x1e2fccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x1e2fd0: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x1E2FD0u;
    {
        const bool branch_taken_0x1e2fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2FD0u;
        // 0x1e2fd4: 0xaca80000  sw          $t0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2fd0) {
            ctx->pc = 0x1E2F60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2f60;
        }
    }
    ctx->pc = 0x1E2FD8u;
label_1e2fd8:
    // 0x1e2fd8: 0x12383c  dsll32      $a3, $s2, 0
    ctx->pc = 0x1e2fd8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 18) << (32 + 0));
    // 0x1e2fdc: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x1e2fdcu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x1e2fe0: 0x25840001  addiu       $a0, $t4, 0x1
    ctx->pc = 0x1e2fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1e2fe4: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x1e2fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1e2fe8: 0x25ce0004  addiu       $t6, $t6, 0x4
    ctx->pc = 0x1e2fe8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x1e2fec: 0x1452821  addu        $a1, $t2, $a1
    ctx->pc = 0x1e2fecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x1e2ff0: 0x24f20001  addiu       $s2, $a3, 0x1
    ctx->pc = 0x1e2ff0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1e2ff4: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x1E2FF4u;
    {
        const bool branch_taken_0x1e2ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2FF4u;
        // 0x1e2ff8: 0xaca90000  sw          $t1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2ff4) {
            ctx->pc = 0x1E2F60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2f60;
        }
    }
    ctx->pc = 0x1E2FFCu;
    // 0x1e2ffc: 0x0  nop
    ctx->pc = 0x1e2ffcu;
    // NOP
    ctx->pc = 0x1e3000u;
}
