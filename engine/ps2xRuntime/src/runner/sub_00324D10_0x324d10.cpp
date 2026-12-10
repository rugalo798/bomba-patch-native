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

// Function: sub_00324D10
// Address: 0x324d10 - 0x324d70
void sub_00324D10_0x324d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00324D10_0x324d10");
#endif

    ctx->pc = 0x324d10u;

    // 0x324d10: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x324d10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x324d14: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x324d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x324d18: 0x3c022e8b  lui         $v0, 0x2E8B
    ctx->pc = 0x324d18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11915 << 16));
    // 0x324d1c: 0x3446a2e9  ori         $a2, $v0, 0xA2E9
    ctx->pc = 0x324d1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41705);
    // 0x324d20: 0xc30018  mult        $zero, $a2, $v1
    ctx->pc = 0x324d20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x324d24: 0x327c2  srl         $a0, $v1, 31
    ctx->pc = 0x324d24u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x324d28: 0x0  nop
    ctx->pc = 0x324d28u;
    // NOP
    // 0x324d2c: 0x1810  mfhi        $v1
    ctx->pc = 0x324d2cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x324d30: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x324d30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x324d34: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x324d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x324d38: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x324d38u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x324d3c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x324d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x324d40: 0xc20018  mult        $zero, $a2, $v0
    ctx->pc = 0x324d40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x324d44: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x324d44u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x324d48: 0x0  nop
    ctx->pc = 0x324d48u;
    // NOP
    // 0x324d4c: 0x1010  mfhi        $v0
    ctx->pc = 0x324d4cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x324d50: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x324d50u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x324d54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x324d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x324d58: 0x821026  xor         $v0, $a0, $v0
    ctx->pc = 0x324d58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
    // 0x324d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x324D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x324D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324D5Cu;
        // 0x324d60: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x324D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x324D64u;
    // 0x324d64: 0x0  nop
    ctx->pc = 0x324d64u;
    // NOP
    // 0x324d68: 0x0  nop
    ctx->pc = 0x324d68u;
    // NOP
    // 0x324d6c: 0x0  nop
    ctx->pc = 0x324d6cu;
    // NOP
    ctx->pc = 0x324d70u;
}
