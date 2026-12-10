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

// Function: sub_0022E280
// Address: 0x22e280 - 0x22e2e0
void sub_0022E280_0x22e280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022E280_0x22e280");
#endif

    switch (ctx->pc) {
        case 0x22e290u: goto label_22e290;
        case 0x22e2c4u: goto label_22e2c4;
        default: break;
    }

    ctx->pc = 0x22e280u;

    // 0x22e280: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22e280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22e284: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22e284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22e288: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x22E288u;
    SET_GPR_U32(ctx, 31, 0x22E290u);
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x22E288u, 0x22E290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E290u;
label_22e290:
    // 0x22e290: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x22E290u;
    {
        const bool branch_taken_0x22e290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e290) {
            ctx->pc = 0x22E294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E290u;
            // 0x22e294: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E29Cu;
            goto label_22e29c;
        }
    }
    ctx->pc = 0x22E298u;
    // 0x22e298: 0x90420172  lbu         $v0, 0x172($v0)
    ctx->pc = 0x22e298u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 370)));
label_22e29c:
    // 0x22e29c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22e29cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22e2a0: 0x3e00008  jr          $ra
    ctx->pc = 0x22E2A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22E2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E2A0u;
        // 0x22e2a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E2A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E2A8u;
    // 0x22e2a8: 0x0  nop
    ctx->pc = 0x22e2a8u;
    // NOP
    // 0x22e2ac: 0x0  nop
    ctx->pc = 0x22e2acu;
    // NOP
    // 0x22e2b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22e2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22e2b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22e2b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22e2b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22e2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22e2bc: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x22E2BCu;
    SET_GPR_U32(ctx, 31, 0x22E2C4u);
    ctx->pc = 0x22E2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E2BCu;
    // 0x22e2c0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x22E2BCu, 0x22E2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E2C4u;
label_22e2c4:
    // 0x22e2c4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22E2C4u;
    {
        const bool branch_taken_0x22e2c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e2c4) {
            ctx->pc = 0x22E2D0u;
            goto label_22e2d0;
        }
    }
    ctx->pc = 0x22E2CCu;
    // 0x22e2cc: 0xa0500172  sb          $s0, 0x172($v0)
    ctx->pc = 0x22e2ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 370), (uint8_t)GPR_U32(ctx, 16));
label_22e2d0:
    // 0x22e2d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22e2d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22e2d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22e2d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22e2d8: 0x3e00008  jr          $ra
    ctx->pc = 0x22E2D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22E2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E2D8u;
        // 0x22e2dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E2D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E2E0u;
}
