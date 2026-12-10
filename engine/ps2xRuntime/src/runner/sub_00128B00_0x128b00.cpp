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

// Function: sub_00128B00
// Address: 0x128b00 - 0x128b60
void sub_00128B00_0x128b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128B00_0x128b00");
#endif

    switch (ctx->pc) {
        case 0x128b10u: goto label_128b10;
        default: break;
    }

    ctx->pc = 0x128b00u;

    // 0x128b00: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x128b00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x128b04: 0x3e00008  jr          $ra
    ctx->pc = 0x128B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x128B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128B04u;
        // 0x128b08: 0x8c42aed0  lw          $v0, -0x5130($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294946512)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128B0Cu;
    // 0x128b0c: 0x0  nop
    ctx->pc = 0x128b0cu;
    // NOP
label_128b10:
    // 0x128b10: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x128b10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x128b14: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x128b14u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x128b18: 0x2463ae60  addiu       $v1, $v1, -0x51A0
    ctx->pc = 0x128b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946400));
    // 0x128b1c: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x128b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x128b20: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x128b20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x128b24: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x128B24u;
    {
        const bool branch_taken_0x128b24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x128b24) {
            ctx->pc = 0x128B54u;
            goto label_128b54;
        }
    }
    ctx->pc = 0x128B2Cu;
    // 0x128b2c: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x128b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x128b30: 0xac64aed0  sw          $a0, -0x5130($v1)
    ctx->pc = 0x128b30u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x3DAED0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DAED0u, _value); } while (0);
    // 0x128b34: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x128b34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x128b38: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x128B38u;
    {
        const bool branch_taken_0x128b38 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x128b38) {
            ctx->pc = 0x128B54u;
            goto label_128b54;
        }
    }
    ctx->pc = 0x128B40u;
    // 0x128b40: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x128b40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x128b44: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x128b44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x128b48: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x128b48u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x128b4c: 0x2463fff0  addiu       $v1, $v1, -0x10
    ctx->pc = 0x128b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
    // 0x128b50: 0xaca3000c  sw          $v1, 0xC($a1)
    ctx->pc = 0x128b50u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
label_128b54:
    // 0x128b54: 0x3e00008  jr          $ra
    ctx->pc = 0x128B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128B5Cu;
    // 0x128b5c: 0x0  nop
    ctx->pc = 0x128b5cu;
    // NOP
    ctx->pc = 0x128b60u;
}
