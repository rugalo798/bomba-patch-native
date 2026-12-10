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

// Function: sub_00304A20
// Address: 0x304a20 - 0x304c00
void sub_00304A20_0x304a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00304A20_0x304a20");
#endif

    switch (ctx->pc) {
        case 0x304a44u: goto label_304a44;
        case 0x304ab0u: goto label_304ab0;
        case 0x304ad8u: goto label_304ad8;
        case 0x304ae8u: goto label_304ae8;
        case 0x304b90u: goto label_304b90;
        case 0x304be0u: goto label_304be0;
        case 0x304bf0u: goto label_304bf0;
        default: break;
    }

    ctx->pc = 0x304a20u;

    // 0x304a20: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x304a20u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x304a24: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x304a24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304a28: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x304a28u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304a2c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x304a2cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x304a30: 0x10200069  beqz        $at, . + 4 + (0x69 << 2)
    ctx->pc = 0x304A30u;
    {
        const bool branch_taken_0x304a30 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x304A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304A30u;
        // 0x304a34: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304a30) {
            ctx->pc = 0x304BD8u;
            goto label_304bd8;
        }
    }
    ctx->pc = 0x304A38u;
    // 0x304a38: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x304a38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304a3c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x304a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x304a40: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x304a40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_304a44:
    // 0x304a44: 0x1160005a  beqz        $t3, . + 4 + (0x5A << 2)
    ctx->pc = 0x304A44u;
    {
        const bool branch_taken_0x304a44 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x304a44) {
            ctx->pc = 0x304BB0u;
            goto label_304bb0;
        }
    }
    ctx->pc = 0x304A4Cu;
    // 0x304a4c: 0x84e6fff8  lh          $a2, -0x8($a3)
    ctx->pc = 0x304a4cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 4294967288)));
    // 0x304a50: 0x84e30008  lh          $v1, 0x8($a3)
    ctx->pc = 0x304a50u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x304a54: 0x10c30056  beq         $a2, $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x304A54u;
    {
        const bool branch_taken_0x304a54 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x304a54) {
            ctx->pc = 0x304BB0u;
            goto label_304bb0;
        }
    }
    ctx->pc = 0x304A5Cu;
    // 0x304a5c: 0x84e8fff6  lh          $t0, -0xA($a3)
    ctx->pc = 0x304a5cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 4294967286)));
    // 0x304a60: 0x14c50053  bne         $a2, $a1, . + 4 + (0x53 << 2)
    ctx->pc = 0x304A60u;
    {
        const bool branch_taken_0x304a60 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        ctx->pc = 0x304A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304A60u;
        // 0x304a64: 0xc0482d  daddu       $t1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304a60) {
            ctx->pc = 0x304BB0u;
            goto label_304bb0;
        }
    }
    ctx->pc = 0x304A68u;
    // 0x304a68: 0xb082a  slt         $at, $zero, $t3
    ctx->pc = 0x304a68u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x304a6c: 0x10200050  beqz        $at, . + 4 + (0x50 << 2)
    ctx->pc = 0x304A6Cu;
    {
        const bool branch_taken_0x304a6c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x304A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304A6Cu;
        // 0x304a70: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304a6c) {
            ctx->pc = 0x304BB0u;
            goto label_304bb0;
        }
    }
    ctx->pc = 0x304A74u;
    // 0x304a74: 0x29610009  slti        $at, $t3, 0x9
    ctx->pc = 0x304a74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x304a78: 0x1420003f  bnez        $at, . + 4 + (0x3F << 2)
    ctx->pc = 0x304A78u;
    {
        const bool branch_taken_0x304a78 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x304A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304A78u;
        // 0x304a7c: 0x2563fff8  addiu       $v1, $t3, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304a78) {
            ctx->pc = 0x304B78u;
            goto label_304b78;
        }
    }
    ctx->pc = 0x304A80u;
    // 0x304a80: 0x160082a  slt         $at, $t3, $zero
    ctx->pc = 0x304a80u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x304a84: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x304a84u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304a88: 0x14200055  bnez        $at, . + 4 + (0x55 << 2)
    ctx->pc = 0x304A88u;
    {
        const bool branch_taken_0x304a88 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x304A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304A88u;
        // 0x304a8c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304a88) {
            ctx->pc = 0x304BE0u;
            goto label_304be0;
        }
    }
    ctx->pc = 0x304A90u;
    // 0x304a90: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x304a90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x304a94: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x304a94u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x304a98: 0x161082a  slt         $at, $t3, $at
    ctx->pc = 0x304a98u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x304a9c: 0x10200050  beqz        $at, . + 4 + (0x50 << 2)
    ctx->pc = 0x304A9Cu;
    {
        const bool branch_taken_0x304a9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x304a9c) {
            ctx->pc = 0x304BE0u;
            goto label_304be0;
        }
    }
    ctx->pc = 0x304AA4u;
    // 0x304aa4: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x304AA4u;
    {
        const bool branch_taken_0x304aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x304AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304AA4u;
        // 0x304aa8: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304aa4) {
            ctx->pc = 0x304BE0u;
            goto label_304be0;
        }
    }
    ctx->pc = 0x304AACu;
    // 0x304aac: 0x0  nop
    ctx->pc = 0x304aacu;
    // NOP
