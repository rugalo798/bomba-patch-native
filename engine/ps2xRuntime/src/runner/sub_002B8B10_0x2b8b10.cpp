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

// Function: sub_002B8B10
// Address: 0x2b8b10 - 0x2b8b60
void sub_002B8B10_0x2b8b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B8B10_0x2b8b10");
#endif

    switch (ctx->pc) {
        case 0x2b8b20u: goto label_2b8b20;
        case 0x2b8b34u: goto label_2b8b34;
        case 0x2b8b3cu: goto label_2b8b3c;
        case 0x2b8b44u: goto label_2b8b44;
        default: break;
    }

    ctx->pc = 0x2b8b10u;

    // 0x2b8b10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b8b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b8b14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b8b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b8b18: 0xc07cc1c  jal         func_1F3070
    ctx->pc = 0x2B8B18u;
    SET_GPR_U32(ctx, 31, 0x2B8B20u);
    ctx->pc = 0x2B8B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8B18u;
    // 0x2b8b1c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3070u, 0x2B8B18u, 0x2B8B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8B20u;
label_2b8b20:
    // 0x2b8b20: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2b8b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b8b24: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B8B24u;
    {
        const bool branch_taken_0x2b8b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2b8b24) {
            ctx->pc = 0x2B8B28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B8B24u;
            // 0x2b8b28: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B8B34u;
            goto label_2b8b34;
        }
    }
    ctx->pc = 0x2B8B2Cu;
    // 0x2b8b2c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2B8B2Cu;
    {
        const bool branch_taken_0x2b8b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8B2Cu;
        // 0x2b8b30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8b2c) {
            ctx->pc = 0x2B8B48u;
            goto label_2b8b48;
        }
    }
    ctx->pc = 0x2B8B34u;
label_2b8b34:
    // 0x2b8b34: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x2B8B34u;
    SET_GPR_U32(ctx, 31, 0x2B8B3Cu);
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x2B8B34u, 0x2B8B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8B3Cu;
label_2b8b3c:
    // 0x2b8b3c: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x2B8B3Cu;
    SET_GPR_U32(ctx, 31, 0x2B8B44u);
    ctx->pc = 0x2B8B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8B3Cu;
    // 0x2b8b40: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x2B8B3Cu, 0x2B8B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8B44u;
label_2b8b44:
    // 0x2b8b44: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2b8b44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b8b48:
    // 0x2b8b48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b8b48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b8b4c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B8B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B8B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8B4Cu;
        // 0x2b8b50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B8B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8B54u;
    // 0x2b8b54: 0x0  nop
    ctx->pc = 0x2b8b54u;
    // NOP
    // 0x2b8b58: 0x0  nop
    ctx->pc = 0x2b8b58u;
    // NOP
    // 0x2b8b5c: 0x0  nop
    ctx->pc = 0x2b8b5cu;
    // NOP
    ctx->pc = 0x2b8b60u;
}
