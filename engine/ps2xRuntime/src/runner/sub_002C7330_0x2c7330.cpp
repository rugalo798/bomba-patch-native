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

// Function: sub_002C7330
// Address: 0x2c7330 - 0x2c7370
void sub_002C7330_0x2c7330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C7330_0x2c7330");
#endif

    switch (ctx->pc) {
        case 0x2c7344u: goto label_2c7344;
        case 0x2c7358u: goto label_2c7358;
        default: break;
    }

    ctx->pc = 0x2c7330u;

    // 0x2c7330: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c7330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c7334: 0x2404002b  addiu       $a0, $zero, 0x2B
    ctx->pc = 0x2c7334u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x2c7338: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c7338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c733c: 0xc053d14  jal         func_14F450
    ctx->pc = 0x2C733Cu;
    SET_GPR_U32(ctx, 31, 0x2C7344u);
    ctx->pc = 0x2C7340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C733Cu;
    // 0x2c7340: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x2C733Cu, 0x2C7344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7344u;
label_2c7344:
    // 0x2c7344: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c7344u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7348: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c7348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c734c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c734cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7350: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2C7350u;
    SET_GPR_U32(ctx, 31, 0x2C7358u);
    ctx->pc = 0x2C7354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7350u;
    // 0x2c7354: 0x2406002b  addiu       $a2, $zero, 0x2B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2C7350u, 0x2C7358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7358u;
label_2c7358:
    // 0x2c7358: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2c7358u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c735c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c735cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c7360: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c7360u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c7364: 0x3e00008  jr          $ra
    ctx->pc = 0x2C7364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7364u;
        // 0x2c7368: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C736Cu;
    // 0x2c736c: 0x0  nop
    ctx->pc = 0x2c736cu;
    // NOP
    ctx->pc = 0x2c7370u;
}
