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

// Function: sub_00113E88
// Address: 0x113e88 - 0x114090
void sub_00113E88_0x113e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00113E88_0x113e88");
#endif

    switch (ctx->pc) {
        case 0x113ea8u: goto label_113ea8;
        case 0x113eb4u: goto label_113eb4;
        case 0x113ee0u: goto label_113ee0;
        case 0x113ee8u: goto label_113ee8;
        case 0x113ef8u: goto label_113ef8;
        case 0x113f0cu: goto label_113f0c;
        case 0x113f14u: goto label_113f14;
        case 0x113f1cu: goto label_113f1c;
        case 0x113f30u: goto label_113f30;
        case 0x113f38u: goto label_113f38;
        case 0x113f58u: goto label_113f58;
        case 0x113f6cu: goto label_113f6c;
        case 0x113f90u: goto label_113f90;
        case 0x113f98u: goto label_113f98;
        case 0x113fbcu: goto label_113fbc;
        case 0x113fe0u: goto label_113fe0;
        case 0x114048u: goto label_114048;
        case 0x114050u: goto label_114050;
        case 0x114058u: goto label_114058;
        case 0x114068u: goto label_114068;
        case 0x114070u: goto label_114070;
        case 0x114078u: goto label_114078;
        case 0x114080u: goto label_114080;
        default: break;
    }

    ctx->pc = 0x113e88u;

    // 0x113e88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x113e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x113e8c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x113e8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x113e90: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x113e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x113e94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x113e94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113e98: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x113e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x113e9c: 0x3c100035  lui         $s0, 0x35
    ctx->pc = 0x113e9cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
    // 0x113ea0: 0xc044d64  jal         func_113590
    ctx->pc = 0x113EA0u;
    SET_GPR_U32(ctx, 31, 0x113EA8u);
    ctx->pc = 0x113EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113EA0u;
    // 0x113ea4: 0xffb20020  sd          $s2, 0x20($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113590u, 0x113EA0u, 0x113EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113EA8u;
label_113ea8:
    // 0x113ea8: 0x8e04532c  lw          $a0, 0x532C($s0)
    ctx->pc = 0x113ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 21292)));
    // 0x113eac: 0xc0414ec  jal         func_1053B0
    ctx->pc = 0x113EACu;
    SET_GPR_U32(ctx, 31, 0x113EB4u);
    ctx->pc = 0x1053B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053B0u, 0x113EACu, 0x113EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113EB4u;
label_113eb4:
    // 0x113eb4: 0x8e03532c  lw          $v1, 0x532C($s0)
    ctx->pc = 0x113eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 21292)));
    // 0x113eb8: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x113EB8u;
    {
        const bool branch_taken_0x113eb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x113EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113EB8u;
        // 0x113ebc: 0x3c020035  lui         $v0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113eb8) {
            ctx->pc = 0x113EE8u;
            goto label_113ee8;
        }
    }
    ctx->pc = 0x113EC0u;
    // 0x113ec0: 0x8c435310  lw          $v1, 0x5310($v0)
    ctx->pc = 0x113ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 21264)));
    // 0x113ec4: 0x18600011  blez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x113EC4u;
    {
        const bool branch_taken_0x113ec4 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x113EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113EC4u;
        // 0x113ec8: 0x3c020035  lui         $v0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113ec4) {
            ctx->pc = 0x113F0Cu;
            goto label_113f0c;
        }
    }
    ctx->pc = 0x113ECCu;
    // 0x113ecc: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x113eccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x113ed0: 0x8c465318  lw          $a2, 0x5318($v0)
    ctx->pc = 0x113ed0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 21272)));
    // 0x113ed4: 0x24847028  addiu       $a0, $a0, 0x7028
    ctx->pc = 0x113ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28712));
    // 0x113ed8: 0xc042012  jal         func_108048
    ctx->pc = 0x113ED8u;
    SET_GPR_U32(ctx, 31, 0x113EE0u);
    ctx->pc = 0x113EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113ED8u;
    // 0x113edc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x113ED8u, 0x113EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113EE0u;
label_113ee0:
    // 0x113ee0: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x113EE0u;
    {
        const bool branch_taken_0x113ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113EE0u;
        // 0x113ee4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113ee0) {
            ctx->pc = 0x113FC8u;
            goto label_113fc8;
        }
    }
    ctx->pc = 0x113EE8u;
