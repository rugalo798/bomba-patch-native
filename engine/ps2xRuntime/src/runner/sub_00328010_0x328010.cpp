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

// Function: sub_00328010
// Address: 0x328010 - 0x328060
void sub_00328010_0x328010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00328010_0x328010");
#endif

    switch (ctx->pc) {
        case 0x32803cu: goto label_32803c;
        case 0x328048u: goto label_328048;
        default: break;
    }

    ctx->pc = 0x328010u;

    // 0x328010: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x328010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x328014: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x328014u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x328018: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x328018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x32801c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x32801cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x328020: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x328020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x328024: 0x24a56f00  addiu       $a1, $a1, 0x6F00
    ctx->pc = 0x328024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28416));
    // 0x328028: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x328028u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32802c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x32802cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x328030: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x328030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x328034: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x328034u;
    SET_GPR_U32(ctx, 31, 0x32803Cu);
    ctx->pc = 0x328038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328034u;
    // 0x328038: 0x24e76a98  addiu       $a3, $a3, 0x6A98 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x328034u, 0x32803Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32803Cu;
label_32803c:
    // 0x32803c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32803cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328040: 0xc0c71b8  jal         func_31C6E0
    ctx->pc = 0x328040u;
    SET_GPR_U32(ctx, 31, 0x328048u);
    ctx->pc = 0x328044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328040u;
    // 0x328044: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6E0u, 0x328040u, 0x328048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328048u;
label_328048:
    // 0x328048: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x328048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32804c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32804cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x328050: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x328050u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x328054: 0x3e00008  jr          $ra
    ctx->pc = 0x328054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328054u;
        // 0x328058: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32805Cu;
    // 0x32805c: 0x0  nop
    ctx->pc = 0x32805cu;
    // NOP
    ctx->pc = 0x328060u;
}
