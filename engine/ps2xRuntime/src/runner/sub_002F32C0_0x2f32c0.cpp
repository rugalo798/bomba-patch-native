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

// Function: sub_002F32C0
// Address: 0x2f32c0 - 0x2f3320
void sub_002F32C0_0x2f32c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F32C0_0x2f32c0");
#endif

    switch (ctx->pc) {
        case 0x2f32ecu: goto label_2f32ec;
        default: break;
    }

    ctx->pc = 0x2f32c0u;

    // 0x2f32c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f32c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f32c4: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x2f32c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2f32c8: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x2f32c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x2f32cc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f32ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f32d0: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x2f32d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2f32d4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f32d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f32d8: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x2f32d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x2f32dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f32dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f32e0: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x2f32e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2f32e4: 0xc0acf24  jal         func_2B3C90
    ctx->pc = 0x2F32E4u;
    SET_GPR_U32(ctx, 31, 0x2F32ECu);
    ctx->pc = 0x2F32E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F32E4u;
    // 0x2f32e8: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B3C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B3C90u, 0x2F32E4u, 0x2F32ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F32ECu;
label_2f32ec:
    // 0x2f32ec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2f32ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f32f0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f32f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f32f4: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F32F4u;
    {
        const bool branch_taken_0x2f32f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f32f4) {
            ctx->pc = 0x2F32F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F32F4u;
            // 0x2f32f8: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F3304u;
            goto label_2f3304;
        }
    }
    ctx->pc = 0x2F32FCu;
    // 0x2f32fc: 0x3062007f  andi        $v0, $v1, 0x7F
    ctx->pc = 0x2f32fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x2f3300: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x2f3300u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_2f3304:
    // 0x2f3304: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f3304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f3308: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f3308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f330c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f330cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f3310: 0x3e00008  jr          $ra
    ctx->pc = 0x2F3310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3310u;
        // 0x2f3314: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3318u;
    // 0x2f3318: 0x0  nop
    ctx->pc = 0x2f3318u;
    // NOP
    // 0x2f331c: 0x0  nop
    ctx->pc = 0x2f331cu;
    // NOP
    ctx->pc = 0x2f3320u;
}
