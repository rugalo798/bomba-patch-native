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

// Function: sub_002F49B0
// Address: 0x2f49b0 - 0x2f4a40
void sub_002F49B0_0x2f49b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F49B0_0x2f49b0");
#endif

    switch (ctx->pc) {
        case 0x2f49d4u: goto label_2f49d4;
        default: break;
    }

    ctx->pc = 0x2f49b0u;

    // 0x2f49b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2f49b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2f49b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2f49b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2f49b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f49b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2f49bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f49bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f49c0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2f49c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f49c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f49c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f49c8: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x2f49c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2f49cc: 0xc2f8694  jal         func_BE1A50
    ctx->pc = 0x2F49CCu;
    SET_GPR_U32(ctx, 31, 0x2F49D4u);
    ctx->pc = 0x2F49D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F49CCu;
    // 0x2f49d0: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1A50u, 0x2F49CCu, 0x2F49D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F49D4u;
label_2f49d4:
    // 0x2f49d4: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x2f49d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f49d8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f49d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f49dc: 0x50c20010  beql        $a2, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2F49DCu;
    {
        const bool branch_taken_0x2f49dc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f49dc) {
            ctx->pc = 0x2F49E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F49DCu;
            // 0x2f49e0: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4A20u;
            goto label_2f4a20;
        }
    }
    ctx->pc = 0x2F49E4u;
    // 0x2f49e4: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2f49e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2f49e8: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x2f49e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2f49ec: 0x8c455cf0  lw          $a1, 0x5CF0($v0)
    ctx->pc = 0x2f49ecu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x2f49f0: 0x31180  sll         $v0, $v1, 6
    ctx->pc = 0x2f49f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f49f4: 0x432023  subu        $a0, $v0, $v1
    ctx->pc = 0x2f49f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f49f8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f49f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2f49fc: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x2f49fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2f4a00: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2f4a00u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f4a04: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2f4a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f4a08: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f4a08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f4a0c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f4a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f4a10: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f4a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f4a14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f4a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f4a18: 0x84420036  lh          $v0, 0x36($v0)
    ctx->pc = 0x2f4a18u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 54)));
    // 0x2f4a1c: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x2f4a1cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
label_2f4a20:
    // 0x2f4a20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f4a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f4a24: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2f4a24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f4a28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f4a28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f4a2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f4a2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f4a30: 0x3e00008  jr          $ra
    ctx->pc = 0x2F4A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F4A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4A30u;
        // 0x2f4a34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F4A38u;
    // 0x2f4a38: 0x0  nop
    ctx->pc = 0x2f4a38u;
    // NOP
    // 0x2f4a3c: 0x0  nop
    ctx->pc = 0x2f4a3cu;
    // NOP
    ctx->pc = 0x2f4a40u;
}
