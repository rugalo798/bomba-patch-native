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

// Function: sub_0027D110
// Address: 0x27d110 - 0x27d150
void sub_0027D110_0x27d110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027D110_0x27d110");
#endif

    switch (ctx->pc) {
        case 0x27d124u: goto label_27d124;
        default: break;
    }

    ctx->pc = 0x27d110u;

    // 0x27d110: 0xa4082b  sltu        $at, $a1, $a0
    ctx->pc = 0x27d110u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x27d114: 0x54200003  bnel        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x27D114u;
    {
        const bool branch_taken_0x27d114 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x27d114) {
            ctx->pc = 0x27D118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27D114u;
            // 0x27d118: 0x852023  subu        $a0, $a0, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27D124u;
            goto label_27d124;
        }
    }
    ctx->pc = 0x27D11Cu;
    // 0x27d11c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x27D11Cu;
    {
        const bool branch_taken_0x27d11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27D120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D11Cu;
        // 0x27d120: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d11c) {
            ctx->pc = 0x27D148u;
            goto label_27d148;
        }
    }
    ctx->pc = 0x27D124u;
label_27d124:
    // 0x27d124: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x27d124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x27d128: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x27d128u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x27d12c: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x27d12cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x27d130: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x27d130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x27d134: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x27d134u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x27d138: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x27d138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x27d13c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x27d13cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x27d140: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x27d140u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x27d144: 0x1012  mflo        $v0
    ctx->pc = 0x27d144u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_27d148:
    // 0x27d148: 0x3e00008  jr          $ra
    ctx->pc = 0x27D148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27D148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27D150u;
}
