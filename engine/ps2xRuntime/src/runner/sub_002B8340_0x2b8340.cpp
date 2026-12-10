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

// Function: sub_002B8340
// Address: 0x2b8340 - 0x2b8390
void sub_002B8340_0x2b8340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B8340_0x2b8340");
#endif

    ctx->pc = 0x2b8340u;

    // 0x2b8340: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2B8340u;
    {
        const bool branch_taken_0x2b8340 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b8340) {
            ctx->pc = 0x2B8388u;
            goto label_2b8388;
        }
    }
    ctx->pc = 0x2B8348u;
    // 0x2b8348: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2b8348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b834c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2b834cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b8350: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x2b8350u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b8354: 0xa0830002  sb          $v1, 0x2($a0)
    ctx->pc = 0x2b8354u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b8358: 0xa0830003  sb          $v1, 0x3($a0)
    ctx->pc = 0x2b8358u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b835c: 0xa0830004  sb          $v1, 0x4($a0)
    ctx->pc = 0x2b835cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b8360: 0xa0830005  sb          $v1, 0x5($a0)
    ctx->pc = 0x2b8360u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b8364: 0xa0830006  sb          $v1, 0x6($a0)
    ctx->pc = 0x2b8364u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b8368: 0xa0830007  sb          $v1, 0x7($a0)
    ctx->pc = 0x2b8368u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b836c: 0xa0830008  sb          $v1, 0x8($a0)
    ctx->pc = 0x2b836cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b8370: 0xa0830009  sb          $v1, 0x9($a0)
    ctx->pc = 0x2b8370u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b8374: 0xa083000a  sb          $v1, 0xA($a0)
    ctx->pc = 0x2b8374u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b8378: 0xa083000b  sb          $v1, 0xB($a0)
    ctx->pc = 0x2b8378u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 11), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b837c: 0xa083000c  sb          $v1, 0xC($a0)
    ctx->pc = 0x2b837cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b8380: 0xa083000d  sb          $v1, 0xD($a0)
    ctx->pc = 0x2b8380u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b8384: 0xa083000e  sb          $v1, 0xE($a0)
    ctx->pc = 0x2b8384u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 14), (uint8_t)GPR_U32(ctx, 3));
label_2b8388:
    // 0x2b8388: 0x3e00008  jr          $ra
    ctx->pc = 0x2B8388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B8388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8390u;
}
