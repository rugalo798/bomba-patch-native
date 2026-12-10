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

// Function: sub_002F3FD0
// Address: 0x2f3fd0 - 0x2f4030
void sub_002F3FD0_0x2f3fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3FD0_0x2f3fd0");
#endif

    ctx->pc = 0x2f3fd0u;

    // 0x2f3fd0: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2f3fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2f3fd4: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x2f3fd4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f3fd8: 0x8c475cf0  lw          $a3, 0x5CF0($v0)
    ctx->pc = 0x2f3fd8u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x2f3fdc: 0x38c30001  xori        $v1, $a2, 0x1
    ctx->pc = 0x2f3fdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x2f3fe0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2f3fe0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2f3fe4: 0x41980  sll         $v1, $a0, 6
    ctx->pc = 0x2f3fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x2f3fe8: 0x642823  subu        $a1, $v1, $a0
    ctx->pc = 0x2f3fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f3fec: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x2f3fecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2f3ff0: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x2f3ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2f3ff4: 0x61180  sll         $v0, $a2, 6
    ctx->pc = 0x2f3ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
    // 0x2f3ff8: 0x461823  subu        $v1, $v0, $a2
    ctx->pc = 0x2f3ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f3ffc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2f3ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f4000: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2f4000u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f4004: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f4004u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2f4008: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f4008u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2f400c: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x2f400cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2f4010: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x2f4010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x2f4014: 0x84630014  lh          $v1, 0x14($v1)
    ctx->pc = 0x2f4014u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x2f4018: 0x84420010  lh          $v0, 0x10($v0)
    ctx->pc = 0x2f4018u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2f401c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x2f401cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2f4020: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2f4020u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2f4024: 0x3e00008  jr          $ra
    ctx->pc = 0x2F4024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F4028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4024u;
        // 0x2f4028: 0x2143f  dsra32      $v0, $v0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F402Cu;
    // 0x2f402c: 0x0  nop
    ctx->pc = 0x2f402cu;
    // NOP
    ctx->pc = 0x2f4030u;
}
