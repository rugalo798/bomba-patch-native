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

// Function: sub_0012CFC0
// Address: 0x12cfc0 - 0x12d000
void sub_0012CFC0_0x12cfc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012CFC0_0x12cfc0");
#endif

    switch (ctx->pc) {
        case 0x12cfdcu: goto label_12cfdc;
        default: break;
    }

    ctx->pc = 0x12cfc0u;

    // 0x12cfc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12cfc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12cfc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12cfc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cfc8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x12cfc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x12cfcc: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x12cfccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x12cfd0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12cfd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12cfd4: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x12CFD4u;
    SET_GPR_U32(ctx, 31, 0x12CFDCu);
    ctx->pc = 0x12CFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CFD4u;
    // 0x12cfd8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x12CFD4u, 0x12CFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CFDCu;
label_12cfdc:
    // 0x12cfdc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x12cfdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x12cfe0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x12cfe0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cfe4: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x12cfe4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x12cfe8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x12cfe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12cfec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12cfecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12cff0: 0x3e00008  jr          $ra
    ctx->pc = 0x12CFF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12CFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CFF0u;
        // 0x12cff4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12CFF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12CFF8u;
    // 0x12cff8: 0x0  nop
    ctx->pc = 0x12cff8u;
    // NOP
    // 0x12cffc: 0x0  nop
    ctx->pc = 0x12cffcu;
    // NOP
    ctx->pc = 0x12d000u;
}
