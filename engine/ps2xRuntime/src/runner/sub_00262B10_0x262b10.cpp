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

// Function: sub_00262B10
// Address: 0x262b10 - 0x262b90
void sub_00262B10_0x262b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00262B10_0x262b10");
#endif

    switch (ctx->pc) {
        case 0x262b2cu: goto label_262b2c;
        case 0x262b50u: goto label_262b50;
        case 0x262b58u: goto label_262b58;
        case 0x262b64u: goto label_262b64;
        case 0x262b70u: goto label_262b70;
        case 0x262b7cu: goto label_262b7c;
        default: break;
    }

    ctx->pc = 0x262b10u;

    // 0x262b10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x262b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x262b14: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262b14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262b18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x262b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x262b1c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x262b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x262b20: 0x8c42d210  lw          $v0, -0x2DF0($v0)
    ctx->pc = 0x262b20u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56D210u));
    // 0x262b24: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x262B24u;
    {
        const bool branch_taken_0x262b24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x262B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262B24u;
        // 0x262b28: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262b24) {
            ctx->pc = 0x262B58u;
            goto label_262b58;
        }
    }
    ctx->pc = 0x262B2Cu;
label_262b2c:
    // 0x262b2c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x262b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x262b30: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x262b30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x262b34: 0x34440026  ori         $a0, $v0, 0x26
    ctx->pc = 0x262b34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)38);
    // 0x262b38: 0x24a52a80  addiu       $a1, $a1, 0x2A80
    ctx->pc = 0x262b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10880));
    // 0x262b3c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262b40: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x262b40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x262b44: 0x8c46d210  lw          $a2, -0x2DF0($v0)
    ctx->pc = 0x262b44u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56D210u));
    // 0x262b48: 0xc05eb60  jal         func_17AD80
    ctx->pc = 0x262B48u;
    SET_GPR_U32(ctx, 31, 0x262B50u);
    ctx->pc = 0x262B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262B48u;
    // 0x262b4c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD80u, 0x262B48u, 0x262B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262B50u;
label_262b50:
    // 0x262b50: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x262B50u;
    {
        const bool branch_taken_0x262b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262B50u;
        // 0x262b54: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262b50) {
            ctx->pc = 0x262B7Cu;
            goto label_262b7c;
        }
    }
    ctx->pc = 0x262B58u;
label_262b58:
    // 0x262b58: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x262b58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x262b5c: 0xc05eb20  jal         func_17AC80
    ctx->pc = 0x262B5Cu;
    SET_GPR_U32(ctx, 31, 0x262B64u);
    ctx->pc = 0x262B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262B5Cu;
    // 0x262b60: 0x34440026  ori         $a0, $v0, 0x26 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)38);
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AC80u, 0x262B5Cu, 0x262B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262B64u;
label_262b64:
    // 0x262b64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x262b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262b68: 0xc053d08  jal         func_14F420
    ctx->pc = 0x262B68u;
    SET_GPR_U32(ctx, 31, 0x262B70u);
    ctx->pc = 0x262B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262B68u;
    // 0x262b6c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x262B68u, 0x262B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262B70u;
label_262b70:
    // 0x262b70: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x262b70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x262b74: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x262B74u;
    {
        const bool branch_taken_0x262b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262B74u;
        // 0x262b78: 0xac62d210  sw          $v0, -0x2DF0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294955536), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262b74) {
            ctx->pc = 0x262B2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_262b2c;
        }
    }
    ctx->pc = 0x262B7Cu;
label_262b7c:
    // 0x262b7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x262b7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x262b80: 0x3e00008  jr          $ra
    ctx->pc = 0x262B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262B80u;
        // 0x262b84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262B88u;
    // 0x262b88: 0x0  nop
    ctx->pc = 0x262b88u;
    // NOP
    // 0x262b8c: 0x0  nop
    ctx->pc = 0x262b8cu;
    // NOP
    ctx->pc = 0x262b90u;
}
