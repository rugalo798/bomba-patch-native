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

// Function: sub_002ABB90
// Address: 0x2abb90 - 0x2abc00
void sub_002ABB90_0x2abb90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002ABB90_0x2abb90");
#endif

    switch (ctx->pc) {
        case 0x2abba0u: goto label_2abba0;
        case 0x2abba8u: goto label_2abba8;
        case 0x2abbb0u: goto label_2abbb0;
        case 0x2abbb8u: goto label_2abbb8;
        case 0x2abbc8u: goto label_2abbc8;
        case 0x2abbd0u: goto label_2abbd0;
        case 0x2abbd8u: goto label_2abbd8;
        case 0x2abbe0u: goto label_2abbe0;
        case 0x2abbe8u: goto label_2abbe8;
        case 0x2abbf0u: goto label_2abbf0;
        default: break;
    }

    ctx->pc = 0x2abb90u;

    // 0x2abb90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2abb90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2abb94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2abb94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2abb98: 0xc2f8ad8  jal         func_BE2B60
    ctx->pc = 0x2ABB98u;
    SET_GPR_U32(ctx, 31, 0x2ABBA0u);
    ctx->pc = 0xBE2B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2B60u, 0x2ABB98u, 0x2ABBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABBA0u;
label_2abba0:
    // 0x2abba0: 0xc2f8978  jal         func_BE25E0
    ctx->pc = 0x2ABBA0u;
    SET_GPR_U32(ctx, 31, 0x2ABBA8u);
    ctx->pc = 0xBE25E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE25E0u, 0x2ABBA0u, 0x2ABBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABBA8u;
label_2abba8:
    // 0x2abba8: 0xc2f86bc  jal         func_BE1AF0
    ctx->pc = 0x2ABBA8u;
    SET_GPR_U32(ctx, 31, 0x2ABBB0u);
    ctx->pc = 0xBE1AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1AF0u, 0x2ABBA8u, 0x2ABBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABBB0u;
label_2abbb0:
    // 0x2abbb0: 0xc2f8ac8  jal         func_BE2B20
    ctx->pc = 0x2ABBB0u;
    SET_GPR_U32(ctx, 31, 0x2ABBB8u);
    ctx->pc = 0xBE2B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2B20u, 0x2ABBB0u, 0x2ABBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABBB8u;
label_2abbb8:
    // 0x2abbb8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2ABBB8u;
    {
        const bool branch_taken_0x2abbb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2abbb8) {
            ctx->pc = 0x2ABBD8u;
            goto label_2abbd8;
        }
    }
    ctx->pc = 0x2ABBC0u;
    // 0x2abbc0: 0xc2f8398  jal         func_BE0E60
    ctx->pc = 0x2ABBC0u;
    SET_GPR_U32(ctx, 31, 0x2ABBC8u);
    ctx->pc = 0xBE0E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE0E60u, 0x2ABBC0u, 0x2ABBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABBC8u;
label_2abbc8:
    // 0x2abbc8: 0xc2f881c  jal         func_BE2070
    ctx->pc = 0x2ABBC8u;
    SET_GPR_U32(ctx, 31, 0x2ABBD0u);
    ctx->pc = 0xBE2070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2070u, 0x2ABBC8u, 0x2ABBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABBD0u;
label_2abbd0:
    // 0x2abbd0: 0xc2f763c  jal         func_BDD8F0
    ctx->pc = 0x2ABBD0u;
    SET_GPR_U32(ctx, 31, 0x2ABBD8u);
    ctx->pc = 0xBDD8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD8F0u, 0x2ABBD0u, 0x2ABBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABBD8u;
label_2abbd8:
    // 0x2abbd8: 0xc2f7b24  jal         func_BDEC90
    ctx->pc = 0x2ABBD8u;
    SET_GPR_U32(ctx, 31, 0x2ABBE0u);
    ctx->pc = 0xBDEC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDEC90u, 0x2ABBD8u, 0x2ABBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABBE0u;
label_2abbe0:
    // 0x2abbe0: 0xc2f7ffc  jal         func_BDFFF0
    ctx->pc = 0x2ABBE0u;
    SET_GPR_U32(ctx, 31, 0x2ABBE8u);
    ctx->pc = 0xBDFFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDFFF0u, 0x2ABBE0u, 0x2ABBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABBE8u;
label_2abbe8:
    // 0x2abbe8: 0xc3085e4  jal         func_C21790
    ctx->pc = 0x2ABBE8u;
    SET_GPR_U32(ctx, 31, 0x2ABBF0u);
    ctx->pc = 0xC21790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC21790u, 0x2ABBE8u, 0x2ABBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABBF0u;
label_2abbf0:
    // 0x2abbf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2abbf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2abbf4: 0x3e00008  jr          $ra
    ctx->pc = 0x2ABBF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ABBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ABBF4u;
        // 0x2abbf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ABBF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ABBFCu;
    // 0x2abbfc: 0x0  nop
    ctx->pc = 0x2abbfcu;
    // NOP
    ctx->pc = 0x2abc00u;
}
