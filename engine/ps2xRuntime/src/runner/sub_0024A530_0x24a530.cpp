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

// Function: sub_0024A530
// Address: 0x24a530 - 0x24a570
void sub_0024A530_0x24a530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024A530_0x24a530");
#endif

    ctx->pc = 0x24a530u;

    // 0x24a530: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a530u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a534: 0x8c63bffc  lw          $v1, -0x4004($v1)
    ctx->pc = 0x24a534u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56BFFCu));
    // 0x24a538: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x24A538u;
    {
        const bool branch_taken_0x24a538 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24a538) {
            ctx->pc = 0x24A55Cu;
            goto label_24a55c;
        }
    }
    ctx->pc = 0x24A540u;
    // 0x24a540: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x24a540u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x24a544: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a544u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a548: 0xaca4bff8  sw          $a0, -0x4008($a1)
    ctx->pc = 0x24a548u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x56BFF8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56BFF8u, _value); } while (0);
    // 0x24a54c: 0xac60c004  sw          $zero, -0x3FFC($v1)
    ctx->pc = 0x24a54cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56C004u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C004u, _value); } while (0);
    // 0x24a550: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x24a550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24a554: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24a554u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24a558: 0xac64bffc  sw          $a0, -0x4004($v1)
    ctx->pc = 0x24a558u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x56BFFCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56BFFCu, _value); } while (0);
label_24a55c:
    // 0x24a55c: 0x3e00008  jr          $ra
    ctx->pc = 0x24A55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A564u;
    // 0x24a564: 0x0  nop
    ctx->pc = 0x24a564u;
    // NOP
    // 0x24a568: 0x0  nop
    ctx->pc = 0x24a568u;
    // NOP
    // 0x24a56c: 0x0  nop
    ctx->pc = 0x24a56cu;
    // NOP
    ctx->pc = 0x24a570u;
}
