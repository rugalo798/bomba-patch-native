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

// Function: sub_00145A20
// Address: 0x145a20 - 0x145b20
void sub_00145A20_0x145a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145A20_0x145a20");
#endif

    switch (ctx->pc) {
        case 0x145a48u: goto label_145a48;
        case 0x145a88u: goto label_145a88;
        default: break;
    }

    ctx->pc = 0x145a20u;

    // 0x145a20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x145a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x145a24: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x145a24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x145a28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x145a28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x145a2c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x145a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x145a30: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x145a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x145a34: 0x2484a8b0  addiu       $a0, $a0, -0x5750
    ctx->pc = 0x145a34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944944));
    // 0x145a38: 0x9050cc0c  lbu         $s0, -0x33F4($v0)
    ctx->pc = 0x145a38u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)FAST_READ8(0x4ECC0Cu));
    // 0x145a3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x145a3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145a40: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x145A40u;
    SET_GPR_U32(ctx, 31, 0x145A48u);
    ctx->pc = 0x145A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145A40u;
    // 0x145a44: 0x24062360  addiu       $a2, $zero, 0x2360 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x145A40u, 0x145A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145A48u;
label_145a48:
    // 0x145a48: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x145A48u;
    {
        const bool branch_taken_0x145a48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x145a48) {
            ctx->pc = 0x145A54u;
            goto label_145a54;
        }
    }
    ctx->pc = 0x145A50u;
    // 0x145a50: 0x641000e1  daddiu      $s0, $zero, 0xE1
    ctx->pc = 0x145a50u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)225);
label_145a54:
    // 0x145a54: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x145a54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x145a58: 0xa070cc0c  sb          $s0, -0x33F4($v1)
    ctx->pc = 0x145a58u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x4ECC0Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4ECC0Cu, _value); } while (0);
    // 0x145a5c: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x145a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x145a60: 0x9063cc0c  lbu         $v1, -0x33F4($v1)
    ctx->pc = 0x145a60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4ECC0Cu));
    // 0x145a64: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x145a64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x145a68: 0x1420000f  bnez        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x145A68u;
    {
        const bool branch_taken_0x145a68 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x145A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145A68u;
        // 0x145a6c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145a68) {
            ctx->pc = 0x145AA8u;
            goto label_145aa8;
        }
    }
    ctx->pc = 0x145A70u;
    // 0x145a70: 0x3c06004f  lui         $a2, 0x4F
    ctx->pc = 0x145a70u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)79 << 16));
    // 0x145a74: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x145a74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x145a78: 0x24070028  addiu       $a3, $zero, 0x28
    ctx->pc = 0x145a78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x145a7c: 0x24c6a8d8  addiu       $a2, $a2, -0x5728
    ctx->pc = 0x145a7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944984));
    // 0x145a80: 0x24a5a8b0  addiu       $a1, $a1, -0x5750
    ctx->pc = 0x145a80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944944));
    // 0x145a84: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x145a84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
label_145a88:
    // 0x145a88: 0x24e70028  addiu       $a3, $a3, 0x28
    ctx->pc = 0x145a88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 40));
    // 0x145a8c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x145a8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x145a90: 0xa72021  addu        $a0, $a1, $a3
    ctx->pc = 0x145a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x145a94: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x145a94u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
    // 0x145a98: 0x9064cc0c  lbu         $a0, -0x33F4($v1)
    ctx->pc = 0x145a98u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294953996)));
    // 0x145a9c: 0x104202a  slt         $a0, $t0, $a0
    ctx->pc = 0x145a9cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x145aa0: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x145AA0u;
    {
        const bool branch_taken_0x145aa0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x145AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145AA0u;
        // 0x145aa4: 0x24c60028  addiu       $a2, $a2, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145aa0) {
            ctx->pc = 0x145A88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145a88;
        }
    }
    ctx->pc = 0x145AA8u;
label_145aa8:
    // 0x145aa8: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x145aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x145aac: 0x24a5a8b0  addiu       $a1, $a1, -0x5750
    ctx->pc = 0x145aacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944944));
    // 0x145ab0: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x145ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x145ab4: 0x3c06004f  lui         $a2, 0x4F
    ctx->pc = 0x145ab4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)79 << 16));
    // 0x145ab8: 0xac65a8bc  sw          $a1, -0x5744($v1)
    ctx->pc = 0x145ab8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4EA8BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA8BCu, _value); } while (0);
    // 0x145abc: 0x24c6a8d8  addiu       $a2, $a2, -0x5728
    ctx->pc = 0x145abcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944984));
    // 0x145ac0: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x145ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x145ac4: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x145ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x145ac8: 0xa4c30014  sh          $v1, 0x14($a2)
    ctx->pc = 0x145ac8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4EA8ECu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4EA8ECu, _value); } while (0);
    // 0x145acc: 0xac85a8b8  sw          $a1, -0x5748($a0)
    ctx->pc = 0x145accu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4EA8B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA8B8u, _value); } while (0);
    // 0x145ad0: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x145ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x145ad4: 0x9065cc0c  lbu         $a1, -0x33F4($v1)
    ctx->pc = 0x145ad4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x4ECC0Cu));
    // 0x145ad8: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x145ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x145adc: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x145adcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4EA8D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA8D8u, _value); } while (0);
    // 0x145ae0: 0xacc00010  sw          $zero, 0x10($a2)
    ctx->pc = 0x145ae0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4EA8E8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA8E8u, _value); } while (0);
    // 0x145ae4: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x145ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x145ae8: 0xa4c50016  sh          $a1, 0x16($a2)
    ctx->pc = 0x145ae8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4EA8EEu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4EA8EEu, _value); } while (0);
    // 0x145aec: 0xac66cc00  sw          $a2, -0x3400($v1)
    ctx->pc = 0x145aecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4ECC00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECC00u, _value); } while (0);
    // 0x145af0: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x145af0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x145af4: 0xac66cc04  sw          $a2, -0x33FC($v1)
    ctx->pc = 0x145af4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4ECC04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECC04u, _value); } while (0);
    // 0x145af8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x145af8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4EA8DCu));
    // 0x145afc: 0xac83cc08  sw          $v1, -0x33F8($a0)
    ctx->pc = 0x145afcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4ECC08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECC08u, _value); } while (0);
    // 0x145b00: 0xacc00004  sw          $zero, 0x4($a2)
    ctx->pc = 0x145b00u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4EA8DCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA8DCu, _value); } while (0);
    // 0x145b04: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x145b04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x145b08: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x145b08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x145b0c: 0x3e00008  jr          $ra
    ctx->pc = 0x145B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x145B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145B0Cu;
        // 0x145b10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145B0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145B14u;
    // 0x145b14: 0x0  nop
    ctx->pc = 0x145b14u;
    // NOP
    // 0x145b18: 0x0  nop
    ctx->pc = 0x145b18u;
    // NOP
    // 0x145b1c: 0x0  nop
    ctx->pc = 0x145b1cu;
    // NOP
    ctx->pc = 0x145b20u;
}
