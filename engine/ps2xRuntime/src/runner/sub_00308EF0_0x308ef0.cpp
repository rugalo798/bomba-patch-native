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

// Function: sub_00308EF0
// Address: 0x308ef0 - 0x309090
void sub_00308EF0_0x308ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00308EF0_0x308ef0");
#endif

    switch (ctx->pc) {
        case 0x308f24u: goto label_308f24;
        case 0x308f40u: goto label_308f40;
        case 0x308f50u: goto label_308f50;
        case 0x308f60u: goto label_308f60;
        case 0x308f78u: goto label_308f78;
        case 0x308f80u: goto label_308f80;
        case 0x308facu: goto label_308fac;
        case 0x308fc8u: goto label_308fc8;
        case 0x308fdcu: goto label_308fdc;
        case 0x309008u: goto label_309008;
        case 0x309018u: goto label_309018;
        case 0x309028u: goto label_309028;
        case 0x309038u: goto label_309038;
        case 0x309048u: goto label_309048;
        case 0x309058u: goto label_309058;
        case 0x309068u: goto label_309068;
        default: break;
    }

    ctx->pc = 0x308ef0u;

    // 0x308ef0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x308ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x308ef4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x308ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x308ef8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x308ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x308efc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x308efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x308f00: 0x3c160057  lui         $s6, 0x57
    ctx->pc = 0x308f00u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)87 << 16));
    // 0x308f04: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x308f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x308f08: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x308f08u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x308f0c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x308f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x308f10: 0x26d62380  addiu       $s6, $s6, 0x2380
    ctx->pc = 0x308f10u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 9088));
    // 0x308f14: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x308f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x308f18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x308f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x308f1c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x308f1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x308f20: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x308f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_308f24:
    // 0x308f24: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x308f24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x308f28: 0x2c0882d  daddu       $s1, $s6, $zero
    ctx->pc = 0x308f28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x308f2c: 0x6a10004  bgez        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x308F2Cu;
    {
        const bool branch_taken_0x308f2c = (GPR_S64(ctx, 21) >= 0);
        ctx->pc = 0x308F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308F2Cu;
        // 0x308f30: 0x32b00001  andi        $s0, $s5, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x308f2c) {
            ctx->pc = 0x308F40u;
            goto label_308f40;
        }
    }
    ctx->pc = 0x308F34u;
    // 0x308f34: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x308F34u;
    {
        const bool branch_taken_0x308f34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x308f34) {
            ctx->pc = 0x308F40u;
            goto label_308f40;
        }
    }
    ctx->pc = 0x308F3Cu;
    // 0x308f3c: 0x2610fffe  addiu       $s0, $s0, -0x2
    ctx->pc = 0x308f3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
label_308f40:
    // 0x308f40: 0x96230046  lhu         $v1, 0x46($s1)
    ctx->pc = 0x308f40u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 70)));
    // 0x308f44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x308f44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x308f48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x308f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x308f4c: 0x0  nop
    ctx->pc = 0x308f4cu;
    // NOP
label_308f50:
    // 0x308f50: 0x948200c4  lhu         $v0, 0xC4($a0)
    ctx->pc = 0x308f50u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x308f54: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x308F54u;
    {
        const bool branch_taken_0x308f54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x308f54) {
            ctx->pc = 0x308FACu;
            goto label_308fac;
        }
    }
    ctx->pc = 0x308F5Cu;
    // 0x308f5c: 0x0  nop
    ctx->pc = 0x308f5cu;
    // NOP
label_308f60:
    // 0x308f60: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x308f60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x308f64: 0x28a20020  slti        $v0, $a1, 0x20
    ctx->pc = 0x308f64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x308f68: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x308f68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x308f6c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x308F6Cu;
    {
        const bool branch_taken_0x308f6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x308f6c) {
            ctx->pc = 0x308F50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308f50;
        }
    }
    ctx->pc = 0x308F74u;
    // 0x308f74: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x308f74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_308f78:
    // 0x308f78: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x308F78u;
    {
        const bool branch_taken_0x308f78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x308f78) {
            ctx->pc = 0x308FC8u;
            goto label_308fc8;
        }
    }
    ctx->pc = 0x308F80u;
label_308f80:
    // 0x308f80: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x308f80u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x308f84: 0x2a620020  slti        $v0, $s3, 0x20
    ctx->pc = 0x308f84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x308f88: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x308F88u;
    {
        const bool branch_taken_0x308f88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x308F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308F88u;
        // 0x308f8c: 0x26310348  addiu       $s1, $s1, 0x348 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308f88) {
            ctx->pc = 0x308F40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308f40;
        }
    }
    ctx->pc = 0x308F90u;
    // 0x308f90: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x308f90u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x308f94: 0x26d66900  addiu       $s6, $s6, 0x6900
    ctx->pc = 0x308f94u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 26880));
    // 0x308f98: 0x2aa20002  slti        $v0, $s5, 0x2
    ctx->pc = 0x308f98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x308f9c: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x308F9Cu;
    {
        const bool branch_taken_0x308f9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x308FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308F9Cu;
        // 0x308fa0: 0x26520400  addiu       $s2, $s2, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308f9c) {
            ctx->pc = 0x308F24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308f24;
        }
    }
    ctx->pc = 0x308FA4u;
    // 0x308fa4: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x308FA4u;
    {
        const bool branch_taken_0x308fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308FA4u;
        // 0x308fa8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308fa4) {
            ctx->pc = 0x309068u;
            goto label_309068;
        }
    }
    ctx->pc = 0x308FACu;
