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

// Function: sub_0024FA30
// Address: 0x24fa30 - 0x24fb30
void sub_0024FA30_0x24fa30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024FA30_0x24fa30");
#endif

    switch (ctx->pc) {
        case 0x24fa40u: goto label_24fa40;
        case 0x24fa4cu: goto label_24fa4c;
        case 0x24fa54u: goto label_24fa54;
        case 0x24fa6cu: goto label_24fa6c;
        case 0x24faa4u: goto label_24faa4;
        case 0x24faacu: goto label_24faac;
        case 0x24fab8u: goto label_24fab8;
        case 0x24fad0u: goto label_24fad0;
        case 0x24fb14u: goto label_24fb14;
        default: break;
    }

    ctx->pc = 0x24fa30u;

    // 0x24fa30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24fa30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24fa34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24fa34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24fa38: 0xc09368c  jal         func_24DA30
    ctx->pc = 0x24FA38u;
    SET_GPR_U32(ctx, 31, 0x24FA40u);
    ctx->pc = 0x24FA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FA38u;
    // 0x24fa3c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DA30u, 0x24FA38u, 0x24FA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FA40u;
label_24fa40:
    // 0x24fa40: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x24fa40u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24fa44: 0xc093684  jal         func_24DA10
    ctx->pc = 0x24FA44u;
    SET_GPR_U32(ctx, 31, 0x24FA4Cu);
    ctx->pc = 0x24FA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FA44u;
    // 0x24fa48: 0x27a4002c  addiu       $a0, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DA10u, 0x24FA44u, 0x24FA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FA4Cu;
label_24fa4c:
    // 0x24fa4c: 0xc095168  jal         func_2545A0
    ctx->pc = 0x24FA4Cu;
    SET_GPR_U32(ctx, 31, 0x24FA54u);
    ctx->pc = 0x24FA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FA4Cu;
    // 0x24fa50: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2545A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2545A0u, 0x24FA4Cu, 0x24FA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FA54u;
label_24fa54:
    // 0x24fa54: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24fa54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24fa58: 0x8c65c994  lw          $a1, -0x366C($v1)
    ctx->pc = 0x24fa58u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x56C994u));
    // 0x24fa5c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24fa5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24fa60: 0x8c66c990  lw          $a2, -0x3670($v1)
    ctx->pc = 0x24fa60u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56C990u));
    // 0x24fa64: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x24FA64u;
    {
        const bool branch_taken_0x24fa64 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FA64u;
        // 0x24fa68: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fa64) {
            ctx->pc = 0x24FA90u;
            goto label_24fa90;
        }
    }
    ctx->pc = 0x24FA6Cu;
label_24fa6c:
    // 0x24fa6c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x24fa6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24fa70: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x24FA70u;
    {
        const bool branch_taken_0x24fa70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24fa70) {
            ctx->pc = 0x24FA74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24FA70u;
            // 0x24fa74: 0xa0900000  sb          $s0, 0x0($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24FA78u;
            goto label_24fa78;
        }
    }
    ctx->pc = 0x24FA78u;
label_24fa78:
    // 0x24fa78: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x24fa78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x24fa7c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x24fa7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x24fa80: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x24fa80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24fa84: 0x14c0fff9  bnez        $a2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x24FA84u;
    {
        const bool branch_taken_0x24fa84 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x24fa84) {
            ctx->pc = 0x24FA6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24fa6c;
        }
    }
    ctx->pc = 0x24FA8Cu;
    // 0x24fa8c: 0x0  nop
    ctx->pc = 0x24fa8cu;
    // NOP
label_24fa90:
    // 0x24fa90: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24fa90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24fa94: 0x8c63c990  lw          $v1, -0x3670($v1)
    ctx->pc = 0x24fa94u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56C990u));
    // 0x24fa98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24fa98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fa9c: 0xc041716  jal         func_105C58
    ctx->pc = 0x24FA9Cu;
    SET_GPR_U32(ctx, 31, 0x24FAA4u);
    ctx->pc = 0x24FAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FA9Cu;
    // 0x24faa0: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105C58u, 0x24FA9Cu, 0x24FAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FAA4u;
