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

// Function: sub_002C29F0
// Address: 0x2c29f0 - 0x2c2a30
void sub_002C29F0_0x2c29f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C29F0_0x2c29f0");
#endif

    switch (ctx->pc) {
        case 0x2c2a10u: goto label_2c2a10;
        case 0x2c2a18u: goto label_2c2a18;
        default: break;
    }

    ctx->pc = 0x2c29f0u;

    // 0x2c29f0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2c29f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c29f4: 0x54820006  bnel        $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C29F4u;
    {
        const bool branch_taken_0x2c29f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c29f4) {
            ctx->pc = 0x2C29F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C29F4u;
            // 0x2c29f8: 0xaf84820c  sw          $a0, -0x7DF4($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294935052), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C2A10u;
            goto label_2c2a10;
        }
    }
    ctx->pc = 0x2C29FCu;
    // 0x2c29fc: 0x8f82820c  lw          $v0, -0x7DF4($gp)
    ctx->pc = 0x2c29fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935052)));
    // 0x2c2a00: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C2A00u;
    {
        const bool branch_taken_0x2c2a00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2a00) {
            ctx->pc = 0x2C2A04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C2A00u;
            // 0x2c2a04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C2A18u;
            goto label_2c2a18;
        }
    }
    ctx->pc = 0x2C2A08u;
    // 0x2c2a08: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2C2A08u;
    {
        const bool branch_taken_0x2c2a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2A08u;
        // 0x2c2a0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2a08) {
            ctx->pc = 0x2C2A1Cu;
            goto label_2c2a1c;
        }
    }
    ctx->pc = 0x2C2A10u;
label_2c2a10:
    // 0x2c2a10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2C2A10u;
    {
        const bool branch_taken_0x2c2a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2A10u;
        // 0x2c2a14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2a10) {
            ctx->pc = 0x2C2A1Cu;
            goto label_2c2a1c;
        }
    }
    ctx->pc = 0x2C2A18u;
label_2c2a18:
    // 0x2c2a18: 0xaf82820c  sw          $v0, -0x7DF4($gp)
    ctx->pc = 0x2c2a18u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935052), GPR_U32(ctx, 2));
label_2c2a1c:
    // 0x2c2a1c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C2A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C2A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C2A24u;
    // 0x2c2a24: 0x0  nop
    ctx->pc = 0x2c2a24u;
    // NOP
    // 0x2c2a28: 0x0  nop
    ctx->pc = 0x2c2a28u;
    // NOP
    // 0x2c2a2c: 0x0  nop
    ctx->pc = 0x2c2a2cu;
    // NOP
    ctx->pc = 0x2c2a30u;
}
