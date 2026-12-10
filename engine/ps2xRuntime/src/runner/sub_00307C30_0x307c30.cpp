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

// Function: sub_00307C30
// Address: 0x307c30 - 0x307de0
void sub_00307C30_0x307c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00307C30_0x307c30");
#endif

    switch (ctx->pc) {
        case 0x307c88u: goto label_307c88;
        case 0x307c98u: goto label_307c98;
        case 0x307cb0u: goto label_307cb0;
        case 0x307cd8u: goto label_307cd8;
        case 0x307cecu: goto label_307cec;
        case 0x307d48u: goto label_307d48;
        case 0x307d58u: goto label_307d58;
        case 0x307d80u: goto label_307d80;
        case 0x307da0u: goto label_307da0;
        default: break;
    }

    ctx->pc = 0x307c30u;

    // 0x307c30: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x307c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x307c34: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x307c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x307c38: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x307c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x307c3c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x307c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x307c40: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x307c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x307c44: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x307c44u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307c48: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x307c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x307c4c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x307c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x307c50: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x307c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x307c54: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x307c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x307c58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x307c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x307c5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x307c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x307c60: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x307c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x307c64: 0xa08008e8  sb          $zero, 0x8E8($a0)
    ctx->pc = 0x307c64u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2280), (uint8_t)GPR_U32(ctx, 0));
    // 0x307c68: 0xa08008ea  sb          $zero, 0x8EA($a0)
    ctx->pc = 0x307c68u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2282), (uint8_t)GPR_U32(ctx, 0));
    // 0x307c6c: 0xa08008e9  sb          $zero, 0x8E9($a0)
    ctx->pc = 0x307c6cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2281), (uint8_t)GPR_U32(ctx, 0));
    // 0x307c70: 0xa08008eb  sb          $zero, 0x8EB($a0)
    ctx->pc = 0x307c70u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2283), (uint8_t)GPR_U32(ctx, 0));
    // 0x307c74: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x307c74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x307c78: 0x1483004d  bne         $a0, $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x307C78u;
    {
        const bool branch_taken_0x307c78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x307c78) {
            ctx->pc = 0x307DB0u;
            goto label_307db0;
        }
    }
    ctx->pc = 0x307C80u;
    // 0x307c80: 0x93d5000d  lbu         $s5, 0xD($fp)
    ctx->pc = 0x307c80u;
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 13)));
    // 0x307c84: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x307c84u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_307c88:
    // 0x307c88: 0x15182a  slt         $v1, $zero, $s5
    ctx->pc = 0x307c88u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x307c8c: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x307C8Cu;
    {
        const bool branch_taken_0x307c8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x307C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307C8Cu;
        // 0x307c90: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307c8c) {
            ctx->pc = 0x307CB0u;
            goto label_307cb0;
        }
    }
    ctx->pc = 0x307C94u;
    // 0x307c94: 0x0  nop
    ctx->pc = 0x307c94u;
    // NOP
label_307c98:
    // 0x307c98: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x307c98u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x307c9c: 0x2ac30002  slti        $v1, $s6, 0x2
    ctx->pc = 0x307c9cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x307ca0: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x307CA0u;
    {
        const bool branch_taken_0x307ca0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x307ca0) {
            ctx->pc = 0x307C88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307c88;
        }
    }
    ctx->pc = 0x307CA8u;
    // 0x307ca8: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x307CA8u;
    {
        const bool branch_taken_0x307ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x307ca8) {
            ctx->pc = 0x307DB0u;
            goto label_307db0;
        }
    }
    ctx->pc = 0x307CB0u;
label_307cb0:
    // 0x307cb0: 0x6c10004  bgez        $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x307CB0u;
    {
        const bool branch_taken_0x307cb0 = (GPR_S64(ctx, 22) >= 0);
        ctx->pc = 0x307CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307CB0u;
        // 0x307cb4: 0x32d70001  andi        $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x307cb0) {
            ctx->pc = 0x307CC4u;
            goto label_307cc4;
        }
    }
    ctx->pc = 0x307CB8u;
    // 0x307cb8: 0x12e00002  beqz        $s7, . + 4 + (0x2 << 2)
    ctx->pc = 0x307CB8u;
    {
        const bool branch_taken_0x307cb8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x307cb8) {
            ctx->pc = 0x307CC4u;
            goto label_307cc4;
        }
    }
    ctx->pc = 0x307CC0u;
    // 0x307cc0: 0x26f7fffe  addiu       $s7, $s7, -0x2
    ctx->pc = 0x307cc0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967294));
label_307cc4:
    // 0x307cc4: 0x3d61021  addu        $v0, $fp, $s6
    ctx->pc = 0x307cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 22)));
    // 0x307cc8: 0x245308ea  addiu       $s3, $v0, 0x8EA
    ctx->pc = 0x307cc8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 2282));
    // 0x307ccc: 0x245208e8  addiu       $s2, $v0, 0x8E8
    ctx->pc = 0x307cccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 2280));
    // 0x307cd0: 0x245108ec  addiu       $s1, $v0, 0x8EC
    ctx->pc = 0x307cd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 2284));
    // 0x307cd4: 0x245008ee  addiu       $s0, $v0, 0x8EE
    ctx->pc = 0x307cd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 2286));
