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

// Function: sub_00162C98
// Address: 0x162c98 - 0x162ce8
void sub_00162C98_0x162c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162C98_0x162c98");
#endif

    switch (ctx->pc) {
        case 0x162cc4u: goto label_162cc4;
        case 0x162cccu: goto label_162ccc;
        case 0x162cd4u: goto label_162cd4;
        default: break;
    }

    ctx->pc = 0x162c98u;

    // 0x162c98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x162c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x162c9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x162c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x162ca0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x162ca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162ca4: 0x805726e  j           func_15C9B8
    ctx->pc = 0x162CA4u;
    ctx->pc = 0x162CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162CA4u;
    // 0x162ca8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C9B8u, 0x162CA4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x162CACu;
    // 0x162cac: 0x0  nop
    ctx->pc = 0x162cacu;
    // NOP
    // 0x162cb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x162cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x162cb4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x162cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x162cb8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x162cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x162cbc: 0xc0554a6  jal         func_155298
    ctx->pc = 0x162CBCu;
    SET_GPR_U32(ctx, 31, 0x162CC4u);
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x162CBCu, 0x162CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162CC4u;
label_162cc4:
    // 0x162cc4: 0xc058b3a  jal         func_162CE8
    ctx->pc = 0x162CC4u;
    SET_GPR_U32(ctx, 31, 0x162CCCu);
    ctx->pc = 0x162CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162CE8u, 0x162CC4u, 0x162CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162CCCu;
label_162ccc:
    // 0x162ccc: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x162CCCu;
    SET_GPR_U32(ctx, 31, 0x162CD4u);
    ctx->pc = 0x162CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162CCCu;
    // 0x162cd0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x162CCCu, 0x162CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162CD4u;
label_162cd4:
    // 0x162cd4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x162cd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x162cd8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x162cd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162cdc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x162cdcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162ce0: 0x3e00008  jr          $ra
    ctx->pc = 0x162CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162CE0u;
        // 0x162ce4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162CE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162CE8u;
}
