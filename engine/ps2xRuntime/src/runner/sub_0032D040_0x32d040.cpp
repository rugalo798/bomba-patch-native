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

// Function: sub_0032D040
// Address: 0x32d040 - 0x32d090
void sub_0032D040_0x32d040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032D040_0x32d040");
#endif

    switch (ctx->pc) {
        case 0x32d058u: goto label_32d058;
        case 0x32d068u: goto label_32d068;
        default: break;
    }

    ctx->pc = 0x32d040u;

    // 0x32d040: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x32d040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x32d044: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x32d044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x32d048: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x32d048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x32d04c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32d04cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d050: 0xc0c92cc  jal         func_324B30
    ctx->pc = 0x32D050u;
    SET_GPR_U32(ctx, 31, 0x32D058u);
    ctx->pc = 0x32D054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D050u;
    // 0x32d054: 0x24a40074  addiu       $a0, $a1, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324B30u, 0x32D050u, 0x32D058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D058u;
label_32d058:
    // 0x32d058: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32D058u;
    {
        const bool branch_taken_0x32d058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32d058) {
            ctx->pc = 0x32D068u;
            goto label_32d068;
        }
    }
    ctx->pc = 0x32D060u;
    // 0x32d060: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x32D060u;
    {
        const bool branch_taken_0x32d060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D060u;
        // 0x32d064: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d060) {
            ctx->pc = 0x32D080u;
            goto label_32d080;
        }
    }
    ctx->pc = 0x32D068u;
label_32d068:
    // 0x32d068: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x32d068u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x32d06c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32d06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32d070: 0x2463cfc0  addiu       $v1, $v1, -0x3040
    ctx->pc = 0x32d070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954944));
    // 0x32d074: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x32d074u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x32d078: 0xa202000a  sb          $v0, 0xA($s0)
    ctx->pc = 0x32d078u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 10), (uint8_t)GPR_U32(ctx, 2));
    // 0x32d07c: 0xa200000b  sb          $zero, 0xB($s0)
    ctx->pc = 0x32d07cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 11), (uint8_t)GPR_U32(ctx, 0));
label_32d080:
    // 0x32d080: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x32d080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32d084: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32d084u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32d088: 0x3e00008  jr          $ra
    ctx->pc = 0x32D088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32D08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D088u;
        // 0x32d08c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32D088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32D090u;
}
