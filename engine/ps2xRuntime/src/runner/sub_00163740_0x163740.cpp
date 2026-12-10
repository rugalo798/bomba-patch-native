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

// Function: sub_00163740
// Address: 0x163740 - 0x163758
void sub_00163740_0x163740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163740_0x163740");
#endif

    ctx->pc = 0x163740u;

    // 0x163740: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x163740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x163744: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x163744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x163748: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x163748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x16374c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16374cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163750: 0x8057748  j           func_15DD20
    ctx->pc = 0x163750u;
    ctx->pc = 0x163754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163750u;
    // 0x163754: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DD20u, 0x163750u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x163758u;
}
