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

// Function: sub_0017E410
// Address: 0x17e410 - 0x17e480
void sub_0017E410_0x17e410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017E410_0x17e410");
#endif

    switch (ctx->pc) {
        case 0x17e430u: goto label_17e430;
        case 0x17e448u: goto label_17e448;
        case 0x17e460u: goto label_17e460;
        case 0x17e470u: goto label_17e470;
        default: break;
    }

    ctx->pc = 0x17e410u;

    // 0x17e410: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17e410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17e414: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e418: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17e418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17e41c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x17e41cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17e420: 0x8c44fa00  lw          $a0, -0x600($v0)
    ctx->pc = 0x17e420u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA00u));
    // 0x17e424: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x17e424u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17e428: 0xc05f504  jal         func_17D410
    ctx->pc = 0x17E428u;
    SET_GPR_U32(ctx, 31, 0x17E430u);
    ctx->pc = 0x17E42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E428u;
    // 0x17e42c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D410u, 0x17E428u, 0x17E430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E430u;
label_17e430:
    // 0x17e430: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e434: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x17e434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17e438: 0x8c44fa00  lw          $a0, -0x600($v0)
    ctx->pc = 0x17e438u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA00u));
    // 0x17e43c: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x17e43cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x17e440: 0xc05f504  jal         func_17D410
    ctx->pc = 0x17E440u;
    SET_GPR_U32(ctx, 31, 0x17E448u);
    ctx->pc = 0x17E444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E440u;
    // 0x17e444: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D410u, 0x17E440u, 0x17E448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E448u;
label_17e448:
    // 0x17e448: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e44c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17e44cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e450: 0x8c44fa00  lw          $a0, -0x600($v0)
    ctx->pc = 0x17e450u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA00u));
    // 0x17e454: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x17e454u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x17e458: 0xc05f504  jal         func_17D410
    ctx->pc = 0x17E458u;
    SET_GPR_U32(ctx, 31, 0x17E460u);
    ctx->pc = 0x17E45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E458u;
    // 0x17e45c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D410u, 0x17E458u, 0x17E460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E460u;
label_17e460:
    // 0x17e460: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e464: 0x8c45fa04  lw          $a1, -0x5FC($v0)
    ctx->pc = 0x17e464u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFA04u));
    // 0x17e468: 0xc060df0  jal         func_1837C0
    ctx->pc = 0x17E468u;
    SET_GPR_U32(ctx, 31, 0x17E470u);
    ctx->pc = 0x17E46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E468u;
    // 0x17e46c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1837C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1837C0u, 0x17E468u, 0x17E470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E470u;
label_17e470:
    // 0x17e470: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17e470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17e474: 0x3e00008  jr          $ra
    ctx->pc = 0x17E474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17E478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E474u;
        // 0x17e478: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17E474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17E47Cu;
    // 0x17e47c: 0x0  nop
    ctx->pc = 0x17e47cu;
    // NOP
    ctx->pc = 0x17e480u;
}
