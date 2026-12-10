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

// Function: sub_00308D20
// Address: 0x308d20 - 0x308ef0
void sub_00308D20_0x308d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00308D20_0x308d20");
#endif

    switch (ctx->pc) {
        case 0x308d54u: goto label_308d54;
        case 0x308d70u: goto label_308d70;
        case 0x308d80u: goto label_308d80;
        case 0x308d90u: goto label_308d90;
        case 0x308da8u: goto label_308da8;
        case 0x308db0u: goto label_308db0;
        case 0x308ddcu: goto label_308ddc;
        case 0x308df8u: goto label_308df8;
        case 0x308e0cu: goto label_308e0c;
        case 0x308e38u: goto label_308e38;
        default: break;
    }

    ctx->pc = 0x308d20u;

    // 0x308d20: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x308d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x308d24: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x308d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x308d28: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x308d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x308d2c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x308d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x308d30: 0x3c160057  lui         $s6, 0x57
    ctx->pc = 0x308d30u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)87 << 16));
    // 0x308d34: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x308d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x308d38: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x308d38u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x308d3c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x308d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x308d40: 0x26d62380  addiu       $s6, $s6, 0x2380
    ctx->pc = 0x308d40u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 9088));
    // 0x308d44: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x308d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x308d48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x308d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x308d4c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x308d4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x308d50: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x308d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_308d54:
    // 0x308d54: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x308d54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x308d58: 0x2c0882d  daddu       $s1, $s6, $zero
    ctx->pc = 0x308d58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x308d5c: 0x6a10004  bgez        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x308D5Cu;
    {
        const bool branch_taken_0x308d5c = (GPR_S64(ctx, 21) >= 0);
        ctx->pc = 0x308D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308D5Cu;
        // 0x308d60: 0x32b00001  andi        $s0, $s5, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x308d5c) {
            ctx->pc = 0x308D70u;
            goto label_308d70;
        }
    }
    ctx->pc = 0x308D64u;
    // 0x308d64: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x308D64u;
    {
        const bool branch_taken_0x308d64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x308d64) {
            ctx->pc = 0x308D70u;
            goto label_308d70;
        }
    }
    ctx->pc = 0x308D6Cu;
    // 0x308d6c: 0x2610fffe  addiu       $s0, $s0, -0x2
    ctx->pc = 0x308d6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
label_308d70:
    // 0x308d70: 0x96230046  lhu         $v1, 0x46($s1)
    ctx->pc = 0x308d70u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 70)));
    // 0x308d74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x308d74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x308d78: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x308d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x308d7c: 0x0  nop
    ctx->pc = 0x308d7cu;
    // NOP
label_308d80:
    // 0x308d80: 0x948200c4  lhu         $v0, 0xC4($a0)
    ctx->pc = 0x308d80u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x308d84: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x308D84u;
    {
        const bool branch_taken_0x308d84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x308d84) {
            ctx->pc = 0x308DDCu;
            goto label_308ddc;
        }
    }
    ctx->pc = 0x308D8Cu;
    // 0x308d8c: 0x0  nop
    ctx->pc = 0x308d8cu;
    // NOP
label_308d90:
    // 0x308d90: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x308d90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x308d94: 0x28a20020  slti        $v0, $a1, 0x20
    ctx->pc = 0x308d94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x308d98: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x308d98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x308d9c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x308D9Cu;
    {
        const bool branch_taken_0x308d9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x308d9c) {
            ctx->pc = 0x308D80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308d80;
        }
    }
    ctx->pc = 0x308DA4u;
    // 0x308da4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x308da4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_308da8:
    // 0x308da8: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x308DA8u;
    {
        const bool branch_taken_0x308da8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x308da8) {
            ctx->pc = 0x308DF8u;
            goto label_308df8;
        }
    }
    ctx->pc = 0x308DB0u;
