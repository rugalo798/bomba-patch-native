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

// Function: sub_00110648
// Address: 0x110648 - 0x1106b8
void sub_00110648_0x110648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00110648_0x110648");
#endif

    switch (ctx->pc) {
        case 0x110668u: goto label_110668;
        default: break;
    }

    ctx->pc = 0x110648u;

    // 0x110648: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x110648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x11064c: 0x24475218  addiu       $a3, $v0, 0x5218
    ctx->pc = 0x11064cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 21016));
    // 0x110650: 0x8ce60014  lw          $a2, 0x14($a3)
    ctx->pc = 0x110650u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x35522Cu));
    // 0x110654: 0x14c00004  bnez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x110654u;
    {
        const bool branch_taken_0x110654 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x110654) {
            ctx->pc = 0x110668u;
            goto label_110668;
        }
    }
    ctx->pc = 0x11065Cu;
    // 0x11065c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x11065cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x110660: 0x3e00008  jr          $ra
    ctx->pc = 0x110660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110660u;
        // 0x110664: 0x34428005  ori         $v0, $v0, 0x8005 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32773);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110668u;
label_110668:
    // 0x110668: 0x8ce20010  lw          $v0, 0x10($a3)
    ctx->pc = 0x110668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x11066c: 0x62900  sll         $a1, $a2, 4
    ctx->pc = 0x11066cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x110670: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x110670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x110674: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x110674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x110678: 0xacc00028  sw          $zero, 0x28($a2)
    ctx->pc = 0x110678u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 40), GPR_U32(ctx, 0));
    // 0x11067c: 0xace20010  sw          $v0, 0x10($a3)
    ctx->pc = 0x11067cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 2));
    // 0x110680: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x110680u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
    // 0x110684: 0xace40014  sw          $a0, 0x14($a3)
    ctx->pc = 0x110684u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 4));
    // 0x110688: 0x8ce3000c  lw          $v1, 0xC($a3)
    ctx->pc = 0x110688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x11068c: 0xfcc00018  sd          $zero, 0x18($a2)
    ctx->pc = 0x11068cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 0));
    // 0x110690: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x110690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x110694: 0xace3000c  sw          $v1, 0xC($a3)
    ctx->pc = 0x110694u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 3));
    // 0x110698: 0x8ce2000c  lw          $v0, 0xC($a3)
    ctx->pc = 0x110698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x11069c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x11069cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1106a0: 0x304203fe  andi        $v0, $v0, 0x3FE
    ctx->pc = 0x1106a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1022);
    // 0x1106a4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1106a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x1106a8: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x1106a8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
    // 0x1106ac: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x1106acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x1106b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1106B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1106B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1106B0u;
        // 0x1106b4: 0xa21025  or          $v0, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1106B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1106B8u;
}
