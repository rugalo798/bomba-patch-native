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

// Function: sub_00305CA0
// Address: 0x305ca0 - 0x3061f0
void sub_00305CA0_0x305ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00305CA0_0x305ca0");
#endif

    switch (ctx->pc) {
        case 0x305d14u: goto label_305d14;
        case 0x305d78u: goto label_305d78;
        case 0x305da8u: goto label_305da8;
        case 0x305db8u: goto label_305db8;
        case 0x305e70u: goto label_305e70;
        case 0x305ee8u: goto label_305ee8;
        case 0x305f10u: goto label_305f10;
        case 0x305f20u: goto label_305f20;
        case 0x305fc8u: goto label_305fc8;
        case 0x305ff0u: goto label_305ff0;
        case 0x306048u: goto label_306048;
        case 0x306078u: goto label_306078;
        case 0x306088u: goto label_306088;
        case 0x306140u: goto label_306140;
        case 0x306190u: goto label_306190;
        case 0x3061a0u: goto label_3061a0;
        case 0x3061b0u: goto label_3061b0;
        case 0x3061c0u: goto label_3061c0;
        default: break;
    }

    ctx->pc = 0x305ca0u;

    // 0x305ca0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x305ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x305ca4: 0xc82d  daddu       $t9, $zero, $zero
    ctx->pc = 0x305ca4u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305ca8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x305ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x305cac: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x305cacu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305cb0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x305cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x305cb4: 0xc02d  daddu       $t8, $zero, $zero
    ctx->pc = 0x305cb4u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305cb8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x305cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x305cbc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x305cbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x305cc0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x305cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x305cc4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x305cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x305cc8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x305cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x305ccc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x305cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x305cd0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x305cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x305cd4: 0x848c0000  lh          $t4, 0x0($a0)
    ctx->pc = 0x305cd4u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x305cd8: 0xc082a  slt         $at, $zero, $t4
    ctx->pc = 0x305cd8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x305cdc: 0x1020012a  beqz        $at, . + 4 + (0x12A << 2)
    ctx->pc = 0x305CDCu;
    {
        const bool branch_taken_0x305cdc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x305CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305CDCu;
        // 0x305ce0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305cdc) {
            ctx->pc = 0x306188u;
            goto label_306188;
        }
    }
    ctx->pc = 0x305CE4u;
    // 0x305ce4: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x305ce4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305ce8: 0x2417fffe  addiu       $s7, $zero, -0x2
    ctx->pc = 0x305ce8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x305cec: 0x1e0502d  daddu       $t2, $t7, $zero
    ctx->pc = 0x305cecu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305cf0: 0x1e0482d  daddu       $t1, $t7, $zero
    ctx->pc = 0x305cf0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305cf4: 0x3c088000  lui         $t0, 0x8000
    ctx->pc = 0x305cf4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
    // 0x305cf8: 0x1e0382d  daddu       $a3, $t7, $zero
    ctx->pc = 0x305cf8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305cfc: 0x1e0182d  daddu       $v1, $t7, $zero
    ctx->pc = 0x305cfcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305d00: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x305d00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305d04: 0x1e0982d  daddu       $s3, $t7, $zero
    ctx->pc = 0x305d04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305d08: 0x1e0902d  daddu       $s2, $t7, $zero
    ctx->pc = 0x305d08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305d0c: 0x1e0882d  daddu       $s1, $t7, $zero
    ctx->pc = 0x305d0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305d10: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x305d10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_305d14:
    // 0x305d14: 0x12000112  beqz        $s0, . + 4 + (0x112 << 2)
    ctx->pc = 0x305D14u;
    {
        const bool branch_taken_0x305d14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x305d14) {
            ctx->pc = 0x306160u;
            goto label_306160;
        }
    }
    ctx->pc = 0x305D1Cu;
    // 0x305d1c: 0x85abfff6  lh          $t3, -0xA($t5)
    ctx->pc = 0x305d1cu;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 4294967286)));
    // 0x305d20: 0x85a50006  lh          $a1, 0x6($t5)
    ctx->pc = 0x305d20u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 6)));
    // 0x305d24: 0x116500b2  beq         $t3, $a1, . + 4 + (0xB2 << 2)
    ctx->pc = 0x305D24u;
    {
        const bool branch_taken_0x305d24 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 5));
        if (branch_taken_0x305d24) {
            ctx->pc = 0x305FF0u;
            goto label_305ff0;
        }
    }
    ctx->pc = 0x305D2Cu;
    // 0x305d2c: 0x320082a  slt         $at, $t9, $zero
    ctx->pc = 0x305d2cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x305d30: 0x14200057  bnez        $at, . + 4 + (0x57 << 2)
    ctx->pc = 0x305D30u;
    {
        const bool branch_taken_0x305d30 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x305D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305D30u;
        // 0x305d34: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305d30) {
            ctx->pc = 0x305E90u;
            goto label_305e90;
        }
    }
    ctx->pc = 0x305D38u;
    // 0x305d38: 0x27250001  addiu       $a1, $t9, 0x1
    ctx->pc = 0x305d38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
    // 0x305d3c: 0x28a10009  slti        $at, $a1, 0x9
    ctx->pc = 0x305d3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x305d40: 0x14200047  bnez        $at, . + 4 + (0x47 << 2)
    ctx->pc = 0x305D40u;
    {
        const bool branch_taken_0x305d40 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x305D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305D40u;
        // 0x305d44: 0x272bfff8  addiu       $t3, $t9, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 25), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305d40) {
            ctx->pc = 0x305E60u;
            goto label_305e60;
        }
    }
    ctx->pc = 0x305D48u;
    // 0x305d48: 0x320082a  slt         $at, $t9, $zero
    ctx->pc = 0x305d48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x305d4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x305d4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305d50: 0x1420010f  bnez        $at, . + 4 + (0x10F << 2)
    ctx->pc = 0x305D50u;
    {
        const bool branch_taken_0x305d50 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x305D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305D50u;
        // 0x305d54: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305d50) {
            ctx->pc = 0x306190u;
            goto label_306190;
        }
    }
    ctx->pc = 0x305D58u;
    // 0x305d58: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x305d58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x305d5c: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x305d5cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x305d60: 0x321082a  slt         $at, $t9, $at
    ctx->pc = 0x305d60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x305d64: 0x1020010a  beqz        $at, . + 4 + (0x10A << 2)
    ctx->pc = 0x305D64u;
    {
        const bool branch_taken_0x305d64 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x305d64) {
            ctx->pc = 0x306190u;
            goto label_306190;
        }
    }
    ctx->pc = 0x305D6Cu;
    // 0x305d6c: 0x10000108  b           . + 4 + (0x108 << 2)
    ctx->pc = 0x305D6Cu;
    {
        const bool branch_taken_0x305d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x305D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305D6Cu;
        // 0x305d70: 0x140702d  daddu       $t6, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305d6c) {
            ctx->pc = 0x306190u;
            goto label_306190;
        }
    }
    ctx->pc = 0x305D74u;
    // 0x305d74: 0x0  nop
    ctx->pc = 0x305d74u;
    // NOP
