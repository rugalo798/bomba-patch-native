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

// Function: sub_001E5380
// Address: 0x1e5380 - 0x1e53d0
void sub_001E5380_0x1e5380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5380_0x1e5380");
#endif

    switch (ctx->pc) {
        case 0x1e53a0u: goto label_1e53a0;
        default: break;
    }

    ctx->pc = 0x1e5380u;

    // 0x1e5380: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x1E5380u;
    {
        const bool branch_taken_0x1e5380 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5380) {
            ctx->pc = 0x1E53BCu;
            goto label_1e53bc;
        }
    }
    ctx->pc = 0x1E5388u;
    // 0x1e5388: 0x908600a3  lbu         $a2, 0xA3($a0)
    ctx->pc = 0x1e5388u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 163)));
    // 0x1e538c: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1e538cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1e5390: 0x14c30003  bne         $a2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E5390u;
    {
        const bool branch_taken_0x1e5390 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e5390) {
            ctx->pc = 0x1E53A0u;
            goto label_1e53a0;
        }
    }
    ctx->pc = 0x1E5398u;
    // 0x1e5398: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E5398u;
    {
        const bool branch_taken_0x1e5398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5398) {
            ctx->pc = 0x1E53BCu;
            goto label_1e53bc;
        }
    }
    ctx->pc = 0x1E53A0u;
label_1e53a0:
    // 0x1e53a0: 0xa08500a3  sb          $a1, 0xA3($a0)
    ctx->pc = 0x1e53a0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 163), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e53a4: 0xa08500a7  sb          $a1, 0xA7($a0)
    ctx->pc = 0x1e53a4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 167), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e53a8: 0xa08500ab  sb          $a1, 0xAB($a0)
    ctx->pc = 0x1e53a8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 171), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e53ac: 0xa08500af  sb          $a1, 0xAF($a0)
    ctx->pc = 0x1e53acu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 175), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e53b0: 0x9083011e  lbu         $v1, 0x11E($a0)
    ctx->pc = 0x1e53b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 286)));
    // 0x1e53b4: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x1e53b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x1e53b8: 0xa083011e  sb          $v1, 0x11E($a0)
    ctx->pc = 0x1e53b8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 286), (uint8_t)GPR_U32(ctx, 3));
label_1e53bc:
    // 0x1e53bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1E53BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E53BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E53C4u;
    // 0x1e53c4: 0x0  nop
    ctx->pc = 0x1e53c4u;
    // NOP
    // 0x1e53c8: 0x0  nop
    ctx->pc = 0x1e53c8u;
    // NOP
    // 0x1e53cc: 0x0  nop
    ctx->pc = 0x1e53ccu;
    // NOP
    ctx->pc = 0x1e53d0u;
}
