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

// Function: sub_00151A10
// Address: 0x151a10 - 0x151a40
void sub_00151A10_0x151a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00151A10_0x151a10");
#endif

    switch (ctx->pc) {
        case 0x151a10u: goto label_151a10;
        case 0x151a14u: goto label_151a14;
        case 0x151a18u: goto label_151a18;
        case 0x151a1cu: goto label_151a1c;
        case 0x151a20u: goto label_151a20;
        case 0x151a24u: goto label_151a24;
        case 0x151a28u: goto label_151a28;
        case 0x151a2cu: goto label_151a2c;
        case 0x151a30u: goto label_151a30;
        case 0x151a34u: goto label_151a34;
        case 0x151a38u: goto label_151a38;
        case 0x151a3cu: goto label_151a3c;
        default: break;
    }

    ctx->pc = 0x151a10u;

label_151a10:
    // 0x151a10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x151a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_151a14:
    // 0x151a14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x151a14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_151a18:
    // 0x151a18: 0x8c8200b4  lw          $v0, 0xB4($a0)
    ctx->pc = 0x151a18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 180)));
label_151a1c:
    // 0x151a1c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_151a20:
    if (ctx->pc == 0x151A20u) {
        ctx->pc = 0x151A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151A1Cu;
        // 0x151a20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151A24u;
        goto label_151a24;
    }
    ctx->pc = 0x151A1Cu;
    {
        const bool branch_taken_0x151a1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x151A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151A1Cu;
        // 0x151a20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151a1c) {
            ctx->pc = 0x151A34u;
            goto label_151a34;
        }
    }
    ctx->pc = 0x151A24u;
label_151a24:
    // 0x151a24: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x151a24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_151a28:
    // 0x151a28: 0x8c439528  lw          $v1, -0x6AD8($v0)
    ctx->pc = 0x151a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294939944)));
label_151a2c:
    // 0x151a2c: 0x60f809  jalr        $v1
label_151a30:
    if (ctx->pc == 0x151A30u) {
        ctx->pc = 0x151A34u;
        goto label_151a34;
    }
    ctx->pc = 0x151A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x151A34u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151A2Cu, 0x151A34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151A34u;
label_151a34:
    // 0x151a34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x151a34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_151a38:
    // 0x151a38: 0x3e00008  jr          $ra
label_151a3c:
    if (ctx->pc == 0x151A3Cu) {
        ctx->pc = 0x151A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151A38u;
        // 0x151a3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151A40u;
        goto label_fallthrough_0x151a38;
    }
    ctx->pc = 0x151A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151A38u;
        // 0x151a3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151A38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x151a38:
    ctx->pc = 0x151A40u;
}
