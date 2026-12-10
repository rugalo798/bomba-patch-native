#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008CFCB8
// Address: 0x8cfcb8 - 0x8cfd50
void title_sub_008CFCB8_0x8cfcb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CFCB8_0x8cfcb8");
#endif

    switch (ctx->pc) {
        case 0x8cfcd0u: goto label_8cfcd0;
        case 0x8cfcdcu: goto label_8cfcdc;
        case 0x8cfce8u: goto label_8cfce8;
        case 0x8cfcf4u: goto label_8cfcf4;
        case 0x8cfd00u: goto label_8cfd00;
        case 0x8cfd0cu: goto label_8cfd0c;
        case 0x8cfd18u: goto label_8cfd18;
        case 0x8cfd24u: goto label_8cfd24;
        case 0x8cfd30u: goto label_8cfd30;
        case 0x8cfd3cu: goto label_8cfd3c;
        default: break;
    }

    ctx->pc = 0x8cfcb8u;

    // 0x8cfcb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8cfcb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8cfcbc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x8cfcbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cfcc0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8cfcc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8cfcc4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8cfcc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x8cfcc8: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CFCC8u;
    SET_GPR_U32(ctx, 31, 0x8CFCD0u);
    ctx->pc = 0x8CFCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFCC8u;
    // 0x8cfccc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CFCC8u, 0x8CFCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CFCD0u;
label_8cfcd0:
    // 0x8cfcd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cfcd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cfcd4: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CFCD4u;
    SET_GPR_U32(ctx, 31, 0x8CFCDCu);
    ctx->pc = 0x8CFCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFCD4u;
    // 0x8cfcd8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CFCD4u, 0x8CFCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CFCDCu;
label_8cfcdc:
    // 0x8cfcdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cfcdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cfce0: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CFCE0u;
    SET_GPR_U32(ctx, 31, 0x8CFCE8u);
    ctx->pc = 0x8CFCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFCE0u;
    // 0x8cfce4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CFCE0u, 0x8CFCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CFCE8u;
label_8cfce8:
    // 0x8cfce8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cfce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cfcec: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CFCECu;
    SET_GPR_U32(ctx, 31, 0x8CFCF4u);
    ctx->pc = 0x8CFCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFCECu;
    // 0x8cfcf0: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CFCECu, 0x8CFCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CFCF4u;
label_8cfcf4:
    // 0x8cfcf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cfcf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cfcf8: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CFCF8u;
    SET_GPR_U32(ctx, 31, 0x8CFD00u);
    ctx->pc = 0x8CFCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFCF8u;
    // 0x8cfcfc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CFCF8u, 0x8CFD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CFD00u;
label_8cfd00:
    // 0x8cfd00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cfd00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cfd04: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CFD04u;
    SET_GPR_U32(ctx, 31, 0x8CFD0Cu);
    ctx->pc = 0x8CFD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFD04u;
    // 0x8cfd08: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CFD04u, 0x8CFD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CFD0Cu;
label_8cfd0c:
    // 0x8cfd0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cfd0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cfd10: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CFD10u;
    SET_GPR_U32(ctx, 31, 0x8CFD18u);
    ctx->pc = 0x8CFD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFD10u;
    // 0x8cfd14: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CFD10u, 0x8CFD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CFD18u;
label_8cfd18:
    // 0x8cfd18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cfd18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cfd1c: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CFD1Cu;
    SET_GPR_U32(ctx, 31, 0x8CFD24u);
    ctx->pc = 0x8CFD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFD1Cu;
    // 0x8cfd20: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CFD1Cu, 0x8CFD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CFD24u;
label_8cfd24:
    // 0x8cfd24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cfd24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cfd28: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CFD28u;
    SET_GPR_U32(ctx, 31, 0x8CFD30u);
    ctx->pc = 0x8CFD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFD28u;
    // 0x8cfd2c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CFD28u, 0x8CFD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CFD30u;
label_8cfd30:
    // 0x8cfd30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cfd30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cfd34: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CFD34u;
    SET_GPR_U32(ctx, 31, 0x8CFD3Cu);
    ctx->pc = 0x8CFD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFD34u;
    // 0x8cfd38: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CFD34u, 0x8CFD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CFD3Cu;
label_8cfd3c:
    // 0x8cfd3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x8cfd3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cfd40: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8cfd40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cfd44: 0x3e00008  jr          $ra
    ctx->pc = 0x8CFD44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CFD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CFD44u;
        // 0x8cfd48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CFD44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CFD4Cu;
    // 0x8cfd4c: 0x0  nop
    ctx->pc = 0x8cfd4cu;
    // NOP
    ctx->pc = 0x8cfd50u;
}
