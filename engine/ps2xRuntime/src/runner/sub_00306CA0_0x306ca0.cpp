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

// Function: sub_00306CA0
// Address: 0x306ca0 - 0x306e70
void sub_00306CA0_0x306ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00306CA0_0x306ca0");
#endif

    switch (ctx->pc) {
        case 0x306cf4u: goto label_306cf4;
        case 0x306d00u: goto label_306d00;
        case 0x306d10u: goto label_306d10;
        case 0x306d28u: goto label_306d28;
        case 0x306d30u: goto label_306d30;
        case 0x306d4cu: goto label_306d4c;
        case 0x306d68u: goto label_306d68;
        case 0x306d78u: goto label_306d78;
        case 0x306e20u: goto label_306e20;
        case 0x306e40u: goto label_306e40;
        default: break;
    }

    ctx->pc = 0x306ca0u;

    // 0x306ca0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x306ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x306ca4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x306ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x306ca8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x306ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x306cac: 0x24632380  addiu       $v1, $v1, 0x2380
    ctx->pc = 0x306cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9088));
    // 0x306cb0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x306cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x306cb4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x306cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x306cb8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x306cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x306cbc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x306cbcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306cc0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x306cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x306cc4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x306cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x306cc8: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x306cc8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x306ccc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x306cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x306cd0: 0x111100  sll         $v0, $s1, 4
    ctx->pc = 0x306cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x306cd4: 0x513023  subu        $a2, $v0, $s1
    ctx->pc = 0x306cd4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x306cd8: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x306cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x306cdc: 0x111280  sll         $v0, $s1, 10
    ctx->pc = 0x306cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 10));
    // 0x306ce0: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x306ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x306ce4: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x306ce4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x306ce8: 0x51200  sll         $v0, $a1, 8
    ctx->pc = 0x306ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x306cec: 0x629821  addu        $s3, $v1, $v0
    ctx->pc = 0x306cecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x306cf0: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x306cf0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_306cf4:
    // 0x306cf4: 0x96630046  lhu         $v1, 0x46($s3)
    ctx->pc = 0x306cf4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 70)));
    // 0x306cf8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x306cf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306cfc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x306cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_306d00:
    // 0x306d00: 0x948200c4  lhu         $v0, 0xC4($a0)
    ctx->pc = 0x306d00u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x306d04: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x306D04u;
    {
        const bool branch_taken_0x306d04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x306d04) {
            ctx->pc = 0x306D4Cu;
            goto label_306d4c;
        }
    }
    ctx->pc = 0x306D0Cu;
    // 0x306d0c: 0x0  nop
    ctx->pc = 0x306d0cu;
    // NOP
label_306d10:
    // 0x306d10: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x306d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x306d14: 0x28a20020  slti        $v0, $a1, 0x20
    ctx->pc = 0x306d14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x306d18: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x306d18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x306d1c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x306D1Cu;
    {
        const bool branch_taken_0x306d1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x306d1c) {
            ctx->pc = 0x306D00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306d00;
        }
    }
    ctx->pc = 0x306D24u;
    // 0x306d24: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x306d24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_306d28:
    // 0x306d28: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x306D28u;
    {
        const bool branch_taken_0x306d28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x306d28) {
            ctx->pc = 0x306D68u;
            goto label_306d68;
        }
    }
    ctx->pc = 0x306D30u;
label_306d30:
    // 0x306d30: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x306d30u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x306d34: 0x2a820020  slti        $v0, $s4, 0x20
    ctx->pc = 0x306d34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x306d38: 0x26730348  addiu       $s3, $s3, 0x348
    ctx->pc = 0x306d38u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 840));
    // 0x306d3c: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x306D3Cu;
    {
        const bool branch_taken_0x306d3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x306D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306D3Cu;
        // 0x306d40: 0x26520348  addiu       $s2, $s2, 0x348 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306d3c) {
            ctx->pc = 0x306CF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306cf4;
        }
    }
    ctx->pc = 0x306D44u;
    // 0x306d44: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x306D44u;
    {
        const bool branch_taken_0x306d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306D44u;
        // 0x306d48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306d44) {
            ctx->pc = 0x306E40u;
            goto label_306e40;
        }
    }
    ctx->pc = 0x306D4Cu;
