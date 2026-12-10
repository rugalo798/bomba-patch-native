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

// Function: sub_00235C40
// Address: 0x235c40 - 0x235c90
void sub_00235C40_0x235c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00235C40_0x235c40");
#endif

    switch (ctx->pc) {
        case 0x235c5cu: goto label_235c5c;
        case 0x235c64u: goto label_235c64;
        case 0x235c6cu: goto label_235c6c;
        case 0x235c74u: goto label_235c74;
        default: break;
    }

    ctx->pc = 0x235c40u;

    // 0x235c40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x235c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x235c44: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x235c44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x235c48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x235c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x235c4c: 0x8c640a50  lw          $a0, 0xA50($v1)
    ctx->pc = 0x235c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x235c50: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x235c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x235c54: 0x50830003  beql        $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x235C54u;
    {
        const bool branch_taken_0x235c54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x235c54) {
            ctx->pc = 0x235C58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235C54u;
            // 0x235c58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235C64u;
            goto label_235c64;
        }
    }
    ctx->pc = 0x235C5Cu;
label_235c5c:
    // 0x235c5c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x235C5Cu;
    {
        const bool branch_taken_0x235c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235C5Cu;
        // 0x235c60: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235c5c) {
            ctx->pc = 0x235C74u;
            goto label_235c74;
        }
    }
    ctx->pc = 0x235C64u;
label_235c64:
    // 0x235c64: 0xc241718  jal         func_905C60
    ctx->pc = 0x235C64u;
    SET_GPR_U32(ctx, 31, 0x235C6Cu);
    ctx->pc = 0x905C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x905C60u, 0x235C64u, 0x235C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235C6Cu;
label_235c6c:
    // 0x235c6c: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x235C6Cu;
    {
        const bool branch_taken_0x235c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x235c6c) {
            ctx->pc = 0x235C5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235c5c;
        }
    }
    ctx->pc = 0x235C74u;
label_235c74:
    // 0x235c74: 0x3e00008  jr          $ra
    ctx->pc = 0x235C74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x235C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235C74u;
        // 0x235c78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235C74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x235C7Cu;
    // 0x235c7c: 0x0  nop
    ctx->pc = 0x235c7cu;
    // NOP
    // 0x235c80: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x235c80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
    // 0x235c84: 0x3e00008  jr          $ra
    ctx->pc = 0x235C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x235C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235C84u;
        // 0x235c88: 0xa464bd00  sh          $a0, -0x4300($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4294950144), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x235C8Cu;
    // 0x235c8c: 0x0  nop
    ctx->pc = 0x235c8cu;
    // NOP
    ctx->pc = 0x235c90u;
}
