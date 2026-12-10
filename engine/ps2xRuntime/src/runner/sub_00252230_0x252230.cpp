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

// Function: sub_00252230
// Address: 0x252230 - 0x252270
void sub_00252230_0x252230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00252230_0x252230");
#endif

    switch (ctx->pc) {
        case 0x25224cu: goto label_25224c;
        case 0x252258u: goto label_252258;
        default: break;
    }

    ctx->pc = 0x252230u;

    // 0x252230: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x252230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x252234: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x252234u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x252238: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x252238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25223c: 0x2484c9c0  addiu       $a0, $a0, -0x3640
    ctx->pc = 0x25223cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953408));
    // 0x252240: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x252240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252244: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x252244u;
    SET_GPR_U32(ctx, 31, 0x25224Cu);
    ctx->pc = 0x252248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252244u;
    // 0x252248: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x252244u, 0x25224Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25224Cu;
label_25224c:
    // 0x25224c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x25224cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x252250: 0xc094e7c  jal         func_2539F0
    ctx->pc = 0x252250u;
    SET_GPR_U32(ctx, 31, 0x252258u);
    ctx->pc = 0x252254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252250u;
    // 0x252254: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539F0u, 0x252250u, 0x252258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252258u;
label_252258:
    // 0x252258: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x252258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25225c: 0x3e00008  jr          $ra
    ctx->pc = 0x25225Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25225Cu;
        // 0x252260: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25225Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252264u;
    // 0x252264: 0x0  nop
    ctx->pc = 0x252264u;
    // NOP
    // 0x252268: 0x0  nop
    ctx->pc = 0x252268u;
    // NOP
    // 0x25226c: 0x0  nop
    ctx->pc = 0x25226cu;
    // NOP
    ctx->pc = 0x252270u;
}