label_306d4c:
    // 0x306d4c: 0x1060fff0  beqz        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x306D4Cu;
    {
        const bool branch_taken_0x306d4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x306d4c) {
            ctx->pc = 0x306D10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306d10;
        }
    }
    ctx->pc = 0x306D54u;
    // 0x306d54: 0x51140  sll         $v0, $a1, 5
    ctx->pc = 0x306d54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x306d58: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x306d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x306d5c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x306d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x306d60: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x306D60u;
    {
        const bool branch_taken_0x306d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306D60u;
        // 0x306d64: 0x245500c4  addiu       $s5, $v0, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306d60) {
            ctx->pc = 0x306D28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306d28;
        }
    }
    ctx->pc = 0x306D68u;
label_306d68:
    // 0x306d68: 0x26a40006  addiu       $a0, $s5, 0x6
    ctx->pc = 0x306d68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 6));
    // 0x306d6c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x306d6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306d70: 0xc0bcaec  jal         func_2F2BB0
    ctx->pc = 0x306D70u;
    SET_GPR_U32(ctx, 31, 0x306D78u);
    ctx->pc = 0x306D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306D70u;
    // 0x306d74: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2BB0u, 0x306D70u, 0x306D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306D78u;
label_306d78:
    // 0x306d78: 0x8ea30014  lw          $v1, 0x14($s5)
    ctx->pc = 0x306d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x306d7c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x306d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x306d80: 0x1062002b  beq         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x306D80u;
    {
        const bool branch_taken_0x306d80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x306d80) {
            ctx->pc = 0x306E30u;
            goto label_306e30;
        }
    }
    ctx->pc = 0x306D88u;
    // 0x306d88: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x306d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x306d8c: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x306D8Cu;
    {
        const bool branch_taken_0x306d8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x306d8c) {
            ctx->pc = 0x306DB8u;
            goto label_306db8;
        }
    }
    ctx->pc = 0x306D94u;
    // 0x306d94: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x306d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x306d98: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x306D98u;
    {
        const bool branch_taken_0x306d98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x306d98) {
            ctx->pc = 0x306DB8u;
            goto label_306db8;
        }
    }
    ctx->pc = 0x306DA0u;
    // 0x306da0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x306da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x306da4: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x306DA4u;
    {
        const bool branch_taken_0x306da4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x306da4) {
            ctx->pc = 0x306DB8u;
            goto label_306db8;
        }
    }
    ctx->pc = 0x306DACu;
    // 0x306dac: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x306DACu;
    {
        const bool branch_taken_0x306dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x306dac) {
            ctx->pc = 0x306D30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306d30;
        }
    }
    ctx->pc = 0x306DB4u;
    // 0x306db4: 0x0  nop
    ctx->pc = 0x306db4u;
    // NOP
label_306db8:
    // 0x306db8: 0x96420044  lhu         $v0, 0x44($s2)
    ctx->pc = 0x306db8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x306dbc: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x306DBCu;
    {
        const bool branch_taken_0x306dbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x306dbc) {
            ctx->pc = 0x306E00u;
            goto label_306e00;
        }
    }
    ctx->pc = 0x306DC4u;
    // 0x306dc4: 0x86a20006  lh          $v0, 0x6($s5)
    ctx->pc = 0x306dc4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 6)));
    // 0x306dc8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x306DC8u;
    {
        const bool branch_taken_0x306dc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x306dc8) {
            ctx->pc = 0x306DE8u;
            goto label_306de8;
        }
    }
    ctx->pc = 0x306DD0u;
    // 0x306dd0: 0x86a2000c  lh          $v0, 0xC($s5)
    ctx->pc = 0x306dd0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x306dd4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x306dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x306dd8: 0xa6a2000c  sh          $v0, 0xC($s5)
    ctx->pc = 0x306dd8u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x306ddc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x306DDCu;
    {
        const bool branch_taken_0x306ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306DDCu;
        // 0x306de0: 0xa2a00010  sb          $zero, 0x10($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 16), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306ddc) {
            ctx->pc = 0x306E30u;
            goto label_306e30;
        }
    }
    ctx->pc = 0x306DE4u;
    // 0x306de4: 0x0  nop
    ctx->pc = 0x306de4u;
    // NOP
