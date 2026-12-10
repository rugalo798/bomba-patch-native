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

// Function: sub_0010EDD8
// Address: 0x10edd8 - 0x10eeb8
void sub_0010EDD8_0x10edd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010EDD8_0x10edd8");
#endif

    switch (ctx->pc) {
        case 0x10ede0u: goto label_10ede0;
        case 0x10ede8u: goto label_10ede8;
        case 0x10ee04u: goto label_10ee04;
        case 0x10ee0cu: goto label_10ee0c;
        case 0x10ee18u: goto label_10ee18;
        case 0x10ee20u: goto label_10ee20;
        case 0x10ee28u: goto label_10ee28;
        case 0x10ee30u: goto label_10ee30;
        case 0x10ee38u: goto label_10ee38;
        case 0x10ee40u: goto label_10ee40;
        case 0x10ee48u: goto label_10ee48;
        case 0x10ee50u: goto label_10ee50;
        case 0x10ee58u: goto label_10ee58;
        case 0x10ee60u: goto label_10ee60;
        case 0x10ee68u: goto label_10ee68;
        case 0x10ee70u: goto label_10ee70;
        case 0x10ee78u: goto label_10ee78;
        case 0x10ee88u: goto label_10ee88;
        case 0x10ee9cu: goto label_10ee9c;
        case 0x10eea4u: goto label_10eea4;
        case 0x10eeacu: goto label_10eeac;
        default: break;
    }

    ctx->pc = 0x10edd8u;

label_10edd8:
    // 0x10edd8: 0x24030056  addiu       $v1, $zero, 0x56
    ctx->pc = 0x10edd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x10eddc: 0xc  syscall     0
    ctx->pc = 0x10eddcu;
    ctx->pc = 0x10EDE0u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_10ede0:
    // 0x10ede0: 0x3e00008  jr          $ra
    ctx->pc = 0x10EDE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10EDE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10EDE8u;
label_10ede8:
    // 0x10ede8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10ede8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10edec: 0x2482fff3  addiu       $v0, $a0, -0xD
    ctx->pc = 0x10edecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967283));
    // 0x10edf0: 0x2c420023  sltiu       $v0, $v0, 0x23
    ctx->pc = 0x10edf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)35) ? 1 : 0);
    // 0x10edf4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10EDF4u;
    {
        const bool branch_taken_0x10edf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10EDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EDF4u;
        // 0x10edf8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10edf4) {
            ctx->pc = 0x10EE04u;
            goto label_10ee04;
        }
    }
    ctx->pc = 0x10EDFCu;
    // 0x10edfc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x10EDFCu;
    {
        const bool branch_taken_0x10edfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EDFCu;
        // 0x10ee00: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10edfc) {
            ctx->pc = 0x10EE0Cu;
            goto label_10ee0c;
        }
    }
    ctx->pc = 0x10EE04u;
label_10ee04:
    // 0x10ee04: 0xc043b76  jal         func_10EDD8
    ctx->pc = 0x10EE04u;
    SET_GPR_U32(ctx, 31, 0x10EE0Cu);
    ctx->pc = 0x10EDD8u;
    goto label_10edd8;
    ctx->pc = 0x10EE0Cu;
label_10ee0c:
    // 0x10ee0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10ee0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10ee10: 0x3e00008  jr          $ra
    ctx->pc = 0x10EE10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10EE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EE10u;
        // 0x10ee14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10EE10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10EE18u;
label_10ee18:
    // 0x10ee18: 0x2403ffaa  addiu       $v1, $zero, -0x56
    ctx->pc = 0x10ee18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967210));
    // 0x10ee1c: 0xc  syscall     0
    ctx->pc = 0x10ee1cu;
    ctx->pc = 0x10EE20u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_10ee20:
    // 0x10ee20: 0x3e00008  jr          $ra
    ctx->pc = 0x10EE20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10EE20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10EE28u;
