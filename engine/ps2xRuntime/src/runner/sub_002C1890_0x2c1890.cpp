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

// Function: sub_002C1890
// Address: 0x2c1890 - 0x2c18c0
void sub_002C1890_0x2c1890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C1890_0x2c1890");
#endif

    switch (ctx->pc) {
        case 0x2c18acu: goto label_2c18ac;
        case 0x2c18b4u: goto label_2c18b4;
        default: break;
    }

    ctx->pc = 0x2c1890u;

    // 0x2c1890: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c1890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c1894: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c1894u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1898: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c1898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c189c: 0x8c860044  lw          $a2, 0x44($a0)
    ctx->pc = 0x2c189cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x2c18a0: 0xaf86a030  sw          $a2, -0x5FD0($gp)
    ctx->pc = 0x2c18a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942768), GPR_U32(ctx, 6));
    // 0x2c18a4: 0xc098c6c  jal         func_2631B0
    ctx->pc = 0x2C18A4u;
    SET_GPR_U32(ctx, 31, 0x2C18ACu);
    ctx->pc = 0x2C18A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C18A4u;
    // 0x2c18a8: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2631B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2631B0u, 0x2C18A4u, 0x2C18ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C18ACu;
label_2c18ac:
    // 0x2c18ac: 0xc098dd8  jal         func_263760
    ctx->pc = 0x2C18ACu;
    SET_GPR_U32(ctx, 31, 0x2C18B4u);
    ctx->pc = 0x2C18B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C18ACu;
    // 0x2c18b0: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263760u, 0x2C18ACu, 0x2C18B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C18B4u;
label_2c18b4:
    // 0x2c18b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c18b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c18b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2C18B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C18BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C18B8u;
        // 0x2c18bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C18B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C18C0u;
}
