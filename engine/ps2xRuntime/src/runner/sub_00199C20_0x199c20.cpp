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

// Function: sub_00199C20
// Address: 0x199c20 - 0x199c80
void sub_00199C20_0x199c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199C20_0x199c20");
#endif

    switch (ctx->pc) {
        case 0x199c68u: goto label_199c68;
        case 0x199c70u: goto label_199c70;
        default: break;
    }

    ctx->pc = 0x199c20u;

    // 0x199c20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x199c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x199c24: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x199c24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x199c28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x199c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x199c2c: 0x8c69fd78  lw          $t1, -0x288($v1)
    ctx->pc = 0x199c2cu;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x4FFD78u));
    // 0x199c30: 0x1120000f  beqz        $t1, . + 4 + (0xF << 2)
    ctx->pc = 0x199C30u;
    {
        const bool branch_taken_0x199c30 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x199c30) {
            ctx->pc = 0x199C70u;
            goto label_199c70;
        }
    }
    ctx->pc = 0x199C38u;
    // 0x199c38: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x199c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x199c3c: 0x41a00  sll         $v1, $a0, 8
    ctx->pc = 0x199c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x199c40: 0x9447fd80  lhu         $a3, -0x280($v0)
    ctx->pc = 0x199c40u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294966656)));
    // 0x199c44: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x199c44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199c48: 0x641023  subu        $v0, $v1, $a0
    ctx->pc = 0x199c48u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x199c4c: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x199c4cu;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x199c50: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x199c50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x199c54: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x199c54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199c58: 0x8c44fd7c  lw          $a0, -0x284($v0)
    ctx->pc = 0x199c58u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD7Cu));
    // 0x199c5c: 0x1812  mflo        $v1
    ctx->pc = 0x199c5cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x199c60: 0xc052724  jal         func_149C90
    ctx->pc = 0x199C60u;
    SET_GPR_U32(ctx, 31, 0x199C68u);
    ctx->pc = 0x199C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199C60u;
    // 0x199c64: 0x306800ff  andi        $t0, $v1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x149C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149C90u, 0x199C60u, 0x199C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199C68u;
label_199c68:
    // 0x199c68: 0xc050200  jal         func_140800
    ctx->pc = 0x199C68u;
    SET_GPR_U32(ctx, 31, 0x199C70u);
    ctx->pc = 0x199C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199C68u;
    // 0x199c6c: 0x24042752  addiu       $a0, $zero, 0x2752 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10066));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140800u, 0x199C68u, 0x199C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199C70u;
label_199c70:
    // 0x199c70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x199c70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x199c74: 0x3e00008  jr          $ra
    ctx->pc = 0x199C74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199C74u;
        // 0x199c78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199C74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199C7Cu;
    // 0x199c7c: 0x0  nop
    ctx->pc = 0x199c7cu;
    // NOP
    ctx->pc = 0x199c80u;
}
