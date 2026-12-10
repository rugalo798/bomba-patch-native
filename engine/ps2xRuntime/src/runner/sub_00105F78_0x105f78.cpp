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

// Function: sub_00105F78
// Address: 0x105f78 - 0x106060
void sub_00105F78_0x105f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105F78_0x105f78");
#endif

    switch (ctx->pc) {
        case 0x105fa8u: goto label_105fa8;
        case 0x105fb0u: goto label_105fb0;
        case 0x105fc8u: goto label_105fc8;
        case 0x105fe0u: goto label_105fe0;
        case 0x105ff0u: goto label_105ff0;
        case 0x106000u: goto label_106000;
        case 0x106010u: goto label_106010;
        case 0x106020u: goto label_106020;
        case 0x106030u: goto label_106030;
        case 0x106040u: goto label_106040;
        case 0x106050u: goto label_106050;
        default: break;
    }

    ctx->pc = 0x105f78u;

    // 0x105f78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x105f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x105f7c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x105f7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x105f80: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x105f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x105f84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x105f84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105f88: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x105f88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x105f8c: 0x40106000  mfc0        $s0, Status
    ctx->pc = 0x105f8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ctx->cop0_status);
    // 0x105f90: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x105f90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x105f94: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x105f94u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x105f98: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x105F98u;
    {
        const bool branch_taken_0x105f98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x105f98) {
            ctx->pc = 0x105FA8u;
            goto label_105fa8;
        }
    }
    ctx->pc = 0x105FA0u;
    // 0x105fa0: 0xc043d08  jal         func_10F420
    ctx->pc = 0x105FA0u;
    SET_GPR_U32(ctx, 31, 0x105FA8u);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x105FA0u, 0x105FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105FA8u;
label_105fa8:
    // 0x105fa8: 0xc041430  jal         func_1050C0
    ctx->pc = 0x105FA8u;
    SET_GPR_U32(ctx, 31, 0x105FB0u);
    ctx->pc = 0x105FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105FA8u;
    // 0x105fac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1050C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1050C0u, 0x105FA8u, 0x105FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105FB0u;
label_105fb0:
    // 0x105fb0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x105fb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105fb4: 0xf  sync
    ctx->pc = 0x105fb4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x105fb8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x105FB8u;
    {
        const bool branch_taken_0x105fb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x105FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105FB8u;
        // 0x105fbc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105fb8) {
            ctx->pc = 0x105FCCu;
            goto label_105fcc;
        }
    }
    ctx->pc = 0x105FC0u;
    // 0x105fc0: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x105FC0u;
    SET_GPR_U32(ctx, 31, 0x105FC8u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x105FC0u, 0x105FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105FC8u;
label_105fc8:
    // 0x105fc8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x105fc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_105fcc:
    // 0x105fcc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x105fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x105fd0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x105fd0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x105fd4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x105fd4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x105fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x105FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x105FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105FD8u;
        // 0x105fdc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105FE0u;
label_105fe0:
    // 0x105fe0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x105fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x105fe4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x105fe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x105fe8: 0xc041440  jal         func_105100
    ctx->pc = 0x105FE8u;
    SET_GPR_U32(ctx, 31, 0x105FF0u);
    ctx->pc = 0x105100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105100u, 0x105FE8u, 0x105FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105FF0u;
label_105ff0:
    // 0x105ff0: 0xf  sync
    ctx->pc = 0x105ff0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x105ff4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x105ff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x105ff8: 0x3e00008  jr          $ra
    ctx->pc = 0x105FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x105FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105FF8u;
        // 0x105ffc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x106000u;
label_106000:
    // 0x106000: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x106000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x106004: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x106004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x106008: 0xc041444  jal         func_105110
    ctx->pc = 0x106008u;
    SET_GPR_U32(ctx, 31, 0x106010u);
    ctx->pc = 0x105110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105110u, 0x106008u, 0x106010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106010u;
label_106010:
    // 0x106010: 0xf  sync
    ctx->pc = 0x106010u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x106014: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x106014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x106018: 0x3e00008  jr          $ra
    ctx->pc = 0x106018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10601Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106018u;
        // 0x10601c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x106018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x106020u;
label_106020:
    // 0x106020: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x106020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x106024: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x106024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x106028: 0xc041448  jal         func_105120
    ctx->pc = 0x106028u;
    SET_GPR_U32(ctx, 31, 0x106030u);
    ctx->pc = 0x105120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105120u, 0x106028u, 0x106030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106030u;
label_106030:
    // 0x106030: 0xf  sync
    ctx->pc = 0x106030u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x106034: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x106034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x106038: 0x3e00008  jr          $ra
    ctx->pc = 0x106038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10603Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106038u;
        // 0x10603c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x106038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x106040u;
label_106040:
    // 0x106040: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x106040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x106044: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x106044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x106048: 0xc04144c  jal         func_105130
    ctx->pc = 0x106048u;
    SET_GPR_U32(ctx, 31, 0x106050u);
    ctx->pc = 0x105130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105130u, 0x106048u, 0x106050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106050u;
label_106050:
    // 0x106050: 0xf  sync
    ctx->pc = 0x106050u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x106054: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x106054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x106058: 0x3e00008  jr          $ra
    ctx->pc = 0x106058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10605Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106058u;
        // 0x10605c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x106058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x106060u;
}
