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

// Function: sub_00120CC0
// Address: 0x120cc0 - 0x120d00
void sub_00120CC0_0x120cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00120CC0_0x120cc0");
#endif

    switch (ctx->pc) {
        case 0x120cd4u: goto label_120cd4;
        case 0x120cdcu: goto label_120cdc;
        case 0x120cf0u: goto label_120cf0;
        default: break;
    }

    ctx->pc = 0x120cc0u;

    // 0x120cc0: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x120cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x120cc4: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x120cc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x120cc8: 0x9063a8a4  lbu         $v1, -0x575C($v1)
    ctx->pc = 0x120cc8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x3DA8A4u));
    // 0x120ccc: 0x14650003  bne         $v1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x120CCCu;
    {
        const bool branch_taken_0x120ccc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x120ccc) {
            ctx->pc = 0x120CDCu;
            goto label_120cdc;
        }
    }
    ctx->pc = 0x120CD4u;
label_120cd4:
    // 0x120cd4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x120CD4u;
    {
        const bool branch_taken_0x120cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x120cd4) {
            ctx->pc = 0x120CF0u;
            goto label_120cf0;
        }
    }
    ctx->pc = 0x120CDCu;
label_120cdc:
    // 0x120cdc: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x120cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x120ce0: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x120ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x120ce4: 0xa085a8a4  sb          $a1, -0x575C($a0)
    ctx->pc = 0x120ce4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x3DA8A4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x3DA8A4u, _value); } while (0);
    // 0x120ce8: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x120CE8u;
    {
        const bool branch_taken_0x120ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120CE8u;
        // 0x120cec: 0xa060a8a5  sb          $zero, -0x575B($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294944933), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120ce8) {
            ctx->pc = 0x120CD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120cd4;
        }
    }
    ctx->pc = 0x120CF0u;
label_120cf0:
    // 0x120cf0: 0x3e00008  jr          $ra
    ctx->pc = 0x120CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x120CF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x120CF8u;
    // 0x120cf8: 0x0  nop
    ctx->pc = 0x120cf8u;
    // NOP
    // 0x120cfc: 0x0  nop
    ctx->pc = 0x120cfcu;
    // NOP
    ctx->pc = 0x120d00u;
}
