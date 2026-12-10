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

// Function: sub_00176490
// Address: 0x176490 - 0x176510
void sub_00176490_0x176490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00176490_0x176490");
#endif

    switch (ctx->pc) {
        case 0x1764c0u: goto label_1764c0;
        case 0x1764e4u: goto label_1764e4;
        case 0x1764ecu: goto label_1764ec;
        case 0x1764f4u: goto label_1764f4;
        case 0x176504u: goto label_176504;
        default: break;
    }

    ctx->pc = 0x176490u;

    // 0x176490: 0x80850002  lb          $a1, 0x2($a0)
    ctx->pc = 0x176490u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x176494: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x176494u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x176498: 0x24630a70  addiu       $v1, $v1, 0xA70
    ctx->pc = 0x176498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2672));
    // 0x17649c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x17649cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1764a0: 0xa0800001  sb          $zero, 0x1($a0)
    ctx->pc = 0x1764a0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x1764a4: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1764a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1764a8: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x1764a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1764ac: 0x50c4000d  beql        $a2, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x1764ACu;
    {
        const bool branch_taken_0x1764ac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x1764ac) {
            ctx->pc = 0x1764B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1764ACu;
            // 0x1764b0: 0x8c830130  lw          $v1, 0x130($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 304)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1764E4u;
            goto label_1764e4;
        }
    }
    ctx->pc = 0x1764B4u;
    // 0x1764b4: 0x8cc30130  lw          $v1, 0x130($a2)
    ctx->pc = 0x1764b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 304)));
    // 0x1764b8: 0x1064000e  beq         $v1, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x1764B8u;
    {
        const bool branch_taken_0x1764b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1764b8) {
            ctx->pc = 0x1764F4u;
            goto label_1764f4;
        }
    }
    ctx->pc = 0x1764C0u;
label_1764c0:
    // 0x1764c0: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x1764c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1764c4: 0x8c630130  lw          $v1, 0x130($v1)
    ctx->pc = 0x1764c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 304)));
    // 0x1764c8: 0x0  nop
    ctx->pc = 0x1764c8u;
    // NOP
    // 0x1764cc: 0x0  nop
    ctx->pc = 0x1764ccu;
    // NOP
    // 0x1764d0: 0x0  nop
    ctx->pc = 0x1764d0u;
    // NOP
    // 0x1764d4: 0x1464fffa  bne         $v1, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1764D4u;
    {
        const bool branch_taken_0x1764d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1764d4) {
            ctx->pc = 0x1764C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1764c0;
        }
    }
    ctx->pc = 0x1764DCu;
    // 0x1764dc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1764DCu;
    {
        const bool branch_taken_0x1764dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1764E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1764DCu;
        // 0x1764e0: 0x8c830130  lw          $v1, 0x130($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1764dc) {
            ctx->pc = 0x1764F8u;
            goto label_1764f8;
        }
    }
    ctx->pc = 0x1764E4u;
label_1764e4:
    // 0x1764e4: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1764e4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1764e8: 0xac800130  sw          $zero, 0x130($a0)
    ctx->pc = 0x1764e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 304), GPR_U32(ctx, 0));
label_1764ec:
    // 0x1764ec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1764ECu;
    {
        const bool branch_taken_0x1764ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1764ec) {
            ctx->pc = 0x176504u;
            goto label_176504;
        }
    }
    ctx->pc = 0x1764F4u;
label_1764f4:
    // 0x1764f4: 0x8c830130  lw          $v1, 0x130($a0)
    ctx->pc = 0x1764f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 304)));
label_1764f8:
    // 0x1764f8: 0xacc30130  sw          $v1, 0x130($a2)
    ctx->pc = 0x1764f8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 304), GPR_U32(ctx, 3));
    // 0x1764fc: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1764FCu;
    {
        const bool branch_taken_0x1764fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1764FCu;
        // 0x176500: 0xac800130  sw          $zero, 0x130($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 304), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1764fc) {
            ctx->pc = 0x1764ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1764ec;
        }
    }
    ctx->pc = 0x176504u;
label_176504:
    // 0x176504: 0x3e00008  jr          $ra
    ctx->pc = 0x176504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x176504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17650Cu;
    // 0x17650c: 0x0  nop
    ctx->pc = 0x17650cu;
    // NOP
    ctx->pc = 0x176510u;
}
