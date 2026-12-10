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

// Function: sub_002F3220
// Address: 0x2f3220 - 0x2f3260
void sub_002F3220_0x2f3220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3220_0x2f3220");
#endif

    ctx->pc = 0x2f3220u;

    // 0x2f3220: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x2f3220u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f3224: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x2f3224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2f3228: 0x41980  sll         $v1, $a0, 6
    ctx->pc = 0x2f3228u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x2f322c: 0x642823  subu        $a1, $v1, $a0
    ctx->pc = 0x2f322cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f3230: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2f3230u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2f3234: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x2f3234u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2f3238: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2f3238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2f323c: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x2f323cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2f3240: 0x8c425cf0  lw          $v0, 0x5CF0($v0)
    ctx->pc = 0x2f3240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 23792)));
    // 0x2f3244: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2f3244u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2f3248: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f3248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f324c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f324cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f3250: 0x3e00008  jr          $ra
    ctx->pc = 0x2F3250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3250u;
        // 0x2f3254: 0x84420000  lh          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3258u;
    // 0x2f3258: 0x0  nop
    ctx->pc = 0x2f3258u;
    // NOP
    // 0x2f325c: 0x0  nop
    ctx->pc = 0x2f325cu;
    // NOP
    ctx->pc = 0x2f3260u;
}
