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

// Function: sub_0024D9C0
// Address: 0x24d9c0 - 0x24da10
void sub_0024D9C0_0x24d9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D9C0_0x24d9c0");
#endif

    switch (ctx->pc) {
        case 0x24d9d0u: goto label_24d9d0;
        case 0x24d9e0u: goto label_24d9e0;
        case 0x24d9e8u: goto label_24d9e8;
        case 0x24d9f4u: goto label_24d9f4;
        default: break;
    }

    ctx->pc = 0x24d9c0u;

    // 0x24d9c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24d9c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24d9c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24d9c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24d9c8: 0xc093d18  jal         func_24F460
    ctx->pc = 0x24D9C8u;
    SET_GPR_U32(ctx, 31, 0x24D9D0u);
    ctx->pc = 0x24F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F460u, 0x24D9C8u, 0x24D9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D9D0u;
label_24d9d0:
    // 0x24d9d0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x24D9D0u;
    {
        const bool branch_taken_0x24d9d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24d9d0) {
            ctx->pc = 0x24D9D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24D9D0u;
            // 0x24d9d4: 0x27a4001c  addiu       $a0, $sp, 0x1C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24D9E0u;
            goto label_24d9e0;
        }
    }
    ctx->pc = 0x24D9D8u;
    // 0x24d9d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x24D9D8u;
    {
        const bool branch_taken_0x24d9d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D9D8u;
        // 0x24d9dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d9d8) {
            ctx->pc = 0x24D9F8u;
            goto label_24d9f8;
        }
    }
    ctx->pc = 0x24D9E0u;
label_24d9e0:
    // 0x24d9e0: 0xc093d5c  jal         func_24F570
    ctx->pc = 0x24D9E0u;
    SET_GPR_U32(ctx, 31, 0x24D9E8u);
    ctx->pc = 0x24F570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F570u, 0x24D9E0u, 0x24D9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D9E8u;
label_24d9e8:
    // 0x24d9e8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x24d9e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24d9ec: 0xc0950e8  jal         func_2543A0
    ctx->pc = 0x24D9ECu;
    SET_GPR_U32(ctx, 31, 0x24D9F4u);
    ctx->pc = 0x24D9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D9ECu;
    // 0x24d9f0: 0x27a5001c  addiu       $a1, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2543A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2543A0u, 0x24D9ECu, 0x24D9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D9F4u;
label_24d9f4:
    // 0x24d9f4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x24d9f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_24d9f8:
    // 0x24d9f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24d9f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d9fc: 0x3e00008  jr          $ra
    ctx->pc = 0x24D9FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D9FCu;
        // 0x24da00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D9FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DA04u;
    // 0x24da04: 0x0  nop
    ctx->pc = 0x24da04u;
    // NOP
    // 0x24da08: 0x0  nop
    ctx->pc = 0x24da08u;
    // NOP
    // 0x24da0c: 0x0  nop
    ctx->pc = 0x24da0cu;
    // NOP
    ctx->pc = 0x24da10u;
}
