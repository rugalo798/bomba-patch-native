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

// Function: sub_001D1DD0
// Address: 0x1d1dd0 - 0x1d1e20
void sub_001D1DD0_0x1d1dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1DD0_0x1d1dd0");
#endif

    switch (ctx->pc) {
        case 0x1d1dfcu: goto label_1d1dfc;
        case 0x1d1e04u: goto label_1d1e04;
        case 0x1d1e10u: goto label_1d1e10;
        default: break;
    }

    ctx->pc = 0x1d1dd0u;

    // 0x1d1dd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d1dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d1dd4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d1dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d1dd8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d1dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d1ddc: 0x9083002d  lbu         $v1, 0x2D($a0)
    ctx->pc = 0x1d1ddcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 45)));
    // 0x1d1de0: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1D1DE0u;
    {
        const bool branch_taken_0x1d1de0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1DE0u;
        // 0x1d1de4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1de0) {
            ctx->pc = 0x1D1E10u;
            goto label_1d1e10;
        }
    }
    ctx->pc = 0x1D1DE8u;
    // 0x1d1de8: 0x9203002c  lbu         $v1, 0x2C($s0)
    ctx->pc = 0x1d1de8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x1d1dec: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1DECu;
    {
        const bool branch_taken_0x1d1dec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d1dec) {
            ctx->pc = 0x1D1DFCu;
            goto label_1d1dfc;
        }
    }
    ctx->pc = 0x1D1DF4u;
    // 0x1d1df4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D1DF4u;
    {
        const bool branch_taken_0x1d1df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1DF4u;
        // 0x1d1df8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1df4) {
            ctx->pc = 0x1D1E14u;
            goto label_1d1e14;
        }
    }
    ctx->pc = 0x1D1DFCu;
label_1d1dfc:
    // 0x1d1dfc: 0xc074788  jal         func_1D1E20
    ctx->pc = 0x1D1DFCu;
    SET_GPR_U32(ctx, 31, 0x1D1E04u);
    ctx->pc = 0x1D1E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1E20u, 0x1D1DFCu, 0x1D1E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1E04u;
label_1d1e04:
    // 0x1d1e04: 0xc60c0018  lwc1        $f12, 0x18($s0)
    ctx->pc = 0x1d1e04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d1e08: 0xc078a94  jal         func_1E2A50
    ctx->pc = 0x1D1E08u;
    SET_GPR_U32(ctx, 31, 0x1D1E10u);
    ctx->pc = 0x1D1E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1E08u;
    // 0x1d1e0c: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2A50u, 0x1D1E08u, 0x1D1E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1E10u;
label_1d1e10:
    // 0x1d1e10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d1e10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1d1e14:
    // 0x1d1e14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d1e14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d1e18: 0x3e00008  jr          $ra
    ctx->pc = 0x1D1E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D1E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1E18u;
        // 0x1d1e1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1E18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1E20u;
}
