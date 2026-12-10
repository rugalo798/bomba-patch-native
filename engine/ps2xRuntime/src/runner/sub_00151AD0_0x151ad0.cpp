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

// Function: sub_00151AD0
// Address: 0x151ad0 - 0x151b00
void sub_00151AD0_0x151ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00151AD0_0x151ad0");
#endif

    switch (ctx->pc) {
        case 0x151ad0u: goto label_151ad0;
        case 0x151ad4u: goto label_151ad4;
        case 0x151ad8u: goto label_151ad8;
        case 0x151adcu: goto label_151adc;
        case 0x151ae0u: goto label_151ae0;
        case 0x151ae4u: goto label_151ae4;
        case 0x151ae8u: goto label_151ae8;
        case 0x151aecu: goto label_151aec;
        case 0x151af0u: goto label_151af0;
        case 0x151af4u: goto label_151af4;
        case 0x151af8u: goto label_151af8;
        case 0x151afcu: goto label_151afc;
        default: break;
    }

    ctx->pc = 0x151ad0u;

label_151ad0:
    // 0x151ad0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x151ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_151ad4:
    // 0x151ad4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x151ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_151ad8:
    // 0x151ad8: 0x8c8200b4  lw          $v0, 0xB4($a0)
    ctx->pc = 0x151ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 180)));
label_151adc:
    // 0x151adc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_151ae0:
    if (ctx->pc == 0x151AE0u) {
        ctx->pc = 0x151AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151ADCu;
        // 0x151ae0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151AE4u;
        goto label_151ae4;
    }
    ctx->pc = 0x151ADCu;
    {
        const bool branch_taken_0x151adc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x151AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151ADCu;
        // 0x151ae0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151adc) {
            ctx->pc = 0x151AF4u;
            goto label_151af4;
        }
    }
    ctx->pc = 0x151AE4u;
label_151ae4:
    // 0x151ae4: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x151ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_151ae8:
    // 0x151ae8: 0x8c439530  lw          $v1, -0x6AD0($v0)
    ctx->pc = 0x151ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294939952)));
label_151aec:
    // 0x151aec: 0x60f809  jalr        $v1
label_151af0:
    if (ctx->pc == 0x151AF0u) {
        ctx->pc = 0x151AF4u;
        goto label_151af4;
    }
    ctx->pc = 0x151AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x151AF4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151AECu, 0x151AF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151AF4u;
label_151af4:
    // 0x151af4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x151af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_151af8:
    // 0x151af8: 0x3e00008  jr          $ra
label_151afc:
    if (ctx->pc == 0x151AFCu) {
        ctx->pc = 0x151AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151AF8u;
        // 0x151afc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151B00u;
        goto label_fallthrough_0x151af8;
    }
    ctx->pc = 0x151AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151AF8u;
        // 0x151afc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x151af8:
    ctx->pc = 0x151B00u;
}
