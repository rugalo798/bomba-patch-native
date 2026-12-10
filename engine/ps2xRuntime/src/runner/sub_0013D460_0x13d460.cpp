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

// Function: sub_0013D460
// Address: 0x13d460 - 0x13d4a0
void sub_0013D460_0x13d460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D460_0x13d460");
#endif

    ctx->pc = 0x13d460u;

    // 0x13d460: 0x30883fff  andi        $t0, $a0, 0x3FFF
    ctx->pc = 0x13d460u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16383);
    // 0x13d464: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d464u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d468: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13d468u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13d46c: 0xdc67d9f0  ld          $a3, -0x2610($v1)
    ctx->pc = 0x13d46cu;
    SET_GPR_U64(ctx, 7, FAST_READ64(0x4DD9F0u));
    // 0x13d470: 0xdc85d9f8  ld          $a1, -0x2608($a0)
    ctx->pc = 0x13d470u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x4DD9F8u));
    // 0x13d474: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d474u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d478: 0x2404c000  addiu       $a0, $zero, -0x4000
    ctx->pc = 0x13d478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950912));
    // 0x13d47c: 0x70043389  pcpyld      $a2, $zero, $a0
    ctx->pc = 0x13d47cu;
    SET_GPR_VEC(ctx, 6, PS2_PCPYLD(GPR_VEC(ctx, 0), GPR_VEC(ctx, 4)));
    // 0x13d480: 0xa62824  and         $a1, $a1, $a2
    ctx->pc = 0x13d480u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 6));
    // 0x13d484: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13d484u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13d488: 0xa82825  or          $a1, $a1, $t0
    ctx->pc = 0x13d488u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 8));
    // 0x13d48c: 0xe63024  and         $a2, $a3, $a2
    ctx->pc = 0x13d48cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & GPR_U64(ctx, 6));
    // 0x13d490: 0xfc65d9f8  sd          $a1, -0x2608($v1)
    ctx->pc = 0x13d490u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 4294957560), GPR_U64(ctx, 5));
    // 0x13d494: 0xc81825  or          $v1, $a2, $t0
    ctx->pc = 0x13d494u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | GPR_U64(ctx, 8));
    // 0x13d498: 0x3e00008  jr          $ra
    ctx->pc = 0x13D498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D498u;
        // 0x13d49c: 0xfc83d9f0  sd          $v1, -0x2610($a0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 4), 4294957552), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D4A0u;
}
