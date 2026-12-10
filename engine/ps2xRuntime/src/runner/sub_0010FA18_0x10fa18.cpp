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

// Function: sub_0010FA18
// Address: 0x10fa18 - 0x10fad8
void sub_0010FA18_0x10fa18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010FA18_0x10fa18");
#endif

    switch (ctx->pc) {
        case 0x10fa20u: goto label_10fa20;
        case 0x10fa54u: goto label_10fa54;
        case 0x10fa5cu: goto label_10fa5c;
        case 0x10fa78u: goto label_10fa78;
        case 0x10fa90u: goto label_10fa90;
        case 0x10faa8u: goto label_10faa8;
        case 0x10fab0u: goto label_10fab0;
        default: break;
    }

    ctx->pc = 0x10fa18u;

label_10fa18:
    // 0x10fa18: 0x8043b9e  j           func_10EE78
    ctx->pc = 0x10FA18u;
    ctx->pc = 0x10EE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EE78u, 0x10FA18u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x10FA20u;
label_10fa20:
    // 0x10fa20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x10fa20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x10fa24: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x10fa24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x10fa28: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x10fa28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fa2c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x10fa2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x10fa30: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10fa30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10fa34: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x10fa34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fa38: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x10fa38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fa3c: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x10fa3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x10fa40: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x10fa40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fa44: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x10fa44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x10fa48: 0x24846d70  addiu       $a0, $a0, 0x6D70
    ctx->pc = 0x10fa48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28016));
    // 0x10fa4c: 0xc043e40  jal         func_10F900
    ctx->pc = 0x10FA4Cu;
    SET_GPR_U32(ctx, 31, 0x10FA54u);
    ctx->pc = 0x10FA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FA4Cu;
    // 0x10fa50: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F900u, 0x10FA4Cu, 0x10FA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FA54u;
label_10fa54:
    // 0x10fa54: 0xc043e86  jal         func_10FA18
    ctx->pc = 0x10FA54u;
    SET_GPR_U32(ctx, 31, 0x10FA5Cu);
    ctx->pc = 0x10FA18u;
    goto label_10fa18;
    ctx->pc = 0x10FA5Cu;
label_10fa5c:
    // 0x10fa5c: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x10fa5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x10fa60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10fa60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fa64: 0x8c473fb0  lw          $a3, 0x3FB0($v0)
    ctx->pc = 0x10fa64u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x353FB0u));
    // 0x10fa68: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x10fa68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fa6c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x10fa6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fa70: 0xc0413ec  jal         func_104FB0
    ctx->pc = 0x10FA70u;
    SET_GPR_U32(ctx, 31, 0x10FA78u);
    ctx->pc = 0x10FA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FA70u;
    // 0x10fa74: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104FB0u, 0x10FA70u, 0x10FA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FA78u;
label_10fa78:
    // 0x10fa78: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x10fa78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10fa7c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x10fa7cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10fa80: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x10fa80u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10fa84: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10fa84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10fa88: 0x3e00008  jr          $ra
    ctx->pc = 0x10FA88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10FA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FA88u;
        // 0x10fa8c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10FA88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10FA90u;
label_10fa90:
    // 0x10fa90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x10fa90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10fa94: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x10fa94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x10fa98: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10fa98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10fa9c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x10fa9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x10faa0: 0xc043e40  jal         func_10F900
    ctx->pc = 0x10FAA0u;
    SET_GPR_U32(ctx, 31, 0x10FAA8u);
    ctx->pc = 0x10FAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FAA0u;
    // 0x10faa4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F900u, 0x10FAA0u, 0x10FAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FAA8u;
label_10faa8:
    // 0x10faa8: 0xc043e86  jal         func_10FA18
    ctx->pc = 0x10FAA8u;
    SET_GPR_U32(ctx, 31, 0x10FAB0u);
    ctx->pc = 0x10FAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FAA8u;
    // 0x10faac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FA18u;
    goto label_10fa18;
    ctx->pc = 0x10FAB0u;
label_10fab0:
    // 0x10fab0: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x10fab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x10fab4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10fab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fab8: 0x8c463fb0  lw          $a2, 0x3FB0($v0)
    ctx->pc = 0x10fab8u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x353FB0u));
    // 0x10fabc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x10fabcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fac0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x10fac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10fac4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x10fac4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10fac8: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x10fac8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x10facc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10faccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10fad0: 0x80413e8  j           func_104FA0
    ctx->pc = 0x10FAD0u;
    ctx->pc = 0x10FAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FAD0u;
    // 0x10fad4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104FA0u, 0x10FAD0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x10FAD8u;
}
