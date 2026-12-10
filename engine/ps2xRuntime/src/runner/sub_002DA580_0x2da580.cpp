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

// Function: sub_002DA580
// Address: 0x2da580 - 0x2da5d0
void sub_002DA580_0x2da580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DA580_0x2da580");
#endif

    switch (ctx->pc) {
        case 0x2da5a4u: goto label_2da5a4;
        case 0x2da5b0u: goto label_2da5b0;
        default: break;
    }

    ctx->pc = 0x2da580u;

    // 0x2da580: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2da580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2da584: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2da584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2da588: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2da588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2da58c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2da58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2da590: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2da590u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2da594: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2DA594u;
    {
        const bool branch_taken_0x2da594 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA594u;
        // 0x2da598: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da594) {
            ctx->pc = 0x2DA5B0u;
            goto label_2da5b0;
        }
    }
    ctx->pc = 0x2DA59Cu;
    // 0x2da59c: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x2DA59Cu;
    SET_GPR_U32(ctx, 31, 0x2DA5A4u);
    ctx->pc = 0x2DA5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA59Cu;
    // 0x2da5a0: 0x8e240090  lw          $a0, 0x90($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x2DA59Cu, 0x2DA5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA5A4u;
label_2da5a4:
    // 0x2da5a4: 0x8e240060  lw          $a0, 0x60($s1)
    ctx->pc = 0x2da5a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x2da5a8: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2DA5A8u;
    SET_GPR_U32(ctx, 31, 0x2DA5B0u);
    ctx->pc = 0x2DA5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA5A8u;
    // 0x2da5ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2DA5A8u, 0x2DA5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA5B0u;
label_2da5b0:
    // 0x2da5b0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2da5b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2da5b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2da5b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2da5b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2da5b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2da5bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2DA5BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DA5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA5BCu;
        // 0x2da5c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA5BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DA5C4u;
    // 0x2da5c4: 0x0  nop
    ctx->pc = 0x2da5c4u;
    // NOP
    // 0x2da5c8: 0x0  nop
    ctx->pc = 0x2da5c8u;
    // NOP
    // 0x2da5cc: 0x0  nop
    ctx->pc = 0x2da5ccu;
    // NOP
    ctx->pc = 0x2da5d0u;
}
