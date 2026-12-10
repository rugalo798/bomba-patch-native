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

// Function: sub_00160718
// Address: 0x160718 - 0x160748
void sub_00160718_0x160718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160718_0x160718");
#endif

    switch (ctx->pc) {
        case 0x16072cu: goto label_16072c;
        case 0x160734u: goto label_160734;
        default: break;
    }

    ctx->pc = 0x160718u;

    // 0x160718: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x160718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16071c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16071cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x160720: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x160720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x160724: 0xc0554a6  jal         func_155298
    ctx->pc = 0x160724u;
    SET_GPR_U32(ctx, 31, 0x16072Cu);
    ctx->pc = 0x160728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160724u;
    // 0x160728: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x160724u, 0x16072Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16072Cu;
label_16072c:
    // 0x16072c: 0xc0581d2  jal         func_160748
    ctx->pc = 0x16072Cu;
    SET_GPR_U32(ctx, 31, 0x160734u);
    ctx->pc = 0x160730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16072Cu;
    // 0x160730: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160748u, 0x16072Cu, 0x160734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160734u;
label_160734:
    // 0x160734: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x160734u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160738: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x160738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16073c: 0x80554a8  j           func_1552A0
    ctx->pc = 0x16073Cu;
    ctx->pc = 0x160740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16073Cu;
    // 0x160740: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x160744u;
    // 0x160744: 0x0  nop
    ctx->pc = 0x160744u;
    // NOP
    ctx->pc = 0x160748u;
}
