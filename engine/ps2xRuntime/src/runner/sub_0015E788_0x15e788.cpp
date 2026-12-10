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

// Function: sub_0015E788
// Address: 0x15e788 - 0x15e7c8
void sub_0015E788_0x15e788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E788_0x15e788");
#endif

    switch (ctx->pc) {
        case 0x15e79cu: goto label_15e79c;
        case 0x15e7a4u: goto label_15e7a4;
        default: break;
    }

    ctx->pc = 0x15e788u;

    // 0x15e788: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15e788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15e78c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15e78cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15e790: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15e790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15e794: 0xc057aa2  jal         func_15EA88
    ctx->pc = 0x15E794u;
    SET_GPR_U32(ctx, 31, 0x15E79Cu);
    ctx->pc = 0x15E798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E794u;
    // 0x15e798: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EA88u, 0x15E794u, 0x15E79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E79Cu;
label_15e79c:
    // 0x15e79c: 0xc057836  jal         func_15E0D8
    ctx->pc = 0x15E79Cu;
    SET_GPR_U32(ctx, 31, 0x15E7A4u);
    ctx->pc = 0x15E0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E0D8u, 0x15E79Cu, 0x15E7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E7A4u;
label_15e7a4:
    // 0x15e7a4: 0x82030049  lb          $v1, 0x49($s0)
    ctx->pc = 0x15e7a4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 73)));
    // 0x15e7a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15e7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15e7ac: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x15E7ACu;
    {
        const bool branch_taken_0x15e7ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x15e7ac) {
            ctx->pc = 0x15E7B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15E7ACu;
            // 0x15e7b0: 0xa2030046  sb          $v1, 0x46($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 70), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15E7B4u;
            goto label_15e7b4;
        }
    }
    ctx->pc = 0x15E7B4u;
label_15e7b4:
    // 0x15e7b4: 0xa2000045  sb          $zero, 0x45($s0)
    ctx->pc = 0x15e7b4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 69), (uint8_t)GPR_U32(ctx, 0));
    // 0x15e7b8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15e7b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15e7bc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15e7bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e7c0: 0x805783c  j           func_15E0F0
    ctx->pc = 0x15E7C0u;
    ctx->pc = 0x15E7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E7C0u;
    // 0x15e7c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E0F0u;
    sub_0015E0F0_0x15e0f0(rdram, ctx, runtime); return;
    ctx->pc = 0x15E7C8u;
}