label_304ab0:
    // 0x304ab0: 0x1623024  and         $a2, $t3, $v0
    ctx->pc = 0x304ab0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 11) & GPR_U64(ctx, 2));
    // 0x304ab4: 0x14c00004  bnez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x304AB4u;
    {
        const bool branch_taken_0x304ab4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x304AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304AB4u;
        // 0x304ab8: 0xa0602d  daddu       $t4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304ab4) {
            ctx->pc = 0x304AC8u;
            goto label_304ac8;
        }
    }
    ctx->pc = 0x304ABCu;
    // 0x304abc: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x304ABCu;
    {
        const bool branch_taken_0x304abc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x304abc) {
            ctx->pc = 0x304AC8u;
            goto label_304ac8;
        }
    }
    ctx->pc = 0x304AC4u;
    // 0x304ac4: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x304ac4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_304ac8:
    // 0x304ac8: 0x11800003  beqz        $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x304AC8u;
    {
        const bool branch_taken_0x304ac8 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x304ac8) {
            ctx->pc = 0x304AD8u;
            goto label_304ad8;
        }
    }
    ctx->pc = 0x304AD0u;
    // 0x304ad0: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x304ad0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304ad4: 0x0  nop
    ctx->pc = 0x304ad4u;
    // NOP
label_304ad8:
    // 0x304ad8: 0x11a00027  beqz        $t5, . + 4 + (0x27 << 2)
    ctx->pc = 0x304AD8u;
    {
        const bool branch_taken_0x304ad8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x304ad8) {
            ctx->pc = 0x304B78u;
            goto label_304b78;
        }
    }
    ctx->pc = 0x304AE0u;
    // 0x304ae0: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x304ae0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304ae4: 0x0  nop
    ctx->pc = 0x304ae4u;
    // NOP