label_306de8:
    // 0x306de8: 0xa6a0000c  sh          $zero, 0xC($s5)
    ctx->pc = 0x306de8u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x306dec: 0x92a20010  lbu         $v0, 0x10($s5)
    ctx->pc = 0x306decu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x306df0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x306df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x306df4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x306DF4u;
    {
        const bool branch_taken_0x306df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306DF4u;
        // 0x306df8: 0xa2a20010  sb          $v0, 0x10($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 16), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306df4) {
            ctx->pc = 0x306E30u;
            goto label_306e30;
        }
    }
    ctx->pc = 0x306DFCu;
    // 0x306dfc: 0x0  nop
    ctx->pc = 0x306dfcu;
    // NOP
label_306e00:
    // 0x306e00: 0x86a20006  lh          $v0, 0x6($s5)
    ctx->pc = 0x306e00u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 6)));
    // 0x306e04: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x306E04u;
    {
        const bool branch_taken_0x306e04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x306e04) {
            ctx->pc = 0x306E20u;
            goto label_306e20;
        }
    }
    ctx->pc = 0x306E0Cu;
    // 0x306e0c: 0x86a2000c  lh          $v0, 0xC($s5)
    ctx->pc = 0x306e0cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x306e10: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x306e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x306e14: 0xa6a2000c  sh          $v0, 0xC($s5)
    ctx->pc = 0x306e14u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x306e18: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x306E18u;
    {
        const bool branch_taken_0x306e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306E18u;
        // 0x306e1c: 0xa2a00010  sb          $zero, 0x10($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 16), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306e18) {
            ctx->pc = 0x306E30u;
            goto label_306e30;
        }
    }
    ctx->pc = 0x306E20u;
label_306e20:
    // 0x306e20: 0xa6a0000c  sh          $zero, 0xC($s5)
    ctx->pc = 0x306e20u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x306e24: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x306e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x306e28: 0xa2a20010  sb          $v0, 0x10($s5)
    ctx->pc = 0x306e28u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x306e2c: 0x0  nop
    ctx->pc = 0x306e2cu;
    // NOP
label_306e30:
    // 0x306e30: 0xa6a0000c  sh          $zero, 0xC($s5)
    ctx->pc = 0x306e30u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x306e34: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x306e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x306e38: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x306E38u;
    {
        const bool branch_taken_0x306e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306E38u;
        // 0x306e3c: 0xa2a20010  sb          $v0, 0x10($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 16), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306e38) {
            ctx->pc = 0x306D30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306d30;
        }
    }
    ctx->pc = 0x306E40u;
label_306e40:
    // 0x306e40: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x306e40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x306e44: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x306e44u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x306e48: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x306e48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x306e4c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x306e4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x306e50: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x306e50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x306e54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x306e54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x306e58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x306e58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x306e5c: 0x3e00008  jr          $ra
    ctx->pc = 0x306E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x306E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306E5Cu;
        // 0x306e60: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x306E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x306E64u;
    // 0x306e64: 0x0  nop
    ctx->pc = 0x306e64u;
    // NOP
    // 0x306e68: 0x0  nop
    ctx->pc = 0x306e68u;
    // NOP
    // 0x306e6c: 0x0  nop
    ctx->pc = 0x306e6cu;
    // NOP
    ctx->pc = 0x306e70u;
}
