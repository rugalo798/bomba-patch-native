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

// Function: sub_001A5490
// Address: 0x1a5490 - 0x1a54f0
void sub_001A5490_0x1a5490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A5490_0x1a5490");
#endif

    switch (ctx->pc) {
        case 0x1a54c8u: goto label_1a54c8;
        default: break;
    }

    ctx->pc = 0x1a5490u;

    // 0x1a5490: 0x90830033  lbu         $v1, 0x33($a0)
    ctx->pc = 0x1a5490u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 51)));
    // 0x1a5494: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a5494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a5498: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1A5498u;
    {
        const bool branch_taken_0x1a5498 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a5498) {
            ctx->pc = 0x1A54C8u;
            goto label_1a54c8;
        }
    }
    ctx->pc = 0x1A54A0u;
    // 0x1a54a0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a54a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a54a4: 0x90850031  lbu         $a1, 0x31($a0)
    ctx->pc = 0x1a54a4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 49)));
    // 0x1a54a8: 0x94830040  lhu         $v1, 0x40($a0)
    ctx->pc = 0x1a54a8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x1a54ac: 0x8c4235dc  lw          $v0, 0x35DC($v0)
    ctx->pc = 0x1a54acu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3935DCu));
    // 0x1a54b0: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x1a54b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1a54b4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a54b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a54b8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a54b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a54bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a54bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a54c0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1A54C0u;
    {
        const bool branch_taken_0x1a54c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A54C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A54C0u;
        // 0x1a54c4: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a54c0) {
            ctx->pc = 0x1A54DCu;
            goto label_1a54dc;
        }
    }
    ctx->pc = 0x1A54C8u;
label_1a54c8:
    // 0x1a54c8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a54c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a54cc: 0x94830034  lhu         $v1, 0x34($a0)
    ctx->pc = 0x1a54ccu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x1a54d0: 0x8c4235d8  lw          $v0, 0x35D8($v0)
    ctx->pc = 0x1a54d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3935D8u));
    // 0x1a54d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a54d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a54d8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1a54d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_1a54dc:
    // 0x1a54dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1A54DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A54DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A54E4u;
    // 0x1a54e4: 0x0  nop
    ctx->pc = 0x1a54e4u;
    // NOP
    // 0x1a54e8: 0x0  nop
    ctx->pc = 0x1a54e8u;
    // NOP
    // 0x1a54ec: 0x0  nop
    ctx->pc = 0x1a54ecu;
    // NOP
    ctx->pc = 0x1a54f0u;
}
