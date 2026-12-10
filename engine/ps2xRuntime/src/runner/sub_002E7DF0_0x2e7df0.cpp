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

// Function: sub_002E7DF0
// Address: 0x2e7df0 - 0x2e7ea0
void sub_002E7DF0_0x2e7df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E7DF0_0x2e7df0");
#endif

    switch (ctx->pc) {
        case 0x2e7e50u: goto label_2e7e50;
        case 0x2e7e60u: goto label_2e7e60;
        case 0x2e7e68u: goto label_2e7e68;
        case 0x2e7e70u: goto label_2e7e70;
        case 0x2e7e80u: goto label_2e7e80;
        case 0x2e7e88u: goto label_2e7e88;
        default: break;
    }

    ctx->pc = 0x2e7df0u;

    // 0x2e7df0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e7df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2e7df4: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x2e7df4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x2e7df8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e7df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2e7dfc: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x2e7dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x2e7e00: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e7e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e7e04: 0x246336ff  addiu       $v1, $v1, 0x36FF
    ctx->pc = 0x2e7e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14079));
    // 0x2e7e08: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2e7e08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e7e0c: 0x904436fc  lbu         $a0, 0x36FC($v0)
    ctx->pc = 0x2e7e0cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x9036FCu));
    // 0x2e7e10: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e7e10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e7e14: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2e7e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2e7e18: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2e7e18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2e7e1c: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2E7E1Cu;
    {
        const bool branch_taken_0x2e7e1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e7e1c) {
            ctx->pc = 0x2E7E68u;
            goto label_2e7e68;
        }
    }
    ctx->pc = 0x2E7E24u;
    // 0x2e7e24: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2e7e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2e7e28: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2E7E28u;
    {
        const bool branch_taken_0x2e7e28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e7e28) {
            ctx->pc = 0x2E7E68u;
            goto label_2e7e68;
        }
    }
    ctx->pc = 0x2E7E30u;
    // 0x2e7e30: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2e7e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2e7e34: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2E7E34u;
    {
        const bool branch_taken_0x2e7e34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e7e34) {
            ctx->pc = 0x2E7E68u;
            goto label_2e7e68;
        }
    }
    ctx->pc = 0x2E7E3Cu;
    // 0x2e7e3c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2e7e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2e7e40: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2E7E40u;
    {
        const bool branch_taken_0x2e7e40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e7e40) {
            ctx->pc = 0x2E7E68u;
            goto label_2e7e68;
        }
    }
    ctx->pc = 0x2E7E48u;
    // 0x2e7e48: 0xc238d94  jal         func_8E3650
    ctx->pc = 0x2E7E48u;
    SET_GPR_U32(ctx, 31, 0x2E7E50u);
    ctx->pc = 0x8E3650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8E3650u, 0x2E7E48u, 0x2E7E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7E50u;
label_2e7e50:
    // 0x2e7e50: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E7E50u;
    {
        const bool branch_taken_0x2e7e50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e7e50) {
            ctx->pc = 0x2E7E60u;
            goto label_2e7e60;
        }
    }
    ctx->pc = 0x2E7E58u;
    // 0x2e7e58: 0xc0bbb40  jal         func_2EED00
    ctx->pc = 0x2E7E58u;
    SET_GPR_U32(ctx, 31, 0x2E7E60u);
    ctx->pc = 0x2E7E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7E58u;
    // 0x2e7e5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED00u, 0x2E7E58u, 0x2E7E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7E60u;
label_2e7e60:
    // 0x2e7e60: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2E7E60u;
    {
        const bool branch_taken_0x2e7e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E7E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7E60u;
        // 0x2e7e64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7e60) {
            ctx->pc = 0x2E7E88u;
            goto label_2e7e88;
        }
    }
    ctx->pc = 0x2E7E68u;
label_2e7e68:
    // 0x2e7e68: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2E7E68u;
    SET_GPR_U32(ctx, 31, 0x2E7E70u);
    ctx->pc = 0x2E7E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7E68u;
    // 0x2e7e6c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2E7E68u, 0x2E7E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7E70u;
label_2e7e70:
    // 0x2e7e70: 0x3c05002e  lui         $a1, 0x2E
    ctx->pc = 0x2e7e70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)46 << 16));
    // 0x2e7e74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e7e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e7e78: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E7E78u;
    SET_GPR_U32(ctx, 31, 0x2E7E80u);
    ctx->pc = 0x2E7E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7E78u;
    // 0x2e7e7c: 0x24a57d80  addiu       $a1, $a1, 0x7D80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E7E78u, 0x2E7E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7E80u;
label_2e7e80:
    // 0x2e7e80: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x2E7E80u;
    {
        const bool branch_taken_0x2e7e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e7e80) {
            ctx->pc = 0x2E7E60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e7e60;
        }
    }
    ctx->pc = 0x2E7E88u;
label_2e7e88:
    // 0x2e7e88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e7e88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e7e8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e7e8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e7e90: 0x3e00008  jr          $ra
    ctx->pc = 0x2E7E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E7E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7E90u;
        // 0x2e7e94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E7E90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E7E98u;
    // 0x2e7e98: 0x0  nop
    ctx->pc = 0x2e7e98u;
    // NOP
    // 0x2e7e9c: 0x0  nop
    ctx->pc = 0x2e7e9cu;
    // NOP
    ctx->pc = 0x2e7ea0u;
}