label_10ee28:
    // 0x10ee28: 0x24030057  addiu       $v1, $zero, 0x57
    ctx->pc = 0x10ee28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x10ee2c: 0xc  syscall     0
    ctx->pc = 0x10ee2cu;
    ctx->pc = 0x10EE30u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_10ee30:
    // 0x10ee30: 0x3e00008  jr          $ra
    ctx->pc = 0x10EE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10EE30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10EE38u;
label_10ee38:
    // 0x10ee38: 0x2403ffa9  addiu       $v1, $zero, -0x57
    ctx->pc = 0x10ee38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967209));
    // 0x10ee3c: 0xc  syscall     0
    ctx->pc = 0x10ee3cu;
    ctx->pc = 0x10EE40u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_10ee40:
    // 0x10ee40: 0x3e00008  jr          $ra
    ctx->pc = 0x10EE40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10EE40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10EE48u;
label_10ee48:
    // 0x10ee48: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x10ee48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x10ee4c: 0xc  syscall     0
    ctx->pc = 0x10ee4cu;
    ctx->pc = 0x10EE50u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_10ee50:
    // 0x10ee50: 0x3e00008  jr          $ra
    ctx->pc = 0x10EE50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10EE50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10EE58u;
label_10ee58:
    // 0x10ee58: 0x2403ffa8  addiu       $v1, $zero, -0x58
    ctx->pc = 0x10ee58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967208));
    // 0x10ee5c: 0xc  syscall     0
    ctx->pc = 0x10ee5cu;
    ctx->pc = 0x10EE60u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_10ee60:
    // 0x10ee60: 0x3e00008  jr          $ra
    ctx->pc = 0x10EE60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10EE60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10EE68u;
label_10ee68:
    // 0x10ee68: 0x24030059  addiu       $v1, $zero, 0x59
    ctx->pc = 0x10ee68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x10ee6c: 0xc  syscall     0
    ctx->pc = 0x10ee6cu;
    ctx->pc = 0x10EE70u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_10ee70:
    // 0x10ee70: 0x3e00008  jr          $ra
    ctx->pc = 0x10EE70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10EE70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10EE78u;
label_10ee78:
    // 0x10ee78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10ee78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10ee7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10ee7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10ee80: 0xc0415f0  jal         func_1057C0
    ctx->pc = 0x10EE80u;
    SET_GPR_U32(ctx, 31, 0x10EE88u);
    ctx->pc = 0x1057C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1057C0u, 0x10EE80u, 0x10EE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EE88u;
label_10ee88:
    // 0x10ee88: 0x3c030200  lui         $v1, 0x200
    ctx->pc = 0x10ee88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)512 << 16));
    // 0x10ee8c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x10EE8Cu;
    {
        const bool branch_taken_0x10ee8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x10ee8c) {
            ctx->pc = 0x10EEA4u;
            goto label_10eea4;
        }
    }
    ctx->pc = 0x10EE94u;
    // 0x10ee94: 0xc043bae  jal         func_10EEB8
    ctx->pc = 0x10EE94u;
    SET_GPR_U32(ctx, 31, 0x10EE9Cu);
    ctx->pc = 0x10EEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EEB8u, 0x10EE94u, 0x10EE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EE9Cu;
label_10ee9c:
    // 0x10ee9c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x10EE9Cu;
    {
        const bool branch_taken_0x10ee9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EE9Cu;
        // 0x10eea0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ee9c) {
            ctx->pc = 0x10EEB0u;
            goto label_10eeb0;
        }
    }
    ctx->pc = 0x10EEA4u;
label_10eea4:
    // 0x10eea4: 0xc0415f4  jal         func_1057D0
    ctx->pc = 0x10EEA4u;
    SET_GPR_U32(ctx, 31, 0x10EEACu);
    ctx->pc = 0x1057D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1057D0u, 0x10EEA4u, 0x10EEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EEACu;
label_10eeac:
    // 0x10eeac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10eeacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_10eeb0:
    // 0x10eeb0: 0x3e00008  jr          $ra
    ctx->pc = 0x10EEB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10EEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EEB0u;
        // 0x10eeb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10EEB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10EEB8u;
}