label_305d78:
    // 0x305d78: 0x3287024  and         $t6, $t9, $t0
    ctx->pc = 0x305d78u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 25) & GPR_U64(ctx, 8));
    // 0x305d7c: 0x15c00006  bnez        $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x305D7Cu;
    {
        const bool branch_taken_0x305d7c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x305D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305D7Cu;
        // 0x305d80: 0x120a02d  daddu       $s4, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305d7c) {
            ctx->pc = 0x305D98u;
            goto label_305d98;
        }
    }
    ctx->pc = 0x305D84u;
    // 0x305d84: 0x272e0001  addiu       $t6, $t9, 0x1
    ctx->pc = 0x305d84u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
    // 0x305d88: 0x1c87024  and         $t6, $t6, $t0
    ctx->pc = 0x305d88u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 8));
    // 0x305d8c: 0x11c00002  beqz        $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x305D8Cu;
    {
        const bool branch_taken_0x305d8c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x305d8c) {
            ctx->pc = 0x305D98u;
            goto label_305d98;
        }
    }
    ctx->pc = 0x305D94u;
    // 0x305d94: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x305d94u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_305d98:
    // 0x305d98: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x305D98u;
    {
        const bool branch_taken_0x305d98 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x305d98) {
            ctx->pc = 0x305DA8u;
            goto label_305da8;
        }
    }
    ctx->pc = 0x305DA0u;
    // 0x305da0: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x305da0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305da4: 0x0  nop
    ctx->pc = 0x305da4u;
    // NOP
label_305da8:
    // 0x305da8: 0x10a0002d  beqz        $a1, . + 4 + (0x2D << 2)
    ctx->pc = 0x305DA8u;
    {
        const bool branch_taken_0x305da8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x305da8) {
            ctx->pc = 0x305E60u;
            goto label_305e60;
        }
    }
    ctx->pc = 0x305DB0u;
    // 0x305db0: 0x2605ffff  addiu       $a1, $s0, -0x1
    ctx->pc = 0x305db0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x305db4: 0x0  nop
    ctx->pc = 0x305db4u;
    // NOP