label_304ae8:
    // 0x304ae8: 0x84ce0006  lh          $t6, 0x6($a2)
    ctx->pc = 0x304ae8u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x304aec: 0x84ed0006  lh          $t5, 0x6($a3)
    ctx->pc = 0x304aecu;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x304af0: 0x254a0008  addiu       $t2, $t2, 0x8
    ctx->pc = 0x304af0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 8));
    // 0x304af4: 0x143602a  slt         $t4, $t2, $v1
    ctx->pc = 0x304af4u;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x304af8: 0x1cd6823  subu        $t5, $t6, $t5
    ctx->pc = 0x304af8u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x304afc: 0xa0cd0010  sb          $t5, 0x10($a2)
    ctx->pc = 0x304afcu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 16), (uint8_t)GPR_U32(ctx, 13));
    // 0x304b00: 0x84ce0016  lh          $t6, 0x16($a2)
    ctx->pc = 0x304b00u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 22)));
    // 0x304b04: 0x84ed0006  lh          $t5, 0x6($a3)
    ctx->pc = 0x304b04u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x304b08: 0x1cd6823  subu        $t5, $t6, $t5
    ctx->pc = 0x304b08u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x304b0c: 0xa0cd0020  sb          $t5, 0x20($a2)
    ctx->pc = 0x304b0cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 32), (uint8_t)GPR_U32(ctx, 13));
    // 0x304b10: 0x84ce0026  lh          $t6, 0x26($a2)
    ctx->pc = 0x304b10u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 38)));
    // 0x304b14: 0x84ed0006  lh          $t5, 0x6($a3)
    ctx->pc = 0x304b14u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x304b18: 0x1cd6823  subu        $t5, $t6, $t5
    ctx->pc = 0x304b18u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x304b1c: 0xa0cd0030  sb          $t5, 0x30($a2)
    ctx->pc = 0x304b1cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 48), (uint8_t)GPR_U32(ctx, 13));
    // 0x304b20: 0x84ce0036  lh          $t6, 0x36($a2)
    ctx->pc = 0x304b20u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 54)));
    // 0x304b24: 0x84ed0006  lh          $t5, 0x6($a3)
    ctx->pc = 0x304b24u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x304b28: 0x1cd6823  subu        $t5, $t6, $t5
    ctx->pc = 0x304b28u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x304b2c: 0xa0cd0040  sb          $t5, 0x40($a2)
    ctx->pc = 0x304b2cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 64), (uint8_t)GPR_U32(ctx, 13));
    // 0x304b30: 0x84ce0046  lh          $t6, 0x46($a2)
    ctx->pc = 0x304b30u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 70)));
    // 0x304b34: 0x84ed0006  lh          $t5, 0x6($a3)
    ctx->pc = 0x304b34u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x304b38: 0x1cd6823  subu        $t5, $t6, $t5
    ctx->pc = 0x304b38u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x304b3c: 0xa0cd0050  sb          $t5, 0x50($a2)
    ctx->pc = 0x304b3cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 80), (uint8_t)GPR_U32(ctx, 13));
    // 0x304b40: 0x84ce0056  lh          $t6, 0x56($a2)
    ctx->pc = 0x304b40u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 86)));
    // 0x304b44: 0x84ed0006  lh          $t5, 0x6($a3)
    ctx->pc = 0x304b44u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x304b48: 0x1cd6823  subu        $t5, $t6, $t5
    ctx->pc = 0x304b48u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x304b4c: 0xa0cd0060  sb          $t5, 0x60($a2)
    ctx->pc = 0x304b4cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 96), (uint8_t)GPR_U32(ctx, 13));
    // 0x304b50: 0x84ce0066  lh          $t6, 0x66($a2)
    ctx->pc = 0x304b50u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 102)));
    // 0x304b54: 0x84ed0006  lh          $t5, 0x6($a3)
    ctx->pc = 0x304b54u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x304b58: 0x1cd6823  subu        $t5, $t6, $t5
    ctx->pc = 0x304b58u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x304b5c: 0xa0cd0070  sb          $t5, 0x70($a2)
    ctx->pc = 0x304b5cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 112), (uint8_t)GPR_U32(ctx, 13));
    // 0x304b60: 0x84ce0076  lh          $t6, 0x76($a2)
    ctx->pc = 0x304b60u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 118)));
    // 0x304b64: 0x84ed0006  lh          $t5, 0x6($a3)
    ctx->pc = 0x304b64u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x304b68: 0x1cd6823  subu        $t5, $t6, $t5
    ctx->pc = 0x304b68u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x304b6c: 0xa0cd0080  sb          $t5, 0x80($a2)
    ctx->pc = 0x304b6cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 128), (uint8_t)GPR_U32(ctx, 13));
    // 0x304b70: 0x1580ffdd  bnez        $t4, . + 4 + (-0x23 << 2)
    ctx->pc = 0x304B70u;
    {
        const bool branch_taken_0x304b70 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x304B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304B70u;
        // 0x304b74: 0x24c60080  addiu       $a2, $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304b70) {
            ctx->pc = 0x304AE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_304ae8;
        }
    }
    ctx->pc = 0x304B78u;
