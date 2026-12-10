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

// Function: sub_00172D00
// Address: 0x172d00 - 0x172df8
void sub_00172D00_0x172d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00172D00_0x172d00");
#endif

    switch (ctx->pc) {
        case 0x172d00u: goto label_172d00;
        case 0x172d04u: goto label_172d04;
        case 0x172d08u: goto label_172d08;
        case 0x172d0cu: goto label_172d0c;
        case 0x172d10u: goto label_172d10;
        case 0x172d14u: goto label_172d14;
        case 0x172d18u: goto label_172d18;
        case 0x172d1cu: goto label_172d1c;
        case 0x172d20u: goto label_172d20;
        case 0x172d24u: goto label_172d24;
        case 0x172d28u: goto label_172d28;
        case 0x172d2cu: goto label_172d2c;
        case 0x172d30u: goto label_172d30;
        case 0x172d34u: goto label_172d34;
        case 0x172d38u: goto label_172d38;
        case 0x172d3cu: goto label_172d3c;
        case 0x172d40u: goto label_172d40;
        case 0x172d44u: goto label_172d44;
        case 0x172d48u: goto label_172d48;
        case 0x172d4cu: goto label_172d4c;
        case 0x172d50u: goto label_172d50;
        case 0x172d54u: goto label_172d54;
        case 0x172d58u: goto label_172d58;
        case 0x172d5cu: goto label_172d5c;
        case 0x172d60u: goto label_172d60;
        case 0x172d64u: goto label_172d64;
        case 0x172d68u: goto label_172d68;
        case 0x172d6cu: goto label_172d6c;
        case 0x172d70u: goto label_172d70;
        case 0x172d74u: goto label_172d74;
        case 0x172d78u: goto label_172d78;
        case 0x172d7cu: goto label_172d7c;
        case 0x172d80u: goto label_172d80;
        case 0x172d84u: goto label_172d84;
        case 0x172d88u: goto label_172d88;
        case 0x172d8cu: goto label_172d8c;
        case 0x172d90u: goto label_172d90;
        case 0x172d94u: goto label_172d94;
        case 0x172d98u: goto label_172d98;
        case 0x172d9cu: goto label_172d9c;
        case 0x172da0u: goto label_172da0;
        case 0x172da4u: goto label_172da4;
        case 0x172da8u: goto label_172da8;
        case 0x172dacu: goto label_172dac;
        case 0x172db0u: goto label_172db0;
        case 0x172db4u: goto label_172db4;
        case 0x172db8u: goto label_172db8;
        case 0x172dbcu: goto label_172dbc;
        case 0x172dc0u: goto label_172dc0;
        case 0x172dc4u: goto label_172dc4;
        case 0x172dc8u: goto label_172dc8;
        case 0x172dccu: goto label_172dcc;
        case 0x172dd0u: goto label_172dd0;
        case 0x172dd4u: goto label_172dd4;
        case 0x172dd8u: goto label_172dd8;
        case 0x172ddcu: goto label_172ddc;
        case 0x172de0u: goto label_172de0;
        case 0x172de4u: goto label_172de4;
        case 0x172de8u: goto label_172de8;
        case 0x172decu: goto label_172dec;
        case 0x172df0u: goto label_172df0;
        case 0x172df4u: goto label_172df4;
        default: break;
    }

    ctx->pc = 0x172d00u;

label_172d00:
    // 0x172d00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x172d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_172d04:
    // 0x172d04: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x172d04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_172d08:
    // 0x172d08: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x172d08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_172d0c:
    // 0x172d0c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x172d0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_172d10:
    // 0x172d10: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x172d10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_172d14:
    // 0x172d14: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x172d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_172d18:
    // 0x172d18: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
label_172d1c:
    if (ctx->pc == 0x172D1Cu) {
        ctx->pc = 0x172D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172D18u;
        // 0x172d1c: 0xffbf0018  sd          $ra, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172D20u;
        goto label_172d20;
    }
    ctx->pc = 0x172D18u;
    {
        const bool branch_taken_0x172d18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x172D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172D18u;
        // 0x172d1c: 0xffbf0018  sd          $ra, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172d18) {
            ctx->pc = 0x172D38u;
            goto label_172d38;
        }
    }
    ctx->pc = 0x172D20u;
label_172d20:
    // 0x172d20: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x172d20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_172d24:
    // 0x172d24: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x172d24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_172d28:
    // 0x172d28: 0x2484e518  addiu       $a0, $a0, -0x1AE8
    ctx->pc = 0x172d28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960408));
