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

// Function: sub_002DBAA0
// Address: 0x2dbaa0 - 0x2dbad0
void sub_002DBAA0_0x2dbaa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DBAA0_0x2dbaa0");
#endif

    switch (ctx->pc) {
        case 0x2dbab4u: goto label_2dbab4;
        default: break;
    }

    ctx->pc = 0x2dbaa0u;

    // 0x2dbaa0: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x2dbaa0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2dbaa4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DBAA4u;
    {
        const bool branch_taken_0x2dbaa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dbaa4) {
            ctx->pc = 0x2DBAA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DBAA4u;
            // 0x2dbaa8: 0xc4a10000  lwc1        $f1, 0x0($a1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DBAB4u;
            goto label_2dbab4;
        }
    }
    ctx->pc = 0x2DBAACu;
    // 0x2dbaac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2DBAACu;
    {
        const bool branch_taken_0x2dbaac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBAACu;
        // 0x2dbab0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbaac) {
            ctx->pc = 0x2DBAC4u;
            goto label_2dbac4;
        }
    }
    ctx->pc = 0x2DBAB4u;
label_2dbab4:
    // 0x2dbab4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2dbab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2dbab8: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x2dbab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dbabc: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x2dbabcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x2dbac0: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x2dbac0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
label_2dbac4:
    // 0x2dbac4: 0x3e00008  jr          $ra
    ctx->pc = 0x2DBAC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DBAC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DBACCu;
    // 0x2dbacc: 0x0  nop
    ctx->pc = 0x2dbaccu;
    // NOP
    ctx->pc = 0x2dbad0u;
}
