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

// Function: sub_001A4A00
// Address: 0x1a4a00 - 0x1a4a50
void sub_001A4A00_0x1a4a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A4A00_0x1a4a00");
#endif

    switch (ctx->pc) {
        case 0x1a4a24u: goto label_1a4a24;
        case 0x1a4a2cu: goto label_1a4a2c;
        default: break;
    }

    ctx->pc = 0x1a4a00u;

    // 0x1a4a00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a4a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a4a04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a4a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a4a08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a4a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a4a0c: 0x8cd00000  lw          $s0, 0x0($a2)
    ctx->pc = 0x1a4a0cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a4a10: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x1a4a10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1a4a14: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A4A14u;
    {
        const bool branch_taken_0x1a4a14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4a14) {
            ctx->pc = 0x1A4A38u;
            goto label_1a4a38;
        }
    }
    ctx->pc = 0x1A4A1Cu;
    // 0x1a4a1c: 0xc050284  jal         func_140A10
    ctx->pc = 0x1A4A1Cu;
    SET_GPR_U32(ctx, 31, 0x1A4A24u);
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x1A4A1Cu, 0x1A4A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4A24u;
label_1a4a24:
    // 0x1a4a24: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1A4A24u;
    SET_GPR_U32(ctx, 31, 0x1A4A2Cu);
    ctx->pc = 0x1A4A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4A24u;
    // 0x1a4a28: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1A4A24u, 0x1A4A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4A2Cu;
label_1a4a2c:
    // 0x1a4a2c: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x1a4a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x1a4a30: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1a4a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a4a34: 0xa2030008  sb          $v1, 0x8($s0)
    ctx->pc = 0x1a4a34u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 3));
label_1a4a38:
    // 0x1a4a38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a4a38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a4a3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a4a3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a4a40: 0x3e00008  jr          $ra
    ctx->pc = 0x1A4A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A4A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4A40u;
        // 0x1a4a44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A4A48u;
    // 0x1a4a48: 0x0  nop
    ctx->pc = 0x1a4a48u;
    // NOP
    // 0x1a4a4c: 0x0  nop
    ctx->pc = 0x1a4a4cu;
    // NOP
    ctx->pc = 0x1a4a50u;
}
