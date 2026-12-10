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

// Function: sub_002F2260
// Address: 0x2f2260 - 0x2f22b0
void sub_002F2260_0x2f2260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F2260_0x2f2260");
#endif

    ctx->pc = 0x2f2260u;

    // 0x2f2260: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x2f2260u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f2264: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2f2264u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2f2268: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x2f2268u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2f226c: 0x443023  subu        $a2, $v0, $a0
    ctx->pc = 0x2f226cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f2270: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2f2270u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2f2274: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x2f2274u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2f2278: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x2f2278u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f227c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2f227cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2f2280: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x2f2280u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2f2284: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2f2284u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f2288: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2f2288u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f228c: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x2f228cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x2f2290: 0x52a00  sll         $a1, $a1, 8
    ctx->pc = 0x2f2290u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2f2294: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f2294u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f2298: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2f2298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2f229c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f229cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f22a0: 0x904200cf  lbu         $v0, 0xCF($v0)
    ctx->pc = 0x2f22a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 207)));
    // 0x2f22a4: 0x2177c  dsll32      $v0, $v0, 29
    ctx->pc = 0x2f22a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 29));
    // 0x2f22a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2F22A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F22ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F22A8u;
        // 0x2f22ac: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F22A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F22B0u;
}
