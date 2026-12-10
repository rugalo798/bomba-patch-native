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

// Function: sub_0010F580
// Address: 0x10f580 - 0x10f5c8
void sub_0010F580_0x10f580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010F580_0x10f580");
#endif

    switch (ctx->pc) {
        case 0x10f588u: goto label_10f588;
        case 0x10f590u: goto label_10f590;
        case 0x10f5b4u: goto label_10f5b4;
        default: break;
    }

    ctx->pc = 0x10f580u;

    // 0x10f580: 0x24030083  addiu       $v1, $zero, 0x83
    ctx->pc = 0x10f580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
    // 0x10f584: 0xc  syscall     0
    ctx->pc = 0x10f584u;
    ctx->pc = 0x10F588u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_10f588:
    // 0x10f588: 0x3e00008  jr          $ra
    ctx->pc = 0x10F588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10F590u;
label_10f590:
    // 0x10f590: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x10f590u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x10f594: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10f594u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10f598: 0x8c454288  lw          $a1, 0x4288($v0)
    ctx->pc = 0x10f598u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x354288u));
    // 0x10f59c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x10f59cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x10f5a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10f5a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x10f5a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10f5a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f5a8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x10f5a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10f5ac: 0xc043d3e  jal         func_10F4F8
    ctx->pc = 0x10F5ACu;
    SET_GPR_U32(ctx, 31, 0x10F5B4u);
    ctx->pc = 0x10F5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F5ACu;
    // 0x10f5b0: 0xa32821  addu        $a1, $a1, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F4F8u, 0x10F5ACu, 0x10F5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F5B4u;
label_10f5b4:
    // 0x10f5b4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x10f5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10f5b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10f5b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10f5bc: 0x3e00008  jr          $ra
    ctx->pc = 0x10F5BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10F5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F5BCu;
        // 0x10f5c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F5BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10F5C4u;
    // 0x10f5c4: 0x0  nop
    ctx->pc = 0x10f5c4u;
    // NOP
    ctx->pc = 0x10f5c8u;
}
