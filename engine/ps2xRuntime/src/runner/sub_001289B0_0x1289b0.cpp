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

// Function: sub_001289B0
// Address: 0x1289b0 - 0x128a00
void sub_001289B0_0x1289b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001289B0_0x1289b0");
#endif

    ctx->pc = 0x1289b0u;

    // 0x1289b0: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x1289b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x1289b4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1289b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1289b8: 0x2463ae60  addiu       $v1, $v1, -0x51A0
    ctx->pc = 0x1289b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946400));
    // 0x1289bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1289bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1289c0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1289c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1289c4: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1289C4u;
    {
        const bool branch_taken_0x1289c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1289c4) {
            ctx->pc = 0x1289ECu;
            goto label_1289ec;
        }
    }
    ctx->pc = 0x1289CCu;
    // 0x1289cc: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1289CCu;
    {
        const bool branch_taken_0x1289cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1289cc) {
            ctx->pc = 0x1289ECu;
            goto label_1289ec;
        }
    }
    ctx->pc = 0x1289D4u;
    // 0x1289d4: 0xdc830010  ld          $v1, 0x10($a0)
    ctx->pc = 0x1289d4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1289d8: 0x64630001  daddiu      $v1, $v1, 0x1
    ctx->pc = 0x1289d8u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)1);
    // 0x1289dc: 0xfc830010  sd          $v1, 0x10($a0)
    ctx->pc = 0x1289dcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 3));
    // 0x1289e0: 0xdc830018  ld          $v1, 0x18($a0)
    ctx->pc = 0x1289e0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1289e4: 0x64630001  daddiu      $v1, $v1, 0x1
    ctx->pc = 0x1289e4u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)1);
    // 0x1289e8: 0xfc830018  sd          $v1, 0x18($a0)
    ctx->pc = 0x1289e8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 3));
label_1289ec:
    // 0x1289ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1289ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1289ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1289F4u;
    // 0x1289f4: 0x0  nop
    ctx->pc = 0x1289f4u;
    // NOP
    // 0x1289f8: 0x0  nop
    ctx->pc = 0x1289f8u;
    // NOP
    // 0x1289fc: 0x0  nop
    ctx->pc = 0x1289fcu;
    // NOP
    ctx->pc = 0x128a00u;
}