label_308db0:
    // 0x308db0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x308db0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x308db4: 0x2a620020  slti        $v0, $s3, 0x20
    ctx->pc = 0x308db4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x308db8: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x308DB8u;
    {
        const bool branch_taken_0x308db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x308DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308DB8u;
        // 0x308dbc: 0x26310348  addiu       $s1, $s1, 0x348 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308db8) {
            ctx->pc = 0x308D70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308d70;
        }
    }
    ctx->pc = 0x308DC0u;
    // 0x308dc0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x308dc0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x308dc4: 0x26d66900  addiu       $s6, $s6, 0x6900
    ctx->pc = 0x308dc4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 26880));
    // 0x308dc8: 0x2aa20002  slti        $v0, $s5, 0x2
    ctx->pc = 0x308dc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x308dcc: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x308DCCu;
    {
        const bool branch_taken_0x308dcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x308DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308DCCu;
        // 0x308dd0: 0x26520400  addiu       $s2, $s2, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308dcc) {
            ctx->pc = 0x308D54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308d54;
        }
    }
    ctx->pc = 0x308DD4u;
    // 0x308dd4: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x308DD4u;
    {
        const bool branch_taken_0x308dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308DD4u;
        // 0x308dd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308dd4) {
            ctx->pc = 0x308EC8u;
            goto label_308ec8;
        }
    }
    ctx->pc = 0x308DDCu;
label_308ddc:
    // 0x308ddc: 0x1060ffec  beqz        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x308DDCu;
    {
        const bool branch_taken_0x308ddc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x308ddc) {
            ctx->pc = 0x308D90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308d90;
        }
    }
    ctx->pc = 0x308DE4u;
    // 0x308de4: 0x51140  sll         $v0, $a1, 5
    ctx->pc = 0x308de4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x308de8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x308de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x308dec: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x308decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x308df0: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x308DF0u;
    {
        const bool branch_taken_0x308df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308DF0u;
        // 0x308df4: 0x245400c4  addiu       $s4, $v0, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308df0) {
            ctx->pc = 0x308DA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308da8;
        }
    }
    ctx->pc = 0x308DF8u;
label_308df8:
    // 0x308df8: 0x8f8283b0  lw          $v0, -0x7C50($gp)
    ctx->pc = 0x308df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x308dfc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x308dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x308e00: 0x9044002c  lbu         $a0, 0x2C($v0)
    ctx->pc = 0x308e00u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x308e04: 0xc089294  jal         func_224A50
    ctx->pc = 0x308E04u;
    SET_GPR_U32(ctx, 31, 0x308E0Cu);
    ctx->pc = 0x308E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308E04u;
    // 0x308e08: 0x96850000  lhu         $a1, 0x0($s4) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x224A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224A50u, 0x308E04u, 0x308E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308E0Cu;
label_308e0c:
    // 0x308e0c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x308e0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x308e10: 0x2c41000b  sltiu       $at, $v0, 0xB
    ctx->pc = 0x308e10u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x308e14: 0x1020ffe6  beqz        $at, . + 4 + (-0x1A << 2)
    ctx->pc = 0x308E14u;
    {
        const bool branch_taken_0x308e14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x308e14) {
            ctx->pc = 0x308DB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308db0;
        }
    }
    ctx->pc = 0x308E1Cu;
    // 0x308e1c: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x308e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x308e20: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x308e20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x308e24: 0x246326a0  addiu       $v1, $v1, 0x26A0
    ctx->pc = 0x308e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9888));
    // 0x308e28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x308e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x308e2c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x308e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x308e30: 0x400008  jr          $v0
    ctx->pc = 0x308E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x308DB0u: goto label_308db0;
            case 0x308E38u: goto label_308e38;
            case 0x308E50u: goto label_308e50;
            case 0x308E68u: goto label_308e68;
            case 0x308E80u: goto label_308e80;
            case 0x308E98u: goto label_308e98;
            case 0x308EB0u: goto label_308eb0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x308E30u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x308E38u;