label_305db8:
    // 0x305db8: 0xac7023  subu        $t6, $a1, $t4
    ctx->pc = 0x305db8u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x305dbc: 0xea100  sll         $s4, $t6, 4
    ctx->pc = 0x305dbcu;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x305dc0: 0x2ec7023  subu        $t6, $s7, $t4
    ctx->pc = 0x305dc0u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 12)));
    // 0x305dc4: 0x94a021  addu        $s4, $a0, $s4
    ctx->pc = 0x305dc4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x305dc8: 0x1d07021  addu        $t6, $t6, $s0
    ctx->pc = 0x305dc8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x305dcc: 0xa2990012  sb          $t9, 0x12($s4)
    ctx->pc = 0x305dccu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 18), (uint8_t)GPR_U32(ctx, 25));
    // 0x305dd0: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x305dd0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x305dd4: 0x8ea021  addu        $s4, $a0, $t6
    ctx->pc = 0x305dd4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x305dd8: 0x258e0002  addiu       $t6, $t4, 0x2
    ctx->pc = 0x305dd8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 2));
    // 0x305ddc: 0xa2990012  sb          $t9, 0x12($s4)
    ctx->pc = 0x305ddcu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 18), (uint8_t)GPR_U32(ctx, 25));
    // 0x305de0: 0xae7023  subu        $t6, $a1, $t6
    ctx->pc = 0x305de0u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
    // 0x305de4: 0xea100  sll         $s4, $t6, 4
    ctx->pc = 0x305de4u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x305de8: 0x258e0003  addiu       $t6, $t4, 0x3
    ctx->pc = 0x305de8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 3));
    // 0x305dec: 0x94a021  addu        $s4, $a0, $s4
    ctx->pc = 0x305decu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x305df0: 0xae7023  subu        $t6, $a1, $t6
    ctx->pc = 0x305df0u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
    // 0x305df4: 0xa2990012  sb          $t9, 0x12($s4)
    ctx->pc = 0x305df4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 18), (uint8_t)GPR_U32(ctx, 25));
    // 0x305df8: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x305df8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x305dfc: 0x8ea021  addu        $s4, $a0, $t6
    ctx->pc = 0x305dfcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x305e00: 0x258e0004  addiu       $t6, $t4, 0x4
    ctx->pc = 0x305e00u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
    // 0x305e04: 0xa2990012  sb          $t9, 0x12($s4)
    ctx->pc = 0x305e04u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 18), (uint8_t)GPR_U32(ctx, 25));
    // 0x305e08: 0xae7023  subu        $t6, $a1, $t6
    ctx->pc = 0x305e08u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
    // 0x305e0c: 0xea100  sll         $s4, $t6, 4
    ctx->pc = 0x305e0cu;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x305e10: 0x258e0005  addiu       $t6, $t4, 0x5
    ctx->pc = 0x305e10u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 5));
    // 0x305e14: 0x94a021  addu        $s4, $a0, $s4
    ctx->pc = 0x305e14u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x305e18: 0xae7023  subu        $t6, $a1, $t6
    ctx->pc = 0x305e18u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
    // 0x305e1c: 0xa2990012  sb          $t9, 0x12($s4)
    ctx->pc = 0x305e1cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 18), (uint8_t)GPR_U32(ctx, 25));
    // 0x305e20: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x305e20u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x305e24: 0x8ea021  addu        $s4, $a0, $t6
    ctx->pc = 0x305e24u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x305e28: 0x258e0006  addiu       $t6, $t4, 0x6
    ctx->pc = 0x305e28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 6));
    // 0x305e2c: 0xa2990012  sb          $t9, 0x12($s4)
    ctx->pc = 0x305e2cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 18), (uint8_t)GPR_U32(ctx, 25));
    // 0x305e30: 0xae7023  subu        $t6, $a1, $t6
    ctx->pc = 0x305e30u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
    // 0x305e34: 0xea100  sll         $s4, $t6, 4
    ctx->pc = 0x305e34u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x305e38: 0x258e0007  addiu       $t6, $t4, 0x7
    ctx->pc = 0x305e38u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 7));
    // 0x305e3c: 0x94a021  addu        $s4, $a0, $s4
    ctx->pc = 0x305e3cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x305e40: 0xae7023  subu        $t6, $a1, $t6
    ctx->pc = 0x305e40u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
    // 0x305e44: 0x258c0008  addiu       $t4, $t4, 0x8
    ctx->pc = 0x305e44u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 8));
    // 0x305e48: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x305e48u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x305e4c: 0xa2990012  sb          $t9, 0x12($s4)
    ctx->pc = 0x305e4cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 18), (uint8_t)GPR_U32(ctx, 25));
    // 0x305e50: 0x8e7021  addu        $t6, $a0, $t6
    ctx->pc = 0x305e50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x305e54: 0x16c082a  slt         $at, $t3, $t4
    ctx->pc = 0x305e54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x305e58: 0x1020ffd7  beqz        $at, . + 4 + (-0x29 << 2)
    ctx->pc = 0x305E58u;
    {
        const bool branch_taken_0x305e58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x305E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305E58u;
        // 0x305e5c: 0xa1d90012  sb          $t9, 0x12($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 18), (uint8_t)GPR_U32(ctx, 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305e58) {
            ctx->pc = 0x305DB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305db8;
        }
    }
    ctx->pc = 0x305E60u;
label_305e60:
    // 0x305e60: 0x32c082a  slt         $at, $t9, $t4
    ctx->pc = 0x305e60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x305e64: 0x1420000a  bnez        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x305E64u;
    {
        const bool branch_taken_0x305e64 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x305e64) {
            ctx->pc = 0x305E90u;
            goto label_305e90;
        }
    }
    ctx->pc = 0x305E6Cu;
    // 0x305e6c: 0x260bffff  addiu       $t3, $s0, -0x1
    ctx->pc = 0x305e6cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_305e70:
    // 0x305e70: 0x16c2823  subu        $a1, $t3, $t4
    ctx->pc = 0x305e70u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
    // 0x305e74: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x305e74u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x305e78: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x305e78u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x305e7c: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x305e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x305e80: 0x32c082a  slt         $at, $t9, $t4
    ctx->pc = 0x305e80u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x305e84: 0x1020fffa  beqz        $at, . + 4 + (-0x6 << 2)
    ctx->pc = 0x305E84u;
    {
        const bool branch_taken_0x305e84 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x305E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305E84u;
        // 0x305e88: 0xa0b90012  sb          $t9, 0x12($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 18), (uint8_t)GPR_U32(ctx, 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305e84) {
            ctx->pc = 0x305E70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305e70;
        }
    }
    ctx->pc = 0x305E8Cu;
    // 0x305e8c: 0x0  nop
    ctx->pc = 0x305e8cu;
    // NOP
