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

// Function: sub_002DDFE0
// Address: 0x2ddfe0 - 0x2de0d0
void sub_002DDFE0_0x2ddfe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DDFE0_0x2ddfe0");
#endif

    switch (ctx->pc) {
        case 0x002de090u: goto label_002de090;
        case 0x2de024u: goto label_2de024;
        case 0x2de030u: goto label_2de030;
        case 0x2de044u: goto label_2de044;
        case 0x2de04cu: goto label_2de04c;
        case 0x2de054u: goto label_2de054;
        case 0x2de0b0u: goto label_2de0b0;
        case 0x2de0b8u: goto label_2de0b8;
        default: break;
    }

    ctx->pc = 0x2ddfe0u;

    // 0x2ddfe0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DDFE0u;
    {
        const bool branch_taken_0x2ddfe0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ddfe0) {
            ctx->pc = 0x2DDFE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DDFE0u;
            // 0x2ddfe4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DDFF4u;
            goto label_2ddff4;
        }
    }
    ctx->pc = 0x2DDFE8u;
    // 0x2ddfe8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2ddfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ddfec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ddfecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ddff0: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2ddff0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_2ddff4:
    // 0x2ddff4: 0x3e00008  jr          $ra
    ctx->pc = 0x2DDFF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DDFF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DDFFCu;
    // 0x2ddffc: 0x0  nop
    ctx->pc = 0x2ddffcu;
    // NOP
    // 0x2de000: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2de000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2de004: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2de004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2de008: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2de008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2de00c: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x2DE00Cu;
    {
        const bool branch_taken_0x2de00c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE00Cu;
        // 0x2de010: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de00c) {
            ctx->pc = 0x2DE04Cu;
            goto label_2de04c;
        }
    }
    ctx->pc = 0x2DE014u;
    // 0x2de014: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2de014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2de018: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2de018u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2de01c: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x2de01cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2de020: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2de020u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2de024:
    // 0x2de024: 0x8e0400a4  lw          $a0, 0xA4($s0)
    ctx->pc = 0x2de024u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
    // 0x2de028: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2DE028u;
    SET_GPR_U32(ctx, 31, 0x2DE030u);
    ctx->pc = 0x2DE02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE028u;
    // 0x2de02c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2DE028u, 0x2DE030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE030u;
label_2de030:
    // 0x2de030: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2de030u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2de034: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x2de034u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2de038: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2DE038u;
    {
        const bool branch_taken_0x2de038 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DE03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE038u;
        // 0x2de03c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de038) {
            ctx->pc = 0x2DE024u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2de024;
        }
    }
    ctx->pc = 0x2DE040u;
    // 0x2de040: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2de040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2de044:
    // 0x2de044: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2DE044u;
    {
        const bool branch_taken_0x2de044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE044u;
        // 0x2de048: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de044) {
            ctx->pc = 0x2DE054u;
            goto label_2de054;
        }
    }
    ctx->pc = 0x2DE04Cu;
label_2de04c:
    // 0x2de04c: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x2DE04Cu;
    {
        const bool branch_taken_0x2de04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE04Cu;
        // 0x2de050: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de04c) {
            ctx->pc = 0x2DE044u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2de044;
        }
    }
    ctx->pc = 0x2DE054u;
label_2de054:
    // 0x2de054: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2de054u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2de058: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2de058u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2de05c: 0x3e00008  jr          $ra
    ctx->pc = 0x2DE05Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DE060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE05Cu;
        // 0x2de060: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE05Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DE064u;
    // 0x2de064: 0x0  nop
    ctx->pc = 0x2de064u;
    // NOP
    // 0x2de068: 0x0  nop
    ctx->pc = 0x2de068u;
    // NOP
    // 0x2de06c: 0x0  nop
    ctx->pc = 0x2de06cu;
    // NOP
    // 0x2de070: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DE070u;
    {
        const bool branch_taken_0x2de070 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de070) {
            ctx->pc = 0x2DE074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DE070u;
            // 0x2de074: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DE084u;
            goto label_2de084;
        }
    }
    ctx->pc = 0x2DE078u;
    // 0x2de078: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2de078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2de07c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2de07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2de080: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2de080u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_2de084:
    // 0x2de084: 0x3e00008  jr          $ra
    ctx->pc = 0x2DE084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DE08Cu;
    // 0x2de08c: 0x0  nop
    ctx->pc = 0x2de08cu;
    // NOP
label_002de090:
    // 0x2de090: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2de090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2de094: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2de094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2de098: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2de098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2de09c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2de09cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2de0a0: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2DE0A0u;
    {
        const bool branch_taken_0x2de0a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de0a0) {
            ctx->pc = 0x2DE0B8u;
            goto label_2de0b8;
        }
    }
    ctx->pc = 0x2DE0A8u;
    // 0x2de0a8: 0xc0b6820  jal         func_2DA080
    ctx->pc = 0x2DE0A8u;
    SET_GPR_U32(ctx, 31, 0x2DE0B0u);
    ctx->pc = 0x2DE0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE0A8u;
    // 0x2de0ac: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DA080u, 0x2DE0A8u, 0x2DE0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE0B0u;
label_2de0b0:
    // 0x2de0b0: 0xc0b66fc  jal         func_2D9BF0
    ctx->pc = 0x2DE0B0u;
    SET_GPR_U32(ctx, 31, 0x2DE0B8u);
    ctx->pc = 0x2DE0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE0B0u;
    // 0x2de0b4: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9BF0u, 0x2DE0B0u, 0x2DE0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE0B8u;
label_2de0b8:
    // 0x2de0b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2de0b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2de0bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2de0bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2de0c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2DE0C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DE0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE0C0u;
        // 0x2de0c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE0C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DE0C8u;
    // 0x2de0c8: 0x0  nop
    ctx->pc = 0x2de0c8u;
    // NOP
    // 0x2de0cc: 0x0  nop
    ctx->pc = 0x2de0ccu;
    // NOP
    ctx->pc = 0x2de0d0u;
}
