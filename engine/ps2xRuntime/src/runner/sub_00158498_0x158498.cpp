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

// Function: sub_00158498
// Address: 0x158498 - 0x1584c8
void sub_00158498_0x158498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00158498_0x158498");
#endif

    switch (ctx->pc) {
        case 0x1584acu: goto label_1584ac;
        case 0x1584b4u: goto label_1584b4;
        default: break;
    }

    ctx->pc = 0x158498u;

    // 0x158498: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x158498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15849c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15849cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1584a0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1584a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1584a4: 0xc0565d4  jal         func_159750
    ctx->pc = 0x1584A4u;
    SET_GPR_U32(ctx, 31, 0x1584ACu);
    ctx->pc = 0x1584A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1584A4u;
    // 0x1584a8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x1584A4u, 0x1584ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1584ACu;
label_1584ac:
    // 0x1584ac: 0xc056132  jal         func_1584C8
    ctx->pc = 0x1584ACu;
    SET_GPR_U32(ctx, 31, 0x1584B4u);
    ctx->pc = 0x1584B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1584ACu;
    // 0x1584b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1584C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1584C8u, 0x1584ACu, 0x1584B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1584B4u;
label_1584b4:
    // 0x1584b4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1584b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1584b8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1584b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1584bc: 0x80565da  j           func_159768
    ctx->pc = 0x1584BCu;
    ctx->pc = 0x1584C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1584BCu;
    // 0x1584c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    sub_00159768_0x159768(rdram, ctx, runtime); return;
    ctx->pc = 0x1584C4u;
    // 0x1584c4: 0x0  nop
    ctx->pc = 0x1584c4u;
    // NOP
    ctx->pc = 0x1584c8u;
}
