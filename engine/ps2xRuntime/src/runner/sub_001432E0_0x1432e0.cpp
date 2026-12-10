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

// Function: sub_001432E0
// Address: 0x1432e0 - 0x143350
void sub_001432E0_0x1432e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001432E0_0x1432e0");
#endif

    switch (ctx->pc) {
        case 0x143304u: goto label_143304;
        case 0x143320u: goto label_143320;
        default: break;
    }

    ctx->pc = 0x1432e0u;

    // 0x1432e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1432e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1432e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1432e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1432e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1432e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1432ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1432ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1432f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1432f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1432f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1432f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1432f8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1432f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1432fc: 0xc05121c  jal         func_144870
    ctx->pc = 0x1432FCu;
    SET_GPR_U32(ctx, 31, 0x143304u);
    ctx->pc = 0x143300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1432FCu;
    // 0x143300: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144870u, 0x1432FCu, 0x143304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143304u;
label_143304:
    // 0x143304: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x143304u;
    {
        const bool branch_taken_0x143304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x143304) {
            ctx->pc = 0x143314u;
            goto label_143314;
        }
    }
    ctx->pc = 0x14330Cu;
    // 0x14330c: 0x36020001  ori         $v0, $s0, 0x1
    ctx->pc = 0x14330cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
    // 0x143310: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x143310u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_143314:
    // 0x143314: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x143314u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143318: 0xc05121c  jal         func_144870
    ctx->pc = 0x143318u;
    SET_GPR_U32(ctx, 31, 0x143320u);
    ctx->pc = 0x14331Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143318u;
    // 0x14331c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144870u, 0x143318u, 0x143320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143320u;
label_143320:
    // 0x143320: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x143320u;
    {
        const bool branch_taken_0x143320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x143320) {
            ctx->pc = 0x143330u;
            goto label_143330;
        }
    }
    ctx->pc = 0x143328u;
    // 0x143328: 0x36020002  ori         $v0, $s0, 0x2
    ctx->pc = 0x143328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
    // 0x14332c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x14332cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_143330:
    // 0x143330: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x143330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x143334: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x143334u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x143338: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x143338u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14333c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14333cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x143340: 0x3e00008  jr          $ra
    ctx->pc = 0x143340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x143344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143340u;
        // 0x143344: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x143340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x143348u;
    // 0x143348: 0x0  nop
    ctx->pc = 0x143348u;
    // NOP
    // 0x14334c: 0x0  nop
    ctx->pc = 0x14334cu;
    // NOP
    ctx->pc = 0x143350u;
}