label_113ee8:
    // 0x113ee8: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x113ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x113eec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x113eecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x113ef0: 0xc044f86  jal         func_113E18
    ctx->pc = 0x113EF0u;
    SET_GPR_U32(ctx, 31, 0x113EF8u);
    ctx->pc = 0x113EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113EF0u;
    // 0x113ef4: 0xac515318  sw          $s1, 0x5318($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 21272), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113E18u, 0x113EF0u, 0x113EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113EF8u;
label_113ef8:
    // 0x113ef8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x113EF8u;
    {
        const bool branch_taken_0x113ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x113EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113EF8u;
        // 0x113efc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113ef8) {
            ctx->pc = 0x113F14u;
            goto label_113f14;
        }
    }
    ctx->pc = 0x113F00u;
    // 0x113f00: 0x8e04532c  lw          $a0, 0x532C($s0)
    ctx->pc = 0x113f00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 21292)));
    // 0x113f04: 0xc0414e0  jal         func_105380
    ctx->pc = 0x113F04u;
    SET_GPR_U32(ctx, 31, 0x113F0Cu);
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x113F04u, 0x113F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113F0Cu;
label_113f0c:
    // 0x113f0c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x113F0Cu;
    {
        const bool branch_taken_0x113f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113F0Cu;
        // 0x113f10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113f0c) {
            ctx->pc = 0x113FC8u;
            goto label_113fc8;
        }
    }
    ctx->pc = 0x113F14u;
label_113f14:
    // 0x113f14: 0xc042248  jal         func_108920
    ctx->pc = 0x113F14u;
    SET_GPR_U32(ctx, 31, 0x113F1Cu);
    ctx->pc = 0x113F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113F14u;
    // 0x113f18: 0x3c120035  lui         $s2, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)53 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108920u, 0x113F14u, 0x113F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113F1Cu;
label_113f1c:
    // 0x113f1c: 0x8e425354  lw          $v0, 0x5354($s2)
    ctx->pc = 0x113f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 21332)));
    // 0x113f20: 0x4410029  bgez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x113F20u;
    {
        const bool branch_taken_0x113f20 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x113F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113F20u;
        // 0x113f24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113f20) {
            ctx->pc = 0x113FC8u;
            goto label_113fc8;
        }
    }
    ctx->pc = 0x113F28u;
    // 0x113f28: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x113F28u;
    {
        const bool branch_taken_0x113f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113F28u;
        // 0x113f2c: 0x3c110035  lui         $s1, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113f28) {
            ctx->pc = 0x113F54u;
            goto label_113f54;
        }
    }
    ctx->pc = 0x113F30u;
label_113f30:
    // 0x113f30: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x113f30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x113f34: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x113f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_113f38:
    // 0x113f38: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x113f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x113f3c: 0x0  nop
    ctx->pc = 0x113f3cu;
    // NOP
    // 0x113f40: 0x0  nop
    ctx->pc = 0x113f40u;
    // NOP
    // 0x113f44: 0x0  nop
    ctx->pc = 0x113f44u;
    // NOP
    // 0x113f48: 0x0  nop
    ctx->pc = 0x113f48u;
    // NOP
    // 0x113f4c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x113F4Cu;
    {
        const bool branch_taken_0x113f4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x113f4c) {
            ctx->pc = 0x113F38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113f38;
        }
    }
    ctx->pc = 0x113F54u;
label_113f54:
    // 0x113f54: 0x26306e80  addiu       $s0, $s1, 0x6E80
    ctx->pc = 0x113f54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 28288));
label_113f58:
    // 0x113f58: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x113f58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x113f5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x113f5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113f60: 0x34a50593  ori         $a1, $a1, 0x593
    ctx->pc = 0x113f60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1427);
    // 0x113f64: 0xc042432  jal         func_1090C8
    ctx->pc = 0x113F64u;
    SET_GPR_U32(ctx, 31, 0x113F6Cu);
    ctx->pc = 0x113F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113F64u;
    // 0x113f68: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1090C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1090C8u, 0x113F64u, 0x113F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113F6Cu;
