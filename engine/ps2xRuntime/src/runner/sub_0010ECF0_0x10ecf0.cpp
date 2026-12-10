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

// Function: sub_0010ECF0
// Address: 0x10ecf0 - 0x10edd8
void sub_0010ECF0_0x10ecf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010ECF0_0x10ecf0");
#endif

    switch (ctx->pc) {
        case 0x10ed20u: goto label_10ed20;
        case 0x10ed38u: goto label_10ed38;
        case 0x10ed40u: goto label_10ed40;
        case 0x10ed48u: goto label_10ed48;
        case 0x10ed54u: goto label_10ed54;
        case 0x10ed60u: goto label_10ed60;
        case 0x10ed68u: goto label_10ed68;
        case 0x10ed70u: goto label_10ed70;
        case 0x10ed80u: goto label_10ed80;
        case 0x10ed94u: goto label_10ed94;
        case 0x10edc0u: goto label_10edc0;
        case 0x10edc8u: goto label_10edc8;
        case 0x10edd0u: goto label_10edd0;
        default: break;
    }

    ctx->pc = 0x10ecf0u;

    // 0x10ecf0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x10ecf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x10ecf4: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x10ecf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x10ecf8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x10ecf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x10ecfc: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x10ecfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x10ed00: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x10ed00u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x10ed04: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10ed04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10ed08: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x10ed08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x10ed0c: 0x24503fb8  addiu       $s0, $v0, 0x3FB8
    ctx->pc = 0x10ed0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 16312));
    // 0x10ed10: 0x8c443fb8  lw          $a0, 0x3FB8($v0)
    ctx->pc = 0x10ed10u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x353FB8u));
    // 0x10ed14: 0x26110018  addiu       $s1, $s0, 0x18
    ctx->pc = 0x10ed14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x10ed18: 0xc043b38  jal         func_10ECE0
    ctx->pc = 0x10ED18u;
    SET_GPR_U32(ctx, 31, 0x10ED20u);
    ctx->pc = 0x10ED1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10ED18u;
    // 0x10ed1c: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10ECE0u, 0x10ED18u, 0x10ED20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10ED20u;
label_10ed20:
    // 0x10ed20: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x10ed20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x10ed24: 0x3c048007  lui         $a0, 0x8007
    ctx->pc = 0x10ed24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32775 << 16));
    // 0x10ed28: 0x24060330  addiu       $a2, $zero, 0x330
    ctx->pc = 0x10ed28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 816));
    // 0x10ed2c: 0x24a53c38  addiu       $a1, $a1, 0x3C38
    ctx->pc = 0x10ed2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15416));
    // 0x10ed30: 0xc043b22  jal         func_10EC88
    ctx->pc = 0x10ED30u;
    SET_GPR_U32(ctx, 31, 0x10ED38u);
    ctx->pc = 0x10ED34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10ED30u;
    // 0x10ed34: 0x34845000  ori         $a0, $a0, 0x5000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20480);
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EC88u, 0x10ED30u, 0x10ED38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10ED38u;
label_10ed38:
    // 0x10ed38: 0xc041578  jal         func_1055E0
    ctx->pc = 0x10ED38u;
    SET_GPR_U32(ctx, 31, 0x10ED40u);
    ctx->pc = 0x10ED3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10ED38u;
    // 0x10ed3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1055E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1055E0u, 0x10ED38u, 0x10ED40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10ED40u;
label_10ed40:
    // 0x10ed40: 0xc041578  jal         func_1055E0
    ctx->pc = 0x10ED40u;
    SET_GPR_U32(ctx, 31, 0x10ED48u);
    ctx->pc = 0x10ED44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10ED40u;
    // 0x10ed44: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1055E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1055E0u, 0x10ED40u, 0x10ED48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10ED48u;
