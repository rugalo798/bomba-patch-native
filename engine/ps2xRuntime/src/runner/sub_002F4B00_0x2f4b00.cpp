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

// Function: sub_002F4B00
// Address: 0x2f4b00 - 0x2f4b90
void sub_002F4B00_0x2f4b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F4B00_0x2f4b00");
#endif

    switch (ctx->pc) {
        case 0x2f4b24u: goto label_2f4b24;
        default: break;
    }

    ctx->pc = 0x2f4b00u;

    // 0x2f4b00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2f4b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2f4b04: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2f4b04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2f4b08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f4b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2f4b0c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f4b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f4b10: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2f4b10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f4b14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f4b14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f4b18: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x2f4b18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2f4b1c: 0xc2f8694  jal         func_BE1A50
    ctx->pc = 0x2F4B1Cu;
    SET_GPR_U32(ctx, 31, 0x2F4B24u);
    ctx->pc = 0x2F4B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4B1Cu;
    // 0x2f4b20: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1A50u, 0x2F4B1Cu, 0x2F4B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4B24u;
label_2f4b24:
    // 0x2f4b24: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x2f4b24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f4b28: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f4b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f4b2c: 0x50c20010  beql        $a2, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2F4B2Cu;
    {
        const bool branch_taken_0x2f4b2c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f4b2c) {
            ctx->pc = 0x2F4B30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4B2Cu;
            // 0x2f4b30: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4B70u;
            goto label_2f4b70;
        }
    }
    ctx->pc = 0x2F4B34u;
    // 0x2f4b34: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2f4b34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2f4b38: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x2f4b38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2f4b3c: 0x8c455cf0  lw          $a1, 0x5CF0($v0)
    ctx->pc = 0x2f4b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x2f4b40: 0x31180  sll         $v0, $v1, 6
    ctx->pc = 0x2f4b40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f4b44: 0x432023  subu        $a0, $v0, $v1
    ctx->pc = 0x2f4b44u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f4b48: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f4b48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2f4b4c: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x2f4b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2f4b50: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2f4b50u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f4b54: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2f4b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f4b58: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f4b58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f4b5c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f4b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f4b60: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f4b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f4b64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f4b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f4b68: 0x84420032  lh          $v0, 0x32($v0)
    ctx->pc = 0x2f4b68u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 50)));
    // 0x2f4b6c: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x2f4b6cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
label_2f4b70:
    // 0x2f4b70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f4b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f4b74: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2f4b74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f4b78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f4b78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f4b7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f4b7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f4b80: 0x3e00008  jr          $ra
    ctx->pc = 0x2F4B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F4B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4B80u;
        // 0x2f4b84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F4B88u;
    // 0x2f4b88: 0x0  nop
    ctx->pc = 0x2f4b88u;
    // NOP
    // 0x2f4b8c: 0x0  nop
    ctx->pc = 0x2f4b8cu;
    // NOP
    ctx->pc = 0x2f4b90u;
}
