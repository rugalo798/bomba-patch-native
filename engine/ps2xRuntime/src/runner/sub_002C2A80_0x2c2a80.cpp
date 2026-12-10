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

// Function: sub_002C2A80
// Address: 0x2c2a80 - 0x2c2b10
void sub_002C2A80_0x2c2a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C2A80_0x2c2a80");
#endif

    switch (ctx->pc) {
        case 0x2c2ac8u: goto label_2c2ac8;
        case 0x2c2ad0u: goto label_2c2ad0;
        case 0x2c2ae0u: goto label_2c2ae0;
        case 0x2c2ae8u: goto label_2c2ae8;
        case 0x2c2af0u: goto label_2c2af0;
        case 0x2c2af8u: goto label_2c2af8;
        default: break;
    }

    ctx->pc = 0x2c2a80u;

    // 0x2c2a80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c2a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c2a84: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x2c2a84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x2c2a88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c2a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c2a8c: 0x8c430a50  lw          $v1, 0xA50($v0)
    ctx->pc = 0x2c2a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x2c2a90: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2c2a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2c2a94: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2C2A94u;
    {
        const bool branch_taken_0x2c2a94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c2a94) {
            ctx->pc = 0x2C2AF0u;
            goto label_2c2af0;
        }
    }
    ctx->pc = 0x2C2A9Cu;
    // 0x2c2a9c: 0x9383a1f4  lbu         $v1, -0x5E0C($gp)
    ctx->pc = 0x2c2a9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943220)));
    // 0x2c2aa0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2c2aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c2aa4: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2C2AA4u;
    {
        const bool branch_taken_0x2c2aa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c2aa4) {
            ctx->pc = 0x2C2AE8u;
            goto label_2c2ae8;
        }
    }
    ctx->pc = 0x2C2AACu;
    // 0x2c2aac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c2aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c2ab0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C2AB0u;
    {
        const bool branch_taken_0x2c2ab0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c2ab0) {
            ctx->pc = 0x2C2AC8u;
            goto label_2c2ac8;
        }
    }
    ctx->pc = 0x2C2AB8u;
    // 0x2c2ab8: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x2C2AB8u;
    {
        const bool branch_taken_0x2c2ab8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2ab8) {
            ctx->pc = 0x2C2AF0u;
            goto label_2c2af0;
        }
    }
    ctx->pc = 0x2C2AC0u;
    // 0x2c2ac0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2C2AC0u;
    {
        const bool branch_taken_0x2c2ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2ac0) {
            ctx->pc = 0x2C2AF0u;
            goto label_2c2af0;
        }
    }
    ctx->pc = 0x2C2AC8u;
label_2c2ac8:
    // 0x2c2ac8: 0xc0996dc  jal         func_265B70
    ctx->pc = 0x2C2AC8u;
    SET_GPR_U32(ctx, 31, 0x2C2AD0u);
    ctx->pc = 0x265B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B70u, 0x2C2AC8u, 0x2C2AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2AD0u;
label_2c2ad0:
    // 0x2c2ad0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C2AD0u;
    {
        const bool branch_taken_0x2c2ad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2ad0) {
            ctx->pc = 0x2C2AF0u;
            goto label_2c2af0;
        }
    }
    ctx->pc = 0x2C2AD8u;
    // 0x2c2ad8: 0xc316158  jal         func_C58560
    ctx->pc = 0x2C2AD8u;
    SET_GPR_U32(ctx, 31, 0x2C2AE0u);
    ctx->pc = 0xC58560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC58560u, 0x2C2AD8u, 0x2C2AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2AE0u;
label_2c2ae0:
    // 0x2c2ae0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C2AE0u;
    {
        const bool branch_taken_0x2c2ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2ae0) {
            ctx->pc = 0x2C2AF0u;
            goto label_2c2af0;
        }
    }
    ctx->pc = 0x2C2AE8u;
label_2c2ae8:
    // 0x2c2ae8: 0xc3161ac  jal         func_C586B0
    ctx->pc = 0x2C2AE8u;
    SET_GPR_U32(ctx, 31, 0x2C2AF0u);
    ctx->pc = 0xC586B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC586B0u, 0x2C2AE8u, 0x2C2AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2AF0u;
label_2c2af0:
    // 0x2c2af0: 0xc092dec  jal         func_24B7B0
    ctx->pc = 0x2C2AF0u;
    SET_GPR_U32(ctx, 31, 0x2C2AF8u);
    ctx->pc = 0x24B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7B0u, 0x2C2AF0u, 0x2C2AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2AF8u;
label_2c2af8:
    // 0x2c2af8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c2af8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c2afc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2c2afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c2b00: 0x3e00008  jr          $ra
    ctx->pc = 0x2C2B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C2B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2B00u;
        // 0x2c2b04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C2B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C2B08u;
    // 0x2c2b08: 0x0  nop
    ctx->pc = 0x2c2b08u;
    // NOP
    // 0x2c2b0c: 0x0  nop
    ctx->pc = 0x2c2b0cu;
    // NOP
    ctx->pc = 0x2c2b10u;
}
