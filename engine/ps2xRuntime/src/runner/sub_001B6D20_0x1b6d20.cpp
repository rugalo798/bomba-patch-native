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

// Function: sub_001B6D20
// Address: 0x1b6d20 - 0x1b6e30
void sub_001B6D20_0x1b6d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6D20_0x1b6d20");
#endif

    switch (ctx->pc) {
        case 0x1b6d60u: goto label_1b6d60;
        case 0x1b6da0u: goto label_1b6da0;
        case 0x1b6db0u: goto label_1b6db0;
        case 0x1b6dccu: goto label_1b6dcc;
        case 0x1b6de4u: goto label_1b6de4;
        case 0x1b6df8u: goto label_1b6df8;
        case 0x1b6e00u: goto label_1b6e00;
        case 0x1b6e10u: goto label_1b6e10;
        default: break;
    }

    ctx->pc = 0x1b6d20u;

    // 0x1b6d20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b6d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b6d24: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b6d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b6d28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b6d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b6d2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b6d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b6d30: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b6d30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6d34: 0x12000036  beqz        $s0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1B6D34u;
    {
        const bool branch_taken_0x1b6d34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6D34u;
        // 0x1b6d38: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6d34) {
            ctx->pc = 0x1B6E10u;
            goto label_1b6e10;
        }
    }
    ctx->pc = 0x1B6D3Cu;
    // 0x1b6d3c: 0x12000030  beqz        $s0, . + 4 + (0x30 << 2)
    ctx->pc = 0x1B6D3Cu;
    {
        const bool branch_taken_0x1b6d3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6D3Cu;
        // 0x1b6d40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6d3c) {
            ctx->pc = 0x1B6E00u;
            goto label_1b6e00;
        }
    }
    ctx->pc = 0x1B6D44u;
    // 0x1b6d44: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B6D44u;
    {
        const bool branch_taken_0x1b6d44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6D44u;
        // 0x1b6d48: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6d44) {
            ctx->pc = 0x1B6D50u;
            goto label_1b6d50;
        }
    }
    ctx->pc = 0x1B6D4Cu;
    // 0x1b6d4c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1b6d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b6d50:
    // 0x1b6d50: 0x1460002b  bnez        $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x1B6D50u;
    {
        const bool branch_taken_0x1b6d50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b6d50) {
            ctx->pc = 0x1B6E00u;
            goto label_1b6e00;
        }
    }
    ctx->pc = 0x1B6D58u;
    // 0x1b6d58: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1B6D58u;
    {
        const bool branch_taken_0x1b6d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6D58u;
        // 0x1b6d5c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6d58) {
            ctx->pc = 0x1B6E00u;
            goto label_1b6e00;
        }
    }
    ctx->pc = 0x1B6D60u;
label_1b6d60:
    // 0x1b6d60: 0x1200002b  beqz        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1B6D60u;
    {
        const bool branch_taken_0x1b6d60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6d60) {
            ctx->pc = 0x1B6E10u;
            goto label_1b6e10;
        }
    }
    ctx->pc = 0x1B6D68u;
    // 0x1b6d68: 0x12200029  beqz        $s1, . + 4 + (0x29 << 2)
    ctx->pc = 0x1B6D68u;
    {
        const bool branch_taken_0x1b6d68 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6d68) {
            ctx->pc = 0x1B6E10u;
            goto label_1b6e10;
        }
    }
    ctx->pc = 0x1B6D70u;
    // 0x1b6d70: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B6D70u;
    {
        const bool branch_taken_0x1b6d70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6D70u;
        // 0x1b6d74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6d70) {
            ctx->pc = 0x1B6D90u;
            goto label_1b6d90;
        }
    }
    ctx->pc = 0x1B6D78u;
    // 0x1b6d78: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B6D78u;
    {
        const bool branch_taken_0x1b6d78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6D78u;
        // 0x1b6d7c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6d78) {
            ctx->pc = 0x1B6D84u;
            goto label_1b6d84;
        }
    }
    ctx->pc = 0x1B6D80u;
    // 0x1b6d80: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1b6d80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b6d84:
    // 0x1b6d84: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B6D84u;
    {
        const bool branch_taken_0x1b6d84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b6d84) {
            ctx->pc = 0x1B6D90u;
            goto label_1b6d90;
        }
    }
    ctx->pc = 0x1B6D8Cu;
    // 0x1b6d8c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b6d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b6d90:
    // 0x1b6d90: 0x1080001f  beqz        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1B6D90u;
    {
        const bool branch_taken_0x1b6d90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6d90) {
            ctx->pc = 0x1B6E10u;
            goto label_1b6e10;
        }
    }
    ctx->pc = 0x1B6D98u;
    // 0x1b6d98: 0xc06db18  jal         func_1B6C60
    ctx->pc = 0x1B6D98u;
    SET_GPR_U32(ctx, 31, 0x1B6DA0u);
    ctx->pc = 0x1B6D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6D98u;
    // 0x1b6d9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C60u, 0x1B6D98u, 0x1B6DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6DA0u;
