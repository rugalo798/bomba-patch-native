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

// Function: sub_0034DF60
// Address: 0x34df60 - 0x34dfe0
void sub_0034DF60_0x34df60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034DF60_0x34df60");
#endif

    switch (ctx->pc) {
        case 0x34df84u: goto label_34df84;
        case 0x34df98u: goto label_34df98;
        case 0x34dfa8u: goto label_34dfa8;
        case 0x34dfb8u: goto label_34dfb8;
        case 0x34dfc0u: goto label_34dfc0;
        default: break;
    }

    ctx->pc = 0x34df60u;

    // 0x34df60: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x34df60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x34df64: 0x2405008b  addiu       $a1, $zero, 0x8B
    ctx->pc = 0x34df64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x34df68: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x34df68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x34df6c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x34df6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x34df70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34df70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34df74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34df74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34df78: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34df78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x34df7c: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x34DF7Cu;
    SET_GPR_U32(ctx, 31, 0x34DF84u);
    ctx->pc = 0x34DF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DF7Cu;
    // 0x34df80: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x34DF7Cu, 0x34DF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DF84u;
label_34df84:
    // 0x34df84: 0x8e30003c  lw          $s0, 0x3C($s1)
    ctx->pc = 0x34df84u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x34df88: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x34df88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x34df8c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34df8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34df90: 0xc0d3754  jal         func_34DD50
    ctx->pc = 0x34DF90u;
    SET_GPR_U32(ctx, 31, 0x34DF98u);
    ctx->pc = 0x34DF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DF90u;
    // 0x34df94: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34DD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34DD50u, 0x34DF90u, 0x34DF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DF98u;
label_34df98:
    // 0x34df98: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x34df98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34df9c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x34df9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x34dfa0: 0xc0d36c4  jal         func_34DB10
    ctx->pc = 0x34DFA0u;
    SET_GPR_U32(ctx, 31, 0x34DFA8u);
    ctx->pc = 0x34DFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DFA0u;
    // 0x34dfa4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34DB10u, 0x34DFA0u, 0x34DFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DFA8u;
label_34dfa8:
    // 0x34dfa8: 0x24040090  addiu       $a0, $zero, 0x90
    ctx->pc = 0x34dfa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x34dfac: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x34dfacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x34dfb0: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x34DFB0u;
    SET_GPR_U32(ctx, 31, 0x34DFB8u);
    ctx->pc = 0x34DFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DFB0u;
    // 0x34dfb4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x34DFB0u, 0x34DFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DFB8u;
label_34dfb8:
    // 0x34dfb8: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x34DFB8u;
    SET_GPR_U32(ctx, 31, 0x34DFC0u);
    ctx->pc = 0x34DFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DFB8u;
    // 0x34dfbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x34DFB8u, 0x34DFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DFC0u;
label_34dfc0:
    // 0x34dfc0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x34dfc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34dfc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34dfc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34dfc8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34dfc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34dfcc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34dfccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34dfd0: 0x3e00008  jr          $ra
    ctx->pc = 0x34DFD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34DFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DFD0u;
        // 0x34dfd4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34DFD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34DFD8u;
    // 0x34dfd8: 0x0  nop
    ctx->pc = 0x34dfd8u;
    // NOP
    // 0x34dfdc: 0x0  nop
    ctx->pc = 0x34dfdcu;
    // NOP
    ctx->pc = 0x34dfe0u;
}
