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

// Function: sub_0018B670
// Address: 0x18b670 - 0x18b6b0
void sub_0018B670_0x18b670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018B670_0x18b670");
#endif

    switch (ctx->pc) {
        case 0x18b690u: goto label_18b690;
        default: break;
    }

    ctx->pc = 0x18b670u;

    // 0x18b670: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18b670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18b674: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18b674u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18b678: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18b678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18b67c: 0x8c64fca0  lw          $a0, -0x360($v1)
    ctx->pc = 0x18b67cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18b680: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18B680u;
    {
        const bool branch_taken_0x18b680 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b680) {
            ctx->pc = 0x18B690u;
            goto label_18b690;
        }
    }
    ctx->pc = 0x18B688u;
    // 0x18b688: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x18B688u;
    SET_GPR_U32(ctx, 31, 0x18B690u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x18B688u, 0x18B690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B690u;
label_18b690:
    // 0x18b690: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18b690u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18b694: 0xac60fca0  sw          $zero, -0x360($v1)
    ctx->pc = 0x18b694u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFCA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFCA0u, _value); } while (0);
    // 0x18b698: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18b698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18b69c: 0x3e00008  jr          $ra
    ctx->pc = 0x18B69Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18B6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B69Cu;
        // 0x18b6a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B69Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B6A4u;
    // 0x18b6a4: 0x0  nop
    ctx->pc = 0x18b6a4u;
    // NOP
    // 0x18b6a8: 0x0  nop
    ctx->pc = 0x18b6a8u;
    // NOP
    // 0x18b6ac: 0x0  nop
    ctx->pc = 0x18b6acu;
    // NOP
    ctx->pc = 0x18b6b0u;
}
