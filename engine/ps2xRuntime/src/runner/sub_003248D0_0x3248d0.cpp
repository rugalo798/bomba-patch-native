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

// Function: sub_003248D0
// Address: 0x3248d0 - 0x324920
void sub_003248D0_0x3248d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003248D0_0x3248d0");
#endif

    switch (ctx->pc) {
        case 0x32490cu: goto label_32490c;
        default: break;
    }

    ctx->pc = 0x3248d0u;

    // 0x3248d0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x3248d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x3248d4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x3248d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3248d8: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3248D8u;
    {
        const bool branch_taken_0x3248d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3248d8) {
            ctx->pc = 0x32490Cu;
            goto label_32490c;
        }
    }
    ctx->pc = 0x3248E0u;
    // 0x3248e0: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x3248e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x3248e4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3248E4u;
    {
        const bool branch_taken_0x3248e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3248e4) {
            ctx->pc = 0x32490Cu;
            goto label_32490c;
        }
    }
    ctx->pc = 0x3248ECu;
    // 0x3248ec: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3248ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3248f0: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3248F0u;
    {
        const bool branch_taken_0x3248f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3248f0) {
            ctx->pc = 0x32490Cu;
            goto label_32490c;
        }
    }
    ctx->pc = 0x3248F8u;
    // 0x3248f8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3248f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3248fc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3248FCu;
    {
        const bool branch_taken_0x3248fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3248fc) {
            ctx->pc = 0x32490Cu;
            goto label_32490c;
        }
    }
    ctx->pc = 0x324904u;
    // 0x324904: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x324904u;
    {
        const bool branch_taken_0x324904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x324908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324904u;
        // 0x324908: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324904) {
            ctx->pc = 0x324910u;
            goto label_324910;
        }
    }
    ctx->pc = 0x32490Cu;
label_32490c:
    // 0x32490c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32490cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_324910:
    // 0x324910: 0x3e00008  jr          $ra
    ctx->pc = 0x324910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x324910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x324918u;
    // 0x324918: 0x0  nop
    ctx->pc = 0x324918u;
    // NOP
    // 0x32491c: 0x0  nop
    ctx->pc = 0x32491cu;
    // NOP
    ctx->pc = 0x324920u;
}