label_307cd8:
    // 0x307cd8: 0x8f8283b0  lw          $v0, -0x7C50($gp)
    ctx->pc = 0x307cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x307cdc: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x307cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x307ce0: 0x9044002c  lbu         $a0, 0x2C($v0)
    ctx->pc = 0x307ce0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x307ce4: 0xc08a324  jal         func_228C90
    ctx->pc = 0x307CE4u;
    SET_GPR_U32(ctx, 31, 0x307CECu);
    ctx->pc = 0x307CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307CE4u;
    // 0x307ce8: 0x328500ff  andi        $a1, $s4, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x228C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228C90u, 0x307CE4u, 0x307CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307CECu;
label_307cec:
    // 0x307cec: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x307cecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x307cf0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x307cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x307cf4: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x307CF4u;
    {
        const bool branch_taken_0x307cf4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x307cf4) {
            ctx->pc = 0x307D70u;
            goto label_307d70;
        }
    }
    ctx->pc = 0x307CFCu;
    // 0x307cfc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x307cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x307d00: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x307D00u;
    {
        const bool branch_taken_0x307d00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x307d00) {
            ctx->pc = 0x307D58u;
            goto label_307d58;
        }
    }
    ctx->pc = 0x307D08u;
    // 0x307d08: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x307d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x307d0c: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x307D0Cu;
    {
        const bool branch_taken_0x307d0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x307d0c) {
            ctx->pc = 0x307D20u;
            goto label_307d20;
        }
    }
    ctx->pc = 0x307D14u;
    // 0x307d14: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x307D14u;
    {
        const bool branch_taken_0x307d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x307d14) {
            ctx->pc = 0x307D88u;
            goto label_307d88;
        }
    }
    ctx->pc = 0x307D1Cu;
    // 0x307d1c: 0x0  nop
    ctx->pc = 0x307d1cu;
    // NOP
label_307d20:
    // 0x307d20: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x307d20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x307d24: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x307d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x307d28: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x307d28u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x307d2c: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x307d2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x307d30: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x307D30u;
    {
        const bool branch_taken_0x307d30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x307d30) {
            ctx->pc = 0x307D48u;
            goto label_307d48;
        }
    }
    ctx->pc = 0x307D38u;
    // 0x307d38: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x307d38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x307d3c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x307d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x307d40: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x307D40u;
    {
        const bool branch_taken_0x307d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307D40u;
        // 0x307d44: 0xa2230000  sb          $v1, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307d40) {
            ctx->pc = 0x307D88u;
            goto label_307d88;
        }
    }
    ctx->pc = 0x307D48u;
label_307d48:
    // 0x307d48: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x307d48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x307d4c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x307d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x307d50: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x307D50u;
    {
        const bool branch_taken_0x307d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307D50u;
        // 0x307d54: 0xa2030000  sb          $v1, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307d50) {
            ctx->pc = 0x307D88u;
            goto label_307d88;
        }
    }
    ctx->pc = 0x307D58u;
label_307d58:
    // 0x307d58: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x307d58u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x307d5c: 0xa2600000  sb          $zero, 0x0($s3)
    ctx->pc = 0x307d5cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x307d60: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x307d60u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x307d64: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x307D64u;
    {
        const bool branch_taken_0x307d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307D64u;
        // 0x307d68: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307d64) {
            ctx->pc = 0x307D88u;
            goto label_307d88;
        }
    }
    ctx->pc = 0x307D6Cu;
    // 0x307d6c: 0x0  nop
    ctx->pc = 0x307d6cu;
    // NOP
label_307d70:
    // 0x307d70: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x307d70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x307d74: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x307D74u;
    {
        const bool branch_taken_0x307d74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x307d74) {
            ctx->pc = 0x307DA0u;
            goto label_307da0;
        }
    }
    ctx->pc = 0x307D7Cu;
    // 0x307d7c: 0x0  nop
    ctx->pc = 0x307d7cu;
    // NOP
label_307d80:
    // 0x307d80: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x307d80u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x307d84: 0x0  nop
    ctx->pc = 0x307d84u;
    // NOP
label_307d88:
    // 0x307d88: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x307d88u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x307d8c: 0x295182a  slt         $v1, $s4, $s5
    ctx->pc = 0x307d8cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x307d90: 0x1460ffd1  bnez        $v1, . + 4 + (-0x2F << 2)
    ctx->pc = 0x307D90u;
    {
        const bool branch_taken_0x307d90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x307d90) {
            ctx->pc = 0x307CD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307cd8;
        }
    }
    ctx->pc = 0x307D98u;
    // 0x307d98: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x307D98u;
    {
        const bool branch_taken_0x307d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x307d98) {
            ctx->pc = 0x307C98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307c98;
        }
    }
    ctx->pc = 0x307DA0u;
label_307da0:
    // 0x307da0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x307da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x307da4: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x307DA4u;
    {
        const bool branch_taken_0x307da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307DA4u;
        // 0x307da8: 0xa2430000  sb          $v1, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307da4) {
            ctx->pc = 0x307D80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307d80;
        }
    }
    ctx->pc = 0x307DACu;
    // 0x307dac: 0x0  nop
    ctx->pc = 0x307dacu;
    // NOP
label_307db0:
    // 0x307db0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x307db0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x307db4: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x307db4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x307db8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x307db8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x307dbc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x307dbcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x307dc0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x307dc0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x307dc4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x307dc4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x307dc8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x307dc8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x307dcc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x307dccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x307dd0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x307dd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x307dd4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x307dd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x307dd8: 0x3e00008  jr          $ra
    ctx->pc = 0x307DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x307DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307DD8u;
        // 0x307ddc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x307DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x307DE0u;
}