label_308e38:
    // 0x308e38: 0x8e83001c  lw          $v1, 0x1C($s4)
    ctx->pc = 0x308e38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x308e3c: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x308e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x308e40: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x308e40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x308e44: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x308E44u;
    {
        const bool branch_taken_0x308e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308E44u;
        // 0x308e48: 0xae82001c  sw          $v0, 0x1C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308e44) {
            ctx->pc = 0x308DB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308db0;
        }
    }
    ctx->pc = 0x308E4Cu;
    // 0x308e4c: 0x0  nop
    ctx->pc = 0x308e4cu;
    // NOP
label_308e50:
    // 0x308e50: 0x8e83001c  lw          $v1, 0x1C($s4)
    ctx->pc = 0x308e50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x308e54: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x308e54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x308e58: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x308e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x308e5c: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x308E5Cu;
    {
        const bool branch_taken_0x308e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308E5Cu;
        // 0x308e60: 0xae82001c  sw          $v0, 0x1C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308e5c) {
            ctx->pc = 0x308DB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308db0;
        }
    }
    ctx->pc = 0x308E64u;
    // 0x308e64: 0x0  nop
    ctx->pc = 0x308e64u;
    // NOP
label_308e68:
    // 0x308e68: 0x8e83001c  lw          $v1, 0x1C($s4)
    ctx->pc = 0x308e68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x308e6c: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x308e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
    // 0x308e70: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x308e70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x308e74: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x308E74u;
    {
        const bool branch_taken_0x308e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308E74u;
        // 0x308e78: 0xae82001c  sw          $v0, 0x1C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308e74) {
            ctx->pc = 0x308DB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308db0;
        }
    }
    ctx->pc = 0x308E7Cu;
    // 0x308e7c: 0x0  nop
    ctx->pc = 0x308e7cu;
    // NOP
label_308e80:
    // 0x308e80: 0x8e83001c  lw          $v1, 0x1C($s4)
    ctx->pc = 0x308e80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x308e84: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x308e84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x308e88: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x308e88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x308e8c: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x308E8Cu;
    {
        const bool branch_taken_0x308e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308E8Cu;
        // 0x308e90: 0xae82001c  sw          $v0, 0x1C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308e8c) {
            ctx->pc = 0x308DB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308db0;
        }
    }
    ctx->pc = 0x308E94u;
    // 0x308e94: 0x0  nop
    ctx->pc = 0x308e94u;
    // NOP
label_308e98:
    // 0x308e98: 0x8e83001c  lw          $v1, 0x1C($s4)
    ctx->pc = 0x308e98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x308e9c: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x308e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
    // 0x308ea0: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x308ea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x308ea4: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x308EA4u;
    {
        const bool branch_taken_0x308ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308EA4u;
        // 0x308ea8: 0xae82001c  sw          $v0, 0x1C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308ea4) {
            ctx->pc = 0x308DB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308db0;
        }
    }
    ctx->pc = 0x308EACu;
    // 0x308eac: 0x0  nop
    ctx->pc = 0x308eacu;
    // NOP
label_308eb0:
    // 0x308eb0: 0x8e83001c  lw          $v1, 0x1C($s4)
    ctx->pc = 0x308eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x308eb4: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x308eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x308eb8: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x308eb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x308ebc: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x308EBCu;
    {
        const bool branch_taken_0x308ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308EBCu;
        // 0x308ec0: 0xae82001c  sw          $v0, 0x1C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308ebc) {
            ctx->pc = 0x308DB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308db0;
        }
    }
    ctx->pc = 0x308EC4u;
    // 0x308ec4: 0x0  nop
    ctx->pc = 0x308ec4u;
    // NOP
label_308ec8:
    // 0x308ec8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x308ec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x308ecc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x308eccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x308ed0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x308ed0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x308ed4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x308ed4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x308ed8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x308ed8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x308edc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x308edcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x308ee0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x308ee0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x308ee4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x308ee4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x308ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x308EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x308EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308EE8u;
        // 0x308eec: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x308EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x308EF0u;
}
