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

// Function: sub_00184190
// Address: 0x184190 - 0x1841e0
void sub_00184190_0x184190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184190_0x184190");
#endif

    switch (ctx->pc) {
        case 0x1841c0u: goto label_1841c0;
        default: break;
    }

    ctx->pc = 0x184190u;

    // 0x184190: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x184190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x184194: 0x2442fb30  addiu       $v0, $v0, -0x4D0
    ctx->pc = 0x184194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966064));
    // 0x184198: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x184198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x18419c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x18419cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1841a0: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x1841a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1841a4: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1841A4u;
    {
        const bool branch_taken_0x1841a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1841a4) {
            ctx->pc = 0x1841A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1841A4u;
            // 0x1841a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1841D8u;
            goto label_1841d8;
        }
    }
    ctx->pc = 0x1841ACu;
    // 0x1841ac: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1841ACu;
    {
        const bool branch_taken_0x1841ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1841ac) {
            ctx->pc = 0x1841C0u;
            goto label_1841c0;
        }
    }
    ctx->pc = 0x1841B4u;
    // 0x1841b4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1841b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1841b8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1841B8u;
    {
        const bool branch_taken_0x1841b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1841BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1841B8u;
        // 0x1841bc: 0x9043f9c9  lbu         $v1, -0x637($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294965705)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1841b8) {
            ctx->pc = 0x1841C8u;
            goto label_1841c8;
        }
    }
    ctx->pc = 0x1841C0u;
label_1841c0:
    // 0x1841c0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1841c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1841c4: 0x9043f9c8  lbu         $v1, -0x638($v0)
    ctx->pc = 0x1841c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4FF9C8u));
label_1841c8:
    // 0x1841c8: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1841c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1841cc: 0x24429890  addiu       $v0, $v0, -0x6770
    ctx->pc = 0x1841ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940816));
    // 0x1841d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1841d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1841d4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1841d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_1841d8:
    // 0x1841d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1841D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1841D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1841E0u;
}