label_305e90:
    // 0x305e90: 0x85aefff6  lh          $t6, -0xA($t5)
    ctx->pc = 0x305e90u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 4294967286)));
    // 0x305e94: 0x1e0c02d  daddu       $t8, $t7, $zero
    ctx->pc = 0x305e94u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305e98: 0xc82d  daddu       $t9, $zero, $zero
    ctx->pc = 0x305e98u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305e9c: 0x170600b0  bne         $t8, $a2, . + 4 + (0xB0 << 2)
    ctx->pc = 0x305E9Cu;
    {
        const bool branch_taken_0x305e9c = (GPR_U64(ctx, 24) != GPR_U64(ctx, 6));
        ctx->pc = 0x305EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305E9Cu;
        // 0x305ea0: 0x260f0001  addiu       $t7, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305e9c) {
            ctx->pc = 0x306160u;
            goto label_306160;
        }
    }
    ctx->pc = 0x305EA4u;
    // 0x305ea4: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x305ea4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x305ea8: 0x102000ad  beqz        $at, . + 4 + (0xAD << 2)
    ctx->pc = 0x305EA8u;
    {
        const bool branch_taken_0x305ea8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x305EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305EA8u;
        // 0x305eac: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305ea8) {
            ctx->pc = 0x306160u;
            goto label_306160;
        }
    }
    ctx->pc = 0x305EB0u;
    // 0x305eb0: 0x2a010009  slti        $at, $s0, 0x9
    ctx->pc = 0x305eb0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x305eb4: 0x1420003e  bnez        $at, . + 4 + (0x3E << 2)
    ctx->pc = 0x305EB4u;
    {
        const bool branch_taken_0x305eb4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x305EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305EB4u;
        // 0x305eb8: 0x2605fff8  addiu       $a1, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305eb4) {
            ctx->pc = 0x305FB0u;
            goto label_305fb0;
        }
    }
    ctx->pc = 0x305EBCu;
    // 0x305ebc: 0x200082a  slt         $at, $s0, $zero
    ctx->pc = 0x305ebcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x305ec0: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x305ec0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305ec4: 0x142000b6  bnez        $at, . + 4 + (0xB6 << 2)
    ctx->pc = 0x305EC4u;
    {
        const bool branch_taken_0x305ec4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x305EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305EC4u;
        // 0x305ec8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305ec4) {
            ctx->pc = 0x3061A0u;
            goto label_3061a0;
        }
    }
    ctx->pc = 0x305ECCu;
    // 0x305ecc: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x305eccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x305ed0: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x305ed0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x305ed4: 0x201082a  slt         $at, $s0, $at
    ctx->pc = 0x305ed4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x305ed8: 0x102000b1  beqz        $at, . + 4 + (0xB1 << 2)
    ctx->pc = 0x305ED8u;
    {
        const bool branch_taken_0x305ed8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x305ed8) {
            ctx->pc = 0x3061A0u;
            goto label_3061a0;
        }
    }
    ctx->pc = 0x305EE0u;
    // 0x305ee0: 0x100000af  b           . + 4 + (0xAF << 2)
    ctx->pc = 0x305EE0u;
    {
        const bool branch_taken_0x305ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x305EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305EE0u;
        // 0x305ee4: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305ee0) {
            ctx->pc = 0x3061A0u;
            goto label_3061a0;
        }
    }
    ctx->pc = 0x305EE8u;
label_305ee8:
    // 0x305ee8: 0x208a024  and         $s4, $s0, $t0
    ctx->pc = 0x305ee8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 16) & GPR_U64(ctx, 8));
    // 0x305eec: 0x16800004  bnez        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x305EECu;
    {
        const bool branch_taken_0x305eec = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x305EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305EECu;
        // 0x305ef0: 0x60a82d  daddu       $s5, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305eec) {
            ctx->pc = 0x305F00u;
            goto label_305f00;
        }
    }
    ctx->pc = 0x305EF4u;
    // 0x305ef4: 0x12800002  beqz        $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x305EF4u;
    {
        const bool branch_taken_0x305ef4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x305ef4) {
            ctx->pc = 0x305F00u;
            goto label_305f00;
        }
    }
    ctx->pc = 0x305EFCu;
    // 0x305efc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x305efcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_305f00:
    // 0x305f00: 0x12a00003  beqz        $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x305F00u;
    {
        const bool branch_taken_0x305f00 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x305f00) {
            ctx->pc = 0x305F10u;
            goto label_305f10;
        }
    }
    ctx->pc = 0x305F08u;
    // 0x305f08: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x305f08u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305f0c: 0x0  nop
    ctx->pc = 0x305f0cu;
    // NOP
label_305f10:
    // 0x305f10: 0x11800027  beqz        $t4, . + 4 + (0x27 << 2)
    ctx->pc = 0x305F10u;
    {
        const bool branch_taken_0x305f10 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x305f10) {
            ctx->pc = 0x305FB0u;
            goto label_305fb0;
        }
    }
    ctx->pc = 0x305F18u;
    // 0x305f18: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x305f18u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305f1c: 0x0  nop
    ctx->pc = 0x305f1cu;
    // NOP
