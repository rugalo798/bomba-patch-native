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

// Function: sub_00161DB0
// Address: 0x161db0 - 0x161e70
void sub_00161DB0_0x161db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161DB0_0x161db0");
#endif

    switch (ctx->pc) {
        case 0x161ddcu: goto label_161ddc;
        case 0x161df8u: goto label_161df8;
        case 0x161e14u: goto label_161e14;
        case 0x161e20u: goto label_161e20;
        case 0x161e4cu: goto label_161e4c;
        case 0x161e54u: goto label_161e54;
        case 0x161e5cu: goto label_161e5c;
        default: break;
    }

    ctx->pc = 0x161db0u;

    // 0x161db0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x161db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x161db4: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x161db4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x161db8: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x161db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x161dbc: 0x3c10004f  lui         $s0, 0x4F
    ctx->pc = 0x161dbcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)79 << 16));
    // 0x161dc0: 0x2610dda0  addiu       $s0, $s0, -0x2260
    ctx->pc = 0x161dc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294958496));
    // 0x161dc4: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x161dc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x161dc8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x161dc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161dcc: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x161dccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x161dd0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x161dd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x161dd4: 0xc0556e2  jal         func_155B88
    ctx->pc = 0x161DD4u;
    SET_GPR_U32(ctx, 31, 0x161DDCu);
    ctx->pc = 0x161DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161DD4u;
    // 0x161dd8: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155B88u, 0x161DD4u, 0x161DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161DDCu;
label_161ddc:
    // 0x161ddc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x161ddcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161de0: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x161de0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x161de4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x161de4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x161de8: 0x203100b  movn        $v0, $s0, $v1
    ctx->pc = 0x161de8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x161dec: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x161decu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x161df0: 0x3e00008  jr          $ra
    ctx->pc = 0x161DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161DF0u;
        // 0x161df4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161DF8u;
label_161df8:
    // 0x161df8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x161df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x161dfc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x161dfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x161e00: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x161e00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161e04: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x161e04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x161e08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x161e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x161e0c: 0xc0554a6  jal         func_155298
    ctx->pc = 0x161E0Cu;
    SET_GPR_U32(ctx, 31, 0x161E14u);
    ctx->pc = 0x161E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161E0Cu;
    // 0x161e10: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x161E0Cu, 0x161E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161E14u;
label_161e14:
    // 0x161e14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x161e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161e18: 0xc05879c  jal         func_161E70
    ctx->pc = 0x161E18u;
    SET_GPR_U32(ctx, 31, 0x161E20u);
    ctx->pc = 0x161E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161E18u;
    // 0x161e1c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161E70u, 0x161E18u, 0x161E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161E20u;
label_161e20:
    // 0x161e20: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x161e20u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161e24: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x161e24u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x161e28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x161e28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x161e2c: 0x80554a8  j           func_1552A0
    ctx->pc = 0x161E2Cu;
    ctx->pc = 0x161E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161E2Cu;
    // 0x161e30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x161E34u;
    // 0x161e34: 0x0  nop
    ctx->pc = 0x161e34u;
    // NOP
    // 0x161e38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x161e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x161e3c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x161e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x161e40: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x161e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x161e44: 0xc0554a6  jal         func_155298
    ctx->pc = 0x161E44u;
    SET_GPR_U32(ctx, 31, 0x161E4Cu);
    ctx->pc = 0x161E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161E44u;
    // 0x161e48: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x161E44u, 0x161E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161E4Cu;
label_161e4c:
    // 0x161e4c: 0xc05879e  jal         func_161E78
    ctx->pc = 0x161E4Cu;
    SET_GPR_U32(ctx, 31, 0x161E54u);
    ctx->pc = 0x161E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161E4Cu;
    // 0x161e50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161E78u, 0x161E4Cu, 0x161E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161E54u;
label_161e54:
    // 0x161e54: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x161E54u;
    SET_GPR_U32(ctx, 31, 0x161E5Cu);
    ctx->pc = 0x161E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161E54u;
    // 0x161e58: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x161E54u, 0x161E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161E5Cu;
label_161e5c:
    // 0x161e5c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x161e5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x161e60: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x161e60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161e64: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x161e64u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161e68: 0x3e00008  jr          $ra
    ctx->pc = 0x161E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161E68u;
        // 0x161e6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161E68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161E70u;
}