label_1b6da0:
    // 0x1b6da0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B6DA0u;
    {
        const bool branch_taken_0x1b6da0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6da0) {
            ctx->pc = 0x1B6DB0u;
            goto label_1b6db0;
        }
    }
    ctx->pc = 0x1B6DA8u;
    // 0x1b6da8: 0xc06da18  jal         func_1B6860
    ctx->pc = 0x1B6DA8u;
    SET_GPR_U32(ctx, 31, 0x1B6DB0u);
    ctx->pc = 0x1B6DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6DA8u;
    // 0x1b6dac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6860u, 0x1B6DA8u, 0x1B6DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6DB0u;
label_1b6db0:
    // 0x1b6db0: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x1b6db0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x1b6db4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b6db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6db8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b6db8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6dbc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b6dbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6dc0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1b6dc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6dc4: 0xc06da10  jal         func_1B6840
    ctx->pc = 0x1B6DC4u;
    SET_GPR_U32(ctx, 31, 0x1B6DCCu);
    ctx->pc = 0x1B6DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6DC4u;
    // 0x1b6dc8: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6840u, 0x1B6DC4u, 0x1B6DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6DCCu;
label_1b6dcc:
    // 0x1b6dcc: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B6DCCu;
    {
        const bool branch_taken_0x1b6dcc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6dcc) {
            ctx->pc = 0x1B6E10u;
            goto label_1b6e10;
        }
    }
    ctx->pc = 0x1B6DD4u;
    // 0x1b6dd4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1b6dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b6dd8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1b6dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b6ddc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1B6DDCu;
    {
        const bool branch_taken_0x1b6ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6DDCu;
        // 0x1b6de0: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6ddc) {
            ctx->pc = 0x1B6DF8u;
            goto label_1b6df8;
        }
    }
    ctx->pc = 0x1B6DE4u;
label_1b6de4:
    // 0x1b6de4: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B6DE4u;
    {
        const bool branch_taken_0x1b6de4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6DE4u;
        // 0x1b6de8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6de4) {
            ctx->pc = 0x1B6DF0u;
            goto label_1b6df0;
        }
    }
    ctx->pc = 0x1B6DECu;
    // 0x1b6dec: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x1b6decu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1b6df0:
    // 0x1b6df0: 0xc06da98  jal         func_1B6A60
    ctx->pc = 0x1B6DF0u;
    SET_GPR_U32(ctx, 31, 0x1B6DF8u);
    ctx->pc = 0x1B6DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6DF0u;
    // 0x1b6df4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6A60u, 0x1B6DF0u, 0x1B6DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6DF8u;
label_1b6df8:
    // 0x1b6df8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1B6DF8u;
    {
        const bool branch_taken_0x1b6df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6DF8u;
        // 0x1b6dfc: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6df8) {
            ctx->pc = 0x1B6E14u;
            goto label_1b6e14;
        }
    }
    ctx->pc = 0x1B6E00u;
label_1b6e00:
    // 0x1b6e00: 0x1080fff8  beqz        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1B6E00u;
    {
        const bool branch_taken_0x1b6e00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6e00) {
            ctx->pc = 0x1B6DE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b6de4;
        }
    }
    ctx->pc = 0x1B6E08u;
    // 0x1b6e08: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x1B6E08u;
    {
        const bool branch_taken_0x1b6e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6e08) {
            ctx->pc = 0x1B6D60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b6d60;
        }
    }
    ctx->pc = 0x1B6E10u;
label_1b6e10:
    // 0x1b6e10: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b6e10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1b6e14:
    // 0x1b6e14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b6e14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b6e18: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b6e18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6e1c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6E1Cu;
        // 0x1b6e20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6E1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6E24u;
    // 0x1b6e24: 0x0  nop
    ctx->pc = 0x1b6e24u;
    // NOP
    // 0x1b6e28: 0x0  nop
    ctx->pc = 0x1b6e28u;
    // NOP
    // 0x1b6e2c: 0x0  nop
    ctx->pc = 0x1b6e2cu;
    // NOP
    ctx->pc = 0x1b6e30u;
}
