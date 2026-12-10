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

// Function: sub_0017DEA0
// Address: 0x17dea0 - 0x17def0
void sub_0017DEA0_0x17dea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017DEA0_0x17dea0");
#endif

    switch (ctx->pc) {
        case 0x17dedcu: goto label_17dedc;
        default: break;
    }

    ctx->pc = 0x17dea0u;

    // 0x17dea0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17dea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17dea4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17dea4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17dea8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17dea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17deac: 0x8c63f9e8  lw          $v1, -0x618($v1)
    ctx->pc = 0x17deacu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FF9E8u));
    // 0x17deb0: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x17DEB0u;
    {
        const bool branch_taken_0x17deb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17deb0) {
            ctx->pc = 0x17DEDCu;
            goto label_17dedc;
        }
    }
    ctx->pc = 0x17DEB8u;
    // 0x17deb8: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x17deb8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x17debc: 0x3c070018  lui         $a3, 0x18
    ctx->pc = 0x17debcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)24 << 16));
    // 0x17dec0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x17dec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17dec4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x17dec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x17dec8: 0x24c697c0  addiu       $a2, $a2, -0x6840
    ctx->pc = 0x17dec8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940608));
    // 0x17decc: 0x24e7de60  addiu       $a3, $a3, -0x21A0
    ctx->pc = 0x17deccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294958688));
    // 0x17ded0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x17ded0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ded4: 0xc050ce0  jal         func_143380
    ctx->pc = 0x17DED4u;
    SET_GPR_U32(ctx, 31, 0x17DEDCu);
    ctx->pc = 0x17DED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DED4u;
    // 0x17ded8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143380u, 0x17DED4u, 0x17DEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DEDCu;
label_17dedc:
    // 0x17dedc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17dedcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17dee0: 0x3e00008  jr          $ra
    ctx->pc = 0x17DEE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17DEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DEE0u;
        // 0x17dee4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17DEE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17DEE8u;
    // 0x17dee8: 0x0  nop
    ctx->pc = 0x17dee8u;
    // NOP
    // 0x17deec: 0x0  nop
    ctx->pc = 0x17deecu;
    // NOP
    ctx->pc = 0x17def0u;
}
