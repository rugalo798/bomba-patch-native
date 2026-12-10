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

// Function: sub_00162D80
// Address: 0x162d80 - 0x162e28
void sub_00162D80_0x162d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162D80_0x162d80");
#endif

    switch (ctx->pc) {
        case 0x162d98u: goto label_162d98;
        case 0x162da0u: goto label_162da0;
        case 0x162da8u: goto label_162da8;
        case 0x162db0u: goto label_162db0;
        case 0x162db8u: goto label_162db8;
        case 0x162dc0u: goto label_162dc0;
        case 0x162dc8u: goto label_162dc8;
        case 0x162dfcu: goto label_162dfc;
        case 0x162e08u: goto label_162e08;
        case 0x162e10u: goto label_162e10;
        default: break;
    }

    ctx->pc = 0x162d80u;

    // 0x162d80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x162d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x162d84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x162d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x162d88: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x162d88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x162d8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x162d8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162d90: 0x8057368  j           func_15CDA0
    ctx->pc = 0x162D90u;
    ctx->pc = 0x162D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162D90u;
    // 0x162d94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15CDA0u;
    sub_0015CDA0_0x15cda0(rdram, ctx, runtime); return;
    ctx->pc = 0x162D98u;
label_162d98:
    // 0x162d98: 0x3e00008  jr          $ra
    ctx->pc = 0x162D98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162D98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162DA0u;
label_162da0:
    // 0x162da0: 0x3e00008  jr          $ra
    ctx->pc = 0x162DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162DA0u;
        // 0x162da4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162DA8u;
label_162da8:
    // 0x162da8: 0x3e00008  jr          $ra
    ctx->pc = 0x162DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162DB0u;
label_162db0:
    // 0x162db0: 0x3e00008  jr          $ra
    ctx->pc = 0x162DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162DB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162DB8u;
label_162db8:
    // 0x162db8: 0x3e00008  jr          $ra
    ctx->pc = 0x162DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162DC0u;
label_162dc0:
    // 0x162dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x162DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162DC8u;
label_162dc8:
    // 0x162dc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x162dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x162dcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x162dccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x162dd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x162dd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162dd4: 0x8055a0c  j           func_156830
    ctx->pc = 0x162DD4u;
    ctx->pc = 0x162DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162DD4u;
    // 0x162dd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156830u, 0x162DD4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x162DDCu;
    // 0x162ddc: 0x0  nop
    ctx->pc = 0x162ddcu;
    // NOP
    // 0x162de0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x162de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x162de4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x162de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x162de8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x162de8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162dec: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x162decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x162df0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x162df0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x162df4: 0xc0554a6  jal         func_155298
    ctx->pc = 0x162DF4u;
    SET_GPR_U32(ctx, 31, 0x162DFCu);
    ctx->pc = 0x162DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162DF4u;
    // 0x162df8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x162DF4u, 0x162DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162DFCu;
label_162dfc:
    // 0x162dfc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x162dfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162e00: 0xc058b8a  jal         func_162E28
    ctx->pc = 0x162E00u;
    SET_GPR_U32(ctx, 31, 0x162E08u);
    ctx->pc = 0x162E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162E00u;
    // 0x162e04: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162E28u, 0x162E00u, 0x162E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162E08u;
label_162e08:
    // 0x162e08: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x162E08u;
    SET_GPR_U32(ctx, 31, 0x162E10u);
    ctx->pc = 0x162E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162E08u;
    // 0x162e0c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x162E08u, 0x162E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162E10u;
label_162e10:
    // 0x162e10: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x162e10u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x162e14: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x162e14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162e18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x162e18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x162e1c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x162e1cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162e20: 0x3e00008  jr          $ra
    ctx->pc = 0x162E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162E20u;
        // 0x162e24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162E20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162E28u;
}
