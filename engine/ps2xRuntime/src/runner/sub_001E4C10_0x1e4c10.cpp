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

// Function: sub_001E4C10
// Address: 0x1e4c10 - 0x1e4d70
void sub_001E4C10_0x1e4c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4C10_0x1e4c10");
#endif

    switch (ctx->pc) {
        case 0x1e4c6cu: goto label_1e4c6c;
        case 0x1e4c74u: goto label_1e4c74;
        case 0x1e4c7cu: goto label_1e4c7c;
        case 0x1e4c84u: goto label_1e4c84;
        case 0x1e4d58u: goto label_1e4d58;
        default: break;
    }

    ctx->pc = 0x1e4c10u;

    // 0x1e4c10: 0x10800051  beqz        $a0, . + 4 + (0x51 << 2)
    ctx->pc = 0x1E4C10u;
    {
        const bool branch_taken_0x1e4c10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4C10u;
        // 0x1e4c14: 0x27bdfff0  addiu       $sp, $sp, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4c10) {
            ctx->pc = 0x1E4D58u;
            goto label_1e4d58;
        }
    }
    ctx->pc = 0x1E4C18u;
    // 0x1e4c18: 0x10a0004f  beqz        $a1, . + 4 + (0x4F << 2)
    ctx->pc = 0x1E4C18u;
    {
        const bool branch_taken_0x1e4c18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4c18) {
            ctx->pc = 0x1E4D58u;
            goto label_1e4d58;
        }
    }
    ctx->pc = 0x1E4C20u;
    // 0x1e4c20: 0x84a80000  lh          $t0, 0x0($a1)
    ctx->pc = 0x1e4c20u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e4c24: 0x27a30000  addiu       $v1, $sp, 0x0
    ctx->pc = 0x1e4c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x1e4c28: 0x84a70002  lh          $a3, 0x2($a1)
    ctx->pc = 0x1e4c28u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x1e4c2c: 0x84a60004  lh          $a2, 0x4($a1)
    ctx->pc = 0x1e4c2cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1e4c30: 0xa7a80000  sh          $t0, 0x0($sp)
    ctx->pc = 0x1e4c30u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x1e4c34: 0xa7a70002  sh          $a3, 0x2($sp)
    ctx->pc = 0x1e4c34u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 7));
    // 0x1e4c38: 0x84a50006  lh          $a1, 0x6($a1)
    ctx->pc = 0x1e4c38u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x1e4c3c: 0x1063021  addu        $a2, $t0, $a2
    ctx->pc = 0x1e4c3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x1e4c40: 0xa7a80008  sh          $t0, 0x8($sp)
    ctx->pc = 0x1e4c40u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 8));
    // 0x1e4c44: 0xa7a70006  sh          $a3, 0x6($sp)
    ctx->pc = 0x1e4c44u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 6), (uint16_t)GPR_U32(ctx, 7));
    // 0x1e4c48: 0xa7a60004  sh          $a2, 0x4($sp)
    ctx->pc = 0x1e4c48u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 6));
    // 0x1e4c4c: 0xa7a6000c  sh          $a2, 0xC($sp)
    ctx->pc = 0x1e4c4cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 6));
    // 0x1e4c50: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x1e4c50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x1e4c54: 0xa7a5000a  sh          $a1, 0xA($sp)
    ctx->pc = 0x1e4c54u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x1e4c58: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E4C58u;
    {
        const bool branch_taken_0x1e4c58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4C58u;
        // 0x1e4c5c: 0xa7a5000e  sh          $a1, 0xE($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 14), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4c58) {
            ctx->pc = 0x1E4C7Cu;
            goto label_1e4c7c;
        }
    }
    ctx->pc = 0x1E4C60u;
    // 0x1e4c60: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E4C60u;
    {
        const bool branch_taken_0x1e4c60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4c60) {
            ctx->pc = 0x1E4C7Cu;
            goto label_1e4c7c;
        }
    }
    ctx->pc = 0x1E4C68u;
    // 0x1e4c68: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e4c68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e4c6c:
    // 0x1e4c6c: 0x14a00005  bnez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E4C6Cu;
    {
        const bool branch_taken_0x1e4c6c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e4c6c) {
            ctx->pc = 0x1E4C84u;
            goto label_1e4c84;
        }
    }
    ctx->pc = 0x1E4C74u;
label_1e4c74:
    // 0x1e4c74: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x1E4C74u;
    {
        const bool branch_taken_0x1e4c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4C74u;
        // 0x1e4c78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4c74) {
            ctx->pc = 0x1E4D5Cu;
            goto label_1e4d5c;
        }
    }
    ctx->pc = 0x1E4C7Cu;
label_1e4c7c:
    // 0x1e4c7c: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1E4C7Cu;
    {
        const bool branch_taken_0x1e4c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4C7Cu;
        // 0x1e4c80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4c7c) {
            ctx->pc = 0x1E4C6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4c6c;
        }
    }
    ctx->pc = 0x1E4C84u;
