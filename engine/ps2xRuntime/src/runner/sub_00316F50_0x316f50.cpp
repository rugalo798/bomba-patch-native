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

// Function: sub_00316F50
// Address: 0x316f50 - 0x316fa0
void sub_00316F50_0x316f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00316F50_0x316f50");
#endif

    switch (ctx->pc) {
        case 0x316f70u: goto label_316f70;
        case 0x316f80u: goto label_316f80;
        case 0x316f90u: goto label_316f90;
        default: break;
    }

    ctx->pc = 0x316f50u;

    // 0x316f50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x316f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x316f54: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x316f54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x316f58: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x316f58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x316f5c: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x316f5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x316f60: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x316f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x316f64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x316f64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316f68: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x316F68u;
    SET_GPR_U32(ctx, 31, 0x316F70u);
    ctx->pc = 0x316F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316F68u;
    // 0x316f6c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x316F68u, 0x316F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316F70u;
label_316f70:
    // 0x316f70: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x316f70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316f74: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x316f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x316f78: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x316F78u;
    SET_GPR_U32(ctx, 31, 0x316F80u);
    ctx->pc = 0x316F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316F78u;
    // 0x316f7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x316F78u, 0x316F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316F80u;
label_316f80:
    // 0x316f80: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x316f80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x316f84: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x316f84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x316f88: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x316F88u;
    SET_GPR_U32(ctx, 31, 0x316F90u);
    ctx->pc = 0x316F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316F88u;
    // 0x316f8c: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x316F88u, 0x316F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316F90u;
label_316f90:
    // 0x316f90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x316f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x316f94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x316f94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x316f98: 0x3e00008  jr          $ra
    ctx->pc = 0x316F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x316F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316F98u;
        // 0x316f9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x316F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x316FA0u;
}
