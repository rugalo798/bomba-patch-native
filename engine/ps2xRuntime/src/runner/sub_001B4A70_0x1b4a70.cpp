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

// Function: sub_001B4A70
// Address: 0x1b4a70 - 0x1b4b60
void sub_001B4A70_0x1b4a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4A70_0x1b4a70");
#endif

    switch (ctx->pc) {
        case 0x1b4a98u: goto label_1b4a98;
        case 0x1b4ad0u: goto label_1b4ad0;
        case 0x1b4ad8u: goto label_1b4ad8;
        case 0x1b4ae0u: goto label_1b4ae0;
        case 0x1b4ae8u: goto label_1b4ae8;
        case 0x1b4af0u: goto label_1b4af0;
        case 0x1b4af8u: goto label_1b4af8;
        case 0x1b4b00u: goto label_1b4b00;
        case 0x1b4b08u: goto label_1b4b08;
        case 0x1b4b10u: goto label_1b4b10;
        case 0x1b4b18u: goto label_1b4b18;
        case 0x1b4b20u: goto label_1b4b20;
        case 0x1b4b28u: goto label_1b4b28;
        case 0x1b4b30u: goto label_1b4b30;
        default: break;
    }

    ctx->pc = 0x1b4a70u;

    // 0x1b4a70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b4a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b4a74: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b4a74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1b4a78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b4a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b4a7c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1b4a7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4a80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b4a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b4a84: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x1b4a84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1b4a88: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b4a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b4a8c: 0x1020002c  beqz        $at, . + 4 + (0x2C << 2)
    ctx->pc = 0x1B4A8Cu;
    {
        const bool branch_taken_0x1b4a8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4A8Cu;
        // 0x1b4a90: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4a8c) {
            ctx->pc = 0x1B4B40u;
            goto label_1b4b40;
        }
    }
    ctx->pc = 0x1B4A94u;
    // 0x1b4a94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b4a94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b4a98:
    // 0x1b4a98: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1b4a98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b4a9c: 0x2c610006  sltiu       $at, $v1, 0x6
    ctx->pc = 0x1b4a9cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1b4aa0: 0x10200023  beqz        $at, . + 4 + (0x23 << 2)
    ctx->pc = 0x1B4AA0u;
    {
        const bool branch_taken_0x1b4aa0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4AA0u;
        // 0x1b4aa4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4aa0) {
            ctx->pc = 0x1B4B30u;
            goto label_1b4b30;
        }
    }
    ctx->pc = 0x1B4AA8u;
    // 0x1b4aa8: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1b4aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x1b4aac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b4aacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b4ab0: 0x24a53b10  addiu       $a1, $a1, 0x3B10
    ctx->pc = 0x1b4ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15120));
    // 0x1b4ab4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1b4ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b4ab8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b4ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b4abc: 0x600008  jr          $v1
    ctx->pc = 0x1B4ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B4AC8u: goto label_1b4ac8;
            case 0x1B4AD8u: goto label_1b4ad8;
            case 0x1B4AF0u: goto label_1b4af0;
            case 0x1B4B00u: goto label_1b4b00;
            case 0x1B4B18u: goto label_1b4b18;
            case 0x1B4B28u: goto label_1b4b28;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4ABCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B4AC4u;
    // 0x1b4ac4: 0x0  nop
    ctx->pc = 0x1b4ac4u;
    // NOP
label_1b4ac8:
    // 0x1b4ac8: 0xc074e70  jal         func_1D39C0
    ctx->pc = 0x1B4AC8u;
    SET_GPR_U32(ctx, 31, 0x1B4AD0u);
    ctx->pc = 0x1D39C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D39C0u, 0x1B4AC8u, 0x1B4AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4AD0u;
label_1b4ad0:
    // 0x1b4ad0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1B4AD0u;
    {
        const bool branch_taken_0x1b4ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4ad0) {
            ctx->pc = 0x1B4B30u;
            goto label_1b4b30;
        }
    }
    ctx->pc = 0x1B4AD8u;
