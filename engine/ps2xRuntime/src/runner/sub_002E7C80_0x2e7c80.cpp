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

// Function: sub_002E7C80
// Address: 0x2e7c80 - 0x2e7d30
void sub_002E7C80_0x2e7c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E7C80_0x2e7c80");
#endif

    switch (ctx->pc) {
        case 0x2e7c98u: goto label_2e7c98;
        case 0x2e7ca8u: goto label_2e7ca8;
        case 0x2e7cb0u: goto label_2e7cb0;
        case 0x2e7cb8u: goto label_2e7cb8;
        case 0x2e7ce8u: goto label_2e7ce8;
        case 0x2e7cfcu: goto label_2e7cfc;
        case 0x2e7d0cu: goto label_2e7d0c;
        default: break;
    }

    ctx->pc = 0x2e7c80u;

    // 0x2e7c80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2e7c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2e7c84: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e7c84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2e7c88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e7c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e7c8c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e7c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e7c90: 0xc2e9140  jal         func_BA4500
    ctx->pc = 0x2E7C90u;
    SET_GPR_U32(ctx, 31, 0x2E7C98u);
    ctx->pc = 0x2E7C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7C90u;
    // 0x2e7c94: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBA4500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4500u, 0x2E7C90u, 0x2E7C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7C98u;
label_2e7c98:
    // 0x2e7c98: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E7C98u;
    {
        const bool branch_taken_0x2e7c98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e7c98) {
            ctx->pc = 0x2E7C9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E7C98u;
            // 0x2e7c9c: 0x8e110018  lw          $s1, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E7CA8u;
            goto label_2e7ca8;
        }
    }
    ctx->pc = 0x2E7CA0u;
    // 0x2e7ca0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2E7CA0u;
    {
        const bool branch_taken_0x2e7ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E7CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7CA0u;
        // 0x2e7ca4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7ca0) {
            ctx->pc = 0x2E7D10u;
            goto label_2e7d10;
        }
    }
    ctx->pc = 0x2E7CA8u;
label_2e7ca8:
    // 0x2e7ca8: 0xc2fb384  jal         func_BECE10
    ctx->pc = 0x2E7CA8u;
    SET_GPR_U32(ctx, 31, 0x2E7CB0u);
    ctx->pc = 0xBECE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBECE10u, 0x2E7CA8u, 0x2E7CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7CB0u;
label_2e7cb0:
    // 0x2e7cb0: 0xc2fb348  jal         func_BECD20
    ctx->pc = 0x2E7CB0u;
    SET_GPR_U32(ctx, 31, 0x2E7CB8u);
    ctx->pc = 0x2E7CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7CB0u;
    // 0x2e7cb4: 0xa222002c  sb          $v0, 0x2C($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 44), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBECD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBECD20u, 0x2E7CB0u, 0x2E7CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7CB8u;
label_2e7cb8:
    // 0x2e7cb8: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x2e7cb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2e7cbc: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x2e7cbcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x2e7cc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e7cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e7cc4: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2E7CC4u;
    {
        const bool branch_taken_0x2e7cc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e7cc4) {
            ctx->pc = 0x2E7CC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E7CC4u;
            // 0x2e7cc8: 0xa220002c  sb          $zero, 0x2C($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 44), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E7CCCu;
            goto label_2e7ccc;
        }
    }
    ctx->pc = 0x2E7CCCu;
label_2e7ccc:
    // 0x2e7ccc: 0x9223002c  lbu         $v1, 0x2C($s1)
    ctx->pc = 0x2e7cccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x2e7cd0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e7cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e7cd4: 0x24426f90  addiu       $v0, $v0, 0x6F90
    ctx->pc = 0x2e7cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28560));
    // 0x2e7cd8: 0x388c0  sll         $s1, $v1, 3
    ctx->pc = 0x2e7cd8u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2e7cdc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2e7cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2e7ce0: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2E7CE0u;
    SET_GPR_U32(ctx, 31, 0x2E7CE8u);
    ctx->pc = 0x2E7CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7CE0u;
    // 0x2e7ce4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2E7CE0u, 0x2E7CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7CE8u;
label_2e7ce8:
    // 0x2e7ce8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e7ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e7cec: 0x24426f94  addiu       $v0, $v0, 0x6F94
    ctx->pc = 0x2e7cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28564));
    // 0x2e7cf0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2e7cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2e7cf4: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2E7CF4u;
    SET_GPR_U32(ctx, 31, 0x2E7CFCu);
    ctx->pc = 0x2E7CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7CF4u;
    // 0x2e7cf8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2E7CF4u, 0x2E7CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7CFCu;
label_2e7cfc:
    // 0x2e7cfc: 0x3c05002e  lui         $a1, 0x2E
    ctx->pc = 0x2e7cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)46 << 16));
    // 0x2e7d00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e7d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e7d04: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E7D04u;
    SET_GPR_U32(ctx, 31, 0x2E7D0Cu);
    ctx->pc = 0x2E7D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7D04u;
    // 0x2e7d08: 0x24a57c00  addiu       $a1, $a1, 0x7C00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E7D04u, 0x2E7D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7D0Cu;
label_2e7d0c:
    // 0x2e7d0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e7d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e7d10:
    // 0x2e7d10: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e7d10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e7d14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e7d14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e7d18: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e7d18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e7d1c: 0x3e00008  jr          $ra
    ctx->pc = 0x2E7D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E7D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7D1Cu;
        // 0x2e7d20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E7D1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E7D24u;
    // 0x2e7d24: 0x0  nop
    ctx->pc = 0x2e7d24u;
    // NOP
    // 0x2e7d28: 0x0  nop
    ctx->pc = 0x2e7d28u;
    // NOP
    // 0x2e7d2c: 0x0  nop
    ctx->pc = 0x2e7d2cu;
    // NOP
    ctx->pc = 0x2e7d30u;
}
