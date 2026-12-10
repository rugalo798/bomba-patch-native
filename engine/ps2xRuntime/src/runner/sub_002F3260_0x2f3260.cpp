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

// Function: sub_002F3260
// Address: 0x2f3260 - 0x2f32c0
void sub_002F3260_0x2f3260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3260_0x2f3260");
#endif

    switch (ctx->pc) {
        case 0x2f328cu: goto label_2f328c;
        default: break;
    }

    ctx->pc = 0x2f3260u;

    // 0x2f3260: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f3260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f3264: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x2f3264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2f3268: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x2f3268u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x2f326c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f326cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f3270: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x2f3270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2f3274: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f3274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f3278: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x2f3278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x2f327c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f327cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f3280: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x2f3280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2f3284: 0xc0acf70  jal         func_2B3DC0
    ctx->pc = 0x2F3284u;
    SET_GPR_U32(ctx, 31, 0x2F328Cu);
    ctx->pc = 0x2F3288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3284u;
    // 0x2f3288: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B3DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B3DC0u, 0x2F3284u, 0x2F328Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F328Cu;
label_2f328c:
    // 0x2f328c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2f328cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f3290: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f3290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f3294: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F3294u;
    {
        const bool branch_taken_0x2f3294 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f3294) {
            ctx->pc = 0x2F3298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F3294u;
            // 0x2f3298: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F32A4u;
            goto label_2f32a4;
        }
    }
    ctx->pc = 0x2F329Cu;
    // 0x2f329c: 0x3062007f  andi        $v0, $v1, 0x7F
    ctx->pc = 0x2f329cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x2f32a0: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x2f32a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_2f32a4:
    // 0x2f32a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f32a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f32a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f32a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f32ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f32acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f32b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2F32B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F32B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F32B0u;
        // 0x2f32b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F32B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F32B8u;
    // 0x2f32b8: 0x0  nop
    ctx->pc = 0x2f32b8u;
    // NOP
    // 0x2f32bc: 0x0  nop
    ctx->pc = 0x2f32bcu;
    // NOP
    ctx->pc = 0x2f32c0u;
}
