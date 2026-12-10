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

// Function: sub_0017C510
// Address: 0x17c510 - 0x17c550
void sub_0017C510_0x17c510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017C510_0x17c510");
#endif

    switch (ctx->pc) {
        case 0x17c524u: goto label_17c524;
        case 0x17c52cu: goto label_17c52c;
        case 0x17c534u: goto label_17c534;
        default: break;
    }

    ctx->pc = 0x17c510u;

    // 0x17c510: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17c510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17c514: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x17c514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x17c518: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17c518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17c51c: 0xc05437c  jal         func_150DF0
    ctx->pc = 0x17C51Cu;
    SET_GPR_U32(ctx, 31, 0x17C524u);
    ctx->pc = 0x17C520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C51Cu;
    // 0x17c520: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150DF0u, 0x17C51Cu, 0x17C524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C524u;
label_17c524:
    // 0x17c524: 0xc05640c  jal         func_159030
    ctx->pc = 0x17C524u;
    SET_GPR_U32(ctx, 31, 0x17C52Cu);
    ctx->pc = 0x17C528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C524u;
    // 0x17c528: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159030u, 0x17C524u, 0x17C52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C52Cu;
label_17c52c:
    // 0x17c52c: 0xc054378  jal         func_150DE0
    ctx->pc = 0x17C52Cu;
    SET_GPR_U32(ctx, 31, 0x17C534u);
    ctx->pc = 0x17C530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C52Cu;
    // 0x17c530: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150DE0u, 0x17C52Cu, 0x17C534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C534u;
label_17c534:
    // 0x17c534: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x17c534u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c538: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x17c538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17c53c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17c53cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17c540: 0x3e00008  jr          $ra
    ctx->pc = 0x17C540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17C544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C540u;
        // 0x17c544: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17C548u;
    // 0x17c548: 0x0  nop
    ctx->pc = 0x17c548u;
    // NOP
    // 0x17c54c: 0x0  nop
    ctx->pc = 0x17c54cu;
    // NOP
    ctx->pc = 0x17c550u;
}