label_1e4c84:
    // 0x1e4c84: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x1e4c84u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1e4c88: 0x846a0000  lh          $t2, 0x0($v1)
    ctx->pc = 0x1e4c88u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e4c8c: 0x84690004  lh          $t1, 0x4($v1)
    ctx->pc = 0x1e4c8cu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1e4c90: 0x84680006  lh          $t0, 0x6($v1)
    ctx->pc = 0x1e4c90u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1e4c94: 0x84670008  lh          $a3, 0x8($v1)
    ctx->pc = 0x1e4c94u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1e4c98: 0x8466000a  lh          $a2, 0xA($v1)
    ctx->pc = 0x1e4c98u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x1e4c9c: 0x55900  sll         $t3, $a1, 4
    ctx->pc = 0x1e4c9cu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1e4ca0: 0x8465000c  lh          $a1, 0xC($v1)
    ctx->pc = 0x1e4ca0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1e4ca4: 0x316b3fff  andi        $t3, $t3, 0x3FFF
    ctx->pc = 0x1e4ca4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x1e4ca8: 0xa5100  sll         $t2, $t2, 4
    ctx->pc = 0x1e4ca8u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x1e4cac: 0xb583c  dsll32      $t3, $t3, 0
    ctx->pc = 0x1e4cacu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 0));
    // 0x1e4cb0: 0x84100  sll         $t0, $t0, 4
    ctx->pc = 0x1e4cb0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x1e4cb4: 0x314a3fff  andi        $t2, $t2, 0x3FFF
    ctx->pc = 0x1e4cb4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)16383);
    // 0x1e4cb8: 0x94900  sll         $t1, $t1, 4
    ctx->pc = 0x1e4cb8u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x1e4cbc: 0x31083fff  andi        $t0, $t0, 0x3FFF
    ctx->pc = 0x1e4cbcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)16383);
    // 0x1e4cc0: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x1e4cc0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1e4cc4: 0xb583f  dsra32      $t3, $t3, 0
    ctx->pc = 0x1e4cc4u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 0));
    // 0x1e4cc8: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x1e4cc8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x1e4ccc: 0x31293fff  andi        $t1, $t1, 0x3FFF
    ctx->pc = 0x1e4cccu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)16383);
    // 0x1e4cd0: 0x8463000e  lh          $v1, 0xE($v1)
    ctx->pc = 0x1e4cd0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x1e4cd4: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x1e4cd4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x1e4cd8: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x1e4cd8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x1e4cdc: 0x30c63fff  andi        $a2, $a2, 0x3FFF
    ctx->pc = 0x1e4cdcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)16383);
    // 0x1e4ce0: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x1e4ce0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x1e4ce4: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x1e4ce4u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x1e4ce8: 0x30e73fff  andi        $a3, $a3, 0x3FFF
    ctx->pc = 0x1e4ce8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)16383);
    // 0x1e4cec: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x1e4cecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x1e4cf0: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x1e4cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1e4cf4: 0x7383c  dsll32      $a3, $a3, 0
    ctx->pc = 0x1e4cf4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 0));
    // 0x1e4cf8: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x1e4cf8u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x1e4cfc: 0x30a53fff  andi        $a1, $a1, 0x3FFF
    ctx->pc = 0x1e4cfcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16383);
    // 0x1e4d00: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1e4d00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e4d04: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x1e4d04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1e4d08: 0x30633fff  andi        $v1, $v1, 0x3FFF
    ctx->pc = 0x1e4d08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16383);
    // 0x1e4d0c: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x1e4d0cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x1e4d10: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x1e4d10u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x1e4d14: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1e4d14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1e4d18: 0x14b5025  or          $t2, $t2, $t3
    ctx->pc = 0x1e4d18u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 11));
    // 0x1e4d1c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1e4d1cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1e4d20: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x1e4d20u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x1e4d24: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1e4d24u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1e4d28: 0xfc8a00d8  sd          $t2, 0xD8($a0)
    ctx->pc = 0x1e4d28u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 216), GPR_U64(ctx, 10));
    // 0x1e4d2c: 0x1284025  or          $t0, $t1, $t0
    ctx->pc = 0x1e4d2cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 9) | GPR_U64(ctx, 8));
    // 0x1e4d30: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x1e4d30u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x1e4d34: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1e4d34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1e4d38: 0xfc8800e0  sd          $t0, 0xE0($a0)
    ctx->pc = 0x1e4d38u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 224), GPR_U64(ctx, 8));
    // 0x1e4d3c: 0xe63025  or          $a2, $a3, $a2
    ctx->pc = 0x1e4d3cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) | GPR_U64(ctx, 6));
    // 0x1e4d40: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1e4d40u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x1e4d44: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1e4d44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1e4d48: 0xfc8600e8  sd          $a2, 0xE8($a0)
    ctx->pc = 0x1e4d48u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 232), GPR_U64(ctx, 6));
    // 0x1e4d4c: 0xa31825  or          $v1, $a1, $v1
    ctx->pc = 0x1e4d4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x1e4d50: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x1E4D50u;
    {
        const bool branch_taken_0x1e4d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4D50u;
        // 0x1e4d54: 0xfc8300f0  sd          $v1, 0xF0($a0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 4), 240), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4d50) {
            ctx->pc = 0x1E4C74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4c74;
        }
    }
    ctx->pc = 0x1E4D58u;
label_1e4d58:
    // 0x1e4d58: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e4d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1e4d5c:
    // 0x1e4d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4D64u;
    // 0x1e4d64: 0x0  nop
    ctx->pc = 0x1e4d64u;
    // NOP
    // 0x1e4d68: 0x0  nop
    ctx->pc = 0x1e4d68u;
    // NOP
    // 0x1e4d6c: 0x0  nop
    ctx->pc = 0x1e4d6cu;
    // NOP
    ctx->pc = 0x1e4d70u;
}
