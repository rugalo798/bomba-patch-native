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

// Function: sub_0015DF68
// Address: 0x15df68 - 0x15dfc0
void sub_0015DF68_0x15df68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015DF68_0x15df68");
#endif

    switch (ctx->pc) {
        case 0x15df80u: goto label_15df80;
        case 0x15dfa4u: goto label_15dfa4;
        default: break;
    }

    ctx->pc = 0x15df68u;

    // 0x15df68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15df68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15df6c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15df6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15df70: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15df70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15df74: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15df74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15df78: 0xc054ea2  jal         func_153A88
    ctx->pc = 0x15DF78u;
    SET_GPR_U32(ctx, 31, 0x15DF80u);
    ctx->pc = 0x15DF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DF78u;
    // 0x15df7c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153A88u, 0x15DF78u, 0x15DF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DF80u;
label_15df80:
    // 0x15df80: 0x1840000b  blez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x15DF80u;
    {
        const bool branch_taken_0x15df80 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x15DF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DF80u;
        // 0x15df84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15df80) {
            ctx->pc = 0x15DFB0u;
            goto label_15dfb0;
        }
    }
    ctx->pc = 0x15DF88u;
    // 0x15df88: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x15df88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x15df8c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x15df8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x15df90: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x15df90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x15df94: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x15DF94u;
    {
        const bool branch_taken_0x15df94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15df94) {
            ctx->pc = 0x15DF98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15DF94u;
            // 0x15df98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15DFB0u;
            goto label_15dfb0;
        }
    }
    ctx->pc = 0x15DF9Cu;
    // 0x15df9c: 0xc054ea4  jal         func_153A90
    ctx->pc = 0x15DF9Cu;
    SET_GPR_U32(ctx, 31, 0x15DFA4u);
    ctx->pc = 0x15DFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DF9Cu;
    // 0x15dfa0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153A90u, 0x15DF9Cu, 0x15DFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DFA4u;
label_15dfa4:
    // 0x15dfa4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x15DFA4u;
    {
        const bool branch_taken_0x15dfa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15DFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DFA4u;
        // 0x15dfa8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15dfa4) {
            ctx->pc = 0x15DFB4u;
            goto label_15dfb4;
        }
    }
    ctx->pc = 0x15DFACu;
    // 0x15dfac: 0x0  nop
    ctx->pc = 0x15dfacu;
    // NOP
label_15dfb0:
    // 0x15dfb0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15dfb0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15dfb4:
    // 0x15dfb4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15dfb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15dfb8: 0x3e00008  jr          $ra
    ctx->pc = 0x15DFB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15DFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DFB8u;
        // 0x15dfbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DFB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15DFC0u;
}
