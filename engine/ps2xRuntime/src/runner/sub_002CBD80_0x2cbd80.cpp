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

// Function: sub_002CBD80
// Address: 0x2cbd80 - 0x2cbdd0
void sub_002CBD80_0x2cbd80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CBD80_0x2cbd80");
#endif

    switch (ctx->pc) {
        case 0x2cbda4u: goto label_2cbda4;
        case 0x2cbdacu: goto label_2cbdac;
        case 0x2cbdb8u: goto label_2cbdb8;
        case 0x2cbdc0u: goto label_2cbdc0;
        default: break;
    }

    ctx->pc = 0x2cbd80u;

    // 0x2cbd80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2cbd80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2cbd84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2cbd84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2cbd88: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x2cbd88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2cbd8c: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x2cbd8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2cbd90: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2CBD90u;
    {
        const bool branch_taken_0x2cbd90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cbd90) {
            ctx->pc = 0x2CBDC0u;
            goto label_2cbdc0;
        }
    }
    ctx->pc = 0x2CBD98u;
    // 0x2cbd98: 0x30c30100  andi        $v1, $a2, 0x100
    ctx->pc = 0x2cbd98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)256);
    // 0x2cbd9c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CBD9Cu;
    {
        const bool branch_taken_0x2cbd9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cbd9c) {
            ctx->pc = 0x2CBDACu;
            goto label_2cbdac;
        }
    }
    ctx->pc = 0x2CBDA4u;
label_2cbda4:
    // 0x2cbda4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2CBDA4u;
    {
        const bool branch_taken_0x2cbda4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBDA4u;
        // 0x2cbda8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbda4) {
            ctx->pc = 0x2CBDC4u;
            goto label_2cbdc4;
        }
    }
    ctx->pc = 0x2CBDACu;
label_2cbdac:
    // 0x2cbdac: 0x8c84001c  lw          $a0, 0x1C($a0)
    ctx->pc = 0x2cbdacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x2cbdb0: 0xc078f90  jal         func_1E3E40
    ctx->pc = 0x2CBDB0u;
    SET_GPR_U32(ctx, 31, 0x2CBDB8u);
    ctx->pc = 0x2CBDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBDB0u;
    // 0x2cbdb4: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E40u, 0x2CBDB0u, 0x2CBDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBDB8u;
label_2cbdb8:
    // 0x2cbdb8: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x2CBDB8u;
    {
        const bool branch_taken_0x2cbdb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cbdb8) {
            ctx->pc = 0x2CBDA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cbda4;
        }
    }
    ctx->pc = 0x2CBDC0u;
label_2cbdc0:
    // 0x2cbdc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2cbdc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2cbdc4:
    // 0x2cbdc4: 0x3e00008  jr          $ra
    ctx->pc = 0x2CBDC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CBDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBDC4u;
        // 0x2cbdc8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CBDC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CBDCCu;
    // 0x2cbdcc: 0x0  nop
    ctx->pc = 0x2cbdccu;
    // NOP
    ctx->pc = 0x2cbdd0u;
}
