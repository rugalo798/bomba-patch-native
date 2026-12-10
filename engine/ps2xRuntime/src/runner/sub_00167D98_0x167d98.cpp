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

// Function: sub_00167D98
// Address: 0x167d98 - 0x167e68
void sub_00167D98_0x167d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00167D98_0x167d98");
#endif

    switch (ctx->pc) {
        case 0x167de0u: goto label_167de0;
        case 0x167df0u: goto label_167df0;
        case 0x167e00u: goto label_167e00;
        case 0x167e0cu: goto label_167e0c;
        case 0x167e20u: goto label_167e20;
        case 0x167e28u: goto label_167e28;
        case 0x167e3cu: goto label_167e3c;
        default: break;
    }

    ctx->pc = 0x167d98u;

    // 0x167d98: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x167d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x167d9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x167d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x167da0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x167da0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x167da4: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x167da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x167da8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x167da8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x167dac: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x167dacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x167db0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x167db0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167db4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x167db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x167db8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x167db8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167dbc: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x167dbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x167dc0: 0x34139000  ori         $s3, $zero, 0x9000
    ctx->pc = 0x167dc0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36864);
    // 0x167dc4: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x167dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x167dc8: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x167dc8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x167dcc: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x167dccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x167dd0: 0x3c15003b  lui         $s5, 0x3B
    ctx->pc = 0x167dd0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)59 << 16));
    // 0x167dd4: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x167dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x167dd8: 0x24160009  addiu       $s6, $zero, 0x9
    ctx->pc = 0x167dd8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x167ddc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x167ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_167de0:
    // 0x167de0: 0x14540017  bne         $v0, $s4, . + 4 + (0x17 << 2)
    ctx->pc = 0x167DE0u;
    {
        const bool branch_taken_0x167de0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x167DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167DE0u;
        // 0x167de4: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167de0) {
            ctx->pc = 0x167E40u;
            goto label_167e40;
        }
    }
    ctx->pc = 0x167DE8u;
    // 0x167de8: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x167DE8u;
    SET_GPR_U32(ctx, 31, 0x167DF0u);
    ctx->pc = 0x167DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167DE8u;
    // 0x167dec: 0x24041100  addiu       $a0, $zero, 0x1100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x167DE8u, 0x167DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167DF0u;
label_167df0:
    // 0x167df0: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x167df0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x167df4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x167df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x167df8: 0xc05a30e  jal         func_168C38
    ctx->pc = 0x167DF8u;
    SET_GPR_U32(ctx, 31, 0x167E00u);
    ctx->pc = 0x167DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167DF8u;
    // 0x167dfc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168C38u, 0x167DF8u, 0x167E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167E00u;
label_167e00:
    // 0x167e00: 0x24041101  addiu       $a0, $zero, 0x1101
    ctx->pc = 0x167e00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4353));
    // 0x167e04: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x167E04u;
    SET_GPR_U32(ctx, 31, 0x167E0Cu);
    ctx->pc = 0x167E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167E04u;
    // 0x167e08: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x167E04u, 0x167E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167E0Cu;
label_167e0c:
    // 0x167e0c: 0x6010004  bgez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x167E0Cu;
    {
        const bool branch_taken_0x167e0c = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x167e0c) {
            ctx->pc = 0x167E20u;
            goto label_167e20;
        }
    }
    ctx->pc = 0x167E14u;
    // 0x167e14: 0xae300034  sw          $s0, 0x34($s1)
    ctx->pc = 0x167e14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 16));
    // 0x167e18: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x167E18u;
    {
        const bool branch_taken_0x167e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167E18u;
        // 0x167e1c: 0xa2360002  sb          $s6, 0x2($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167e18) {
            ctx->pc = 0x167E3Cu;
            goto label_167e3c;
        }
    }
    ctx->pc = 0x167E20u;
label_167e20:
    // 0x167e20: 0xc059f50  jal         func_167D40
    ctx->pc = 0x167E20u;
    SET_GPR_U32(ctx, 31, 0x167E28u);
    ctx->pc = 0x167E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167E20u;
    // 0x167e24: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167D40u, 0x167E20u, 0x167E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167E28u;
label_167e28:
    // 0x167e28: 0x272102a  slt         $v0, $s3, $s2
    ctx->pc = 0x167e28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x167e2c: 0x5040ffec  beql        $v0, $zero, . + 4 + (-0x14 << 2)
    ctx->pc = 0x167E2Cu;
    {
        const bool branch_taken_0x167e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x167e2c) {
            ctx->pc = 0x167E30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x167E2Cu;
            // 0x167e30: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x167DE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_167de0;
        }
    }
    ctx->pc = 0x167E34u;
    // 0x167e34: 0xc042012  jal         func_108048
    ctx->pc = 0x167E34u;
    SET_GPR_U32(ctx, 31, 0x167E3Cu);
    ctx->pc = 0x167E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167E34u;
    // 0x167e38: 0x26a4c130  addiu       $a0, $s5, -0x3ED0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294951216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x167E34u, 0x167E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167E3Cu;
label_167e3c:
    // 0x167e3c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x167e3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_167e40:
    // 0x167e40: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x167e40u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x167e44: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x167e44u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x167e48: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x167e48u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x167e4c: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x167e4cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x167e50: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x167e50u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x167e54: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x167e54u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x167e58: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x167e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x167e5c: 0x3e00008  jr          $ra
    ctx->pc = 0x167E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x167E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167E5Cu;
        // 0x167e60: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167E64u;
    // 0x167e64: 0x0  nop
    ctx->pc = 0x167e64u;
    // NOP
    ctx->pc = 0x167e68u;
}
