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

// Function: sub_0024B710
// Address: 0x24b710 - 0x24b7b0
void sub_0024B710_0x24b710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B710_0x24b710");
#endif

    switch (ctx->pc) {
        case 0x24b71cu: goto label_24b71c;
        case 0x24b724u: goto label_24b724;
        case 0x24b72cu: goto label_24b72c;
        case 0x24b740u: goto label_24b740;
        case 0x24b748u: goto label_24b748;
        case 0x24b780u: goto label_24b780;
        case 0x24b788u: goto label_24b788;
        case 0x24b790u: goto label_24b790;
        case 0x24b7a0u: goto label_24b7a0;
        default: break;
    }

    ctx->pc = 0x24b710u;

    // 0x24b710: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24b710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24b714: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24B714u;
    {
        const bool branch_taken_0x24b714 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B714u;
        // 0x24b718: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b714) {
            ctx->pc = 0x24B724u;
            goto label_24b724;
        }
    }
    ctx->pc = 0x24B71Cu;
label_24b71c:
    // 0x24b71c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x24B71Cu;
    {
        const bool branch_taken_0x24b71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B71Cu;
        // 0x24b720: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b71c) {
            ctx->pc = 0x24B788u;
            goto label_24b788;
        }
    }
    ctx->pc = 0x24B724u;
label_24b724:
    // 0x24b724: 0xc042248  jal         func_108920
    ctx->pc = 0x24B724u;
    SET_GPR_U32(ctx, 31, 0x24B72Cu);
    ctx->pc = 0x24B728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B724u;
    // 0x24b728: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108920u, 0x24B724u, 0x24B72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B72Cu;
label_24b72c:
    // 0x24b72c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24b72cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24b730: 0x24050770  addiu       $a1, $zero, 0x770
    ctx->pc = 0x24b730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1904));
    // 0x24b734: 0x2484c090  addiu       $a0, $a0, -0x3F70
    ctx->pc = 0x24b734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951056));
    // 0x24b738: 0xc042432  jal         func_1090C8
    ctx->pc = 0x24B738u;
    SET_GPR_U32(ctx, 31, 0x24B740u);
    ctx->pc = 0x24B73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B738u;
    // 0x24b73c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1090C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1090C8u, 0x24B738u, 0x24B740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B740u;
label_24b740:
    // 0x24b740: 0x4410009  bgez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x24B740u;
    {
        const bool branch_taken_0x24b740 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x24b740) {
            ctx->pc = 0x24B768u;
            goto label_24b768;
        }
    }
    ctx->pc = 0x24B748u;
label_24b748:
    // 0x24b748: 0x0  nop
    ctx->pc = 0x24b748u;
    // NOP
    // 0x24b74c: 0x0  nop
    ctx->pc = 0x24b74cu;
    // NOP
    // 0x24b750: 0x0  nop
    ctx->pc = 0x24b750u;
    // NOP
    // 0x24b754: 0x0  nop
    ctx->pc = 0x24b754u;
    // NOP
    // 0x24b758: 0x0  nop
    ctx->pc = 0x24b758u;
    // NOP
    // 0x24b75c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x24B75Cu;
    {
        const bool branch_taken_0x24b75c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24b75c) {
            ctx->pc = 0x24B748u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24b748;
        }
    }
    ctx->pc = 0x24B764u;
    // 0x24b764: 0x0  nop
    ctx->pc = 0x24b764u;
    // NOP
label_24b768:
    // 0x24b768: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24b768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24b76c: 0x8c42c0b4  lw          $v0, -0x3F4C($v0)
    ctx->pc = 0x24b76cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C0B4u));
    // 0x24b770: 0x1040ffee  beqz        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x24B770u;
    {
        const bool branch_taken_0x24b770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24b770) {
            ctx->pc = 0x24B72Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24b72c;
        }
    }
    ctx->pc = 0x24B778u;
    // 0x24b778: 0xc041578  jal         func_1055E0
    ctx->pc = 0x24B778u;
    SET_GPR_U32(ctx, 31, 0x24B780u);
    ctx->pc = 0x24B77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B778u;
    // 0x24b77c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1055E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1055E0u, 0x24B778u, 0x24B780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B780u;
label_24b780:
    // 0x24b780: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x24B780u;
    {
        const bool branch_taken_0x24b780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24b780) {
            ctx->pc = 0x24B71Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24b71c;
        }
    }
    ctx->pc = 0x24B788u;
label_24b788:
    // 0x24b788: 0x3e00008  jr          $ra
    ctx->pc = 0x24B788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B788u;
        // 0x24b78c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B790u;
label_24b790:
    // 0x24b790: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x24b790u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x24b794: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24b794u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24b798: 0x3e00008  jr          $ra
    ctx->pc = 0x24B798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B798u;
        // 0x24b79c: 0xac64c0b8  sw          $a0, -0x3F48($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294951096), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B7A0u;
label_24b7a0:
    // 0x24b7a0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24b7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24b7a4: 0x3e00008  jr          $ra
    ctx->pc = 0x24B7A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B7A4u;
        // 0x24b7a8: 0x9042c0b8  lbu         $v0, -0x3F48($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294951096)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B7A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B7ACu;
    // 0x24b7ac: 0x0  nop
    ctx->pc = 0x24b7acu;
    // NOP
    ctx->pc = 0x24b7b0u;
}
