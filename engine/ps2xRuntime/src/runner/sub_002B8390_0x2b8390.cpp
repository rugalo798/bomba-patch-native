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

// Function: sub_002B8390
// Address: 0x2b8390 - 0x2b83d0
void sub_002B8390_0x2b8390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B8390_0x2b8390");
#endif

    switch (ctx->pc) {
        case 0x2b83a4u: goto label_2b83a4;
        default: break;
    }

    ctx->pc = 0x2b8390u;

    // 0x2b8390: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2b8390u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2b8394: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x2b8394u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2b8398: 0x24632cb0  addiu       $v1, $v1, 0x2CB0
    ctx->pc = 0x2b8398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11440));
    // 0x2b839c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x2b839cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2b83a0: 0x643821  addu        $a3, $v1, $a0
    ctx->pc = 0x2b83a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2b83a4:
    // 0x2b83a4: 0x80a40000  lb          $a0, 0x0($a1)
    ctx->pc = 0x2b83a4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b83a8: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x2b83a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x2b83ac: 0x80a30001  lb          $v1, 0x1($a1)
    ctx->pc = 0x2b83acu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x2b83b0: 0xa0e40000  sb          $a0, 0x0($a3)
    ctx->pc = 0x2b83b0u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x2b83b4: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x2b83b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x2b83b8: 0xa0e30001  sb          $v1, 0x1($a3)
    ctx->pc = 0x2b83b8u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b83bc: 0x1cc0fff9  bgtz        $a2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2B83BCu;
    {
        const bool branch_taken_0x2b83bc = (GPR_S64(ctx, 6) > 0);
        ctx->pc = 0x2B83C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B83BCu;
        // 0x2b83c0: 0x24e70002  addiu       $a3, $a3, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b83bc) {
            ctx->pc = 0x2B83A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b83a4;
        }
    }
    ctx->pc = 0x2B83C4u;
    // 0x2b83c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2B83C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B83C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B83CCu;
    // 0x2b83cc: 0x0  nop
    ctx->pc = 0x2b83ccu;
    // NOP
    ctx->pc = 0x2b83d0u;
}
