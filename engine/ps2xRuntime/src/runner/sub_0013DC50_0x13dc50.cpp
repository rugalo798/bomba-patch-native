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

// Function: sub_0013DC50
// Address: 0x13dc50 - 0x13dc90
void sub_0013DC50_0x13dc50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013DC50_0x13dc50");
#endif

    switch (ctx->pc) {
        case 0x13dc78u: goto label_13dc78;
        case 0x13dc80u: goto label_13dc80;
        default: break;
    }

    ctx->pc = 0x13dc50u;

    // 0x13dc50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13dc50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13dc54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13dc54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13dc58: 0x8f839b10  lw          $v1, -0x64F0($gp)
    ctx->pc = 0x13dc58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941456)));
    // 0x13dc5c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x13DC5Cu;
    {
        const bool branch_taken_0x13dc5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x13dc5c) {
            ctx->pc = 0x13DC80u;
            goto label_13dc80;
        }
    }
    ctx->pc = 0x13DC64u;
    // 0x13dc64: 0x8f829b14  lw          $v0, -0x64EC($gp)
    ctx->pc = 0x13dc64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941460)));
    // 0x13dc68: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13DC68u;
    {
        const bool branch_taken_0x13dc68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DC68u;
        // 0x13dc6c: 0xaf809b10  sw          $zero, -0x64F0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941456), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dc68) {
            ctx->pc = 0x13DC78u;
            goto label_13dc78;
        }
    }
    ctx->pc = 0x13DC70u;
    // 0x13dc70: 0xc041578  jal         func_1055E0
    ctx->pc = 0x13DC70u;
    SET_GPR_U32(ctx, 31, 0x13DC78u);
    ctx->pc = 0x13DC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DC70u;
    // 0x13dc74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1055E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1055E0u, 0x13DC70u, 0x13DC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DC78u;
label_13dc78:
    // 0x13dc78: 0xc04f6ac  jal         func_13DAB0
    ctx->pc = 0x13DC78u;
    SET_GPR_U32(ctx, 31, 0x13DC80u);
    ctx->pc = 0x13DAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DAB0u, 0x13DC78u, 0x13DC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DC80u;
label_13dc80:
    // 0x13dc80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13dc80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13dc84: 0x3e00008  jr          $ra
    ctx->pc = 0x13DC84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13DC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DC84u;
        // 0x13dc88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13DC84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13DC8Cu;
    // 0x13dc8c: 0x0  nop
    ctx->pc = 0x13dc8cu;
    // NOP
    ctx->pc = 0x13dc90u;
}