label_172d2c:
    // 0x172d2c: 0x10000009  b           . + 4 + (0x9 << 2)
label_172d30:
    if (ctx->pc == 0x172D30u) {
        ctx->pc = 0x172D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172D2Cu;
        // 0x172d30: 0x24a5e410  addiu       $a1, $a1, -0x1BF0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172D34u;
        goto label_172d34;
    }
    ctx->pc = 0x172D2Cu;
    {
        const bool branch_taken_0x172d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x172D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172D2Cu;
        // 0x172d30: 0x24a5e410  addiu       $a1, $a1, -0x1BF0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172d2c) {
            ctx->pc = 0x172D54u;
            goto label_172d54;
        }
    }
    ctx->pc = 0x172D34u;
label_172d34:
    // 0x172d34: 0x0  nop
    ctx->pc = 0x172d34u;
    // NOP
label_172d38:
    // 0x172d38: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x172d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_172d3c:
    // 0x172d3c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_172d40:
    if (ctx->pc == 0x172D40u) {
        ctx->pc = 0x172D44u;
        goto label_172d44;
    }
    ctx->pc = 0x172D3Cu;
    {
        const bool branch_taken_0x172d3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x172d3c) {
            ctx->pc = 0x172D68u;
            goto label_172d68;
        }
    }
    ctx->pc = 0x172D44u;
label_172d44:
    // 0x172d44: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x172d44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_172d48:
    // 0x172d48: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x172d48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_172d4c:
    // 0x172d4c: 0x2484e528  addiu       $a0, $a0, -0x1AD8
    ctx->pc = 0x172d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960424));
label_172d50:
    // 0x172d50: 0x24a5e440  addiu       $a1, $a1, -0x1BC0
    ctx->pc = 0x172d50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960192));
label_172d54:
    // 0x172d54: 0xc05c896  jal         func_172258
label_172d58:
    if (ctx->pc == 0x172D58u) {
        ctx->pc = 0x172D5Cu;
        goto label_172d5c;
    }
    ctx->pc = 0x172D54u;
    SET_GPR_U32(ctx, 31, 0x172D5Cu);
    ctx->pc = 0x172258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172258u, 0x172D54u, 0x172D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172D5Cu;
label_172d5c:
    // 0x172d5c: 0x10000020  b           . + 4 + (0x20 << 2)
label_172d60:
    if (ctx->pc == 0x172D60u) {
        ctx->pc = 0x172D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172D5Cu;
        // 0x172d60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172D64u;
        goto label_172d64;
    }
    ctx->pc = 0x172D5Cu;
    {
        const bool branch_taken_0x172d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x172D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172D5Cu;
        // 0x172d60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172d5c) {
            ctx->pc = 0x172DE0u;
            goto label_172de0;
        }
    }
    ctx->pc = 0x172D64u;
label_172d64:
    // 0x172d64: 0x0  nop
    ctx->pc = 0x172d64u;
    // NOP
label_172d68:
    // 0x172d68: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
label_172d6c:
    if (ctx->pc == 0x172D6Cu) {
        ctx->pc = 0x172D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172D68u;
        // 0x172d6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172D70u;
        goto label_172d70;
    }
    ctx->pc = 0x172D68u;
    {
        const bool branch_taken_0x172d68 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x172D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172D68u;
        // 0x172d6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172d68) {
            ctx->pc = 0x172D88u;
            goto label_172d88;
        }
    }
    ctx->pc = 0x172D70u;
label_172d70:
    // 0x172d70: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x172d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_172d74:
    // 0x172d74: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x172d74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_172d78:
    // 0x172d78: 0x8c850024  lw          $a1, 0x24($a0)
    ctx->pc = 0x172d78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_172d7c:
    // 0x172d7c: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x172d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_172d80:
    // 0x172d80: 0x10000008  b           . + 4 + (0x8 << 2)
label_172d84:
    if (ctx->pc == 0x172D84u) {
        ctx->pc = 0x172D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172D80u;
        // 0x172d84: 0x8c840010  lw          $a0, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172D88u;
        goto label_172d88;
    }
    ctx->pc = 0x172D80u;
    {
        const bool branch_taken_0x172d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x172D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172D80u;
        // 0x172d84: 0x8c840010  lw          $a0, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172d80) {
            ctx->pc = 0x172DA4u;
            goto label_172da4;
        }
    }
    ctx->pc = 0x172D88u;
