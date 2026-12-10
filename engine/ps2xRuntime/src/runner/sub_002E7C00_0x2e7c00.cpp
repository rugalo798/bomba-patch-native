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

// Function: sub_002E7C00
// Address: 0x2e7c00 - 0x2e7c80
void sub_002E7C00_0x2e7c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E7C00_0x2e7c00");
#endif

    switch (ctx->pc) {
        case 0x2e7c18u: goto label_2e7c18;
        case 0x2e7c28u: goto label_2e7c28;
        case 0x2e7c44u: goto label_2e7c44;
        case 0x2e7c58u: goto label_2e7c58;
        case 0x2e7c68u: goto label_2e7c68;
        default: break;
    }

    ctx->pc = 0x2e7c00u;

    // 0x2e7c00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2e7c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2e7c04: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e7c04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2e7c08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e7c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e7c0c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e7c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e7c10: 0xc2e9140  jal         func_BA4500
    ctx->pc = 0x2E7C10u;
    SET_GPR_U32(ctx, 31, 0x2E7C18u);
    ctx->pc = 0x2E7C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7C10u;
    // 0x2e7c14: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBA4500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4500u, 0x2E7C10u, 0x2E7C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7C18u;
label_2e7c18:
    // 0x2e7c18: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E7C18u;
    {
        const bool branch_taken_0x2e7c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e7c18) {
            ctx->pc = 0x2E7C1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E7C18u;
            // 0x2e7c1c: 0x8e030018  lw          $v1, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E7C28u;
            goto label_2e7c28;
        }
    }
    ctx->pc = 0x2E7C20u;
    // 0x2e7c20: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2E7C20u;
    {
        const bool branch_taken_0x2e7c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E7C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7C20u;
        // 0x2e7c24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7c20) {
            ctx->pc = 0x2E7C6Cu;
            goto label_2e7c6c;
        }
    }
    ctx->pc = 0x2E7C28u;
label_2e7c28:
    // 0x2e7c28: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e7c28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e7c2c: 0x24426f90  addiu       $v0, $v0, 0x6F90
    ctx->pc = 0x2e7c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28560));
    // 0x2e7c30: 0x9063002c  lbu         $v1, 0x2C($v1)
    ctx->pc = 0x2e7c30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x2e7c34: 0x388c0  sll         $s1, $v1, 3
    ctx->pc = 0x2e7c34u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2e7c38: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2e7c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2e7c3c: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2E7C3Cu;
    SET_GPR_U32(ctx, 31, 0x2E7C44u);
    ctx->pc = 0x2E7C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7C3Cu;
    // 0x2e7c40: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2E7C3Cu, 0x2E7C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7C44u;
label_2e7c44:
    // 0x2e7c44: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e7c44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e7c48: 0x24426f94  addiu       $v0, $v0, 0x6F94
    ctx->pc = 0x2e7c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28564));
    // 0x2e7c4c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2e7c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2e7c50: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2E7C50u;
    SET_GPR_U32(ctx, 31, 0x2E7C58u);
    ctx->pc = 0x2E7C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7C50u;
    // 0x2e7c54: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2E7C50u, 0x2E7C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7C58u;
label_2e7c58:
    // 0x2e7c58: 0x3c05002e  lui         $a1, 0x2E
    ctx->pc = 0x2e7c58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)46 << 16));
    // 0x2e7c5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e7c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e7c60: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E7C60u;
    SET_GPR_U32(ctx, 31, 0x2E7C68u);
    ctx->pc = 0x2E7C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7C60u;
    // 0x2e7c64: 0x24a57c80  addiu       $a1, $a1, 0x7C80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E7C60u, 0x2E7C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7C68u;
label_2e7c68:
    // 0x2e7c68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e7c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e7c6c:
    // 0x2e7c6c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e7c6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e7c70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e7c70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e7c74: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e7c74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e7c78: 0x3e00008  jr          $ra
    ctx->pc = 0x2E7C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E7C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7C78u;
        // 0x2e7c7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E7C78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E7C80u;
}
