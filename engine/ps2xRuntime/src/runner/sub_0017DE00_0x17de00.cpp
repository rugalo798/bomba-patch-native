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

// Function: sub_0017DE00
// Address: 0x17de00 - 0x17de40
void sub_0017DE00_0x17de00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017DE00_0x17de00");
#endif

    switch (ctx->pc) {
        case 0x17de14u: goto label_17de14;
        case 0x17de1cu: goto label_17de1c;
        case 0x17de24u: goto label_17de24;
        case 0x17de2cu: goto label_17de2c;
        default: break;
    }

    ctx->pc = 0x17de00u;

    // 0x17de00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17de00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17de04: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17de04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17de08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17de08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17de0c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17DE0Cu;
    {
        const bool branch_taken_0x17de0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x17DE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DE0Cu;
        // 0x17de10: 0xa064f9ce  sb          $a0, -0x632($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294965710), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17de0c) {
            ctx->pc = 0x17DE1Cu;
            goto label_17de1c;
        }
    }
    ctx->pc = 0x17DE14u;
label_17de14:
    // 0x17de14: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x17DE14u;
    {
        const bool branch_taken_0x17de14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17DE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DE14u;
        // 0x17de18: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17de14) {
            ctx->pc = 0x17DE2Cu;
            goto label_17de2c;
        }
    }
    ctx->pc = 0x17DE1Cu;
label_17de1c:
    // 0x17de1c: 0xc05ff4c  jal         func_17FD30
    ctx->pc = 0x17DE1Cu;
    SET_GPR_U32(ctx, 31, 0x17DE24u);
    ctx->pc = 0x17FD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17FD30u, 0x17DE1Cu, 0x17DE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DE24u;
label_17de24:
    // 0x17de24: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x17DE24u;
    {
        const bool branch_taken_0x17de24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17de24) {
            ctx->pc = 0x17DE14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17de14;
        }
    }
    ctx->pc = 0x17DE2Cu;
label_17de2c:
    // 0x17de2c: 0x3e00008  jr          $ra
    ctx->pc = 0x17DE2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17DE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DE2Cu;
        // 0x17de30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17DE2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17DE34u;
    // 0x17de34: 0x0  nop
    ctx->pc = 0x17de34u;
    // NOP
    // 0x17de38: 0x0  nop
    ctx->pc = 0x17de38u;
    // NOP
    // 0x17de3c: 0x0  nop
    ctx->pc = 0x17de3cu;
    // NOP
    ctx->pc = 0x17de40u;
}
