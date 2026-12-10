#include <stdexcept>
#include <cstdio>
#include <cstdlib>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00263760
// Address: 0x263760 - 0x2637b0
void sub_00263760_0x263760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00263760_0x263760");
#endif

    if (std::getenv("PS2X_LOAD_LOG") != nullptr && ctx->pc == 0x263760u) {
        std::fprintf(stderr, "[cdstat] start a0=%u ra=0x%x\n",
                     (unsigned)getRegU32(ctx, 4), (unsigned)getRegU32(ctx, 31));
    }

    switch (ctx->pc) {
        case 0x26378cu: goto label_26378c;
        case 0x263794u: goto label_263794;
        default: break;
    }

    ctx->pc = 0x263760u;

    // 0x263760: 0x2483ff9c  addiu       $v1, $a0, -0x64
    ctx->pc = 0x263760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967196));
    // 0x263764: 0x2c61000d  sltiu       $at, $v1, 0xD
    ctx->pc = 0x263764u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x263768: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x263768u;
    {
        const bool branch_taken_0x263768 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x263768) {
            ctx->pc = 0x2637A8u;
            goto label_2637a8;
        }
    }
    ctx->pc = 0x263770u;
    // 0x263770: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x263770u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x263774: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x263774u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x263778: 0x24a5a850  addiu       $a1, $a1, -0x57B0
    ctx->pc = 0x263778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944848));
    // 0x26377c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x26377cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x263780: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x263780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x263784: 0x600008  jr          $v1
    ctx->pc = 0x263784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x263794u: goto label_263794;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263784u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x26378Cu;
label_26378c:
    // 0x26378c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x26378Cu;
    {
        const bool branch_taken_0x26378c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26378c) {
            ctx->pc = 0x2637A8u;
            goto label_2637a8;
        }
    }
    ctx->pc = 0x263794u;
label_263794:
    // 0x263794: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x263794u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x263798: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x263798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26379c: 0xac64d298  sw          $a0, -0x2D68($v1)
    ctx->pc = 0x26379cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x56D298u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56D298u, _value); } while (0);
    // 0x2637a0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2637a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2637a4: 0xac65d294  sw          $a1, -0x2D6C($v1)
    ctx->pc = 0x2637a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x56D294u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56D294u, _value); } while (0);
label_2637a8:
    // 0x2637a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2637A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2637A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2637B0u;
}
