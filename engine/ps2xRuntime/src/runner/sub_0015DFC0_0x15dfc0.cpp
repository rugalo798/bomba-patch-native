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

// Function: sub_0015DFC0
// Address: 0x15dfc0 - 0x15e0a0
void sub_0015DFC0_0x15dfc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015DFC0_0x15dfc0");
#endif

    switch (ctx->pc) {
        case 0x15dfe0u: goto label_15dfe0;
        case 0x15e008u: goto label_15e008;
        case 0x15e010u: goto label_15e010;
        case 0x15e028u: goto label_15e028;
        case 0x15e040u: goto label_15e040;
        case 0x15e070u: goto label_15e070;
        case 0x15e080u: goto label_15e080;
        case 0x15e088u: goto label_15e088;
        default: break;
    }

    ctx->pc = 0x15dfc0u;

    // 0x15dfc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15dfc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15dfc4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15dfc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15dfc8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15dfc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15dfcc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15dfccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15dfd0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x15dfd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15dfd4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15dfd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15dfd8: 0xc054ea2  jal         func_153A88
    ctx->pc = 0x15DFD8u;
    SET_GPR_U32(ctx, 31, 0x15DFE0u);
    ctx->pc = 0x15DFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DFD8u;
    // 0x15dfdc: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153A88u, 0x15DFD8u, 0x15DFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DFE0u;
label_15dfe0:
    // 0x15dfe0: 0x1840000b  blez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x15DFE0u;
    {
        const bool branch_taken_0x15dfe0 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x15DFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DFE0u;
        // 0x15dfe4: 0x2402ff80  addiu       $v0, $zero, -0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15dfe0) {
            ctx->pc = 0x15E010u;
            goto label_15e010;
        }
    }
    ctx->pc = 0x15DFE8u;
    // 0x15dfe8: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x15dfe8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x15dfec: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x15dfecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x15dff0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x15dff0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x15dff4: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x15DFF4u;
    {
        const bool branch_taken_0x15dff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15dff4) {
            ctx->pc = 0x15DFF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15DFF4u;
            // 0x15dff8: 0x2402ff80  addiu       $v0, $zero, -0x80 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15E010u;
            goto label_15e010;
        }
    }
    ctx->pc = 0x15DFFCu;
    // 0x15dffc: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x15dffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x15e000: 0xc054ea6  jal         func_153A98
    ctx->pc = 0x15E000u;
    SET_GPR_U32(ctx, 31, 0x15E008u);
    ctx->pc = 0x15E004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E000u;
    // 0x15e004: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153A98u, 0x15E000u, 0x15E008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E008u;
label_15e008:
    // 0x15e008: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x15E008u;
    {
        const bool branch_taken_0x15e008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15E00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E008u;
        // 0x15e00c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15e008) {
            ctx->pc = 0x15E014u;
            goto label_15e014;
        }
    }
    ctx->pc = 0x15E010u;
label_15e010:
    // 0x15e010: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15e010u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15e014:
    // 0x15e014: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15e014u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15e018: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15e018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15e01c: 0x3e00008  jr          $ra
    ctx->pc = 0x15E01Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15E020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E01Cu;
        // 0x15e020: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E01Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E024u;
    // 0x15e024: 0x0  nop
    ctx->pc = 0x15e024u;
    // NOP
label_15e028:
    // 0x15e028: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15e028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15e02c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15e02cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15e030: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15e030u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e034: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15e034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15e038: 0xc054ea2  jal         func_153A88
    ctx->pc = 0x15E038u;
    SET_GPR_U32(ctx, 31, 0x15E040u);
    ctx->pc = 0x15E03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E038u;
    // 0x15e03c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153A88u, 0x15E038u, 0x15E040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E040u;
label_15e040:
    // 0x15e040: 0x5840000b  blezl       $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x15E040u;
    {
        const bool branch_taken_0x15e040 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x15e040) {
            ctx->pc = 0x15E044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15E040u;
            // 0x15e044: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15E070u;
            goto label_15e070;
        }
    }
    ctx->pc = 0x15E048u;
    // 0x15e048: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x15e048u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x15e04c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x15e04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x15e050: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x15e050u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x15e054: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x15E054u;
    {
        const bool branch_taken_0x15e054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e054) {
            ctx->pc = 0x15E058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15E054u;
            // 0x15e058: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15E070u;
            goto label_15e070;
        }
    }
    ctx->pc = 0x15E05Cu;
    // 0x15e05c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x15e05cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x15e060: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15e060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15e064: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15e064u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e068: 0x8054eaa  j           func_153AA8
    ctx->pc = 0x15E068u;
    ctx->pc = 0x15E06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E068u;
    // 0x15e06c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153AA8u, 0x15E068u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15E070u;
label_15e070:
    // 0x15e070: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x15e070u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e074: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15e074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15e078: 0x3e00008  jr          $ra
    ctx->pc = 0x15E078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15E07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E078u;
        // 0x15e07c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E080u;
label_15e080:
    // 0x15e080: 0x3e00008  jr          $ra
    ctx->pc = 0x15E080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15E084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E080u;
        // 0x15e084: 0x8c820098  lw          $v0, 0x98($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 152)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E088u;
label_15e088:
    // 0x15e088: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15e088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15e08c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15e08cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15e090: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x15e090u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x15e094: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15e094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e098: 0x8054e70  j           func_1539C0
    ctx->pc = 0x15E098u;
    ctx->pc = 0x15E09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E098u;
    // 0x15e09c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1539C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1539C0u, 0x15E098u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15E0A0u;
}
