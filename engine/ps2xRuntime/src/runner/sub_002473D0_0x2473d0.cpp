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

// Function: sub_002473D0
// Address: 0x2473d0 - 0x247420
void sub_002473D0_0x2473d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002473D0_0x2473d0");
#endif

    switch (ctx->pc) {
        case 0x2473e4u: goto label_2473e4;
        case 0x2473fcu: goto label_2473fc;
        default: break;
    }

    ctx->pc = 0x2473d0u;

    // 0x2473d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2473d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2473d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2473d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2473d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2473d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2473dc: 0xc092d34  jal         func_24B4D0
    ctx->pc = 0x2473DCu;
    SET_GPR_U32(ctx, 31, 0x2473E4u);
    ctx->pc = 0x2473E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2473DCu;
    // 0x2473e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B4D0u, 0x2473DCu, 0x2473E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2473E4u;
label_2473e4:
    // 0x2473e4: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x2473e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x2473e8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2473E8u;
    {
        const bool branch_taken_0x2473e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2473ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2473E8u;
        // 0x2473ec: 0xac623da0  sw          $v0, 0x3DA0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 15776), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2473e8) {
            ctx->pc = 0x2473FCu;
            goto label_2473fc;
        }
    }
    ctx->pc = 0x2473F0u;
    // 0x2473f0: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x2473f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x2473f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2473F4u;
    {
        const bool branch_taken_0x2473f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2473F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2473F4u;
        // 0x2473f8: 0xac403da8  sw          $zero, 0x3DA8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 15784), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2473f4) {
            ctx->pc = 0x247404u;
            goto label_247404;
        }
    }
    ctx->pc = 0x2473FCu;
label_2473fc:
    // 0x2473fc: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x2473fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x247400: 0xac503da8  sw          $s0, 0x3DA8($v0)
    ctx->pc = 0x247400u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x563DA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x563DA8u, _value); } while (0);
label_247404:
    // 0x247404: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x247404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x247408: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x247408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24740c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24740cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x247410: 0x8c423da0  lw          $v0, 0x3DA0($v0)
    ctx->pc = 0x247410u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x563DA0u));
    // 0x247414: 0x3e00008  jr          $ra
    ctx->pc = 0x247414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247414u;
        // 0x247418: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24741Cu;
    // 0x24741c: 0x0  nop
    ctx->pc = 0x24741cu;
    // NOP
    ctx->pc = 0x247420u;
}