label_305f20:
    // 0x305f20: 0x85960006  lh          $s6, 0x6($t4)
    ctx->pc = 0x305f20u;
    SET_GPR_S32(ctx, 22, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 6)));
    // 0x305f24: 0x85b50006  lh          $s5, 0x6($t5)
    ctx->pc = 0x305f24u;
    SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 6)));
    // 0x305f28: 0x256b0008  addiu       $t3, $t3, 0x8
    ctx->pc = 0x305f28u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 8));
    // 0x305f2c: 0x165a02a  slt         $s4, $t3, $a1
    ctx->pc = 0x305f2cu;
    SET_GPR_U64(ctx, 20, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x305f30: 0x2d5a823  subu        $s5, $s6, $s5
    ctx->pc = 0x305f30u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 21)));
    // 0x305f34: 0xa1950010  sb          $s5, 0x10($t4)
    ctx->pc = 0x305f34u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 16), (uint8_t)GPR_U32(ctx, 21));
    // 0x305f38: 0x85960016  lh          $s6, 0x16($t4)
    ctx->pc = 0x305f38u;
    SET_GPR_S32(ctx, 22, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 22)));
    // 0x305f3c: 0x85b50006  lh          $s5, 0x6($t5)
    ctx->pc = 0x305f3cu;
    SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 6)));
    // 0x305f40: 0x2d5a823  subu        $s5, $s6, $s5
    ctx->pc = 0x305f40u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 21)));
    // 0x305f44: 0xa1950020  sb          $s5, 0x20($t4)
    ctx->pc = 0x305f44u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 32), (uint8_t)GPR_U32(ctx, 21));
    // 0x305f48: 0x85960026  lh          $s6, 0x26($t4)
    ctx->pc = 0x305f48u;
    SET_GPR_S32(ctx, 22, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 38)));
    // 0x305f4c: 0x85b50006  lh          $s5, 0x6($t5)
    ctx->pc = 0x305f4cu;
    SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 6)));
    // 0x305f50: 0x2d5a823  subu        $s5, $s6, $s5
    ctx->pc = 0x305f50u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 21)));
    // 0x305f54: 0xa1950030  sb          $s5, 0x30($t4)
    ctx->pc = 0x305f54u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 48), (uint8_t)GPR_U32(ctx, 21));
    // 0x305f58: 0x85960036  lh          $s6, 0x36($t4)
    ctx->pc = 0x305f58u;
    SET_GPR_S32(ctx, 22, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 54)));
    // 0x305f5c: 0x85b50006  lh          $s5, 0x6($t5)
    ctx->pc = 0x305f5cu;
    SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 6)));
    // 0x305f60: 0x2d5a823  subu        $s5, $s6, $s5
    ctx->pc = 0x305f60u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 21)));
    // 0x305f64: 0xa1950040  sb          $s5, 0x40($t4)
    ctx->pc = 0x305f64u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 64), (uint8_t)GPR_U32(ctx, 21));
    // 0x305f68: 0x85960046  lh          $s6, 0x46($t4)
    ctx->pc = 0x305f68u;
    SET_GPR_S32(ctx, 22, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 70)));
    // 0x305f6c: 0x85b50006  lh          $s5, 0x6($t5)
    ctx->pc = 0x305f6cu;
    SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 6)));
    // 0x305f70: 0x2d5a823  subu        $s5, $s6, $s5
    ctx->pc = 0x305f70u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 21)));
    // 0x305f74: 0xa1950050  sb          $s5, 0x50($t4)
    ctx->pc = 0x305f74u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 80), (uint8_t)GPR_U32(ctx, 21));
    // 0x305f78: 0x85960056  lh          $s6, 0x56($t4)
    ctx->pc = 0x305f78u;
    SET_GPR_S32(ctx, 22, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 86)));
    // 0x305f7c: 0x85b50006  lh          $s5, 0x6($t5)
    ctx->pc = 0x305f7cu;
    SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 6)));
    // 0x305f80: 0x2d5a823  subu        $s5, $s6, $s5
    ctx->pc = 0x305f80u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 21)));
    // 0x305f84: 0xa1950060  sb          $s5, 0x60($t4)
    ctx->pc = 0x305f84u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 96), (uint8_t)GPR_U32(ctx, 21));
    // 0x305f88: 0x85960066  lh          $s6, 0x66($t4)
    ctx->pc = 0x305f88u;
    SET_GPR_S32(ctx, 22, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 102)));
    // 0x305f8c: 0x85b50006  lh          $s5, 0x6($t5)
    ctx->pc = 0x305f8cu;
    SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 6)));
    // 0x305f90: 0x2d5a823  subu        $s5, $s6, $s5
    ctx->pc = 0x305f90u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 21)));
    // 0x305f94: 0xa1950070  sb          $s5, 0x70($t4)
    ctx->pc = 0x305f94u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 112), (uint8_t)GPR_U32(ctx, 21));
    // 0x305f98: 0x85960076  lh          $s6, 0x76($t4)
    ctx->pc = 0x305f98u;
    SET_GPR_S32(ctx, 22, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 118)));
    // 0x305f9c: 0x85b50006  lh          $s5, 0x6($t5)
    ctx->pc = 0x305f9cu;
    SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 6)));
    // 0x305fa0: 0x2d5a823  subu        $s5, $s6, $s5
    ctx->pc = 0x305fa0u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 21)));
    // 0x305fa4: 0xa1950080  sb          $s5, 0x80($t4)
    ctx->pc = 0x305fa4u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 128), (uint8_t)GPR_U32(ctx, 21));
    // 0x305fa8: 0x1680ffdd  bnez        $s4, . + 4 + (-0x23 << 2)
    ctx->pc = 0x305FA8u;
    {
        const bool branch_taken_0x305fa8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x305FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305FA8u;
        // 0x305fac: 0x258c0080  addiu       $t4, $t4, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305fa8) {
            ctx->pc = 0x305F20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305f20;
        }
    }
    ctx->pc = 0x305FB0u;
label_305fb0:
    // 0x305fb0: 0x170082a  slt         $at, $t3, $s0
    ctx->pc = 0x305fb0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x305fb4: 0x1020006a  beqz        $at, . + 4 + (0x6A << 2)
    ctx->pc = 0x305FB4u;
    {
        const bool branch_taken_0x305fb4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x305fb4) {
            ctx->pc = 0x306160u;
            goto label_306160;
        }
    }
    ctx->pc = 0x305FBCu;
    // 0x305fbc: 0xb2900  sll         $a1, $t3, 4
    ctx->pc = 0x305fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x305fc0: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x305fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x305fc4: 0x0  nop
    ctx->pc = 0x305fc4u;
    // NOP
label_305fc8:
    // 0x305fc8: 0x84b50006  lh          $s5, 0x6($a1)
    ctx->pc = 0x305fc8u;
    SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x305fcc: 0x85b40006  lh          $s4, 0x6($t5)
    ctx->pc = 0x305fccu;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 6)));
    // 0x305fd0: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x305fd0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x305fd4: 0x170602a  slt         $t4, $t3, $s0
    ctx->pc = 0x305fd4u;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x305fd8: 0x2b4a023  subu        $s4, $s5, $s4
    ctx->pc = 0x305fd8u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
    // 0x305fdc: 0xa0b40010  sb          $s4, 0x10($a1)
    ctx->pc = 0x305fdcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 16), (uint8_t)GPR_U32(ctx, 20));
    // 0x305fe0: 0x1580fff9  bnez        $t4, . + 4 + (-0x7 << 2)
    ctx->pc = 0x305FE0u;
    {
        const bool branch_taken_0x305fe0 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x305FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305FE0u;
        // 0x305fe4: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305fe0) {
            ctx->pc = 0x305FC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305fc8;
        }
    }
    ctx->pc = 0x305FE8u;
    // 0x305fe8: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x305FE8u;
    {
        const bool branch_taken_0x305fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x305fe8) {
            ctx->pc = 0x306160u;
            goto label_306160;
        }
    }
    ctx->pc = 0x305FF0u;
