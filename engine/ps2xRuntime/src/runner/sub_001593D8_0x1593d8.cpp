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

// Function: sub_001593D8
// Address: 0x1593d8 - 0x159460
void sub_001593D8_0x1593d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001593D8_0x1593d8");
#endif

    switch (ctx->pc) {
        case 0x159414u: goto label_159414;
        case 0x159430u: goto label_159430;
        case 0x159438u: goto label_159438;
        default: break;
    }

    ctx->pc = 0x1593d8u;

    // 0x1593d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1593d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1593dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1593dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1593e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1593e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1593e4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1593e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1593e8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1593e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1593ec: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1593ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1593f0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1593f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1593f4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1593f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1593f8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1593f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1593fc: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1593fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x159400: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x159400u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159404: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x159404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x159408: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x159408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x15940c: 0xc0565d4  jal         func_159750
    ctx->pc = 0x15940Cu;
    SET_GPR_U32(ctx, 31, 0x159414u);
    ctx->pc = 0x159410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15940Cu;
    // 0x159410: 0x120a82d  daddu       $s5, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x15940Cu, 0x159414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159414u;
label_159414:
    // 0x159414: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x159414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159418: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x159418u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15941c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x15941cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159420: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x159420u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159424: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x159424u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159428: 0xc056518  jal         func_159460
    ctx->pc = 0x159428u;
    SET_GPR_U32(ctx, 31, 0x159430u);
    ctx->pc = 0x15942Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159428u;
    // 0x15942c: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159460u, 0x159428u, 0x159430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159430u;
label_159430:
    // 0x159430: 0xc0565da  jal         func_159768
    ctx->pc = 0x159430u;
    SET_GPR_U32(ctx, 31, 0x159438u);
    ctx->pc = 0x159434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159430u;
    // 0x159434: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159768u, 0x159430u, 0x159438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159438u;
label_159438:
    // 0x159438: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x159438u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15943c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x15943cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159440: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x159440u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x159444: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x159444u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x159448: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x159448u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15944c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x15944cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x159450: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x159450u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x159454: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x159454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x159458: 0x3e00008  jr          $ra
    ctx->pc = 0x159458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15945Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159458u;
        // 0x15945c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x159460u;
}
