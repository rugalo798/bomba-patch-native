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

// Function: sub_002E7D80
// Address: 0x2e7d80 - 0x2e7df0
void sub_002E7D80_0x2e7d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E7D80_0x2e7d80");
#endif

    switch (ctx->pc) {
        case 0x2e7dbcu: goto label_2e7dbc;
        case 0x2e7dccu: goto label_2e7dcc;
        case 0x2e7dd4u: goto label_2e7dd4;
        case 0x2e7ddcu: goto label_2e7ddc;
        default: break;
    }

    ctx->pc = 0x2e7d80u;

    // 0x2e7d80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e7d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2e7d84: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x2e7d84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x2e7d88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e7d88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2e7d8c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x2e7d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x2e7d90: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e7d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e7d94: 0x246336ff  addiu       $v1, $v1, 0x36FF
    ctx->pc = 0x2e7d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14079));
    // 0x2e7d98: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2e7d98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e7d9c: 0x904436fc  lbu         $a0, 0x36FC($v0)
    ctx->pc = 0x2e7d9cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x9036FCu));
    // 0x2e7da0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e7da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e7da4: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x2e7da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2e7da8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2e7da8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2e7dac: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2E7DACu;
    {
        const bool branch_taken_0x2e7dac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e7dac) {
            ctx->pc = 0x2E7DCCu;
            goto label_2e7dcc;
        }
    }
    ctx->pc = 0x2E7DB4u;
    // 0x2e7db4: 0xc238d94  jal         func_8E3650
    ctx->pc = 0x2E7DB4u;
    SET_GPR_U32(ctx, 31, 0x2E7DBCu);
    ctx->pc = 0x8E3650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8E3650u, 0x2E7DB4u, 0x2E7DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7DBCu;
label_2e7dbc:
    // 0x2e7dbc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E7DBCu;
    {
        const bool branch_taken_0x2e7dbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e7dbc) {
            ctx->pc = 0x2E7DCCu;
            goto label_2e7dcc;
        }
    }
    ctx->pc = 0x2E7DC4u;
    // 0x2e7dc4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2E7DC4u;
    {
        const bool branch_taken_0x2e7dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E7DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7DC4u;
        // 0x2e7dc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7dc4) {
            ctx->pc = 0x2E7DE0u;
            goto label_2e7de0;
        }
    }
    ctx->pc = 0x2E7DCCu;
label_2e7dcc:
    // 0x2e7dcc: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2E7DCCu;
    SET_GPR_U32(ctx, 31, 0x2E7DD4u);
    ctx->pc = 0x2E7DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7DCCu;
    // 0x2e7dd0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2E7DCCu, 0x2E7DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7DD4u;
label_2e7dd4:
    // 0x2e7dd4: 0xc0bbb40  jal         func_2EED00
    ctx->pc = 0x2E7DD4u;
    SET_GPR_U32(ctx, 31, 0x2E7DDCu);
    ctx->pc = 0x2E7DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7DD4u;
    // 0x2e7dd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED00u, 0x2E7DD4u, 0x2E7DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7DDCu;
label_2e7ddc:
    // 0x2e7ddc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e7ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e7de0:
    // 0x2e7de0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e7de0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e7de4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e7de4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e7de8: 0x3e00008  jr          $ra
    ctx->pc = 0x2E7DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E7DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7DE8u;
        // 0x2e7dec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E7DE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E7DF0u;
}
