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

// Function: sub_00153DB0
// Address: 0x153db0 - 0x153df8
void sub_00153DB0_0x153db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153DB0_0x153db0");
#endif

    switch (ctx->pc) {
        case 0x153db0u: goto label_153db0;
        case 0x153db4u: goto label_153db4;
        case 0x153db8u: goto label_153db8;
        case 0x153dbcu: goto label_153dbc;
        case 0x153dc0u: goto label_153dc0;
        case 0x153dc4u: goto label_153dc4;
        case 0x153dc8u: goto label_153dc8;
        case 0x153dccu: goto label_153dcc;
        case 0x153dd0u: goto label_153dd0;
        case 0x153dd4u: goto label_153dd4;
        case 0x153dd8u: goto label_153dd8;
        case 0x153ddcu: goto label_153ddc;
        case 0x153de0u: goto label_153de0;
        case 0x153de4u: goto label_153de4;
        case 0x153de8u: goto label_153de8;
        case 0x153decu: goto label_153dec;
        case 0x153df0u: goto label_153df0;
        case 0x153df4u: goto label_153df4;
        default: break;
    }

    ctx->pc = 0x153db0u;

label_153db0:
    // 0x153db0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x153db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_153db4:
    // 0x153db4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x153db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_153db8:
    // 0x153db8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x153db8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_153dbc:
    // 0x153dbc: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x153dbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_153dc0:
    // 0x153dc0: 0x8e0200e8  lw          $v0, 0xE8($s0)
    ctx->pc = 0x153dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 232)));
label_153dc4:
    // 0x153dc4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_153dc8:
    if (ctx->pc == 0x153DC8u) {
        ctx->pc = 0x153DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153DC4u;
        // 0x153dc8: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153DCCu;
        goto label_153dcc;
    }
    ctx->pc = 0x153DC4u;
    {
        const bool branch_taken_0x153dc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x153DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153DC4u;
        // 0x153dc8: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153dc4) {
            ctx->pc = 0x153DD8u;
            goto label_153dd8;
        }
    }
    ctx->pc = 0x153DCCu;
label_153dcc:
    // 0x153dcc: 0x8c439750  lw          $v1, -0x68B0($v0)
    ctx->pc = 0x153dccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294940496)));
label_153dd0:
    // 0x153dd0: 0x60f809  jalr        $v1
label_153dd4:
    if (ctx->pc == 0x153DD4u) {
        ctx->pc = 0x153DD8u;
        goto label_153dd8;
    }
    ctx->pc = 0x153DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x153DD8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153DD0u, 0x153DD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x153DD8u;
label_153dd8:
    // 0x153dd8: 0xc059542  jal         func_165508
label_153ddc:
    if (ctx->pc == 0x153DDCu) {
        ctx->pc = 0x153DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153DD8u;
        // 0x153ddc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153DE0u;
        goto label_153de0;
    }
    ctx->pc = 0x153DD8u;
    SET_GPR_U32(ctx, 31, 0x153DE0u);
    ctx->pc = 0x153DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153DD8u;
    // 0x153ddc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165508u, 0x153DD8u, 0x153DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153DE0u;
label_153de0:
    // 0x153de0: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x153de0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_153de4:
    // 0x153de4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x153de4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_153de8:
    // 0x153de8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x153de8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_153dec:
    // 0x153dec: 0x3e00008  jr          $ra
label_153df0:
    if (ctx->pc == 0x153DF0u) {
        ctx->pc = 0x153DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153DECu;
        // 0x153df0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153DF4u;
        goto label_153df4;
    }
    ctx->pc = 0x153DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153DECu;
        // 0x153df0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153DF4u;
label_153df4:
    // 0x153df4: 0x0  nop
    ctx->pc = 0x153df4u;
    // NOP
    ctx->pc = 0x153df8u;
}
