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

// Function: sub_002F65B0
// Address: 0x2f65b0 - 0x2f6600
void sub_002F65B0_0x2f65b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F65B0_0x2f65b0");
#endif

    ctx->pc = 0x2f65b0u;

    // 0x2f65b0: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x2f65b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2f65b4: 0x443023  subu        $a2, $v0, $a0
    ctx->pc = 0x2f65b4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f65b8: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x2f65b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2f65bc: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2f65bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2f65c0: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x2f65c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2f65c4: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x2f65c4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2f65c8: 0x451823  subu        $v1, $v0, $a1
    ctx->pc = 0x2f65c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f65cc: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x2f65ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x2f65d0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2f65d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f65d4: 0x62a00  sll         $a1, $a2, 8
    ctx->pc = 0x2f65d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x2f65d8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2f65d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f65dc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2f65dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2f65e0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f65e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f65e4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f65e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f65e8: 0x904200cf  lbu         $v0, 0xCF($v0)
    ctx->pc = 0x2f65e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 207)));
    // 0x2f65ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2F65ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F65F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F65ECu;
        // 0x2f65f0: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F65ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F65F4u;
    // 0x2f65f4: 0x0  nop
    ctx->pc = 0x2f65f4u;
    // NOP
    // 0x2f65f8: 0x0  nop
    ctx->pc = 0x2f65f8u;
    // NOP
    // 0x2f65fc: 0x0  nop
    ctx->pc = 0x2f65fcu;
    // NOP
    ctx->pc = 0x2f6600u;
}
