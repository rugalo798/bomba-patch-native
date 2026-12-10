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

// Function: sub_001DAAC0
// Address: 0x1daac0 - 0x1dab20
void sub_001DAAC0_0x1daac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DAAC0_0x1daac0");
#endif

    switch (ctx->pc) {
        case 0x1daae4u: goto label_1daae4;
        case 0x1dab00u: goto label_1dab00;
        default: break;
    }

    ctx->pc = 0x1daac0u;

    // 0x1daac0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1daac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1daac4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1daac4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daac8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1daac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1daacc: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x1daaccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1daad0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1daad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1daad4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1daad4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daad8: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1daad8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1daadc: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1DAADCu;
    SET_GPR_U32(ctx, 31, 0x1DAAE4u);
    ctx->pc = 0x1DAAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAADCu;
    // 0x1daae0: 0x2484a990  addiu       $a0, $a0, -0x5670 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1DAADCu, 0x1DAAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAAE4u;
label_1daae4:
    // 0x1daae4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DAAE4u;
    {
        const bool branch_taken_0x1daae4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1daae4) {
            ctx->pc = 0x1DAB08u;
            goto label_1dab08;
        }
    }
    ctx->pc = 0x1DAAECu;
    // 0x1daaec: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1daaecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1daaf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1daaf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daaf4: 0xac50a990  sw          $s0, -0x5670($v0)
    ctx->pc = 0x1daaf4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x50A990u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A990u, _value); } while (0);
    // 0x1daaf8: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1DAAF8u;
    SET_GPR_U32(ctx, 31, 0x1DAB00u);
    ctx->pc = 0x1DAAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAAF8u;
    // 0x1daafc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1DAAF8u, 0x1DAB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAB00u;
label_1dab00:
    // 0x1dab00: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dab00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dab04: 0xac62a994  sw          $v0, -0x566C($v1)
    ctx->pc = 0x1dab04u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x50A994u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A994u, _value); } while (0);
label_1dab08:
    // 0x1dab08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1dab08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dab0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dab0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dab10: 0x3e00008  jr          $ra
    ctx->pc = 0x1DAB10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DAB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAB10u;
        // 0x1dab14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DAB10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DAB18u;
    // 0x1dab18: 0x0  nop
    ctx->pc = 0x1dab18u;
    // NOP
    // 0x1dab1c: 0x0  nop
    ctx->pc = 0x1dab1cu;
    // NOP
    ctx->pc = 0x1dab20u;
}
