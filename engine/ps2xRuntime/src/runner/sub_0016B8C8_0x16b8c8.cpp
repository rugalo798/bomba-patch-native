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

// Function: sub_0016B8C8
// Address: 0x16b8c8 - 0x16b928
void sub_0016B8C8_0x16b8c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016B8C8_0x16b8c8");
#endif

    switch (ctx->pc) {
        case 0x16b920u: goto label_16b920;
        default: break;
    }

    ctx->pc = 0x16b8c8u;

    // 0x16b8c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16b8c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16b8cc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x16b8ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b8d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16b8d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16b8d4: 0x8ca40024  lw          $a0, 0x24($a1)
    ctx->pc = 0x16b8d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x16b8d8: 0x8ca2001c  lw          $v0, 0x1C($a1)
    ctx->pc = 0x16b8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x16b8dc: 0xdca30008  ld          $v1, 0x8($a1)
    ctx->pc = 0x16b8dcu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x16b8e0: 0x43ac0  sll         $a3, $a0, 11
    ctx->pc = 0x16b8e0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 11));
    // 0x16b8e4: 0x44102d  daddu       $v0, $v0, $a0
    ctx->pc = 0x16b8e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 4));
    // 0x16b8e8: 0x212f8  dsll        $v0, $v0, 11
    ctx->pc = 0x16b8e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 11);
    // 0x16b8ec: 0x43202f  dsubu       $a0, $v0, $v1
    ctx->pc = 0x16b8ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) - GPR_U64(ctx, 3));
    // 0x16b8f0: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x16b8f0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x16b8f4: 0x4103c  dsll32      $v0, $a0, 0
    ctx->pc = 0x16b8f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
    // 0x16b8f8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x16b8f8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x16b8fc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x16B8FCu;
    {
        const bool branch_taken_0x16b8fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B8FCu;
        // 0x16b900: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b8fc) {
            ctx->pc = 0x16B920u;
            goto label_16b920;
        }
    }
    ctx->pc = 0x16B904u;
    // 0x16b904: 0x8ca40020  lw          $a0, 0x20($a1)
    ctx->pc = 0x16b904u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x16b908: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16b908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b90c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x16b90cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b910: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x16b910u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x16b914: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x16b914u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x16b918: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x16B918u;
    ctx->pc = 0x16B91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B918u;
    // 0x16b91c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x16B920u;
label_16b920:
    // 0x16b920: 0x3e00008  jr          $ra
    ctx->pc = 0x16B920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16B924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B920u;
        // 0x16b924: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16B928u;
}
