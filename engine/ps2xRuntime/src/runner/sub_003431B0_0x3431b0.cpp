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

// Function: sub_003431B0
// Address: 0x3431b0 - 0x343200
void sub_003431B0_0x3431b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003431B0_0x3431b0");
#endif

    switch (ctx->pc) {
        case 0x3431c0u: goto label_3431c0;
        case 0x3431e4u: goto label_3431e4;
        default: break;
    }

    ctx->pc = 0x3431b0u;

    // 0x3431b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3431b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3431b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3431b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3431b8: 0xc05d698  jal         func_175A60
    ctx->pc = 0x3431B8u;
    SET_GPR_U32(ctx, 31, 0x3431C0u);
    ctx->pc = 0x3431BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3431B8u;
    // 0x3431bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175A60u, 0x3431B8u, 0x3431C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3431C0u;
label_3431c0:
    // 0x3431c0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x3431c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3431c4: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x3431C4u;
    {
        const bool branch_taken_0x3431c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3431c4) {
            ctx->pc = 0x3431E4u;
            goto label_3431e4;
        }
    }
    ctx->pc = 0x3431CCu;
    // 0x3431cc: 0x9383a1f4  lbu         $v1, -0x5E0C($gp)
    ctx->pc = 0x3431ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943220)));
    // 0x3431d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3431d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3431d4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3431D4u;
    {
        const bool branch_taken_0x3431d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3431d4) {
            ctx->pc = 0x3431E4u;
            goto label_3431e4;
        }
    }
    ctx->pc = 0x3431DCu;
    // 0x3431dc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3431DCu;
    {
        const bool branch_taken_0x3431dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3431E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3431DCu;
        // 0x3431e0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3431dc) {
            ctx->pc = 0x3431ECu;
            goto label_3431ec;
        }
    }
    ctx->pc = 0x3431E4u;
label_3431e4:
    // 0x3431e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3431e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3431e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3431e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3431ec:
    // 0x3431ec: 0x3e00008  jr          $ra
    ctx->pc = 0x3431ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3431F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3431ECu;
        // 0x3431f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3431ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3431F4u;
    // 0x3431f4: 0x0  nop
    ctx->pc = 0x3431f4u;
    // NOP
    // 0x3431f8: 0x0  nop
    ctx->pc = 0x3431f8u;
    // NOP
    // 0x3431fc: 0x0  nop
    ctx->pc = 0x3431fcu;
    // NOP
    ctx->pc = 0x343200u;
}
