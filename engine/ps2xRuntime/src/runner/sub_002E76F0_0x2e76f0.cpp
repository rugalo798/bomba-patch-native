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

// Function: sub_002E76F0
// Address: 0x2e76f0 - 0x2e7740
void sub_002E76F0_0x2e76f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E76F0_0x2e76f0");
#endif

    switch (ctx->pc) {
        case 0x2e7704u: goto label_2e7704;
        case 0x2e7714u: goto label_2e7714;
        case 0x2e7724u: goto label_2e7724;
        default: break;
    }

    ctx->pc = 0x2e76f0u;

    // 0x2e76f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e76f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2e76f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e76f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2e76f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e76f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e76fc: 0xc2e908c  jal         func_BA4230
    ctx->pc = 0x2E76FCu;
    SET_GPR_U32(ctx, 31, 0x2E7704u);
    ctx->pc = 0x2E7700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E76FCu;
    // 0x2e7700: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBA4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4230u, 0x2E76FCu, 0x2E7704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7704u;
label_2e7704:
    // 0x2e7704: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E7704u;
    {
        const bool branch_taken_0x2e7704 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e7704) {
            ctx->pc = 0x2E7714u;
            goto label_2e7714;
        }
    }
    ctx->pc = 0x2E770Cu;
    // 0x2e770c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2E770Cu;
    {
        const bool branch_taken_0x2e770c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E7710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E770Cu;
        // 0x2e7710: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e770c) {
            ctx->pc = 0x2E7728u;
            goto label_2e7728;
        }
    }
    ctx->pc = 0x2E7714u;
label_2e7714:
    // 0x2e7714: 0x3c05002e  lui         $a1, 0x2E
    ctx->pc = 0x2e7714u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)46 << 16));
    // 0x2e7718: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e7718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e771c: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E771Cu;
    SET_GPR_U32(ctx, 31, 0x2E7724u);
    ctx->pc = 0x2E7720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E771Cu;
    // 0x2e7720: 0x24a576a0  addiu       $a1, $a1, 0x76A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E771Cu, 0x2E7724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7724u;
label_2e7724:
    // 0x2e7724: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e7724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e7728:
    // 0x2e7728: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e7728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e772c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e772cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e7730: 0x3e00008  jr          $ra
    ctx->pc = 0x2E7730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E7734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7730u;
        // 0x2e7734: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E7730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E7738u;
    // 0x2e7738: 0x0  nop
    ctx->pc = 0x2e7738u;
    // NOP
    // 0x2e773c: 0x0  nop
    ctx->pc = 0x2e773cu;
    // NOP
    ctx->pc = 0x2e7740u;
}
