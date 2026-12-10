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

// Function: sub_001099D8
// Address: 0x1099d8 - 0x109a48
void sub_001099D8_0x1099d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001099D8_0x1099d8");
#endif

    switch (ctx->pc) {
        case 0x109a18u: goto label_109a18;
        case 0x109a30u: goto label_109a30;
        default: break;
    }

    ctx->pc = 0x1099d8u;

    // 0x1099d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1099d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1099dc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1099dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1099e0: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1099e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1099e4: 0x3c100035  lui         $s0, 0x35
    ctx->pc = 0x1099e4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
    // 0x1099e8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1099e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1099ec: 0x8e023c18  lw          $v0, 0x3C18($s0)
    ctx->pc = 0x1099ecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x353C18u));
    // 0x1099f0: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1099F0u;
    {
        const bool branch_taken_0x1099f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1099F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1099F0u;
        // 0x1099f4: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1099f0) {
            ctx->pc = 0x109A3Cu;
            goto label_109a3c;
        }
    }
    ctx->pc = 0x1099F8u;
    // 0x1099f8: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x1099f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x1099fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1099fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x109a00: 0x244269e0  addiu       $v0, $v0, 0x69E0
    ctx->pc = 0x109a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27104));
    // 0x109a04: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x109a04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x109a08: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x109a08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x109a0c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x109a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109a10: 0xc0414d8  jal         func_105360
    ctx->pc = 0x109A10u;
    SET_GPR_U32(ctx, 31, 0x109A18u);
    ctx->pc = 0x109A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109A10u;
    // 0x109a14: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105360u, 0x109A10u, 0x109A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109A18u;
label_109a18:
    // 0x109a18: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x109a18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x109a1c: 0xae023c18  sw          $v0, 0x3C18($s0)
    ctx->pc = 0x109a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 15384), GPR_U32(ctx, 2));
    // 0x109a20: 0x246369f0  addiu       $v1, $v1, 0x69F0
    ctx->pc = 0x109a20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27120));
    // 0x109a24: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x109a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109a28: 0xc0414d8  jal         func_105360
    ctx->pc = 0x109A28u;
    SET_GPR_U32(ctx, 31, 0x109A30u);
    ctx->pc = 0x109A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109A28u;
    // 0x109a2c: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105360u, 0x109A28u, 0x109A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109A30u;
label_109a30:
    // 0x109a30: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x109a30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x109a34: 0xac623c1c  sw          $v0, 0x3C1C($v1)
    ctx->pc = 0x109a34u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x353C1Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x353C1Cu, _value); } while (0);
    // 0x109a38: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x109a38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_109a3c:
    // 0x109a3c: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x109a3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x109a40: 0x3e00008  jr          $ra
    ctx->pc = 0x109A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109A40u;
        // 0x109a44: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109A48u;
}
