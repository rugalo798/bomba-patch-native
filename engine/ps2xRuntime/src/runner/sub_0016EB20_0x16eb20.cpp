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

// Function: sub_0016EB20
// Address: 0x16eb20 - 0x16eb50
void sub_0016EB20_0x16eb20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016EB20_0x16eb20");
#endif

    switch (ctx->pc) {
        case 0x16eb20u: goto label_16eb20;
        case 0x16eb24u: goto label_16eb24;
        case 0x16eb28u: goto label_16eb28;
        case 0x16eb2cu: goto label_16eb2c;
        case 0x16eb30u: goto label_16eb30;
        case 0x16eb34u: goto label_16eb34;
        case 0x16eb38u: goto label_16eb38;
        case 0x16eb3cu: goto label_16eb3c;
        case 0x16eb40u: goto label_16eb40;
        case 0x16eb44u: goto label_16eb44;
        case 0x16eb48u: goto label_16eb48;
        case 0x16eb4cu: goto label_16eb4c;
        default: break;
    }

    ctx->pc = 0x16eb20u;

label_16eb20:
    // 0x16eb20: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16eb20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_16eb24:
    // 0x16eb24: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16eb24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_16eb28:
    // 0x16eb28: 0x8c43f35c  lw          $v1, -0xCA4($v0)
    ctx->pc = 0x16eb28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294964060)));
label_16eb2c:
    // 0x16eb2c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x16eb2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16eb30:
    // 0x16eb30: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_16eb34:
    if (ctx->pc == 0x16EB34u) {
        ctx->pc = 0x16EB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EB30u;
        // 0x16eb34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16EB38u;
        goto label_16eb38;
    }
    ctx->pc = 0x16EB30u;
    {
        const bool branch_taken_0x16eb30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x16EB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EB30u;
        // 0x16eb34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16eb30) {
            ctx->pc = 0x16EB44u;
            goto label_16eb44;
        }
    }
    ctx->pc = 0x16EB38u;
label_16eb38:
    // 0x16eb38: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16eb38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_16eb3c:
    // 0x16eb3c: 0x60f809  jalr        $v1
label_16eb40:
    if (ctx->pc == 0x16EB40u) {
        ctx->pc = 0x16EB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EB3Cu;
        // 0x16eb40: 0x8c44f360  lw          $a0, -0xCA0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294964064)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16EB44u;
        goto label_16eb44;
    }
    ctx->pc = 0x16EB3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x16EB44u);
        ctx->pc = 0x16EB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EB3Cu;
        // 0x16eb40: 0x8c44f360  lw          $a0, -0xCA0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294964064)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16EB3Cu, 0x16EB44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16EB44u;
label_16eb44:
    // 0x16eb44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16eb44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16eb48:
    // 0x16eb48: 0x3e00008  jr          $ra
label_16eb4c:
    if (ctx->pc == 0x16EB4Cu) {
        ctx->pc = 0x16EB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EB48u;
        // 0x16eb4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16EB50u;
        goto label_fallthrough_0x16eb48;
    }
    ctx->pc = 0x16EB48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16EB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EB48u;
        // 0x16eb4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16EB48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x16eb48:
    ctx->pc = 0x16EB50u;
}
