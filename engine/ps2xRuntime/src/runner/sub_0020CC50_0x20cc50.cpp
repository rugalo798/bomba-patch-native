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

// Function: sub_0020CC50
// Address: 0x20cc50 - 0x20ccd0
void sub_0020CC50_0x20cc50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020CC50_0x20cc50");
#endif

    switch (ctx->pc) {
        case 0x20cc94u: goto label_20cc94;
        case 0x20cca4u: goto label_20cca4;
        case 0x20ccacu: goto label_20ccac;
        case 0x20ccb8u: goto label_20ccb8;
        default: break;
    }

    ctx->pc = 0x20cc50u;

    // 0x20cc50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20cc50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20cc54: 0x3c080051  lui         $t0, 0x51
    ctx->pc = 0x20cc54u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)81 << 16));
    // 0x20cc58: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20cc58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20cc5c: 0x3c070051  lui         $a3, 0x51
    ctx->pc = 0x20cc5cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)81 << 16));
    // 0x20cc60: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20cc60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20cc64: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20cc64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20cc68: 0x8485000e  lh          $a1, 0xE($a0)
    ctx->pc = 0x20cc68u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x20cc6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x20cc6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cc70: 0x8489000c  lh          $t1, 0xC($a0)
    ctx->pc = 0x20cc70u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x20cc74: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20cc74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20cc78: 0x8c8600c4  lw          $a2, 0xC4($a0)
    ctx->pc = 0x20cc78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x20cc7c: 0xad007c28  sw          $zero, 0x7C28($t0)
    ctx->pc = 0x20cc7cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C28u, _value); } while (0);
    // 0x20cc80: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x20cc80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cc84: 0xace97c2c  sw          $t1, 0x7C2C($a3)
    ctx->pc = 0x20cc84u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x517C2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C2Cu, _value); } while (0);
    // 0x20cc88: 0xac657c30  sw          $a1, 0x7C30($v1)
    ctx->pc = 0x20cc88u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x517C30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C30u, _value); } while (0);
    // 0x20cc8c: 0xc045946  jal         func_116518
    ctx->pc = 0x20CC8Cu;
    SET_GPR_U32(ctx, 31, 0x20CC94u);
    ctx->pc = 0x20CC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CC8Cu;
    // 0x20cc90: 0xac467c34  sw          $a2, 0x7C34($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 31796), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116518u, 0x20CC8Cu, 0x20CC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CC94u;
label_20cc94:
    // 0x20cc94: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20cc94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20cc98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20cc98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cc9c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20CC9Cu;
    {
        const bool branch_taken_0x20cc9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CC9Cu;
        // 0x20cca0: 0xac607c24  sw          $zero, 0x7C24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31780), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cc9c) {
            ctx->pc = 0x20CCACu;
            goto label_20ccac;
        }
    }
    ctx->pc = 0x20CCA4u;
label_20cca4:
    // 0x20cca4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x20CCA4u;
    {
        const bool branch_taken_0x20cca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CCA4u;
        // 0x20cca8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cca4) {
            ctx->pc = 0x20CCB8u;
            goto label_20ccb8;
        }
    }
    ctx->pc = 0x20CCACu;
label_20ccac:
    // 0x20ccac: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x20ccacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x20ccb0: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x20CCB0u;
    {
        const bool branch_taken_0x20ccb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CCB0u;
        // 0x20ccb4: 0x2404ff81  addiu       $a0, $zero, -0x7F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ccb0) {
            ctx->pc = 0x20CCA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20cca4;
        }
    }
    ctx->pc = 0x20CCB8u;
label_20ccb8:
    // 0x20ccb8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20ccb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20ccbc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20ccbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20ccc0: 0x3e00008  jr          $ra
    ctx->pc = 0x20CCC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20CCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CCC0u;
        // 0x20ccc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20CCC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20CCC8u;
    // 0x20ccc8: 0x0  nop
    ctx->pc = 0x20ccc8u;
    // NOP
    // 0x20cccc: 0x0  nop
    ctx->pc = 0x20ccccu;
    // NOP
    ctx->pc = 0x20ccd0u;
}
