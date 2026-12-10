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

// Function: sub_00187460
// Address: 0x187460 - 0x1874d0
void sub_00187460_0x187460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00187460_0x187460");
#endif

    switch (ctx->pc) {
        case 0x1874a0u: goto label_1874a0;
        default: break;
    }

    ctx->pc = 0x187460u;

    // 0x187460: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x187460u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x187464: 0x8c66fbb0  lw          $a2, -0x450($v1)
    ctx->pc = 0x187464u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFBB0u));
    // 0x187468: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x187468u;
    {
        const bool branch_taken_0x187468 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x187468) {
            ctx->pc = 0x187498u;
            goto label_187498;
        }
    }
    ctx->pc = 0x187470u;
    // 0x187470: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x187470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x187474: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x187474u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x187478: 0xacc50000  sw          $a1, 0x0($a2)
    ctx->pc = 0x187478u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
    // 0x18747c: 0x8c63fbb0  lw          $v1, -0x450($v1)
    ctx->pc = 0x18747cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFBB0u));
    // 0x187480: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x187480u;
    {
        const bool branch_taken_0x187480 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x187480) {
            ctx->pc = 0x187498u;
            goto label_187498;
        }
    }
    ctx->pc = 0x187488u;
    // 0x187488: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x187488u;
    {
        const bool branch_taken_0x187488 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x187488) {
            ctx->pc = 0x187494u;
            goto label_187494;
        }
    }
    ctx->pc = 0x187490u;
    // 0x187490: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x187490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_187494:
    // 0x187494: 0xa4640010  sh          $a0, 0x10($v1)
    ctx->pc = 0x187494u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 16), (uint16_t)GPR_U32(ctx, 4));
label_187498:
    // 0x187498: 0x3e00008  jr          $ra
    ctx->pc = 0x187498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1874A0u;
label_1874a0:
    // 0x1874a0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1874a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1874a4: 0x8c66fbb0  lw          $a2, -0x450($v1)
    ctx->pc = 0x1874a4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFBB0u));
    // 0x1874a8: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x1874A8u;
    {
        const bool branch_taken_0x1874a8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1874a8) {
            ctx->pc = 0x1874C8u;
            goto label_1874c8;
        }
    }
    ctx->pc = 0x1874B0u;
    // 0x1874b0: 0x14a00002  bnez        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1874B0u;
    {
        const bool branch_taken_0x1874b0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1874b0) {
            ctx->pc = 0x1874BCu;
            goto label_1874bc;
        }
    }
    ctx->pc = 0x1874B8u;
    // 0x1874b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1874b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1874bc:
    // 0x1874bc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1874bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1874c0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1874c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1874c4: 0xa4650004  sh          $a1, 0x4($v1)
    ctx->pc = 0x1874c4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 5));
label_1874c8:
    // 0x1874c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1874C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1874C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1874D0u;
}
