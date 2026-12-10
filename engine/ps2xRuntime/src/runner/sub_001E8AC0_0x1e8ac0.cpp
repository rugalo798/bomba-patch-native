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

// Function: sub_001E8AC0
// Address: 0x1e8ac0 - 0x1e8af0
void sub_001E8AC0_0x1e8ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8AC0_0x1e8ac0");
#endif

    switch (ctx->pc) {
        case 0x1e8ad4u: goto label_1e8ad4;
        case 0x1e8adcu: goto label_1e8adc;
        default: break;
    }

    ctx->pc = 0x1e8ac0u;

    // 0x1e8ac0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e8ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e8ac4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E8AC4u;
    {
        const bool branch_taken_0x1e8ac4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8AC4u;
        // 0x1e8ac8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8ac4) {
            ctx->pc = 0x1E8ADCu;
            goto label_1e8adc;
        }
    }
    ctx->pc = 0x1E8ACCu;
    // 0x1e8acc: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x1E8ACCu;
    SET_GPR_U32(ctx, 31, 0x1E8AD4u);
    ctx->pc = 0x1E8AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8ACCu;
    // 0x1e8ad0: 0x8c840048  lw          $a0, 0x48($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x1E8ACCu, 0x1E8AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8AD4u;
label_1e8ad4:
    // 0x1e8ad4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E8AD4u;
    {
        const bool branch_taken_0x1e8ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8AD4u;
        // 0x1e8ad8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8ad4) {
            ctx->pc = 0x1E8AE4u;
            goto label_1e8ae4;
        }
    }
    ctx->pc = 0x1E8ADCu;
label_1e8adc:
    // 0x1e8adc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e8adcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8ae0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e8ae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1e8ae4:
    // 0x1e8ae4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8AE4u;
        // 0x1e8ae8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8AE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8AECu;
    // 0x1e8aec: 0x0  nop
    ctx->pc = 0x1e8aecu;
    // NOP
    ctx->pc = 0x1e8af0u;
}
