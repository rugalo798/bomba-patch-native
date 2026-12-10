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

// Function: sub_001596C8
// Address: 0x1596c8 - 0x159738
void sub_001596C8_0x1596c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001596C8_0x1596c8");
#endif

    switch (ctx->pc) {
        case 0x1596f0u: goto label_1596f0;
        case 0x159714u: goto label_159714;
        case 0x15971cu: goto label_15971c;
        case 0x159724u: goto label_159724;
        default: break;
    }

    ctx->pc = 0x1596c8u;

    // 0x1596c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1596c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1596cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1596ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1596d0: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1596D0u;
    {
        const bool branch_taken_0x1596d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1596D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1596D0u;
        // 0x1596d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1596d0) {
            ctx->pc = 0x1596F0u;
            goto label_1596f0;
        }
    }
    ctx->pc = 0x1596D8u;
    // 0x1596d8: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x1596d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1596dc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1596DCu;
    {
        const bool branch_taken_0x1596dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1596E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1596DCu;
        // 0x1596e0: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1596dc) {
            ctx->pc = 0x1596F0u;
            goto label_1596f0;
        }
    }
    ctx->pc = 0x1596E4u;
    // 0x1596e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1596e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1596e8: 0x8057e90  j           func_15FA40
    ctx->pc = 0x1596E8u;
    ctx->pc = 0x1596ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1596E8u;
    // 0x1596ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15FA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15FA40u, 0x1596E8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1596F0u;
label_1596f0:
    // 0x1596f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1596f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1596f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1596F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1596F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1596F4u;
        // 0x1596f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1596F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1596FCu;
    // 0x1596fc: 0x0  nop
    ctx->pc = 0x1596fcu;
    // NOP
    // 0x159700: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x159700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x159704: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x159704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x159708: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x159708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15970c: 0xc0565d4  jal         func_159750
    ctx->pc = 0x15970Cu;
    SET_GPR_U32(ctx, 31, 0x159714u);
    ctx->pc = 0x159710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15970Cu;
    // 0x159710: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x15970Cu, 0x159714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159714u;
label_159714:
    // 0x159714: 0xc0565ce  jal         func_159738
    ctx->pc = 0x159714u;
    SET_GPR_U32(ctx, 31, 0x15971Cu);
    ctx->pc = 0x159718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159714u;
    // 0x159718: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159738u, 0x159714u, 0x15971Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15971Cu;
label_15971c:
    // 0x15971c: 0xc0565da  jal         func_159768
    ctx->pc = 0x15971Cu;
    SET_GPR_U32(ctx, 31, 0x159724u);
    ctx->pc = 0x159720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15971Cu;
    // 0x159720: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159768u, 0x15971Cu, 0x159724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159724u;
label_159724:
    // 0x159724: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x159724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x159728: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x159728u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15972c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15972cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x159730: 0x3e00008  jr          $ra
    ctx->pc = 0x159730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x159734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159730u;
        // 0x159734: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x159738u;
}