label_113f6c:
    // 0x113f6c: 0x4430013  bgezl       $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x113F6Cu;
    {
        const bool branch_taken_0x113f6c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x113f6c) {
            ctx->pc = 0x113F70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113F6Cu;
            // 0x113f70: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113FBCu;
            goto label_113fbc;
        }
    }
    ctx->pc = 0x113F74u;
    // 0x113f74: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x113f74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x113f78: 0x8c435310  lw          $v1, 0x5310($v0)
    ctx->pc = 0x113f78u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x355310u));
    // 0x113f7c: 0x18600005  blez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x113F7Cu;
    {
        const bool branch_taken_0x113f7c = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x113F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113F7Cu;
        // 0x113f80: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113f7c) {
            ctx->pc = 0x113F94u;
            goto label_113f94;
        }
    }
    ctx->pc = 0x113F84u;
    // 0x113f84: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x113f84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x113f88: 0xc042012  jal         func_108048
    ctx->pc = 0x113F88u;
    SET_GPR_U32(ctx, 31, 0x113F90u);
    ctx->pc = 0x113F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113F88u;
    // 0x113f8c: 0x24847050  addiu       $a0, $a0, 0x7050 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x113F88u, 0x113F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113F90u;
label_113f90:
    // 0x113f90: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x113f90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_113f94:
    // 0x113f94: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x113f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_113f98:
    // 0x113f98: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x113f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x113f9c: 0x0  nop
    ctx->pc = 0x113f9cu;
    // NOP
    // 0x113fa0: 0x0  nop
    ctx->pc = 0x113fa0u;
    // NOP
    // 0x113fa4: 0x0  nop
    ctx->pc = 0x113fa4u;
    // NOP
    // 0x113fa8: 0x0  nop
    ctx->pc = 0x113fa8u;
    // NOP
    // 0x113fac: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x113FACu;
    {
        const bool branch_taken_0x113fac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x113fac) {
            ctx->pc = 0x113F98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113f98;
        }
    }
    ctx->pc = 0x113FB4u;
    // 0x113fb4: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x113FB4u;
    {
        const bool branch_taken_0x113fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113FB4u;
        // 0x113fb8: 0x26306e80  addiu       $s0, $s1, 0x6E80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 28288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113fb4) {
            ctx->pc = 0x113F58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113f58;
        }
    }
    ctx->pc = 0x113FBCu;
label_113fbc:
    // 0x113fbc: 0x1040ffdc  beqz        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x113FBCu;
    {
        const bool branch_taken_0x113fbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x113FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113FBCu;
        // 0x113fc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113fbc) {
            ctx->pc = 0x113F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113f30;
        }
    }
    ctx->pc = 0x113FC4u;
    // 0x113fc4: 0xae405354  sw          $zero, 0x5354($s2)
    ctx->pc = 0x113fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 21332), GPR_U32(ctx, 0));
label_113fc8:
    // 0x113fc8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x113fc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x113fcc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x113fccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x113fd0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x113fd0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x113fd4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x113fd4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x113fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x113FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x113FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113FD8u;
        // 0x113fdc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x113FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x113FE0u;