label_10ed48:
    // 0x10ed48: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x10ed48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x10ed4c: 0xc043b38  jal         func_10ECE0
    ctx->pc = 0x10ED4Cu;
    SET_GPR_U32(ctx, 31, 0x10ED54u);
    ctx->pc = 0x10ED50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10ED4Cu;
    // 0x10ed50: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10ECE0u, 0x10ED4Cu, 0x10ED54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10ED54u;
label_10ed54:
    // 0x10ed54: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x10ed54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x10ed58: 0xc043b38  jal         func_10ECE0
    ctx->pc = 0x10ED58u;
    SET_GPR_U32(ctx, 31, 0x10ED60u);
    ctx->pc = 0x10ED5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10ED58u;
    // 0x10ed5c: 0x8e050014  lw          $a1, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10ECE0u, 0x10ED58u, 0x10ED60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10ED60u;
label_10ed60:
    // 0x10ed60: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x10ed60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x10ed64: 0x0  nop
    ctx->pc = 0x10ed64u;
    // NOP
label_10ed68:
    // 0x10ed68: 0xc043b34  jal         func_10ECD0
    ctx->pc = 0x10ED68u;
    SET_GPR_U32(ctx, 31, 0x10ED70u);
    ctx->pc = 0x10ED6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10ED68u;
    // 0x10ed6c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10ECD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10ECD0u, 0x10ED68u, 0x10ED70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10ED70u;
label_10ed70:
    // 0x10ed70: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x10ed70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x10ed74: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x10ed74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ed78: 0xc043b38  jal         func_10ECE0
    ctx->pc = 0x10ED78u;
    SET_GPR_U32(ctx, 31, 0x10ED80u);
    ctx->pc = 0x10ED7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10ED78u;
    // 0x10ed7c: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10ECE0u, 0x10ED78u, 0x10ED80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10ED80u;
label_10ed80:
    // 0x10ed80: 0x2e420008  sltiu       $v0, $s2, 0x8
    ctx->pc = 0x10ed80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x10ed84: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x10ED84u;
    {
        const bool branch_taken_0x10ed84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10ed84) {
            ctx->pc = 0x10ED88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10ED84u;
            // 0x10ed88: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10ED68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ed68;
        }
    }
    ctx->pc = 0x10ED8Cu;
    // 0x10ed8c: 0xc043b34  jal         func_10ECD0
    ctx->pc = 0x10ED8Cu;
    SET_GPR_U32(ctx, 31, 0x10ED94u);
    ctx->pc = 0x10ED90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10ED8Cu;
    // 0x10ed90: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10ECD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10ECD0u, 0x10ED8Cu, 0x10ED94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10ED94u;
label_10ed94:
    // 0x10ed94: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x10ed94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x10ed98: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x10ed98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10ed9c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x10ed9cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10eda0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x10eda0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10eda4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10eda4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10eda8: 0xac623fb0  sw          $v0, 0x3FB0($v1)
    ctx->pc = 0x10eda8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x353FB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x353FB0u, _value); } while (0);
    // 0x10edac: 0x3e00008  jr          $ra
    ctx->pc = 0x10EDACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10EDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EDACu;
        // 0x10edb0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10EDACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10EDB4u;
    // 0x10edb4: 0x0  nop
    ctx->pc = 0x10edb4u;
    // NOP
    // 0x10edb8: 0x24030055  addiu       $v1, $zero, 0x55
    ctx->pc = 0x10edb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x10edbc: 0xc  syscall     0
    ctx->pc = 0x10edbcu;
    ctx->pc = 0x10EDC0u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_10edc0:
    // 0x10edc0: 0x3e00008  jr          $ra
    ctx->pc = 0x10EDC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10EDC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10EDC8u;
label_10edc8:
    // 0x10edc8: 0x2403ffab  addiu       $v1, $zero, -0x55
    ctx->pc = 0x10edc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967211));
    // 0x10edcc: 0xc  syscall     0
    ctx->pc = 0x10edccu;
    ctx->pc = 0x10EDD0u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_10edd0:
    // 0x10edd0: 0x3e00008  jr          $ra
    ctx->pc = 0x10EDD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10EDD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10EDD8u;
}