label_308fac:
    // 0x308fac: 0x1060ffec  beqz        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x308FACu;
    {
        const bool branch_taken_0x308fac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x308fac) {
            ctx->pc = 0x308F60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308f60;
        }
    }
    ctx->pc = 0x308FB4u;
    // 0x308fb4: 0x51140  sll         $v0, $a1, 5
    ctx->pc = 0x308fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x308fb8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x308fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x308fbc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x308fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x308fc0: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x308FC0u;
    {
        const bool branch_taken_0x308fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308FC0u;
        // 0x308fc4: 0x245400c4  addiu       $s4, $v0, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308fc0) {
            ctx->pc = 0x308F78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308f78;
        }
    }
    ctx->pc = 0x308FC8u;
label_308fc8:
    // 0x308fc8: 0x8f8283b0  lw          $v0, -0x7C50($gp)
    ctx->pc = 0x308fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x308fcc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x308fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x308fd0: 0x9044002c  lbu         $a0, 0x2C($v0)
    ctx->pc = 0x308fd0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x308fd4: 0xc089300  jal         func_224C00
    ctx->pc = 0x308FD4u;
    SET_GPR_U32(ctx, 31, 0x308FDCu);
    ctx->pc = 0x308FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308FD4u;
    // 0x308fd8: 0x96850000  lhu         $a1, 0x0($s4) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x224C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224C00u, 0x308FD4u, 0x308FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308FDCu;
label_308fdc:
    // 0x308fdc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x308fdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x308fe0: 0x2c41000b  sltiu       $at, $v0, 0xB
    ctx->pc = 0x308fe0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x308fe4: 0x1020ffe6  beqz        $at, . + 4 + (-0x1A << 2)
    ctx->pc = 0x308FE4u;
    {
        const bool branch_taken_0x308fe4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x308fe4) {
            ctx->pc = 0x308F80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308f80;
        }
    }
    ctx->pc = 0x308FECu;
    // 0x308fec: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x308fecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x308ff0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x308ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x308ff4: 0x246326d0  addiu       $v1, $v1, 0x26D0
    ctx->pc = 0x308ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9936));
    // 0x308ff8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x308ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x308ffc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x308ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x309000: 0x400008  jr          $v0
    ctx->pc = 0x309000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x308F80u: goto label_308f80;
            case 0x309008u: goto label_309008;
            case 0x309018u: goto label_309018;
            case 0x309028u: goto label_309028;
            case 0x309038u: goto label_309038;
            case 0x309048u: goto label_309048;
            case 0x309058u: goto label_309058;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309000u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x309008u;
label_309008:
    // 0x309008: 0x8e82001c  lw          $v0, 0x1C($s4)
    ctx->pc = 0x309008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x30900c: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x30900cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x309010: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x309010u;
    {
        const bool branch_taken_0x309010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309010u;
        // 0x309014: 0xae82001c  sw          $v0, 0x1C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309010) {
            ctx->pc = 0x308F80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308f80;
        }
    }
    ctx->pc = 0x309018u;
label_309018:
    // 0x309018: 0x8e82001c  lw          $v0, 0x1C($s4)
    ctx->pc = 0x309018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x30901c: 0x34420800  ori         $v0, $v0, 0x800
    ctx->pc = 0x30901cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
    // 0x309020: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x309020u;
    {
        const bool branch_taken_0x309020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309020u;
        // 0x309024: 0xae82001c  sw          $v0, 0x1C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309020) {
            ctx->pc = 0x308F80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308f80;
        }
    }
    ctx->pc = 0x309028u;
label_309028:
    // 0x309028: 0x8e82001c  lw          $v0, 0x1C($s4)
    ctx->pc = 0x309028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x30902c: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x30902cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x309030: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x309030u;
    {
        const bool branch_taken_0x309030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309030u;
        // 0x309034: 0xae82001c  sw          $v0, 0x1C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309030) {
            ctx->pc = 0x308F80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308f80;
        }
    }
    ctx->pc = 0x309038u;
label_309038:
    // 0x309038: 0x8e82001c  lw          $v0, 0x1C($s4)
    ctx->pc = 0x309038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x30903c: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x30903cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x309040: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x309040u;
    {
        const bool branch_taken_0x309040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309040u;
        // 0x309044: 0xae82001c  sw          $v0, 0x1C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309040) {
            ctx->pc = 0x308F80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308f80;
        }
    }
    ctx->pc = 0x309048u;
label_309048:
    // 0x309048: 0x8e82001c  lw          $v0, 0x1C($s4)
    ctx->pc = 0x309048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x30904c: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x30904cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x309050: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x309050u;
    {
        const bool branch_taken_0x309050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309050u;
        // 0x309054: 0xae82001c  sw          $v0, 0x1C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309050) {
            ctx->pc = 0x308F80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308f80;
        }
    }
    ctx->pc = 0x309058u;
label_309058:
    // 0x309058: 0x8e82001c  lw          $v0, 0x1C($s4)
    ctx->pc = 0x309058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x30905c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x30905cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x309060: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    ctx->pc = 0x309060u;
    {
        const bool branch_taken_0x309060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309060u;
        // 0x309064: 0xae82001c  sw          $v0, 0x1C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309060) {
            ctx->pc = 0x308F80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308f80;
        }
    }
    ctx->pc = 0x309068u;
label_309068:
    // 0x309068: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x309068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x30906c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x30906cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x309070: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x309070u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x309074: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x309074u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x309078: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x309078u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30907c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30907cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x309080: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x309080u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x309084: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x309084u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x309088: 0x3e00008  jr          $ra
    ctx->pc = 0x309088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30908Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309088u;
        // 0x30908c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x309090u;
}
