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

// Function: sub_00184DE0
// Address: 0x184de0 - 0x184e30
void sub_00184DE0_0x184de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184DE0_0x184de0");
#endif

    switch (ctx->pc) {
        case 0x184e00u: goto label_184e00;
        case 0x184e14u: goto label_184e14;
        case 0x184e20u: goto label_184e20;
        default: break;
    }

    ctx->pc = 0x184de0u;

    // 0x184de0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x184de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x184de4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x184de4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x184de8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x184de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x184dec: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x184decu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x184df0: 0xa040fb82  sb          $zero, -0x47E($v0)
    ctx->pc = 0x184df0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFB82u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FFB82u, _value); } while (0);
    // 0x184df4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x184df4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x184df8: 0xc05f4d0  jal         func_17D340
    ctx->pc = 0x184DF8u;
    SET_GPR_U32(ctx, 31, 0x184E00u);
    ctx->pc = 0x184DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184DF8u;
    // 0x184dfc: 0xa440fb8a  sh          $zero, -0x476($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4294966154), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D340u, 0x184DF8u, 0x184E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184E00u;
label_184e00:
    // 0x184e00: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x184E00u;
    {
        const bool branch_taken_0x184e00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x184e00) {
            ctx->pc = 0x184E20u;
            goto label_184e20;
        }
    }
    ctx->pc = 0x184E08u;
    // 0x184e08: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x184e08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x184e0c: 0xc05f340  jal         func_17CD00
    ctx->pc = 0x184E0Cu;
    SET_GPR_U32(ctx, 31, 0x184E14u);
    ctx->pc = 0x184E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184E0Cu;
    // 0x184e10: 0x24052751  addiu       $a1, $zero, 0x2751 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10065));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CD00u, 0x184E0Cu, 0x184E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184E14u;
label_184e14:
    // 0x184e14: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x184e14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x184e18: 0xc05f340  jal         func_17CD00
    ctx->pc = 0x184E18u;
    SET_GPR_U32(ctx, 31, 0x184E20u);
    ctx->pc = 0x184E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184E18u;
    // 0x184e1c: 0x24052751  addiu       $a1, $zero, 0x2751 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10065));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CD00u, 0x184E18u, 0x184E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184E20u;
label_184e20:
    // 0x184e20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x184e20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x184e24: 0x3e00008  jr          $ra
    ctx->pc = 0x184E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x184E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184E24u;
        // 0x184e28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184E2Cu;
    // 0x184e2c: 0x0  nop
    ctx->pc = 0x184e2cu;
    // NOP
    ctx->pc = 0x184e30u;
}
