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

// Function: sub_00165010
// Address: 0x165010 - 0x1650a8
void sub_00165010_0x165010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165010_0x165010");
#endif

    switch (ctx->pc) {
        case 0x165034u: goto label_165034;
        case 0x165070u: goto label_165070;
        case 0x165084u: goto label_165084;
        case 0x165098u: goto label_165098;
        default: break;
    }

    ctx->pc = 0x165010u;

    // 0x165010: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x165010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x165014: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x165014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x165018: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x165018u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16501c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x16501cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x165020: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x165020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x165024: 0x5040001d  beql        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x165024u;
    {
        const bool branch_taken_0x165024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x165024) {
            ctx->pc = 0x165028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x165024u;
            // 0x165028: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16509Cu;
            goto label_16509c;
        }
    }
    ctx->pc = 0x16502Cu;
    // 0x16502c: 0xc05838e  jal         func_160E38
    ctx->pc = 0x16502Cu;
    SET_GPR_U32(ctx, 31, 0x165034u);
    ctx->pc = 0x160E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160E38u, 0x16502Cu, 0x165034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165034u;
label_165034:
    // 0x165034: 0x50400019  beql        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x165034u;
    {
        const bool branch_taken_0x165034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x165034) {
            ctx->pc = 0x165038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x165034u;
            // 0x165038: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16509Cu;
            goto label_16509c;
        }
    }
    ctx->pc = 0x16503Cu;
    // 0x16503c: 0x82030002  lb          $v1, 0x2($s0)
    ctx->pc = 0x16503cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x165040: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x165040u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x165044: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x165044u;
    {
        const bool branch_taken_0x165044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x165044) {
            ctx->pc = 0x165048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x165044u;
            // 0x165048: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16509Cu;
            goto label_16509c;
        }
    }
    ctx->pc = 0x16504Cu;
    // 0x16504c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x16504cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x165050: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x165050u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x165054: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x165054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x165058: 0x8c63b350  lw          $v1, -0x4CB0($v1)
    ctx->pc = 0x165058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294947664)));
    // 0x16505c: 0x600008  jr          $v1
    ctx->pc = 0x16505Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x165068u: goto label_165068;
            case 0x165090u: goto label_165090;
            case 0x165098u: goto label_165098;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16505Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x165064u;
    // 0x165064: 0x0  nop
    ctx->pc = 0x165064u;
    // NOP
label_165068:
    // 0x165068: 0xc057a14  jal         func_15E850
    ctx->pc = 0x165068u;
    SET_GPR_U32(ctx, 31, 0x165070u);
    ctx->pc = 0x16506Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165068u;
    // 0x16506c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E850u, 0x165068u, 0x165070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165070u;
label_165070:
    // 0x165070: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x165070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x165074: 0x54430009  bnel        $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x165074u;
    {
        const bool branch_taken_0x165074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x165074) {
            ctx->pc = 0x165078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x165074u;
            // 0x165078: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16509Cu;
            goto label_16509c;
        }
    }
    ctx->pc = 0x16507Cu;
    // 0x16507c: 0xc057368  jal         func_15CDA0
    ctx->pc = 0x16507Cu;
    SET_GPR_U32(ctx, 31, 0x165084u);
    ctx->pc = 0x165080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16507Cu;
    // 0x165080: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15CDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CDA0u, 0x16507Cu, 0x165084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165084u;
label_165084:
    // 0x165084: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x165084u;
    {
        const bool branch_taken_0x165084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x165088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165084u;
        // 0x165088: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165084) {
            ctx->pc = 0x16509Cu;
            goto label_16509c;
        }
    }
    ctx->pc = 0x16508Cu;
    // 0x16508c: 0x0  nop
    ctx->pc = 0x16508cu;
    // NOP
label_165090:
    // 0x165090: 0xc057368  jal         func_15CDA0
    ctx->pc = 0x165090u;
    SET_GPR_U32(ctx, 31, 0x165098u);
    ctx->pc = 0x165094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165090u;
    // 0x165094: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15CDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CDA0u, 0x165090u, 0x165098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165098u;
label_165098:
    // 0x165098: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x165098u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16509c:
    // 0x16509c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16509cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1650a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1650A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1650A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1650A0u;
        // 0x1650a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1650A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1650A8u;
}
