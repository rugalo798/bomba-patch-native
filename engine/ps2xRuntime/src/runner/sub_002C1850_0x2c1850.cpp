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

// Function: sub_002C1850
// Address: 0x2c1850 - 0x2c1890
void sub_002C1850_0x2c1850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C1850_0x2c1850");
#endif

    switch (ctx->pc) {
        case 0x2c1868u: goto label_2c1868;
        case 0x2c1870u: goto label_2c1870;
        default: break;
    }

    ctx->pc = 0x2c1850u;

    // 0x2c1850: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c1850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c1854: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x2c1854u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1858: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c1858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c185c: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x2c185cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2c1860: 0xc098c6c  jal         func_2631B0
    ctx->pc = 0x2C1860u;
    SET_GPR_U32(ctx, 31, 0x2C1868u);
    ctx->pc = 0x2C1864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1860u;
    // 0x2c1864: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2631B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2631B0u, 0x2C1860u, 0x2C1868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1868u;
label_2c1868:
    // 0x2c1868: 0xc098dd8  jal         func_263760
    ctx->pc = 0x2C1868u;
    SET_GPR_U32(ctx, 31, 0x2C1870u);
    ctx->pc = 0x2C186Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1868u;
    // 0x2c186c: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263760u, 0x2C1868u, 0x2C1870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1870u;
label_2c1870:
    // 0x2c1870: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x2c1870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2c1874: 0xaf83a034  sw          $v1, -0x5FCC($gp)
    ctx->pc = 0x2c1874u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942772), GPR_U32(ctx, 3));
    // 0x2c1878: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c1878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c187c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C187Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C1880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C187Cu;
        // 0x2c1880: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C187Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C1884u;
    // 0x2c1884: 0x0  nop
    ctx->pc = 0x2c1884u;
    // NOP
    // 0x2c1888: 0x0  nop
    ctx->pc = 0x2c1888u;
    // NOP
    // 0x2c188c: 0x0  nop
    ctx->pc = 0x2c188cu;
    // NOP
    ctx->pc = 0x2c1890u;
}
