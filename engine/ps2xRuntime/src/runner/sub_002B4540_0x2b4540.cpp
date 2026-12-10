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

// Function: sub_002B4540
// Address: 0x2b4540 - 0x2b4580
void sub_002B4540_0x2b4540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B4540_0x2b4540");
#endif

    switch (ctx->pc) {
        case 0x2b4558u: goto label_2b4558;
        case 0x2b4564u: goto label_2b4564;
        default: break;
    }

    ctx->pc = 0x2b4540u;

    // 0x2b4540: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b4540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b4544: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b4544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b4548: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b4548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b454c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b454cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4550: 0xc0a208c  jal         func_288230
    ctx->pc = 0x2B4550u;
    SET_GPR_U32(ctx, 31, 0x2B4558u);
    ctx->pc = 0x2B4554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4550u;
    // 0x2b4554: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288230u, 0x2B4550u, 0x2B4558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4558u;
label_2b4558:
    // 0x2b4558: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b4558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b455c: 0xc0ad160  jal         func_2B4580
    ctx->pc = 0x2B455Cu;
    SET_GPR_U32(ctx, 31, 0x2B4564u);
    ctx->pc = 0x2B4560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B455Cu;
    // 0x2b4560: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B4580u, 0x2B455Cu, 0x2B4564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4564u;
label_2b4564:
    // 0x2b4564: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b4564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b4568: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b4568u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b456c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B456Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B4570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B456Cu;
        // 0x2b4570: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B456Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B4574u;
    // 0x2b4574: 0x0  nop
    ctx->pc = 0x2b4574u;
    // NOP
    // 0x2b4578: 0x0  nop
    ctx->pc = 0x2b4578u;
    // NOP
    // 0x2b457c: 0x0  nop
    ctx->pc = 0x2b457cu;
    // NOP
    ctx->pc = 0x2b4580u;
}