label_113fe0:
    // 0x113fe0: 0x34028001  ori         $v0, $zero, 0x8001
    ctx->pc = 0x113fe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x113fe4: 0x10820026  beq         $a0, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x113FE4u;
    {
        const bool branch_taken_0x113fe4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x113FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113FE4u;
        // 0x113fe8: 0x3c020035  lui         $v0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113fe4) {
            ctx->pc = 0x114080u;
            goto label_114080;
        }
    }
    ctx->pc = 0x113FECu;
    // 0x113fec: 0x34028003  ori         $v0, $zero, 0x8003
    ctx->pc = 0x113fecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32771);
    // 0x113ff0: 0x10820021  beq         $a0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x113FF0u;
    {
        const bool branch_taken_0x113ff0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x113FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113FF0u;
        // 0x113ff4: 0x3c020035  lui         $v0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113ff0) {
            ctx->pc = 0x114078u;
            goto label_114078;
        }
    }
    ctx->pc = 0x113FF8u;
    // 0x113ff8: 0x34028002  ori         $v0, $zero, 0x8002
    ctx->pc = 0x113ff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32770);
    // 0x113ffc: 0x1082001c  beq         $a0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x113FFCu;
    {
        const bool branch_taken_0x113ffc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x114000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113FFCu;
        // 0x114000: 0x3c020035  lui         $v0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113ffc) {
            ctx->pc = 0x114070u;
            goto label_114070;
        }
    }
    ctx->pc = 0x114004u;
    // 0x114004: 0x34028004  ori         $v0, $zero, 0x8004
    ctx->pc = 0x114004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x114008: 0x10820017  beq         $a0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x114008u;
    {
        const bool branch_taken_0x114008 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x11400Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114008u;
        // 0x11400c: 0x3c020035  lui         $v0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114008) {
            ctx->pc = 0x114068u;
            goto label_114068;
        }
    }
    ctx->pc = 0x114010u;
    // 0x114010: 0x34028011  ori         $v0, $zero, 0x8011
    ctx->pc = 0x114010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32785);
    // 0x114014: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x114014u;
    {
        const bool branch_taken_0x114014 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x114018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114014u;
        // 0x114018: 0x34028013  ori         $v0, $zero, 0x8013 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32787);
        ctx->in_delay_slot = false;
        if (branch_taken_0x114014) {
            ctx->pc = 0x114058u;
            goto label_114058;
        }
    }
    ctx->pc = 0x11401Cu;
    // 0x11401c: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x11401Cu;
    {
        const bool branch_taken_0x11401c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x114020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11401Cu;
        // 0x114020: 0x3c020035  lui         $v0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11401c) {
            ctx->pc = 0x114050u;
            goto label_114050;
        }
    }
    ctx->pc = 0x114024u;
    // 0x114024: 0x34028012  ori         $v0, $zero, 0x8012
    ctx->pc = 0x114024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32786);
    // 0x114028: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x114028u;
    {
        const bool branch_taken_0x114028 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x11402Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114028u;
        // 0x11402c: 0x3c020035  lui         $v0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114028) {
            ctx->pc = 0x114048u;
            goto label_114048;
        }
    }
    ctx->pc = 0x114030u;
    // 0x114030: 0x34028014  ori         $v0, $zero, 0x8014
    ctx->pc = 0x114030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32788);
    // 0x114034: 0x54820013  bnel        $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x114034u;
    {
        const bool branch_taken_0x114034 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x114034) {
            ctx->pc = 0x114038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114034u;
            // 0x114038: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114084u;
            goto label_114084;
        }
    }
    ctx->pc = 0x11403Cu;
    // 0x11403c: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x11403cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x114040: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x114040u;
    {
        const bool branch_taken_0x114040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114040u;
        // 0x114044: 0x24426e80  addiu       $v0, $v0, 0x6E80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114040) {
            ctx->pc = 0x114084u;
            goto label_114084;
        }
    }
    ctx->pc = 0x114048u;
label_114048:
    // 0x114048: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x114048u;
    {
        const bool branch_taken_0x114048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11404Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114048u;
        // 0x11404c: 0x24426940  addiu       $v0, $v0, 0x6940 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26944));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114048) {
            ctx->pc = 0x114084u;
            goto label_114084;
        }
    }
    ctx->pc = 0x114050u;
label_114050:
    // 0x114050: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x114050u;
    {
        const bool branch_taken_0x114050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114050u;
        // 0x114054: 0x24426500  addiu       $v0, $v0, 0x6500 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114050) {
            ctx->pc = 0x114084u;
            goto label_114084;
        }
    }
    ctx->pc = 0x114058u;
label_114058:
    // 0x114058: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x114058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x11405c: 0x8c42532c  lw          $v0, 0x532C($v0)
    ctx->pc = 0x11405cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x35532Cu));
    // 0x114060: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x114060u;
    {
        const bool branch_taken_0x114060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114060u;
        // 0x114064: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114060) {
            ctx->pc = 0x114088u;
            goto label_114088;
        }
    }
    ctx->pc = 0x114068u;
label_114068:
    // 0x114068: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x114068u;
    {
        const bool branch_taken_0x114068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11406Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114068u;
        // 0x11406c: 0x244264d0  addiu       $v0, $v0, 0x64D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25808));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114068) {
            ctx->pc = 0x114084u;
            goto label_114084;
        }
    }
    ctx->pc = 0x114070u;
label_114070:
    // 0x114070: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x114070u;
    {
        const bool branch_taken_0x114070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114070u;
        // 0x114074: 0x24425400  addiu       $v0, $v0, 0x5400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21504));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114070) {
            ctx->pc = 0x114084u;
            goto label_114084;
        }
    }
    ctx->pc = 0x114078u;
label_114078:
    // 0x114078: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x114078u;
    {
        const bool branch_taken_0x114078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11407Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114078u;
        // 0x11407c: 0x24425380  addiu       $v0, $v0, 0x5380 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21376));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114078) {
            ctx->pc = 0x114084u;
            goto label_114084;
        }
    }
    ctx->pc = 0x114080u;
label_114080:
    // 0x114080: 0x8c425328  lw          $v0, 0x5328($v0)
    ctx->pc = 0x114080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 21288)));
label_114084:
    // 0x114084: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x114084u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_114088:
    // 0x114088: 0x3e00008  jr          $ra
    ctx->pc = 0x114088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11408Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114088u;
        // 0x11408c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x114088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x114090u;
}
