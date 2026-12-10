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

// Function: sub_002C1800
// Address: 0x2c1800 - 0x2c1830
void sub_002C1800_0x2c1800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C1800_0x2c1800");
#endif

    switch (ctx->pc) {
        case 0x2c1810u: goto label_2c1810;
        default: break;
    }

    ctx->pc = 0x2c1800u;

    // 0x2c1800: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c1800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c1804: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c1804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c1808: 0xc098dd8  jal         func_263760
    ctx->pc = 0x2C1808u;
    SET_GPR_U32(ctx, 31, 0x2C1810u);
    ctx->pc = 0x2C180Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1808u;
    // 0x2c180c: 0x24040065  addiu       $a0, $zero, 0x65 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263760u, 0x2C1808u, 0x2C1810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1810u;
label_2c1810:
    // 0x2c1810: 0x24030065  addiu       $v1, $zero, 0x65
    ctx->pc = 0x2c1810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x2c1814: 0xaf83a034  sw          $v1, -0x5FCC($gp)
    ctx->pc = 0x2c1814u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942772), GPR_U32(ctx, 3));
    // 0x2c1818: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c1818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c181c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C181Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C1820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C181Cu;
        // 0x2c1820: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C181Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C1824u;
    // 0x2c1824: 0x0  nop
    ctx->pc = 0x2c1824u;
    // NOP
    // 0x2c1828: 0x0  nop
    ctx->pc = 0x2c1828u;
    // NOP
    // 0x2c182c: 0x0  nop
    ctx->pc = 0x2c182cu;
    // NOP
    ctx->pc = 0x2c1830u;
}
