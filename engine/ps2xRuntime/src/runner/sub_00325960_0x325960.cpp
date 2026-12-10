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

// Function: sub_00325960
// Address: 0x325960 - 0x3259c0
void sub_00325960_0x325960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00325960_0x325960");
#endif

    switch (ctx->pc) {
        case 0x325970u: goto label_325970;
        case 0x325978u: goto label_325978;
        case 0x325980u: goto label_325980;
        case 0x325988u: goto label_325988;
        case 0x3259b0u: goto label_3259b0;
        default: break;
    }

    ctx->pc = 0x325960u;

    // 0x325960: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x325960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x325964: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x325964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x325968: 0xc0bcec4  jal         func_2F3B10
    ctx->pc = 0x325968u;
    SET_GPR_U32(ctx, 31, 0x325970u);
    ctx->pc = 0x2F3B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3B10u, 0x325968u, 0x325970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325970u;
label_325970:
    // 0x325970: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x325970u;
    {
        const bool branch_taken_0x325970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x325970) {
            ctx->pc = 0x325980u;
            goto label_325980;
        }
    }
    ctx->pc = 0x325978u;
label_325978:
    // 0x325978: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x325978u;
    {
        const bool branch_taken_0x325978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32597Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325978u;
        // 0x32597c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x325978) {
            ctx->pc = 0x3259B4u;
            goto label_3259b4;
        }
    }
    ctx->pc = 0x325980u;
label_325980:
    // 0x325980: 0xc0bcecc  jal         func_2F3B30
    ctx->pc = 0x325980u;
    SET_GPR_U32(ctx, 31, 0x325988u);
    ctx->pc = 0x2F3B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3B30u, 0x325980u, 0x325988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325988u;
label_325988:
    // 0x325988: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x325988u;
    {
        const bool branch_taken_0x325988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x325988) {
            ctx->pc = 0x325978u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_325978;
        }
    }
    ctx->pc = 0x325990u;
    // 0x325990: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x325990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x325994: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x325994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x325998: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x325998u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x32599c: 0x1043fff6  beq         $v0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x32599Cu;
    {
        const bool branch_taken_0x32599c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x32599c) {
            ctx->pc = 0x325978u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_325978;
        }
    }
    ctx->pc = 0x3259A4u;
    // 0x3259a4: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x3259a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x3259a8: 0xc0c70cc  jal         func_31C330
    ctx->pc = 0x3259A8u;
    SET_GPR_U32(ctx, 31, 0x3259B0u);
    ctx->pc = 0x3259ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3259A8u;
    // 0x3259ac: 0x24845920  addiu       $a0, $a0, 0x5920 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C330u, 0x3259A8u, 0x3259B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3259B0u;
label_3259b0:
    // 0x3259b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3259b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3259b4:
    // 0x3259b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3259b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3259b8: 0x3e00008  jr          $ra
    ctx->pc = 0x3259B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3259BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3259B8u;
        // 0x3259bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3259B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3259C0u;
}
