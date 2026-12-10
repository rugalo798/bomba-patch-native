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

// Function: sub_002F2B20
// Address: 0x2f2b20 - 0x2f2bb0
void sub_002F2B20_0x2f2b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F2B20_0x2f2b20");
#endif

    switch (ctx->pc) {
        case 0x2f2b44u: goto label_2f2b44;
        default: break;
    }

    ctx->pc = 0x2f2b20u;

    // 0x2f2b20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2f2b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2f2b24: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2f2b24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2f2b28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f2b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2f2b2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f2b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f2b30: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2f2b30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f2b34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f2b34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f2b38: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x2f2b38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2f2b3c: 0xc2f8694  jal         func_BE1A50
    ctx->pc = 0x2F2B3Cu;
    SET_GPR_U32(ctx, 31, 0x2F2B44u);
    ctx->pc = 0x2F2B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2B3Cu;
    // 0x2f2b40: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1A50u, 0x2F2B3Cu, 0x2F2B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2B44u;
label_2f2b44:
    // 0x2f2b44: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x2f2b44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f2b48: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f2b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f2b4c: 0x50c20010  beql        $a2, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2F2B4Cu;
    {
        const bool branch_taken_0x2f2b4c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f2b4c) {
            ctx->pc = 0x2F2B50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2B4Cu;
            // 0x2f2b50: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F2B90u;
            goto label_2f2b90;
        }
    }
    ctx->pc = 0x2F2B54u;
    // 0x2f2b54: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2f2b54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2f2b58: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x2f2b58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2f2b5c: 0x8c455cf0  lw          $a1, 0x5CF0($v0)
    ctx->pc = 0x2f2b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x2f2b60: 0x31180  sll         $v0, $v1, 6
    ctx->pc = 0x2f2b60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f2b64: 0x432023  subu        $a0, $v0, $v1
    ctx->pc = 0x2f2b64u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f2b68: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f2b68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2f2b6c: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x2f2b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2f2b70: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2f2b70u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f2b74: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2f2b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f2b78: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f2b78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f2b7c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f2b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f2b80: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f2b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f2b84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f2b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f2b88: 0x84420030  lh          $v0, 0x30($v0)
    ctx->pc = 0x2f2b88u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x2f2b8c: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x2f2b8cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
label_2f2b90:
    // 0x2f2b90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f2b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f2b94: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2f2b94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f2b98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f2b98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f2b9c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f2b9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f2ba0: 0x3e00008  jr          $ra
    ctx->pc = 0x2F2BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2BA0u;
        // 0x2f2ba4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F2BA8u;
    // 0x2f2ba8: 0x0  nop
    ctx->pc = 0x2f2ba8u;
    // NOP
    // 0x2f2bac: 0x0  nop
    ctx->pc = 0x2f2bacu;
    // NOP
    ctx->pc = 0x2f2bb0u;
}
