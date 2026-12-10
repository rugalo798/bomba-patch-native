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

// Function: sub_002EC0A0
// Address: 0x2ec0a0 - 0x2ec140
void sub_002EC0A0_0x2ec0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EC0A0_0x2ec0a0");
#endif

    switch (ctx->pc) {
        case 0x2ec0d4u: goto label_2ec0d4;
        case 0x2ec0f0u: goto label_2ec0f0;
        case 0x2ec114u: goto label_2ec114;
        case 0x2ec124u: goto label_2ec124;
        default: break;
    }

    ctx->pc = 0x2ec0a0u;

    // 0x2ec0a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ec0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ec0a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ec0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ec0a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ec0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ec0ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ec0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ec0b0: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2ec0b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2ec0b4: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2ec0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2ec0b8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2EC0B8u;
    {
        const bool branch_taken_0x2ec0b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC0B8u;
        // 0x2ec0bc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec0b8) {
            ctx->pc = 0x2EC0D4u;
            goto label_2ec0d4;
        }
    }
    ctx->pc = 0x2EC0C0u;
    // 0x2ec0c0: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x2ec0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2ec0c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2ec0c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ec0c8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2ec0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2ec0cc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2EC0CCu;
    {
        const bool branch_taken_0x2ec0cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC0CCu;
        // 0x2ec0d0: 0xae03001c  sw          $v1, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec0cc) {
            ctx->pc = 0x2EC128u;
            goto label_2ec128;
        }
    }
    ctx->pc = 0x2EC0D4u;
label_2ec0d4:
    // 0x2ec0d4: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2ec0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2ec0d8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ec0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ec0dc: 0x24426df0  addiu       $v0, $v0, 0x6DF0
    ctx->pc = 0x2ec0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28144));
    // 0x2ec0e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ec0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ec0e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ec0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ec0e8: 0xc0bbac0  jal         func_2EEB00
    ctx->pc = 0x2EC0E8u;
    SET_GPR_U32(ctx, 31, 0x2EC0F0u);
    ctx->pc = 0x2EC0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC0E8u;
    // 0x2ec0ec: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EEB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EEB00u, 0x2EC0E8u, 0x2EC0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC0F0u;
label_2ec0f0:
    // 0x2ec0f0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2EC0F0u;
    {
        const bool branch_taken_0x2ec0f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ec0f0) {
            ctx->pc = 0x2EC114u;
            goto label_2ec114;
        }
    }
    ctx->pc = 0x2EC0F8u;
    // 0x2ec0f8: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2ec0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2ec0fc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ec0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ec100: 0x24426df0  addiu       $v0, $v0, 0x6DF0
    ctx->pc = 0x2ec100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28144));
    // 0x2ec104: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ec104u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ec108: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ec108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ec10c: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2EC10Cu;
    SET_GPR_U32(ctx, 31, 0x2EC114u);
    ctx->pc = 0x2EC110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC10Cu;
    // 0x2ec110: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2EC10Cu, 0x2EC114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC114u;
label_2ec114:
    // 0x2ec114: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ec114u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2ec118: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ec118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ec11c: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EC11Cu;
    SET_GPR_U32(ctx, 31, 0x2EC124u);
    ctx->pc = 0x2EC120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC11Cu;
    // 0x2ec120: 0x24a5c390  addiu       $a1, $a1, -0x3C70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EC11Cu, 0x2EC124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC124u;
label_2ec124:
    // 0x2ec124: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ec124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ec128:
    // 0x2ec128: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ec128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ec12c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ec12cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ec130: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ec130u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ec134: 0x3e00008  jr          $ra
    ctx->pc = 0x2EC134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EC138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC134u;
        // 0x2ec138: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EC13Cu;
    // 0x2ec13c: 0x0  nop
    ctx->pc = 0x2ec13cu;
    // NOP
    ctx->pc = 0x2ec140u;
}
