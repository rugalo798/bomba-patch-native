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

// Function: sub_00133310
// Address: 0x133310 - 0x133370
void sub_00133310_0x133310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133310_0x133310");
#endif

    switch (ctx->pc) {
        case 0x133330u: goto label_133330;
        case 0x133358u: goto label_133358;
        default: break;
    }

    ctx->pc = 0x133310u;

    // 0x133310: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x133310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x133314: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x133314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x133318: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x133318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13331c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13331cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x133320: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x133320u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133324: 0x8c840040  lw          $a0, 0x40($a0)
    ctx->pc = 0x133324u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x133328: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x133328u;
    SET_GPR_U32(ctx, 31, 0x133330u);
    ctx->pc = 0x13332Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133328u;
    // 0x13332c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x133328u, 0x133330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133330u;
label_133330:
    // 0x133330: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x133330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x133334: 0x10183c  dsll32      $v1, $s0, 0
    ctx->pc = 0x133334u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 0));
    // 0x133338: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x133338u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13333c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x13333cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x133340: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x133340u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x133344: 0xde220048  ld          $v0, 0x48($s1)
    ctx->pc = 0x133344u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x133348: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x133348u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
    // 0x13334c: 0xfe220048  sd          $v0, 0x48($s1)
    ctx->pc = 0x13334cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 72), GPR_U64(ctx, 2));
    // 0x133350: 0xc0414e0  jal         func_105380
    ctx->pc = 0x133350u;
    SET_GPR_U32(ctx, 31, 0x133358u);
    ctx->pc = 0x133354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133350u;
    // 0x133354: 0x8e240040  lw          $a0, 0x40($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x133350u, 0x133358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133358u;
label_133358:
    // 0x133358: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x133358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13335c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13335cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x133360: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x133360u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x133364: 0x3e00008  jr          $ra
    ctx->pc = 0x133364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133364u;
        // 0x133368: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13336Cu;
    // 0x13336c: 0x0  nop
    ctx->pc = 0x13336cu;
    // NOP
    ctx->pc = 0x133370u;
}
