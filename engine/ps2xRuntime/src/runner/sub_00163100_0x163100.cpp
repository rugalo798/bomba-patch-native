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

// Function: sub_00163100
// Address: 0x163100 - 0x163150
void sub_00163100_0x163100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163100_0x163100");
#endif

    switch (ctx->pc) {
        case 0x163118u: goto label_163118;
        case 0x16312cu: goto label_16312c;
        case 0x163134u: goto label_163134;
        case 0x16313cu: goto label_16313c;
        default: break;
    }

    ctx->pc = 0x163100u;

    // 0x163100: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x163100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x163104: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x163104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x163108: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x163108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x16310c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16310cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163110: 0x8057766  j           func_15DD98
    ctx->pc = 0x163110u;
    ctx->pc = 0x163114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163110u;
    // 0x163114: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DD98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DD98u, 0x163110u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x163118u;
label_163118:
    // 0x163118: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x163118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16311c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16311cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x163120: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x163120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x163124: 0xc0554a6  jal         func_155298
    ctx->pc = 0x163124u;
    SET_GPR_U32(ctx, 31, 0x16312Cu);
    ctx->pc = 0x163128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163124u;
    // 0x163128: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x163124u, 0x16312Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16312Cu;
label_16312c:
    // 0x16312c: 0xc058c54  jal         func_163150
    ctx->pc = 0x16312Cu;
    SET_GPR_U32(ctx, 31, 0x163134u);
    ctx->pc = 0x163130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16312Cu;
    // 0x163130: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163150u, 0x16312Cu, 0x163134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163134u;
label_163134:
    // 0x163134: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x163134u;
    SET_GPR_U32(ctx, 31, 0x16313Cu);
    ctx->pc = 0x163138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163134u;
    // 0x163138: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x163134u, 0x16313Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16313Cu;
label_16313c:
    // 0x16313c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16313cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x163140: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x163140u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163144: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x163144u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163148: 0x3e00008  jr          $ra
    ctx->pc = 0x163148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16314Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163148u;
        // 0x16314c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163150u;
}
