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

// Function: sub_00161D08
// Address: 0x161d08 - 0x161d60
void sub_00161D08_0x161d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161D08_0x161d08");
#endif

    switch (ctx->pc) {
        case 0x161d18u: goto label_161d18;
        case 0x161d3cu: goto label_161d3c;
        case 0x161d44u: goto label_161d44;
        case 0x161d4cu: goto label_161d4c;
        default: break;
    }

    ctx->pc = 0x161d08u;

    // 0x161d08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x161d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x161d0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x161d0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x161d10: 0xc0577f0  jal         func_15DFC0
    ctx->pc = 0x161D10u;
    SET_GPR_U32(ctx, 31, 0x161D18u);
    ctx->pc = 0x161D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161D10u;
    // 0x161d14: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DFC0u, 0x161D10u, 0x161D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161D18u;
label_161d18:
    // 0x161d18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x161d18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161d1c: 0x3e00008  jr          $ra
    ctx->pc = 0x161D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161D1Cu;
        // 0x161d20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161D1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161D24u;
    // 0x161d24: 0x0  nop
    ctx->pc = 0x161d24u;
    // NOP
    // 0x161d28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x161d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x161d2c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x161d2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x161d30: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x161d30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x161d34: 0xc0554a6  jal         func_155298
    ctx->pc = 0x161D34u;
    SET_GPR_U32(ctx, 31, 0x161D3Cu);
    ctx->pc = 0x161D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161D34u;
    // 0x161d38: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x161D34u, 0x161D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161D3Cu;
label_161d3c:
    // 0x161d3c: 0xc058758  jal         func_161D60
    ctx->pc = 0x161D3Cu;
    SET_GPR_U32(ctx, 31, 0x161D44u);
    ctx->pc = 0x161D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161D3Cu;
    // 0x161d40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161D60u, 0x161D3Cu, 0x161D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161D44u;
label_161d44:
    // 0x161d44: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x161D44u;
    SET_GPR_U32(ctx, 31, 0x161D4Cu);
    ctx->pc = 0x161D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161D44u;
    // 0x161d48: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x161D44u, 0x161D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161D4Cu;
label_161d4c:
    // 0x161d4c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x161d4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x161d50: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x161d50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161d54: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x161d54u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161d58: 0x3e00008  jr          $ra
    ctx->pc = 0x161D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161D58u;
        // 0x161d5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161D60u;
}
