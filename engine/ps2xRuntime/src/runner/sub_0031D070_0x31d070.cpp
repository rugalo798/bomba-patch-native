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

// Function: sub_0031D070
// Address: 0x31d070 - 0x31d0e0
void sub_0031D070_0x31d070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031D070_0x31d070");
#endif

    switch (ctx->pc) {
        case 0x31d090u: goto label_31d090;
        case 0x31d098u: goto label_31d098;
        case 0x31d0a0u: goto label_31d0a0;
        case 0x31d0a8u: goto label_31d0a8;
        case 0x31d0c4u: goto label_31d0c4;
        case 0x31d0ccu: goto label_31d0cc;
        default: break;
    }

    ctx->pc = 0x31d070u;

    // 0x31d070: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x31d070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x31d074: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x31d074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x31d078: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x31d078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x31d07c: 0x8c90003c  lw          $s0, 0x3C($a0)
    ctx->pc = 0x31d07cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x31d080: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x31d080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x31d084: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x31d084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x31d088: 0xc0bc978  jal         func_2F25E0
    ctx->pc = 0x31D088u;
    SET_GPR_U32(ctx, 31, 0x31D090u);
    ctx->pc = 0x31D08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D088u;
    // 0x31d08c: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F25E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F25E0u, 0x31D088u, 0x31D090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D090u;
label_31d090:
    // 0x31d090: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31D090u;
    {
        const bool branch_taken_0x31d090 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31d090) {
            ctx->pc = 0x31D0A0u;
            goto label_31d0a0;
        }
    }
    ctx->pc = 0x31D098u;
label_31d098:
    // 0x31d098: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x31D098u;
    {
        const bool branch_taken_0x31d098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D098u;
        // 0x31d09c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d098) {
            ctx->pc = 0x31D0CCu;
            goto label_31d0cc;
        }
    }
    ctx->pc = 0x31D0A0u;
label_31d0a0:
    // 0x31d0a0: 0xc0bcec4  jal         func_2F3B10
    ctx->pc = 0x31D0A0u;
    SET_GPR_U32(ctx, 31, 0x31D0A8u);
    ctx->pc = 0x2F3B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3B10u, 0x31D0A0u, 0x31D0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D0A8u;
label_31d0a8:
    // 0x31d0a8: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x31D0A8u;
    {
        const bool branch_taken_0x31d0a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31d0a8) {
            ctx->pc = 0x31D098u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31d098;
        }
    }
    ctx->pc = 0x31D0B0u;
    // 0x31d0b0: 0x8e02003c  lw          $v0, 0x3C($s0)
    ctx->pc = 0x31d0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x31d0b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31d0b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d0b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x31d0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x31d0bc: 0xc0c737c  jal         func_31CDF0
    ctx->pc = 0x31D0BCu;
    SET_GPR_U32(ctx, 31, 0x31D0C4u);
    ctx->pc = 0x31D0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D0BCu;
    // 0x31d0c0: 0xae02003c  sw          $v0, 0x3C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31CDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31CDF0u, 0x31D0BCu, 0x31D0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D0C4u;
label_31d0c4:
    // 0x31d0c4: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x31D0C4u;
    {
        const bool branch_taken_0x31d0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x31d0c4) {
            ctx->pc = 0x31D098u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31d098;
        }
    }
    ctx->pc = 0x31D0CCu;
label_31d0cc:
    // 0x31d0cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x31d0ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31d0d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x31d0d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31d0d4: 0x3e00008  jr          $ra
    ctx->pc = 0x31D0D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31D0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D0D4u;
        // 0x31d0d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D0D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31D0DCu;
    // 0x31d0dc: 0x0  nop
    ctx->pc = 0x31d0dcu;
    // NOP
    ctx->pc = 0x31d0e0u;
}