label_305ff0:
    // 0x305ff0: 0x2585ffff  addiu       $a1, $t4, -0x1
    ctx->pc = 0x305ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x305ff4: 0x1605005a  bne         $s0, $a1, . + 4 + (0x5A << 2)
    ctx->pc = 0x305FF4u;
    {
        const bool branch_taken_0x305ff4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 5));
        ctx->pc = 0x305FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305FF4u;
        // 0x305ff8: 0x27390001  addiu       $t9, $t9, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305ff4) {
            ctx->pc = 0x306160u;
            goto label_306160;
        }
    }
    ctx->pc = 0x305FFCu;
    // 0x305ffc: 0x320082a  slt         $at, $t9, $zero
    ctx->pc = 0x305ffcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x306000: 0x14200057  bnez        $at, . + 4 + (0x57 << 2)
    ctx->pc = 0x306000u;
    {
        const bool branch_taken_0x306000 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x306004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306000u;
        // 0x306004: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306000) {
            ctx->pc = 0x306160u;
            goto label_306160;
        }
    }
    ctx->pc = 0x306008u;
    // 0x306008: 0x27250001  addiu       $a1, $t9, 0x1
    ctx->pc = 0x306008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
    // 0x30600c: 0x28a10009  slti        $at, $a1, 0x9
    ctx->pc = 0x30600cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x306010: 0x14200047  bnez        $at, . + 4 + (0x47 << 2)
    ctx->pc = 0x306010u;
    {
        const bool branch_taken_0x306010 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x306014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306010u;
        // 0x306014: 0x272bfff8  addiu       $t3, $t9, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 25), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306010) {
            ctx->pc = 0x306130u;
            goto label_306130;
        }
    }
    ctx->pc = 0x306018u;
    // 0x306018: 0x320082a  slt         $at, $t9, $zero
    ctx->pc = 0x306018u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x30601c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x30601cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306020: 0x14200063  bnez        $at, . + 4 + (0x63 << 2)
    ctx->pc = 0x306020u;
    {
        const bool branch_taken_0x306020 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x306024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306020u;
        // 0x306024: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306020) {
            ctx->pc = 0x3061B0u;
            goto label_3061b0;
        }
    }
    ctx->pc = 0x306028u;
    // 0x306028: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x306028u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x30602c: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x30602cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x306030: 0x321082a  slt         $at, $t9, $at
    ctx->pc = 0x306030u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x306034: 0x1020005e  beqz        $at, . + 4 + (0x5E << 2)
    ctx->pc = 0x306034u;
    {
        const bool branch_taken_0x306034 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x306034) {
            ctx->pc = 0x3061B0u;
            goto label_3061b0;
        }
    }
    ctx->pc = 0x30603Cu;
    // 0x30603c: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x30603Cu;
    {
        const bool branch_taken_0x30603c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30603Cu;
        // 0x306040: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30603c) {
            ctx->pc = 0x3061B0u;
            goto label_3061b0;
        }
    }
    ctx->pc = 0x306044u;
    // 0x306044: 0x0  nop
    ctx->pc = 0x306044u;
    // NOP
label_306048:
    // 0x306048: 0x328a824  and         $s5, $t9, $t0
    ctx->pc = 0x306048u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 25) & GPR_U64(ctx, 8));
    // 0x30604c: 0x16a00006  bnez        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x30604Cu;
    {
        const bool branch_taken_0x30604c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x306050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30604Cu;
        // 0x306050: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30604c) {
            ctx->pc = 0x306068u;
            goto label_306068;
        }
    }
    ctx->pc = 0x306054u;
    // 0x306054: 0x27350001  addiu       $s5, $t9, 0x1
    ctx->pc = 0x306054u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
    // 0x306058: 0x2a8a824  and         $s5, $s5, $t0
    ctx->pc = 0x306058u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 8));
    // 0x30605c: 0x12a00002  beqz        $s5, . + 4 + (0x2 << 2)
    ctx->pc = 0x30605Cu;
    {
        const bool branch_taken_0x30605c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x30605c) {
            ctx->pc = 0x306068u;
            goto label_306068;
        }
    }
    ctx->pc = 0x306064u;
    // 0x306064: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x306064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_306068:
    // 0x306068: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x306068u;
    {
        const bool branch_taken_0x306068 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x306068) {
            ctx->pc = 0x306078u;
            goto label_306078;
        }
    }
    ctx->pc = 0x306070u;
    // 0x306070: 0x220a02d  daddu       $s4, $s1, $zero
    ctx->pc = 0x306070u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306074: 0x0  nop
    ctx->pc = 0x306074u;
    // NOP
label_306078:
    // 0x306078: 0x1280002d  beqz        $s4, . + 4 + (0x2D << 2)
    ctx->pc = 0x306078u;
    {
        const bool branch_taken_0x306078 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x306078) {
            ctx->pc = 0x306130u;
            goto label_306130;
        }
    }
    ctx->pc = 0x306080u;
    // 0x306080: 0x2605ffff  addiu       $a1, $s0, -0x1
    ctx->pc = 0x306080u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x306084: 0x0  nop
    ctx->pc = 0x306084u;
    // NOP