label_172d88:
    // 0x172d88: 0x54a2000d  bnel        $a1, $v0, . + 4 + (0xD << 2)
label_172d8c:
    if (ctx->pc == 0x172D8Cu) {
        ctx->pc = 0x172D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172D88u;
        // 0x172d8c: 0x8c820038  lw          $v0, 0x38($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172D90u;
        goto label_172d90;
    }
    ctx->pc = 0x172D88u;
    {
        const bool branch_taken_0x172d88 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x172d88) {
            ctx->pc = 0x172D8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x172D88u;
            // 0x172d8c: 0x8c820038  lw          $v0, 0x38($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x172DC0u;
            goto label_172dc0;
        }
    }
    ctx->pc = 0x172D90u;
label_172d90:
    // 0x172d90: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x172d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_172d94:
    // 0x172d94: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x172d94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_172d98:
    // 0x172d98: 0x8c850024  lw          $a1, 0x24($a0)
    ctx->pc = 0x172d98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_172d9c:
    // 0x172d9c: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x172d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_172da0:
    // 0x172da0: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x172da0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_172da4:
    // 0x172da4: 0x658021  addu        $s0, $v1, $a1
    ctx->pc = 0x172da4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_172da8:
    // 0x172da8: 0x90102a  slt         $v0, $a0, $s0
    ctx->pc = 0x172da8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_172dac:
    // 0x172dac: 0x82800b  movn        $s0, $a0, $v0
    ctx->pc = 0x172dacu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
label_172db0:
    // 0x172db0: 0x211182a  slt         $v1, $s0, $s1
    ctx->pc = 0x172db0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_172db4:
    // 0x172db4: 0x10000007  b           . + 4 + (0x7 << 2)
label_172db8:
    if (ctx->pc == 0x172DB8u) {
        ctx->pc = 0x172DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172DB4u;
        // 0x172db8: 0x223800a  movz        $s0, $s1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172DBCu;
        goto label_172dbc;
    }
    ctx->pc = 0x172DB4u;
    {
        const bool branch_taken_0x172db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x172DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172DB4u;
        // 0x172db8: 0x223800a  movz        $s0, $s1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172db4) {
            ctx->pc = 0x172DD4u;
            goto label_172dd4;
        }
    }
    ctx->pc = 0x172DBCu;
label_172dbc:
    // 0x172dbc: 0x0  nop
    ctx->pc = 0x172dbcu;
    // NOP
label_172dc0:
    // 0x172dc0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_172dc4:
    if (ctx->pc == 0x172DC4u) {
        ctx->pc = 0x172DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172DC0u;
        // 0x172dc4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172DC8u;
        goto label_172dc8;
    }
    ctx->pc = 0x172DC0u;
    {
        const bool branch_taken_0x172dc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x172DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172DC0u;
        // 0x172dc4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172dc0) {
            ctx->pc = 0x172DD4u;
            goto label_172dd4;
        }
    }
    ctx->pc = 0x172DC8u;
label_172dc8:
    // 0x172dc8: 0x8c84003c  lw          $a0, 0x3C($a0)
    ctx->pc = 0x172dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
label_172dcc:
    // 0x172dcc: 0x40f809  jalr        $v0
label_172dd0:
    if (ctx->pc == 0x172DD0u) {
        ctx->pc = 0x172DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172DCCu;
        // 0x172dd0: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172DD4u;
        goto label_172dd4;
    }
    ctx->pc = 0x172DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x172DD4u);
        ctx->pc = 0x172DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172DCCu;
        // 0x172dd0: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172DCCu, 0x172DD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x172DD4u;
label_172dd4:
    // 0x172dd4: 0x2111026  xor         $v0, $s0, $s1
    ctx->pc = 0x172dd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 17));
label_172dd8:
    // 0x172dd8: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x172dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
label_172ddc:
    // 0x172ddc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x172ddcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_172de0:
    // 0x172de0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x172de0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_172de4:
    // 0x172de4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x172de4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_172de8:
    // 0x172de8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x172de8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_172dec:
    // 0x172dec: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x172decu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_172df0:
    // 0x172df0: 0x3e00008  jr          $ra
label_172df4:
    if (ctx->pc == 0x172DF4u) {
        ctx->pc = 0x172DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172DF0u;
        // 0x172df4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172DF8u;
        goto label_fallthrough_0x172df0;
    }
    ctx->pc = 0x172DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172DF0u;
        // 0x172df4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x172df0:
    ctx->pc = 0x172DF8u;
}
