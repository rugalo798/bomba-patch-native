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

// Function: sub_0016B718
// Address: 0x16b718 - 0x16b778
void sub_0016B718_0x16b718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016B718_0x16b718");
#endif

    switch (ctx->pc) {
        case 0x16b748u: goto label_16b748;
        default: break;
    }

    ctx->pc = 0x16b718u;

    // 0x16b718: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16b718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16b71c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16b71cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16b720: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16b720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16b724: 0x805a274  j           func_1689D0
    ctx->pc = 0x16B724u;
    ctx->pc = 0x16B728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B724u;
    // 0x16b728: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689D0u, 0x16B724u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x16B72Cu;
    // 0x16b72c: 0x0  nop
    ctx->pc = 0x16b72cu;
    // NOP
    // 0x16b730: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16b730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16b734: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16b734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16b738: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16b738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16b73c: 0x805a284  j           func_168A10
    ctx->pc = 0x16B73Cu;
    ctx->pc = 0x16B740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B73Cu;
    // 0x16b740: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168A10u, 0x16B73Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x16B744u;
    // 0x16b744: 0x0  nop
    ctx->pc = 0x16b744u;
    // NOP
label_16b748:
    // 0x16b748: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16b748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16b74c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16b74cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16b750: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16b750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16b754: 0x805a288  j           func_168A20
    ctx->pc = 0x16B754u;
    ctx->pc = 0x16B758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B754u;
    // 0x16b758: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168A20u, 0x16B754u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x16B75Cu;
    // 0x16b75c: 0x0  nop
    ctx->pc = 0x16b75cu;
    // NOP
    // 0x16b760: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16b760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16b764: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16b764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16b768: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16b768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16b76c: 0x805a29e  j           func_168A78
    ctx->pc = 0x16B76Cu;
    ctx->pc = 0x16B770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B76Cu;
    // 0x16b770: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168A78u, 0x16B76Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x16B774u;
    // 0x16b774: 0x0  nop
    ctx->pc = 0x16b774u;
    // NOP
    ctx->pc = 0x16b778u;
}
