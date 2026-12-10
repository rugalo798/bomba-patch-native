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

// Function: sub_0021A010
// Address: 0x21a010 - 0x21a0d0
void sub_0021A010_0x21a010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A010_0x21a010");
#endif

    switch (ctx->pc) {
        case 0x21a040u: goto label_21a040;
        case 0x21a060u: goto label_21a060;
        case 0x21a070u: goto label_21a070;
        case 0x21a090u: goto label_21a090;
        case 0x21a0b0u: goto label_21a0b0;
        default: break;
    }

    ctx->pc = 0x21a010u;

    // 0x21a010: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21a010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21a014: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x21a014u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a018: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21a018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21a01c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x21a01cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x21a020: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21a020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21a024: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x21a024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21a028: 0x14c20002  bne         $a2, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x21A028u;
    {
        const bool branch_taken_0x21a028 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x21A02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A028u;
        // 0x21a02c: 0x3070ffff  andi        $s0, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a028) {
            ctx->pc = 0x21A034u;
            goto label_21a034;
        }
    }
    ctx->pc = 0x21A030u;
    // 0x21a030: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21a030u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21a034:
    // 0x21a034: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x21a034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21a038: 0xc086974  jal         func_21A5D0
    ctx->pc = 0x21A038u;
    SET_GPR_U32(ctx, 31, 0x21A040u);
    ctx->pc = 0x21A03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A038u;
    // 0x21a03c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A5D0u, 0x21A038u, 0x21A040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A040u;
label_21a040:
    // 0x21a040: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x21A040u;
    {
        const bool branch_taken_0x21a040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a040) {
            ctx->pc = 0x21A04Cu;
            goto label_21a04c;
        }
    }
    ctx->pc = 0x21A048u;
    // 0x21a048: 0x94500000  lhu         $s0, 0x0($v0)
    ctx->pc = 0x21a048u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_21a04c:
    // 0x21a04c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21a04cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a050: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21a050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a054: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21a054u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a058: 0x3e00008  jr          $ra
    ctx->pc = 0x21A058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A058u;
        // 0x21a05c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A060u;
label_21a060:
    // 0x21a060: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x21a060u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a064: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21a064u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a068: 0x8086974  j           func_21A5D0
    ctx->pc = 0x21A068u;
    ctx->pc = 0x21A06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A068u;
    // 0x21a06c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A5D0u;
    sub_0021A5D0_0x21a5d0(rdram, ctx, runtime); return;
    ctx->pc = 0x21A070u;
label_21a070:
    // 0x21a070: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21a070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21a074: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x21a074u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21a078: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21a078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21a07c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21a07cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a080: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21a080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21a084: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x21a084u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a088: 0xc086974  jal         func_21A5D0
    ctx->pc = 0x21A088u;
    SET_GPR_U32(ctx, 31, 0x21A090u);
    ctx->pc = 0x21A08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A088u;
    // 0x21a08c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A5D0u, 0x21A088u, 0x21A090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A090u;
label_21a090:
    // 0x21a090: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x21A090u;
    {
        const bool branch_taken_0x21a090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a090) {
            ctx->pc = 0x21A094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21A090u;
            // 0x21a094: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21A0B4u;
            goto label_21a0b4;
        }
    }
    ctx->pc = 0x21A098u;
    // 0x21a098: 0x52000006  beql        $s0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x21A098u;
    {
        const bool branch_taken_0x21a098 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a098) {
            ctx->pc = 0x21A09Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21A098u;
            // 0x21a09c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21A0B4u;
            goto label_21a0b4;
        }
    }
    ctx->pc = 0x21A0A0u;
    // 0x21a0a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21a0a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a0a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x21a0a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a0a8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x21A0A8u;
    SET_GPR_U32(ctx, 31, 0x21A0B0u);
    ctx->pc = 0x21A0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A0A8u;
    // 0x21a0ac: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x21A0A8u, 0x21A0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A0B0u;
label_21a0b0:
    // 0x21a0b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21a0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21a0b4:
    // 0x21a0b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21a0b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a0b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21a0b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a0bc: 0x3e00008  jr          $ra
    ctx->pc = 0x21A0BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A0BCu;
        // 0x21a0c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A0BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A0C4u;
    // 0x21a0c4: 0x0  nop
    ctx->pc = 0x21a0c4u;
    // NOP
    // 0x21a0c8: 0x0  nop
    ctx->pc = 0x21a0c8u;
    // NOP
    // 0x21a0cc: 0x0  nop
    ctx->pc = 0x21a0ccu;
    // NOP
    ctx->pc = 0x21a0d0u;
}
