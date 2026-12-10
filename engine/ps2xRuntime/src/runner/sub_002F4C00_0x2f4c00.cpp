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

// Function: sub_002F4C00
// Address: 0x2f4c00 - 0x2f4c50
void sub_002F4C00_0x2f4c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F4C00_0x2f4c00");
#endif

    switch (ctx->pc) {
        case 0x2f4c2cu: goto label_2f4c2c;
        default: break;
    }

    ctx->pc = 0x2f4c00u;

    // 0x2f4c00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f4c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f4c04: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x2f4c04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2f4c08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f4c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f4c0c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2f4c0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f4c10: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f4c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f4c14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f4c14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f4c18: 0x3044007f  andi        $a0, $v0, 0x7F
    ctx->pc = 0x2f4c18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x2f4c1c: 0x30e200ff  andi        $v0, $a3, 0xFF
    ctx->pc = 0x2f4c1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x2f4c20: 0x3045007f  andi        $a1, $v0, 0x7F
    ctx->pc = 0x2f4c20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x2f4c24: 0xc0abfe0  jal         func_2AFF80
    ctx->pc = 0x2F4C24u;
    SET_GPR_U32(ctx, 31, 0x2F4C2Cu);
    ctx->pc = 0x2F4C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4C24u;
    // 0x2f4c28: 0x24070006  addiu       $a3, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AFF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFF80u, 0x2F4C24u, 0x2F4C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4C2Cu;
label_2f4c2c:
    // 0x2f4c2c: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x2f4c2cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x2f4c30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f4c30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f4c34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f4c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f4c38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f4c38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f4c3c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F4C3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F4C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4C3Cu;
        // 0x2f4c40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4C3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F4C44u;
    // 0x2f4c44: 0x0  nop
    ctx->pc = 0x2f4c44u;
    // NOP
    // 0x2f4c48: 0x0  nop
    ctx->pc = 0x2f4c48u;
    // NOP
    // 0x2f4c4c: 0x0  nop
    ctx->pc = 0x2f4c4cu;
    // NOP
    ctx->pc = 0x2f4c50u;
}