label_304b78:
    // 0x304b78: 0x14b082a  slt         $at, $t2, $t3
    ctx->pc = 0x304b78u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x304b7c: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x304B7Cu;
    {
        const bool branch_taken_0x304b7c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x304b7c) {
            ctx->pc = 0x304BB0u;
            goto label_304bb0;
        }
    }
    ctx->pc = 0x304B84u;
    // 0x304b84: 0xa1900  sll         $v1, $t2, 4
    ctx->pc = 0x304b84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x304b88: 0x836821  addu        $t5, $a0, $v1
    ctx->pc = 0x304b88u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x304b8c: 0x0  nop
    ctx->pc = 0x304b8cu;
    // NOP
label_304b90:
    // 0x304b90: 0x85ac0006  lh          $t4, 0x6($t5)
    ctx->pc = 0x304b90u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 6)));
    // 0x304b94: 0x84e60006  lh          $a2, 0x6($a3)
    ctx->pc = 0x304b94u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x304b98: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x304b98u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x304b9c: 0x14b182a  slt         $v1, $t2, $t3
    ctx->pc = 0x304b9cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x304ba0: 0x1863023  subu        $a2, $t4, $a2
    ctx->pc = 0x304ba0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 6)));
    // 0x304ba4: 0xa1a60010  sb          $a2, 0x10($t5)
    ctx->pc = 0x304ba4u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 16), (uint8_t)GPR_U32(ctx, 6));
    // 0x304ba8: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x304BA8u;
    {
        const bool branch_taken_0x304ba8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x304BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304BA8u;
        // 0x304bac: 0x25ad0010  addiu       $t5, $t5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304ba8) {
            ctx->pc = 0x304B90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_304b90;
        }
    }
    ctx->pc = 0x304BB0u;
label_304bb0:
    // 0x304bb0: 0xa0e90011  sb          $t1, 0x11($a3)
    ctx->pc = 0x304bb0u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 17), (uint8_t)GPR_U32(ctx, 9));
    // 0x304bb4: 0x84e30006  lh          $v1, 0x6($a3)
    ctx->pc = 0x304bb4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x304bb8: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x304bb8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x304bbc: 0x1031823  subu        $v1, $t0, $v1
    ctx->pc = 0x304bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x304bc0: 0xa0e30010  sb          $v1, 0x10($a3)
    ctx->pc = 0x304bc0u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x304bc4: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x304bc4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x304bc8: 0x163182a  slt         $v1, $t3, $v1
    ctx->pc = 0x304bc8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x304bcc: 0x1460ff9d  bnez        $v1, . + 4 + (-0x63 << 2)
    ctx->pc = 0x304BCCu;
    {
        const bool branch_taken_0x304bcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x304BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304BCCu;
        // 0x304bd0: 0x24e70010  addiu       $a3, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304bcc) {
            ctx->pc = 0x304A44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_304a44;
        }
    }
    ctx->pc = 0x304BD4u;
    // 0x304bd4: 0x0  nop
    ctx->pc = 0x304bd4u;
    // NOP
label_304bd8:
    // 0x304bd8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x304BD8u;
    {
        const bool branch_taken_0x304bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x304BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304BD8u;
        // 0x304bdc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304bd8) {
            ctx->pc = 0x304BF0u;
            goto label_304bf0;
        }
    }
    ctx->pc = 0x304BE0u;
label_304be0:
    // 0x304be0: 0x10c0ffbd  beqz        $a2, . + 4 + (-0x43 << 2)
    ctx->pc = 0x304BE0u;
    {
        const bool branch_taken_0x304be0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x304be0) {
            ctx->pc = 0x304AD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_304ad8;
        }
    }
    ctx->pc = 0x304BE8u;
    // 0x304be8: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x304BE8u;
    {
        const bool branch_taken_0x304be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x304be8) {
            ctx->pc = 0x304AB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_304ab0;
        }
    }
    ctx->pc = 0x304BF0u;
label_304bf0:
    // 0x304bf0: 0x3e00008  jr          $ra
    ctx->pc = 0x304BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x304BF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x304BF8u;
    // 0x304bf8: 0x0  nop
    ctx->pc = 0x304bf8u;
    // NOP
    // 0x304bfc: 0x0  nop
    ctx->pc = 0x304bfcu;
    // NOP
    ctx->pc = 0x304c00u;
}