label_306088:
    // 0x306088: 0xaca023  subu        $s4, $a1, $t4
    ctx->pc = 0x306088u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x30608c: 0x14a100  sll         $s4, $s4, 4
    ctx->pc = 0x30608cu;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x306090: 0x2eca823  subu        $s5, $s7, $t4
    ctx->pc = 0x306090u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 12)));
    // 0x306094: 0x94a021  addu        $s4, $a0, $s4
    ctx->pc = 0x306094u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x306098: 0x2b0a821  addu        $s5, $s5, $s0
    ctx->pc = 0x306098u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x30609c: 0xa2990012  sb          $t9, 0x12($s4)
    ctx->pc = 0x30609cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 18), (uint8_t)GPR_U32(ctx, 25));
    // 0x3060a0: 0x15a100  sll         $s4, $s5, 4
    ctx->pc = 0x3060a0u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x3060a4: 0x94a821  addu        $s5, $a0, $s4
    ctx->pc = 0x3060a4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x3060a8: 0x25940002  addiu       $s4, $t4, 0x2
    ctx->pc = 0x3060a8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 12), 2));
    // 0x3060ac: 0xa2b90012  sb          $t9, 0x12($s5)
    ctx->pc = 0x3060acu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 18), (uint8_t)GPR_U32(ctx, 25));
    // 0x3060b0: 0xb4a023  subu        $s4, $a1, $s4
    ctx->pc = 0x3060b0u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
    // 0x3060b4: 0x25950003  addiu       $s5, $t4, 0x3
    ctx->pc = 0x3060b4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 12), 3));
    // 0x3060b8: 0x14a100  sll         $s4, $s4, 4
    ctx->pc = 0x3060b8u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x3060bc: 0xb5a823  subu        $s5, $a1, $s5
    ctx->pc = 0x3060bcu;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 21)));
    // 0x3060c0: 0x94a021  addu        $s4, $a0, $s4
    ctx->pc = 0x3060c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x3060c4: 0xa2990012  sb          $t9, 0x12($s4)
    ctx->pc = 0x3060c4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 18), (uint8_t)GPR_U32(ctx, 25));
    // 0x3060c8: 0x15a100  sll         $s4, $s5, 4
    ctx->pc = 0x3060c8u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x3060cc: 0x94a821  addu        $s5, $a0, $s4
    ctx->pc = 0x3060ccu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x3060d0: 0x25940004  addiu       $s4, $t4, 0x4
    ctx->pc = 0x3060d0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
    // 0x3060d4: 0xa2b90012  sb          $t9, 0x12($s5)
    ctx->pc = 0x3060d4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 18), (uint8_t)GPR_U32(ctx, 25));
    // 0x3060d8: 0xb4a023  subu        $s4, $a1, $s4
    ctx->pc = 0x3060d8u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
    // 0x3060dc: 0x25950005  addiu       $s5, $t4, 0x5
    ctx->pc = 0x3060dcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 12), 5));
    // 0x3060e0: 0x14a100  sll         $s4, $s4, 4
    ctx->pc = 0x3060e0u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x3060e4: 0xb5a823  subu        $s5, $a1, $s5
    ctx->pc = 0x3060e4u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 21)));
    // 0x3060e8: 0x94a021  addu        $s4, $a0, $s4
    ctx->pc = 0x3060e8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x3060ec: 0xa2990012  sb          $t9, 0x12($s4)
    ctx->pc = 0x3060ecu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 18), (uint8_t)GPR_U32(ctx, 25));
    // 0x3060f0: 0x15a100  sll         $s4, $s5, 4
    ctx->pc = 0x3060f0u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x3060f4: 0x94a821  addu        $s5, $a0, $s4
    ctx->pc = 0x3060f4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x3060f8: 0x25940006  addiu       $s4, $t4, 0x6
    ctx->pc = 0x3060f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 12), 6));
    // 0x3060fc: 0xa2b90012  sb          $t9, 0x12($s5)
    ctx->pc = 0x3060fcu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 18), (uint8_t)GPR_U32(ctx, 25));
    // 0x306100: 0xb4a023  subu        $s4, $a1, $s4
    ctx->pc = 0x306100u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
    // 0x306104: 0x25950007  addiu       $s5, $t4, 0x7
    ctx->pc = 0x306104u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 12), 7));
    // 0x306108: 0x14a100  sll         $s4, $s4, 4
    ctx->pc = 0x306108u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x30610c: 0x258c0008  addiu       $t4, $t4, 0x8
    ctx->pc = 0x30610cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 8));
    // 0x306110: 0x94a021  addu        $s4, $a0, $s4
    ctx->pc = 0x306110u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x306114: 0xb5a823  subu        $s5, $a1, $s5
    ctx->pc = 0x306114u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 21)));
    // 0x306118: 0xa2990012  sb          $t9, 0x12($s4)
    ctx->pc = 0x306118u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 18), (uint8_t)GPR_U32(ctx, 25));
    // 0x30611c: 0x16c082a  slt         $at, $t3, $t4
    ctx->pc = 0x30611cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x306120: 0x15a100  sll         $s4, $s5, 4
    ctx->pc = 0x306120u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x306124: 0x94a021  addu        $s4, $a0, $s4
    ctx->pc = 0x306124u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x306128: 0x1020ffd7  beqz        $at, . + 4 + (-0x29 << 2)
    ctx->pc = 0x306128u;
    {
        const bool branch_taken_0x306128 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x30612Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306128u;
        // 0x30612c: 0xa2990012  sb          $t9, 0x12($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 18), (uint8_t)GPR_U32(ctx, 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306128) {
            ctx->pc = 0x306088u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306088;
        }
    }
    ctx->pc = 0x306130u;
