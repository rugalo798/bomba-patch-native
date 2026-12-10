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

// Function: sub_00128970
// Address: 0x128970 - 0x1289b0
void sub_00128970_0x128970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128970_0x128970");
#endif

    ctx->pc = 0x128970u;

    // 0x128970: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x128970u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x128974: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x128974u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x128978: 0x2463ae60  addiu       $v1, $v1, -0x51A0
    ctx->pc = 0x128978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946400));
    // 0x12897c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12897cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x128980: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x128980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x128984: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x128984u;
    {
        const bool branch_taken_0x128984 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x128984) {
            ctx->pc = 0x1289A0u;
            goto label_1289a0;
        }
    }
    ctx->pc = 0x12898Cu;
    // 0x12898c: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x12898Cu;
    {
        const bool branch_taken_0x12898c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x12898c) {
            ctx->pc = 0x1289A0u;
            goto label_1289a0;
        }
    }
    ctx->pc = 0x128994u;
    // 0x128994: 0xdc830010  ld          $v1, 0x10($a0)
    ctx->pc = 0x128994u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x128998: 0x6463ffff  daddiu      $v1, $v1, -0x1
    ctx->pc = 0x128998u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)4294967295);
    // 0x12899c: 0xfc830010  sd          $v1, 0x10($a0)
    ctx->pc = 0x12899cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 3));
label_1289a0:
    // 0x1289a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1289A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1289A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1289A8u;
    // 0x1289a8: 0x0  nop
    ctx->pc = 0x1289a8u;
    // NOP
    // 0x1289ac: 0x0  nop
    ctx->pc = 0x1289acu;
    // NOP
    ctx->pc = 0x1289b0u;
}
