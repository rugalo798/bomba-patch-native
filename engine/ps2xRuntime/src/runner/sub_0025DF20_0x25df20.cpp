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

// Function: sub_0025DF20
// Address: 0x25df20 - 0x25e020
void sub_0025DF20_0x25df20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025DF20_0x25df20");
#endif

    switch (ctx->pc) {
        case 0x25df4cu: goto label_25df4c;
        case 0x25df54u: goto label_25df54;
        case 0x25df5cu: goto label_25df5c;
        case 0x25df64u: goto label_25df64;
        case 0x25df80u: goto label_25df80;
        case 0x25df88u: goto label_25df88;
        case 0x25dfa4u: goto label_25dfa4;
        case 0x25dfb4u: goto label_25dfb4;
        case 0x25dfbcu: goto label_25dfbc;
        case 0x25dfd4u: goto label_25dfd4;
        case 0x25dfdcu: goto label_25dfdc;
        case 0x25dfe4u: goto label_25dfe4;
        case 0x25dff4u: goto label_25dff4;
        case 0x25dffcu: goto label_25dffc;
        default: break;
    }

    ctx->pc = 0x25df20u;

    // 0x25df20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x25df20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x25df24: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25df24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25df28: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x25df28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x25df2c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25df2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25df30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25df30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25df34: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x25df34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25df38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25df38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25df3c: 0x2404733c  addiu       $a0, $zero, 0x733C
    ctx->pc = 0x25df3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29500));
    // 0x25df40: 0xdc42d9f0  ld          $v0, -0x2610($v0)
    ctx->pc = 0x25df40u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x38D9F0u));
    // 0x25df44: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x25DF44u;
    SET_GPR_U32(ctx, 31, 0x25DF4Cu);
    ctx->pc = 0x25DF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DF44u;
    // 0x25df48: 0xffa20048  sd          $v0, 0x48($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x25DF44u, 0x25DF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DF4Cu;
label_25df4c:
    // 0x25df4c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x25DF4Cu;
    {
        const bool branch_taken_0x25df4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25df4c) {
            ctx->pc = 0x25DF70u;
            goto label_25df70;
        }
    }
    ctx->pc = 0x25DF54u;
label_25df54:
    // 0x25df54: 0xc077414  jal         func_1DD050
    ctx->pc = 0x25DF54u;
    SET_GPR_U32(ctx, 31, 0x25DF5Cu);
    ctx->pc = 0x25DF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DF54u;
    // 0x25df58: 0x2404733c  addiu       $a0, $zero, 0x733C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29500));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD050u, 0x25DF54u, 0x25DF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DF5Cu;
label_25df5c:
    // 0x25df5c: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x25DF5Cu;
    SET_GPR_U32(ctx, 31, 0x25DF64u);
    ctx->pc = 0x25DF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DF5Cu;
    // 0x25df60: 0x2404733c  addiu       $a0, $zero, 0x733C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29500));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x25DF5Cu, 0x25DF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DF64u;
label_25df64:
    // 0x25df64: 0x0  nop
    ctx->pc = 0x25df64u;
    // NOP
    // 0x25df68: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x25DF68u;
    {
        const bool branch_taken_0x25df68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25df68) {
            ctx->pc = 0x25DF54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25df54;
        }
    }
    ctx->pc = 0x25DF70u;
label_25df70:
    // 0x25df70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25df70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25df74: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x25df74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25df78: 0xc096a90  jal         func_25AA40
    ctx->pc = 0x25DF78u;
    SET_GPR_U32(ctx, 31, 0x25DF80u);
    ctx->pc = 0x25DF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DF78u;
    // 0x25df7c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AA40u, 0x25DF78u, 0x25DF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DF80u;
label_25df80:
    // 0x25df80: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x25DF80u;
    SET_GPR_U32(ctx, 31, 0x25DF88u);
    ctx->pc = 0x25DF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DF80u;
    // 0x25df84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x25DF80u, 0x25DF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DF88u;