label_306130:
    // 0x306130: 0x32c082a  slt         $at, $t9, $t4
    ctx->pc = 0x306130u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x306134: 0x1420000a  bnez        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x306134u;
    {
        const bool branch_taken_0x306134 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x306134) {
            ctx->pc = 0x306160u;
            goto label_306160;
        }
    }
    ctx->pc = 0x30613Cu;
    // 0x30613c: 0x260bffff  addiu       $t3, $s0, -0x1
    ctx->pc = 0x30613cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_306140:
    // 0x306140: 0x16c2823  subu        $a1, $t3, $t4
    ctx->pc = 0x306140u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
    // 0x306144: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x306144u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x306148: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x306148u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x30614c: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x30614cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x306150: 0x32c082a  slt         $at, $t9, $t4
    ctx->pc = 0x306150u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x306154: 0x1020fffa  beqz        $at, . + 4 + (-0x6 << 2)
    ctx->pc = 0x306154u;
    {
        const bool branch_taken_0x306154 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x306158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306154u;
        // 0x306158: 0xa0b90012  sb          $t9, 0x12($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 18), (uint8_t)GPR_U32(ctx, 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306154) {
            ctx->pc = 0x306140u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306140;
        }
    }
    ctx->pc = 0x30615Cu;
    // 0x30615c: 0x0  nop
    ctx->pc = 0x30615cu;
    // NOP
label_306160:
    // 0x306160: 0xa1b80011  sb          $t8, 0x11($t5)
    ctx->pc = 0x306160u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 17), (uint8_t)GPR_U32(ctx, 24));
    // 0x306164: 0xa5af0008  sh          $t7, 0x8($t5)
    ctx->pc = 0x306164u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 8), (uint16_t)GPR_U32(ctx, 15));
    // 0x306168: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x306168u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x30616c: 0x85a50006  lh          $a1, 0x6($t5)
    ctx->pc = 0x30616cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 6)));
    // 0x306170: 0x1c52823  subu        $a1, $t6, $a1
    ctx->pc = 0x306170u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
    // 0x306174: 0xa1a50010  sb          $a1, 0x10($t5)
    ctx->pc = 0x306174u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 16), (uint8_t)GPR_U32(ctx, 5));
    // 0x306178: 0x848c0000  lh          $t4, 0x0($a0)
    ctx->pc = 0x306178u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x30617c: 0x20c282a  slt         $a1, $s0, $t4
    ctx->pc = 0x30617cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x306180: 0x14a0fee4  bnez        $a1, . + 4 + (-0x11C << 2)
    ctx->pc = 0x306180u;
    {
        const bool branch_taken_0x306180 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x306184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306180u;
        // 0x306184: 0x25ad0010  addiu       $t5, $t5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306180) {
            ctx->pc = 0x305D14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305d14;
        }
    }
    ctx->pc = 0x306188u;
label_306188:
    // 0x306188: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x306188u;
    {
        const bool branch_taken_0x306188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30618Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306188u;
        // 0x30618c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306188) {
            ctx->pc = 0x3061C0u;
            goto label_3061c0;
        }
    }
    ctx->pc = 0x306190u;
label_306190:
    // 0x306190: 0x11c0ff05  beqz        $t6, . + 4 + (-0xFB << 2)
    ctx->pc = 0x306190u;
    {
        const bool branch_taken_0x306190 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x306190) {
            ctx->pc = 0x305DA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305da8;
        }
    }
    ctx->pc = 0x306198u;
    // 0x306198: 0x1000fef7  b           . + 4 + (-0x109 << 2)
    ctx->pc = 0x306198u;
    {
        const bool branch_taken_0x306198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x306198) {
            ctx->pc = 0x305D78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305d78;
        }
    }
    ctx->pc = 0x3061A0u;
label_3061a0:
    // 0x3061a0: 0x1280ff5b  beqz        $s4, . + 4 + (-0xA5 << 2)
    ctx->pc = 0x3061A0u;
    {
        const bool branch_taken_0x3061a0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x3061a0) {
            ctx->pc = 0x305F10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305f10;
        }
    }
    ctx->pc = 0x3061A8u;
    // 0x3061a8: 0x1000ff4f  b           . + 4 + (-0xB1 << 2)
    ctx->pc = 0x3061A8u;
    {
        const bool branch_taken_0x3061a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3061a8) {
            ctx->pc = 0x305EE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305ee8;
        }
    }
    ctx->pc = 0x3061B0u;
label_3061b0:
    // 0x3061b0: 0x10a0ffb1  beqz        $a1, . + 4 + (-0x4F << 2)
    ctx->pc = 0x3061B0u;
    {
        const bool branch_taken_0x3061b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3061b0) {
            ctx->pc = 0x306078u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306078;
        }
    }
    ctx->pc = 0x3061B8u;
    // 0x3061b8: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
    ctx->pc = 0x3061B8u;
    {
        const bool branch_taken_0x3061b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3061b8) {
            ctx->pc = 0x306048u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306048;
        }
    }
    ctx->pc = 0x3061C0u;
label_3061c0:
    // 0x3061c0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x3061c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3061c4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x3061c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3061c8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3061c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3061cc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3061ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3061d0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3061d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3061d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3061d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3061d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3061d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3061dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3061dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3061e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3061E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3061E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3061E0u;
        // 0x3061e4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3061E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3061E8u;
    // 0x3061e8: 0x0  nop
    ctx->pc = 0x3061e8u;
    // NOP
    // 0x3061ec: 0x0  nop
    ctx->pc = 0x3061ecu;
    // NOP
    ctx->pc = 0x3061f0u;
}
