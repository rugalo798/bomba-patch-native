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

// Function: sub_0017ADD0
// Address: 0x17add0 - 0x17ae30
void sub_0017ADD0_0x17add0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017ADD0_0x17add0");
#endif

    switch (ctx->pc) {
        case 0x17ade4u: goto label_17ade4;
        case 0x17adecu: goto label_17adec;
        case 0x17adf8u: goto label_17adf8;
        case 0x17ae1cu: goto label_17ae1c;
        default: break;
    }

    ctx->pc = 0x17add0u;

    // 0x17add0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x17add0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x17add4: 0x11000005  beqz        $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x17ADD4u;
    {
        const bool branch_taken_0x17add4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x17ADD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17ADD4u;
        // 0x17add8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17add4) {
            ctx->pc = 0x17ADECu;
            goto label_17adec;
        }
    }
    ctx->pc = 0x17ADDCu;
    // 0x17addc: 0xc05eba0  jal         func_17AE80
    ctx->pc = 0x17ADDCu;
    SET_GPR_U32(ctx, 31, 0x17ADE4u);
    ctx->pc = 0x17AE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AE80u, 0x17ADDCu, 0x17ADE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17ADE4u;
label_17ade4:
    // 0x17ade4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x17ADE4u;
    {
        const bool branch_taken_0x17ade4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17ADE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17ADE4u;
        // 0x17ade8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ade4) {
            ctx->pc = 0x17AE20u;
            goto label_17ae20;
        }
    }
    ctx->pc = 0x17ADECu;
label_17adec:
    // 0x17adec: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x17adecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x17adf0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x17ADF0u;
    {
        const bool branch_taken_0x17adf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x17ADF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17ADF0u;
        // 0x17adf4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17adf0) {
            ctx->pc = 0x17AE14u;
            goto label_17ae14;
        }
    }
    ctx->pc = 0x17ADF8u;
label_17adf8:
    // 0x17adf8: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x17adf8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x17adfc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x17adfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x17ae00: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x17ae00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x17ae04: 0x0  nop
    ctx->pc = 0x17ae04u;
    // NOP
    // 0x17ae08: 0x0  nop
    ctx->pc = 0x17ae08u;
    // NOP
    // 0x17ae0c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x17AE0Cu;
    {
        const bool branch_taken_0x17ae0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17ae0c) {
            ctx->pc = 0x17ADF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17adf8;
        }
    }
    ctx->pc = 0x17AE14u;
label_17ae14:
    // 0x17ae14: 0xc05eba0  jal         func_17AE80
    ctx->pc = 0x17AE14u;
    SET_GPR_U32(ctx, 31, 0x17AE1Cu);
    ctx->pc = 0x17AE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17AE14u;
    // 0x17ae18: 0x27a80010  addiu       $t0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AE80u, 0x17AE14u, 0x17AE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AE1Cu;
label_17ae1c:
    // 0x17ae1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17ae1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_17ae20:
    // 0x17ae20: 0x3e00008  jr          $ra
    ctx->pc = 0x17AE20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17AE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AE20u;
        // 0x17ae24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17AE20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17AE28u;
    // 0x17ae28: 0x0  nop
    ctx->pc = 0x17ae28u;
    // NOP
    // 0x17ae2c: 0x0  nop
    ctx->pc = 0x17ae2cu;
    // NOP
    ctx->pc = 0x17ae30u;
}