label_25df88:
    // 0x25df88: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x25df88u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25df8c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25DF8Cu;
    {
        const bool branch_taken_0x25df8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x25df8c) {
            ctx->pc = 0x25DFA4u;
            goto label_25dfa4;
        }
    }
    ctx->pc = 0x25DF94u;
    // 0x25df94: 0x8f849f58  lw          $a0, -0x60A8($gp)
    ctx->pc = 0x25df94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942552)));
    // 0x25df98: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x25df98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25df9c: 0xc080870  jal         func_2021C0
    ctx->pc = 0x25DF9Cu;
    SET_GPR_U32(ctx, 31, 0x25DFA4u);
    ctx->pc = 0x25DFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DF9Cu;
    // 0x25dfa0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2021C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2021C0u, 0x25DF9Cu, 0x25DFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DFA4u;
label_25dfa4:
    // 0x25dfa4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25dfa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dfa8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x25dfa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25dfac: 0xc096a90  jal         func_25AA40
    ctx->pc = 0x25DFACu;
    SET_GPR_U32(ctx, 31, 0x25DFB4u);
    ctx->pc = 0x25DFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DFACu;
    // 0x25dfb0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AA40u, 0x25DFACu, 0x25DFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DFB4u;
label_25dfb4:
    // 0x25dfb4: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x25DFB4u;
    SET_GPR_U32(ctx, 31, 0x25DFBCu);
    ctx->pc = 0x25DFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DFB4u;
    // 0x25dfb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x25DFB4u, 0x25DFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DFBCu;
label_25dfbc:
    // 0x25dfbc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25dfbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dfc0: 0x27a50048  addiu       $a1, $sp, 0x48
    ctx->pc = 0x25dfc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x25dfc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x25dfc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dfc8: 0x2407733c  addiu       $a3, $zero, 0x733C
    ctx->pc = 0x25dfc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 29500));
    // 0x25dfcc: 0xc077900  jal         func_1DE400
    ctx->pc = 0x25DFCCu;
    SET_GPR_U32(ctx, 31, 0x25DFD4u);
    ctx->pc = 0x25DFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DFCCu;
    // 0x25dfd0: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE400u, 0x25DFCCu, 0x25DFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DFD4u;
label_25dfd4:
    // 0x25dfd4: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25DFD4u;
    {
        const bool branch_taken_0x25dfd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DFD4u;
        // 0x25dfd8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dfd4) {
            ctx->pc = 0x25DFE4u;
            goto label_25dfe4;
        }
    }
    ctx->pc = 0x25DFDCu;
label_25dfdc:
    // 0x25dfdc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x25DFDCu;
    {
        const bool branch_taken_0x25dfdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DFDCu;
        // 0x25dfe0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dfdc) {
            ctx->pc = 0x25DFFCu;
            goto label_25dffc;
        }
    }
    ctx->pc = 0x25DFE4u;
label_25dfe4:
    // 0x25dfe4: 0x8f849f58  lw          $a0, -0x60A8($gp)
    ctx->pc = 0x25dfe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942552)));
    // 0x25dfe8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x25dfe8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dfec: 0xc080800  jal         func_202000
    ctx->pc = 0x25DFECu;
    SET_GPR_U32(ctx, 31, 0x25DFF4u);
    ctx->pc = 0x25DFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DFECu;
    // 0x25dff0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202000u, 0x25DFECu, 0x25DFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DFF4u;
label_25dff4:
    // 0x25dff4: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x25DFF4u;
    {
        const bool branch_taken_0x25dff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25dff4) {
            ctx->pc = 0x25DFDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25dfdc;
        }
    }
    ctx->pc = 0x25DFFCu;
label_25dffc:
    // 0x25dffc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x25dffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25e000: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25e000u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25e004: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25e004u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25e008: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25e008u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25e00c: 0x3e00008  jr          $ra
    ctx->pc = 0x25E00Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E00Cu;
        // 0x25e010: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E00Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E014u;
    // 0x25e014: 0x0  nop
    ctx->pc = 0x25e014u;
    // NOP
    // 0x25e018: 0x0  nop
    ctx->pc = 0x25e018u;
    // NOP
    // 0x25e01c: 0x0  nop
    ctx->pc = 0x25e01cu;
    // NOP
    ctx->pc = 0x25e020u;
}
