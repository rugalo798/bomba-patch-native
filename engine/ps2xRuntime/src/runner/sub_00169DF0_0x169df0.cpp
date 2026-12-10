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

// Function: sub_00169DF0
// Address: 0x169df0 - 0x169e98
void sub_00169DF0_0x169df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00169DF0_0x169df0");
#endif

    switch (ctx->pc) {
        case 0x169e10u: goto label_169e10;
        case 0x169e24u: goto label_169e24;
        case 0x169e30u: goto label_169e30;
        case 0x169e48u: goto label_169e48;
        case 0x169e60u: goto label_169e60;
        default: break;
    }

    ctx->pc = 0x169df0u;

    // 0x169df0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x169df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x169df4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x169df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x169df8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x169df8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169dfc: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x169dfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x169e00: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x169e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x169e04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x169e04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x169e08: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x169E08u;
    SET_GPR_U32(ctx, 31, 0x169E10u);
    ctx->pc = 0x169E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169E08u;
    // 0x169e0c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x169E08u, 0x169E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169E10u;
label_169e10:
    // 0x169e10: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x169e10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x169e14: 0x8c468c9c  lw          $a2, -0x7364($v0)
    ctx->pc = 0x169e14u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x368C9Cu));
    // 0x169e18: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x169e18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169e1c: 0xc044e1a  jal         func_113868
    ctx->pc = 0x169E1Cu;
    SET_GPR_U32(ctx, 31, 0x169E24u);
    ctx->pc = 0x169E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169E1Cu;
    // 0x169e20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113868u, 0x169E1Cu, 0x169E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169E24u;
label_169e24:
    // 0x169e24: 0x34048001  ori         $a0, $zero, 0x8001
    ctx->pc = 0x169e24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x169e28: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x169E28u;
    SET_GPR_U32(ctx, 31, 0x169E30u);
    ctx->pc = 0x169E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169E28u;
    // 0x169e2c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x169E28u, 0x169E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169E30u;
label_169e30:
    // 0x169e30: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x169e30u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x169e34: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x169e34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169e38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x169e38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x169e3c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x169e3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x169e40: 0x3e00008  jr          $ra
    ctx->pc = 0x169E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x169E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169E40u;
        // 0x169e44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169E40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x169E48u;
label_169e48:
    // 0x169e48: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x169e48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x169e4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x169e4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169e50: 0x24448d10  addiu       $a0, $v0, -0x72F0
    ctx->pc = 0x169e50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937872));
    // 0x169e54: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x169e54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x169e58: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x169e58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x169e5c: 0x0  nop
    ctx->pc = 0x169e5cu;
    // NOP
label_169e60:
    // 0x169e60: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x169e60u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x169e64: 0x54470005  bnel        $v0, $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x169E64u;
    {
        const bool branch_taken_0x169e64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x169e64) {
            ctx->pc = 0x169E68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x169E64u;
            // 0x169e68: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x169E7Cu;
            goto label_169e7c;
        }
    }
    ctx->pc = 0x169E6Cu;
    // 0x169e6c: 0x80830002  lb          $v1, 0x2($a0)
    ctx->pc = 0x169e6cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x169e70: 0x10660007  beq         $v1, $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x169E70u;
    {
        const bool branch_taken_0x169e70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x169E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169E70u;
        // 0x169e74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169e70) {
            ctx->pc = 0x169E90u;
            goto label_169e90;
        }
    }
    ctx->pc = 0x169E78u;
    // 0x169e78: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x169e78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_169e7c:
    // 0x169e7c: 0x28a20028  slti        $v0, $a1, 0x28
    ctx->pc = 0x169e7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x169e80: 0x0  nop
    ctx->pc = 0x169e80u;
    // NOP
    // 0x169e84: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x169E84u;
    {
        const bool branch_taken_0x169e84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x169E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169E84u;
        // 0x169e88: 0x24840048  addiu       $a0, $a0, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169e84) {
            ctx->pc = 0x169E60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169e60;
        }
    }
    ctx->pc = 0x169E8Cu;
    // 0x169e8c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x169e8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_169e90:
    // 0x169e90: 0x3e00008  jr          $ra
    ctx->pc = 0x169E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169E90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x169E98u;
}