label_24faa4:
    // 0x24faa4: 0xc095138  jal         func_2544E0
    ctx->pc = 0x24FAA4u;
    SET_GPR_U32(ctx, 31, 0x24FAACu);
    ctx->pc = 0x24FAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FAA4u;
    // 0x24faa8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2544E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2544E0u, 0x24FAA4u, 0x24FAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FAACu;
label_24faac:
    // 0x24faac: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x24faacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24fab0: 0xc094970  jal         func_2525C0
    ctx->pc = 0x24FAB0u;
    SET_GPR_U32(ctx, 31, 0x24FAB8u);
    ctx->pc = 0x24FAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FAB0u;
    // 0x24fab4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2525C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2525C0u, 0x24FAB0u, 0x24FAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FAB8u;
label_24fab8:
    // 0x24fab8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24fab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24fabc: 0x8c44c994  lw          $a0, -0x366C($v0)
    ctx->pc = 0x24fabcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56C994u));
    // 0x24fac0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24fac0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24fac4: 0x8c46c990  lw          $a2, -0x3670($v0)
    ctx->pc = 0x24fac4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56C990u));
    // 0x24fac8: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x24FAC8u;
    SET_GPR_U32(ctx, 31, 0x24FAD0u);
    ctx->pc = 0x24FACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FAC8u;
    // 0x24facc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x24FAC8u, 0x24FAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FAD0u;
label_24fad0:
    // 0x24fad0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24fad0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24fad4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x24fad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24fad8: 0xa440c9b4  sh          $zero, -0x364C($v0)
    ctx->pc = 0x24fad8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56C9B4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56C9B4u, _value); } while (0);
    // 0x24fadc: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x24fadcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x24fae0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24fae0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24fae4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24fae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fae8: 0xa043c9b6  sb          $v1, -0x364A($v0)
    ctx->pc = 0x24fae8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x56C9B6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56C9B6u, _value); } while (0);
    // 0x24faec: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24faecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24faf0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24faf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24faf4: 0x8c46c99c  lw          $a2, -0x3664($v0)
    ctx->pc = 0x24faf4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56C99Cu));
    // 0x24faf8: 0xa0c00008  sb          $zero, 0x8($a2)
    ctx->pc = 0x24faf8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x24fafc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24fafcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24fb00: 0x8c63c99c  lw          $v1, -0x3664($v1)
    ctx->pc = 0x24fb00u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56C99Cu));
    // 0x24fb04: 0xa0600009  sb          $zero, 0x9($v1)
    ctx->pc = 0x24fb04u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x24fb08: 0x8c42c99c  lw          $v0, -0x3664($v0)
    ctx->pc = 0x24fb08u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C99Cu));
    // 0x24fb0c: 0xc094e70  jal         func_2539C0
    ctx->pc = 0x24FB0Cu;
    SET_GPR_U32(ctx, 31, 0x24FB14u);
    ctx->pc = 0x24FB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FB0Cu;
    // 0x24fb10: 0xa040000a  sb          $zero, 0xA($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539C0u, 0x24FB0Cu, 0x24FB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FB14u;
label_24fb14:
    // 0x24fb14: 0x0  nop
    ctx->pc = 0x24fb14u;
    // NOP
    // 0x24fb18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24fb18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24fb1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24fb1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24fb20: 0x3e00008  jr          $ra
    ctx->pc = 0x24FB20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24FB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FB20u;
        // 0x24fb24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FB20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24FB28u;
    // 0x24fb28: 0x0  nop
    ctx->pc = 0x24fb28u;
    // NOP
    // 0x24fb2c: 0x0  nop
    ctx->pc = 0x24fb2cu;
    // NOP
    ctx->pc = 0x24fb30u;
}
