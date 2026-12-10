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

// Function: sub_00247420
// Address: 0x247420 - 0x247470
void sub_00247420_0x247420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247420_0x247420");
#endif

    switch (ctx->pc) {
        case 0x247434u: goto label_247434;
        case 0x24744cu: goto label_24744c;
        default: break;
    }

    ctx->pc = 0x247420u;

    // 0x247420: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x247420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x247424: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x247424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x247428: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x247428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24742c: 0xc092d34  jal         func_24B4D0
    ctx->pc = 0x24742Cu;
    SET_GPR_U32(ctx, 31, 0x247434u);
    ctx->pc = 0x247430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24742Cu;
    // 0x247430: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B4D0u, 0x24742Cu, 0x247434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247434u;
label_247434:
    // 0x247434: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x247434u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x247438: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x247438u;
    {
        const bool branch_taken_0x247438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24743Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247438u;
        // 0x24743c: 0xac623d9c  sw          $v0, 0x3D9C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 15772), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247438) {
            ctx->pc = 0x24744Cu;
            goto label_24744c;
        }
    }
    ctx->pc = 0x247440u;
    // 0x247440: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x247440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x247444: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x247444u;
    {
        const bool branch_taken_0x247444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247444u;
        // 0x247448: 0xac403da4  sw          $zero, 0x3DA4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 15780), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247444) {
            ctx->pc = 0x247454u;
            goto label_247454;
        }
    }
    ctx->pc = 0x24744Cu;
label_24744c:
    // 0x24744c: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x24744cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x247450: 0xac503da4  sw          $s0, 0x3DA4($v0)
    ctx->pc = 0x247450u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x563DA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x563DA4u, _value); } while (0);
label_247454:
    // 0x247454: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x247454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x247458: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x247458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24745c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24745cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x247460: 0x8c423d9c  lw          $v0, 0x3D9C($v0)
    ctx->pc = 0x247460u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x563D9Cu));
    // 0x247464: 0x3e00008  jr          $ra
    ctx->pc = 0x247464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247464u;
        // 0x247468: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24746Cu;
    // 0x24746c: 0x0  nop
    ctx->pc = 0x24746cu;
    // NOP
    ctx->pc = 0x247470u;
}
