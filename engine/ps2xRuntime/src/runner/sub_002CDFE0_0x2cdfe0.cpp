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

// Function: sub_002CDFE0
// Address: 0x2cdfe0 - 0x2ce000
void sub_002CDFE0_0x2cdfe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CDFE0_0x2cdfe0");
#endif

    ctx->pc = 0x2cdfe0u;

    // 0x2cdfe0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2cdfe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2cdfe4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2cdfe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2cdfe8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2cdfe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2cdfec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2cdfecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2cdff0: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x2cdff0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x2cdff4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2cdff4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdff8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2cdff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2cdffc: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2CDFFCu;
    SET_GPR_U32(ctx, 31, 0x2CE004u);
    ctx->pc = 0x2CE000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDFFCu;
    // 0x2ce000: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2CDFFCu, 0x2CE004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE004u;
}
