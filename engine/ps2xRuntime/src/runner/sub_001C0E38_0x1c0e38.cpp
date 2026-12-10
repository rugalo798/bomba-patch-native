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

// Function: sub_001C0E38
// Address: 0x1c0e38 - 0x1c0e58
void sub_001C0E38_0x1c0e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0E38_0x1c0e38");
#endif

    ctx->pc = 0x1c0e38u;

    // 0x1c0e38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c0e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c0e3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c0e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c0e40: 0x8485000e  lh          $a1, 0xE($a0)
    ctx->pc = 0x1c0e40u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x1c0e44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c0e44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c0e48: 0x8c840054  lw          $a0, 0x54($a0)
    ctx->pc = 0x1c0e48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x1c0e4c: 0x806ef2e  j           func_1BBCB8
    ctx->pc = 0x1C0E4Cu;
    ctx->pc = 0x1C0E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0E4Cu;
    // 0x1c0e50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBCB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBCB8u, 0x1C0E4Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1C0E54u;
    // 0x1c0e54: 0x0  nop
    ctx->pc = 0x1c0e54u;
    // NOP
    ctx->pc = 0x1c0e58u;
}
