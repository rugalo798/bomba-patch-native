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

// Function: sub_002F2BB0
// Address: 0x2f2bb0 - 0x2f2c40
void sub_002F2BB0_0x2f2bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F2BB0_0x2f2bb0");
#endif

    switch (ctx->pc) {
        case 0x2f2bd4u: goto label_2f2bd4;
        default: break;
    }

    ctx->pc = 0x2f2bb0u;

    // 0x2f2bb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2f2bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2f2bb4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2f2bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2f2bb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f2bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2f2bbc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f2bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f2bc0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2f2bc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f2bc4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f2bc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f2bc8: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x2f2bc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2f2bcc: 0xc2f8694  jal         func_BE1A50
    ctx->pc = 0x2F2BCCu;
    SET_GPR_U32(ctx, 31, 0x2F2BD4u);
    ctx->pc = 0x2F2BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2BCCu;
    // 0x2f2bd0: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1A50u, 0x2F2BCCu, 0x2F2BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2BD4u;
label_2f2bd4:
    // 0x2f2bd4: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x2f2bd4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f2bd8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f2bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f2bdc: 0x50c20010  beql        $a2, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2F2BDCu;
    {
        const bool branch_taken_0x2f2bdc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f2bdc) {
            ctx->pc = 0x2F2BE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2BDCu;
            // 0x2f2be0: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F2C20u;
            goto label_2f2c20;
        }
    }
    ctx->pc = 0x2F2BE4u;
    // 0x2f2be4: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2f2be4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2f2be8: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x2f2be8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2f2bec: 0x8c455cf0  lw          $a1, 0x5CF0($v0)
    ctx->pc = 0x2f2becu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x2f2bf0: 0x31180  sll         $v0, $v1, 6
    ctx->pc = 0x2f2bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f2bf4: 0x432023  subu        $a0, $v0, $v1
    ctx->pc = 0x2f2bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f2bf8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f2bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2f2bfc: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x2f2bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2f2c00: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2f2c00u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f2c04: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2f2c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f2c08: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f2c08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f2c0c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f2c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f2c10: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f2c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f2c14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f2c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f2c18: 0x8442002c  lh          $v0, 0x2C($v0)
    ctx->pc = 0x2f2c18u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x2f2c1c: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x2f2c1cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
label_2f2c20:
    // 0x2f2c20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f2c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f2c24: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2f2c24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f2c28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f2c28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f2c2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f2c2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f2c30: 0x3e00008  jr          $ra
    ctx->pc = 0x2F2C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2C30u;
        // 0x2f2c34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F2C38u;
    // 0x2f2c38: 0x0  nop
    ctx->pc = 0x2f2c38u;
    // NOP
    // 0x2f2c3c: 0x0  nop
    ctx->pc = 0x2f2c3cu;
    // NOP
    ctx->pc = 0x2f2c40u;
}