label_1b4ad8:
    // 0x1b4ad8: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x1B4AD8u;
    SET_GPR_U32(ctx, 31, 0x1B4AE0u);
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x1B4AD8u, 0x1B4AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4AE0u;
label_1b4ae0:
    // 0x1b4ae0: 0xc077588  jal         func_1DD620
    ctx->pc = 0x1B4AE0u;
    SET_GPR_U32(ctx, 31, 0x1B4AE8u);
    ctx->pc = 0x1B4AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4AE0u;
    // 0x1b4ae4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD620u, 0x1B4AE0u, 0x1B4AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4AE8u;
label_1b4ae8:
    // 0x1b4ae8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1B4AE8u;
    {
        const bool branch_taken_0x1b4ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4ae8) {
            ctx->pc = 0x1B4B30u;
            goto label_1b4b30;
        }
    }
    ctx->pc = 0x1B4AF0u;
label_1b4af0:
    // 0x1b4af0: 0xc074244  jal         func_1D0910
    ctx->pc = 0x1B4AF0u;
    SET_GPR_U32(ctx, 31, 0x1B4AF8u);
    ctx->pc = 0x1D0910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0910u, 0x1B4AF0u, 0x1B4AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4AF8u;
label_1b4af8:
    // 0x1b4af8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1B4AF8u;
    {
        const bool branch_taken_0x1b4af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4af8) {
            ctx->pc = 0x1B4B30u;
            goto label_1b4b30;
        }
    }
    ctx->pc = 0x1B4B00u;
label_1b4b00:
    // 0x1b4b00: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x1B4B00u;
    SET_GPR_U32(ctx, 31, 0x1B4B08u);
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x1B4B00u, 0x1B4B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4B08u;
label_1b4b08:
    // 0x1b4b08: 0xc0799fc  jal         func_1E67F0
    ctx->pc = 0x1B4B08u;
    SET_GPR_U32(ctx, 31, 0x1B4B10u);
    ctx->pc = 0x1B4B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4B08u;
    // 0x1b4b0c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E67F0u, 0x1B4B08u, 0x1B4B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4B10u;
label_1b4b10:
    // 0x1b4b10: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1B4B10u;
    {
        const bool branch_taken_0x1b4b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4b10) {
            ctx->pc = 0x1B4B30u;
            goto label_1b4b30;
        }
    }
    ctx->pc = 0x1B4B18u;
label_1b4b18:
    // 0x1b4b18: 0xc073028  jal         func_1CC0A0
    ctx->pc = 0x1B4B18u;
    SET_GPR_U32(ctx, 31, 0x1B4B20u);
    ctx->pc = 0x1CC0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC0A0u, 0x1B4B18u, 0x1B4B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4B20u;
label_1b4b20:
    // 0x1b4b20: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B4B20u;
    {
        const bool branch_taken_0x1b4b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4b20) {
            ctx->pc = 0x1B4B30u;
            goto label_1b4b30;
        }
    }
    ctx->pc = 0x1B4B28u;
label_1b4b28:
    // 0x1b4b28: 0xc07b8fc  jal         func_1EE3F0
    ctx->pc = 0x1B4B28u;
    SET_GPR_U32(ctx, 31, 0x1B4B30u);
    ctx->pc = 0x1EE3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE3F0u, 0x1B4B28u, 0x1B4B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4B30u;
label_1b4b30:
    // 0x1b4b30: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b4b30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b4b34: 0x232182a  slt         $v1, $s1, $s2
    ctx->pc = 0x1b4b34u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1b4b38: 0x1460ffd7  bnez        $v1, . + 4 + (-0x29 << 2)
    ctx->pc = 0x1B4B38u;
    {
        const bool branch_taken_0x1b4b38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B4B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4B38u;
        // 0x1b4b3c: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4b38) {
            ctx->pc = 0x1B4A98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4a98;
        }
    }
    ctx->pc = 0x1B4B40u;
label_1b4b40:
    // 0x1b4b40: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b4b40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b4b44: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b4b44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b4b48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b4b48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b4b4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b4b4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b4b50: 0x3e00008  jr          $ra
    ctx->pc = 0x1B4B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B4B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4B50u;
        // 0x1b4b54: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4B50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4B58u;
    // 0x1b4b58: 0x0  nop
    ctx->pc = 0x1b4b58u;
    // NOP
    // 0x1b4b5c: 0x0  nop
    ctx->pc = 0x1b4b5cu;
    // NOP
    ctx->pc = 0x1b4b60u;
}
