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

// Function: sub_002A1D00
// Address: 0x2a1d00 - 0x2a1d40
void sub_002A1D00_0x2a1d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A1D00_0x2a1d00");
#endif

    ctx->pc = 0x2a1d00u;

    // 0x2a1d00: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2a1d00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2a1d04: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x2a1d04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2a1d08: 0x24a70001  addiu       $a3, $a1, 0x1
    ctx->pc = 0x2a1d08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2a1d0c: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x2a1d0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2a1d10: 0x90a50001  lbu         $a1, 0x1($a1)
    ctx->pc = 0x2a1d10u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x2a1d14: 0x10a30005  beq         $a1, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A1D14u;
    {
        const bool branch_taken_0x2a1d14 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2a1d14) {
            ctx->pc = 0x2A1D2Cu;
            goto label_2a1d2c;
        }
    }
    ctx->pc = 0x2A1D1Cu;
    // 0x2a1d1c: 0xa0e60000  sb          $a2, 0x0($a3)
    ctx->pc = 0x2a1d1cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x2a1d20: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2a1d20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2a1d24: 0x306300fe  andi        $v1, $v1, 0xFE
    ctx->pc = 0x2a1d24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)254);
    // 0x2a1d28: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2a1d28u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_2a1d2c:
    // 0x2a1d2c: 0x3e00008  jr          $ra
    ctx->pc = 0x2A1D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A1D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A1D34u;
    // 0x2a1d34: 0x0  nop
    ctx->pc = 0x2a1d34u;
    // NOP
    // 0x2a1d38: 0x0  nop
    ctx->pc = 0x2a1d38u;
    // NOP
    // 0x2a1d3c: 0x0  nop
    ctx->pc = 0x2a1d3cu;
    // NOP
    ctx->pc = 0x2a1d40u;
}
