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

// Function: sub_0022DF30
// Address: 0x22df30 - 0x22e280
void sub_0022DF30_0x22df30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022DF30_0x22df30");
#endif

    switch (ctx->pc) {
        case 0x22df44u: goto label_22df44;
        case 0x22dfb4u: goto label_22dfb4;
        case 0x22dfc8u: goto label_22dfc8;
        case 0x22dfdcu: goto label_22dfdc;
        case 0x22dff0u: goto label_22dff0;
        case 0x22e000u: goto label_22e000;
        case 0x22e010u: goto label_22e010;
        case 0x22e018u: goto label_22e018;
        case 0x22e034u: goto label_22e034;
        case 0x22e048u: goto label_22e048;
        case 0x22e05cu: goto label_22e05c;
        case 0x22e070u: goto label_22e070;
        case 0x22e080u: goto label_22e080;
        case 0x22e090u: goto label_22e090;
        case 0x22e09cu: goto label_22e09c;
        case 0x22e0a8u: goto label_22e0a8;
        case 0x22e0c0u: goto label_22e0c0;
        case 0x22e0d0u: goto label_22e0d0;
        case 0x22e0f8u: goto label_22e0f8;
        case 0x22e11cu: goto label_22e11c;
        case 0x22e128u: goto label_22e128;
        case 0x22e188u: goto label_22e188;
        case 0x22e1c8u: goto label_22e1c8;
        case 0x22e220u: goto label_22e220;
        case 0x22e228u: goto label_22e228;
        case 0x22e230u: goto label_22e230;
        case 0x22e264u: goto label_22e264;
        default: break;
    }

    ctx->pc = 0x22df30u;

    // 0x22df30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22df30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22df34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22df34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22df38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22df38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22df3c: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x22DF3Cu;
    SET_GPR_U32(ctx, 31, 0x22DF44u);
    ctx->pc = 0x22DF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DF3Cu;
    // 0x22df40: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x22DF3Cu, 0x22DF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DF44u;
label_22df44:
    // 0x22df44: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x22df44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x22df48: 0x2463fedb  addiu       $v1, $v1, -0x125
    ctx->pc = 0x22df48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967003));
    // 0x22df4c: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x22df4cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x22df50: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x22DF50u;
    {
        const bool branch_taken_0x22df50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22df50) {
            ctx->pc = 0x22DF64u;
            goto label_22df64;
        }
    }
    ctx->pc = 0x22DF58u;
    // 0x22df58: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22DF58u;
    {
        const bool branch_taken_0x22df58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22df58) {
            ctx->pc = 0x22DF64u;
            goto label_22df64;
        }
    }
    ctx->pc = 0x22DF60u;
    // 0x22df60: 0x94500170  lhu         $s0, 0x170($v0)
    ctx->pc = 0x22df60u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 368)));
label_22df64:
    // 0x22df64: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x22df64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22df68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22df68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22df6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22df6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22df70: 0x3e00008  jr          $ra
    ctx->pc = 0x22DF70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22DF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DF70u;
        // 0x22df74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DF70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22DF78u;
    // 0x22df78: 0x0  nop
    ctx->pc = 0x22df78u;
    // NOP
    // 0x22df7c: 0x0  nop
    ctx->pc = 0x22df7cu;
    // NOP
    // 0x22df80: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x22df80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x22df84: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x22df84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x22df88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22df88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22df8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22df8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22df90: 0x14800021  bnez        $a0, . + 4 + (0x21 << 2)
    ctx->pc = 0x22DF90u;
    {
        const bool branch_taken_0x22df90 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x22DF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DF90u;
        // 0x22df94: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22df90) {
            ctx->pc = 0x22E018u;
            goto label_22e018;
        }
    }
    ctx->pc = 0x22DF98u;
    // 0x22df98: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x22df98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x22df9c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x22df9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x22dfa0: 0x24a5c290  addiu       $a1, $a1, -0x3D70
    ctx->pc = 0x22dfa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951568));
    // 0x22dfa4: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x22dfa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x22dfa8: 0x64110125  daddiu      $s1, $zero, 0x125
    ctx->pc = 0x22dfa8u;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)293);
    // 0x22dfac: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x22DFACu;
    SET_GPR_U32(ctx, 31, 0x22DFB4u);
    ctx->pc = 0x22DFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DFACu;
    // 0x22dfb0: 0x64100126  daddiu      $s0, $zero, 0x126 (Delay Slot)
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)294);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x22DFACu, 0x22DFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DFB4u;
label_22dfb4:
    // 0x22dfb4: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x22dfb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x22dfb8: 0x27a40058  addiu       $a0, $sp, 0x58
    ctx->pc = 0x22dfb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x22dfbc: 0x24a5c298  addiu       $a1, $a1, -0x3D68
    ctx->pc = 0x22dfbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951576));
    // 0x22dfc0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x22DFC0u;
    SET_GPR_U32(ctx, 31, 0x22DFC8u);
    ctx->pc = 0x22DFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DFC0u;
    // 0x22dfc4: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x22DFC0u, 0x22DFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DFC8u;
label_22dfc8:
    // 0x22dfc8: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x22dfc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x22dfcc: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x22dfccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x22dfd0: 0x24a5c2a0  addiu       $a1, $a1, -0x3D60
    ctx->pc = 0x22dfd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951584));
    // 0x22dfd4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x22DFD4u;
    SET_GPR_U32(ctx, 31, 0x22DFDCu);
    ctx->pc = 0x22DFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DFD4u;
    // 0x22dfd8: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x22DFD4u, 0x22DFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DFDCu;
label_22dfdc:
    // 0x22dfdc: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x22dfdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x22dfe0: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x22dfe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x22dfe4: 0x24a5c2a8  addiu       $a1, $a1, -0x3D58
    ctx->pc = 0x22dfe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951592));
    // 0x22dfe8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x22DFE8u;
    SET_GPR_U32(ctx, 31, 0x22DFF0u);
    ctx->pc = 0x22DFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DFE8u;
    // 0x22dfec: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x22DFE8u, 0x22DFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DFF0u;
label_22dff0:
    // 0x22dff0: 0x27a4006c  addiu       $a0, $sp, 0x6C
    ctx->pc = 0x22dff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x22dff4: 0x278580f0  addiu       $a1, $gp, -0x7F10
    ctx->pc = 0x22dff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934768));
    // 0x22dff8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x22DFF8u;
    SET_GPR_U32(ctx, 31, 0x22E000u);
    ctx->pc = 0x22DFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DFF8u;
    // 0x22dffc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x22DFF8u, 0x22E000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E000u;
label_22e000:
    // 0x22e000: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x22e000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x22e004: 0x278580f4  addiu       $a1, $gp, -0x7F0C
    ctx->pc = 0x22e004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934772));
    // 0x22e008: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x22E008u;
    SET_GPR_U32(ctx, 31, 0x22E010u);
    ctx->pc = 0x22E00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E008u;
    // 0x22e00c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x22E008u, 0x22E010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E010u;
label_22e010:
    // 0x22e010: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x22E010u;
    {
        const bool branch_taken_0x22e010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E010u;
        // 0x22e014: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e010) {
            ctx->pc = 0x22E094u;
            goto label_22e094;
        }
    }
    ctx->pc = 0x22E018u;
label_22e018:
    // 0x22e018: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x22e018u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x22e01c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x22e01cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x22e020: 0x24a5c298  addiu       $a1, $a1, -0x3D68
    ctx->pc = 0x22e020u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951576));
    // 0x22e024: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x22e024u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x22e028: 0x64110126  daddiu      $s1, $zero, 0x126
    ctx->pc = 0x22e028u;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)294);
    // 0x22e02c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x22E02Cu;
    SET_GPR_U32(ctx, 31, 0x22E034u);
    ctx->pc = 0x22E030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E02Cu;
    // 0x22e030: 0x64100125  daddiu      $s0, $zero, 0x125 (Delay Slot)
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)293);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x22E02Cu, 0x22E034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E034u;
label_22e034:
    // 0x22e034: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x22e034u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x22e038: 0x27a40058  addiu       $a0, $sp, 0x58
    ctx->pc = 0x22e038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x22e03c: 0x24a5c290  addiu       $a1, $a1, -0x3D70
    ctx->pc = 0x22e03cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951568));
    // 0x22e040: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x22E040u;
    SET_GPR_U32(ctx, 31, 0x22E048u);
    ctx->pc = 0x22E044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E040u;
    // 0x22e044: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x22E040u, 0x22E048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E048u;
label_22e048:
    // 0x22e048: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x22e048u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x22e04c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x22e04cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x22e050: 0x24a5c2a8  addiu       $a1, $a1, -0x3D58
    ctx->pc = 0x22e050u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951592));
    // 0x22e054: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x22E054u;
    SET_GPR_U32(ctx, 31, 0x22E05Cu);
    ctx->pc = 0x22E058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E054u;
    // 0x22e058: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x22E054u, 0x22E05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E05Cu;
label_22e05c:
    // 0x22e05c: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x22e05cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x22e060: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x22e060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x22e064: 0x24a5c2a0  addiu       $a1, $a1, -0x3D60
    ctx->pc = 0x22e064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951584));
    // 0x22e068: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x22E068u;
    SET_GPR_U32(ctx, 31, 0x22E070u);
    ctx->pc = 0x22E06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E068u;
    // 0x22e06c: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x22E068u, 0x22E070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E070u;
label_22e070:
    // 0x22e070: 0x27a4006c  addiu       $a0, $sp, 0x6C
    ctx->pc = 0x22e070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x22e074: 0x278580f4  addiu       $a1, $gp, -0x7F0C
    ctx->pc = 0x22e074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934772));
    // 0x22e078: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x22E078u;
    SET_GPR_U32(ctx, 31, 0x22E080u);
    ctx->pc = 0x22E07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E078u;
    // 0x22e07c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x22E078u, 0x22E080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E080u;
label_22e080:
    // 0x22e080: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x22e080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x22e084: 0x278580f0  addiu       $a1, $gp, -0x7F10
    ctx->pc = 0x22e084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934768));
    // 0x22e088: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x22E088u;
    SET_GPR_U32(ctx, 31, 0x22E090u);
    ctx->pc = 0x22E08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E088u;
    // 0x22e08c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x22E088u, 0x22E090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E090u;
label_22e090:
    // 0x22e090: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x22e090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22e094:
    // 0x22e094: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x22E094u;
    SET_GPR_U32(ctx, 31, 0x22E09Cu);
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x22E094u, 0x22E09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E09Cu;
label_22e09c:
    // 0x22e09c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22e09cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e0a0: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x22E0A0u;
    SET_GPR_U32(ctx, 31, 0x22E0A8u);
    ctx->pc = 0x22E0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E0A0u;
    // 0x22e0a4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x22E0A0u, 0x22E0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E0A8u;
label_22e0a8:
    // 0x22e0a8: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x22e0a8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22e0ac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x22e0acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e0b0: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x22e0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x22e0b4: 0x2406203c  addiu       $a2, $zero, 0x203C
    ctx->pc = 0x22e0b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8252));
    // 0x22e0b8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x22E0B8u;
    SET_GPR_U32(ctx, 31, 0x22E0C0u);
    ctx->pc = 0x22E0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E0B8u;
    // 0x22e0bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x22E0B8u, 0x22E0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E0C0u;
label_22e0c0:
    // 0x22e0c0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x22e0c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e0c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x22e0c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e0c8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x22E0C8u;
    SET_GPR_U32(ctx, 31, 0x22E0D0u);
    ctx->pc = 0x22E0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E0C8u;
    // 0x22e0cc: 0x24061198  addiu       $a2, $zero, 0x1198 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x22E0C8u, 0x22E0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E0D0u;
label_22e0d0:
    // 0x22e0d0: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x22e0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x22e0d4: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x22e0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x22e0d8: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x22e0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22e0dc: 0x50830050  beql        $a0, $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x22E0DCu;
    {
        const bool branch_taken_0x22e0dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x22e0dc) {
            ctx->pc = 0x22E0E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E0DCu;
            // 0x22e0e0: 0x8fa3004c  lw          $v1, 0x4C($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E220u;
            goto label_22e220;
        }
    }
    ctx->pc = 0x22E0E4u;
    // 0x22e0e4: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x22e0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x22e0e8: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22E0E8u;
    {
        const bool branch_taken_0x22e0e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22e0e8) {
            ctx->pc = 0x22E0F8u;
            goto label_22e0f8;
        }
    }
    ctx->pc = 0x22E0F0u;
    // 0x22e0f0: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x22e0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x22e0f4: 0xae03003c  sw          $v1, 0x3C($s0)
    ctx->pc = 0x22e0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 3));
label_22e0f8:
    // 0x22e0f8: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x22e0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x22e0fc: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x22e0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22e100: 0x50830049  beql        $a0, $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x22E100u;
    {
        const bool branch_taken_0x22e100 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x22e100) {
            ctx->pc = 0x22E104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E100u;
            // 0x22e104: 0x8fa3004c  lw          $v1, 0x4C($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E228u;
            goto label_22e228;
        }
    }
    ctx->pc = 0x22E108u;
    // 0x22e108: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x22e108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x22e10c: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22E10Cu;
    {
        const bool branch_taken_0x22e10c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22e10c) {
            ctx->pc = 0x22E11Cu;
            goto label_22e11c;
        }
    }
    ctx->pc = 0x22E114u;
    // 0x22e114: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x22e114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x22e118: 0xae030040  sw          $v1, 0x40($s0)
    ctx->pc = 0x22e118u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 3));
label_22e11c:
    // 0x22e11c: 0x26060158  addiu       $a2, $s0, 0x158
    ctx->pc = 0x22e11cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 344));
    // 0x22e120: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x22e120u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e124: 0x27a5006d  addiu       $a1, $sp, 0x6D
    ctx->pc = 0x22e124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 109));
label_22e128:
    // 0x22e128: 0x90c80003  lbu         $t0, 0x3($a2)
    ctx->pc = 0x22e128u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 3)));
    // 0x22e12c: 0x93a4006c  lbu         $a0, 0x6C($sp)
    ctx->pc = 0x22e12cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x22e130: 0x104082a  slt         $at, $t0, $a0
    ctx->pc = 0x22e130u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x22e134: 0x1420000a  bnez        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x22E134u;
    {
        const bool branch_taken_0x22e134 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x22e134) {
            ctx->pc = 0x22E160u;
            goto label_22e160;
        }
    }
    ctx->pc = 0x22E13Cu;
    // 0x22e13c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x22e13cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x22e140: 0x68082a  slt         $at, $v1, $t0
    ctx->pc = 0x22e140u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x22e144: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x22E144u;
    {
        const bool branch_taken_0x22e144 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x22e144) {
            ctx->pc = 0x22E160u;
            goto label_22e160;
        }
    }
    ctx->pc = 0x22E14Cu;
    // 0x22e14c: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x22e14cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x22e150: 0x1042023  subu        $a0, $t0, $a0
    ctx->pc = 0x22e150u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x22e154: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x22e154u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x22e158: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x22e158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x22e15c: 0x306800ff  andi        $t0, $v1, 0xFF
    ctx->pc = 0x22e15cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_22e160:
    // 0x22e160: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x22e160u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x22e164: 0xa0c80003  sb          $t0, 0x3($a2)
    ctx->pc = 0x22e164u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 3), (uint8_t)GPR_U32(ctx, 8));
    // 0x22e168: 0x28e30004  slti        $v1, $a3, 0x4
    ctx->pc = 0x22e168u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x22e16c: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x22E16Cu;
    {
        const bool branch_taken_0x22e16c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x22E170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E16Cu;
        // 0x22e170: 0x24c60018  addiu       $a2, $a2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e16c) {
            ctx->pc = 0x22E128u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22e128;
        }
    }
    ctx->pc = 0x22E174u;
    // 0x22e174: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x22e174u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e178: 0x27a90062  addiu       $t1, $sp, 0x62
    ctx->pc = 0x22e178u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 98));
    // 0x22e17c: 0x27a80064  addiu       $t0, $sp, 0x64
    ctx->pc = 0x22e17cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x22e180: 0x27a70066  addiu       $a3, $sp, 0x66
    ctx->pc = 0x22e180u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 102));
    // 0x22e184: 0x27a6005c  addiu       $a2, $sp, 0x5C
    ctx->pc = 0x22e184u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
label_22e188:
    // 0x22e188: 0x96251134  lhu         $a1, 0x1134($s1)
    ctx->pc = 0x22e188u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4404)));
    // 0x22e18c: 0x97a40060  lhu         $a0, 0x60($sp)
    ctx->pc = 0x22e18cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22e190: 0xa4082a  slt         $at, $a1, $a0
    ctx->pc = 0x22e190u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x22e194: 0x1420000c  bnez        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x22E194u;
    {
        const bool branch_taken_0x22e194 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x22e194) {
            ctx->pc = 0x22E1C8u;
            goto label_22e1c8;
        }
    }
    ctx->pc = 0x22E19Cu;
    // 0x22e19c: 0x95230000  lhu         $v1, 0x0($t1)
    ctx->pc = 0x22e19cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x22e1a0: 0x65182a  slt         $v1, $v1, $a1
    ctx->pc = 0x22e1a0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x22e1a4: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x22E1A4u;
    {
        const bool branch_taken_0x22e1a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22e1a4) {
            ctx->pc = 0x22E1C8u;
            goto label_22e1c8;
        }
    }
    ctx->pc = 0x22E1ACu;
    // 0x22e1ac: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x22e1acu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x22e1b0: 0xa6231134  sh          $v1, 0x1134($s1)
    ctx->pc = 0x22e1b0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4404), (uint16_t)GPR_U32(ctx, 3));
    // 0x22e1b4: 0x96241134  lhu         $a0, 0x1134($s1)
    ctx->pc = 0x22e1b4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4404)));
    // 0x22e1b8: 0x97a30058  lhu         $v1, 0x58($sp)
    ctx->pc = 0x22e1b8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x22e1bc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x22e1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x22e1c0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x22E1C0u;
    {
        const bool branch_taken_0x22e1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E1C0u;
        // 0x22e1c4: 0xa6231134  sh          $v1, 0x1134($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 4404), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e1c0) {
            ctx->pc = 0x22E208u;
            goto label_22e208;
        }
    }
    ctx->pc = 0x22E1C8u;
label_22e1c8:
    // 0x22e1c8: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x22e1c8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x22e1cc: 0xa4082a  slt         $at, $a1, $a0
    ctx->pc = 0x22e1ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x22e1d0: 0x1420000d  bnez        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x22E1D0u;
    {
        const bool branch_taken_0x22e1d0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x22e1d0) {
            ctx->pc = 0x22E208u;
            goto label_22e208;
        }
    }
    ctx->pc = 0x22E1D8u;
    // 0x22e1d8: 0x94e30000  lhu         $v1, 0x0($a3)
    ctx->pc = 0x22e1d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x22e1dc: 0x65182a  slt         $v1, $v1, $a1
    ctx->pc = 0x22e1dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x22e1e0: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x22E1E0u;
    {
        const bool branch_taken_0x22e1e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22e1e0) {
            ctx->pc = 0x22E208u;
            goto label_22e208;
        }
    }
    ctx->pc = 0x22E1E8u;
    // 0x22e1e8: 0x96231134  lhu         $v1, 0x1134($s1)
    ctx->pc = 0x22e1e8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4404)));
    // 0x22e1ec: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x22e1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22e1f0: 0xa6231134  sh          $v1, 0x1134($s1)
    ctx->pc = 0x22e1f0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4404), (uint16_t)GPR_U32(ctx, 3));
    // 0x22e1f4: 0x96241134  lhu         $a0, 0x1134($s1)
    ctx->pc = 0x22e1f4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4404)));
    // 0x22e1f8: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x22e1f8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x22e1fc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x22e1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x22e200: 0xa6231134  sh          $v1, 0x1134($s1)
    ctx->pc = 0x22e200u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4404), (uint16_t)GPR_U32(ctx, 3));
    // 0x22e204: 0x0  nop
    ctx->pc = 0x22e204u;
    // NOP
label_22e208:
    // 0x22e208: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x22e208u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x22e20c: 0x29430020  slti        $v1, $t2, 0x20
    ctx->pc = 0x22e20cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x22e210: 0x1460ffdd  bnez        $v1, . + 4 + (-0x23 << 2)
    ctx->pc = 0x22E210u;
    {
        const bool branch_taken_0x22e210 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x22E214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E210u;
        // 0x22e214: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e210) {
            ctx->pc = 0x22E188u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22e188;
        }
    }
    ctx->pc = 0x22E218u;
    // 0x22e218: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x22E218u;
    {
        const bool branch_taken_0x22e218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E218u;
        // 0x22e21c: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e218) {
            ctx->pc = 0x22E230u;
            goto label_22e230;
        }
    }
    ctx->pc = 0x22E220u;
label_22e220:
    // 0x22e220: 0x1000ffb5  b           . + 4 + (-0x4B << 2)
    ctx->pc = 0x22E220u;
    {
        const bool branch_taken_0x22e220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E220u;
        // 0x22e224: 0xae03003c  sw          $v1, 0x3C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e220) {
            ctx->pc = 0x22E0F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22e0f8;
        }
    }
    ctx->pc = 0x22E228u;
label_22e228:
    // 0x22e228: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x22E228u;
    {
        const bool branch_taken_0x22e228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E228u;
        // 0x22e22c: 0xae030040  sw          $v1, 0x40($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e228) {
            ctx->pc = 0x22E11Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22e11c;
        }
    }
    ctx->pc = 0x22E230u;
label_22e230:
    // 0x22e230: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22e230u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22e234: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22e234u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22e238: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22e238u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22e23c: 0x3e00008  jr          $ra
    ctx->pc = 0x22E23Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22E240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E23Cu;
        // 0x22e240: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E23Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E244u;
    // 0x22e244: 0x0  nop
    ctx->pc = 0x22e244u;
    // NOP
    // 0x22e248: 0x0  nop
    ctx->pc = 0x22e248u;
    // NOP
    // 0x22e24c: 0x0  nop
    ctx->pc = 0x22e24cu;
    // NOP
    // 0x22e250: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22e250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22e254: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22e254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22e258: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22e258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22e25c: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x22E25Cu;
    SET_GPR_U32(ctx, 31, 0x22E264u);
    ctx->pc = 0x22E260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E25Cu;
    // 0x22e260: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x22E25Cu, 0x22E264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E264u;
label_22e264:
    // 0x22e264: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22E264u;
    {
        const bool branch_taken_0x22e264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e264) {
            ctx->pc = 0x22E270u;
            goto label_22e270;
        }
    }
    ctx->pc = 0x22E26Cu;
    // 0x22e26c: 0xa4500170  sh          $s0, 0x170($v0)
    ctx->pc = 0x22e26cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 368), (uint16_t)GPR_U32(ctx, 16));
label_22e270:
    // 0x22e270: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22e270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22e274: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22e274u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22e278: 0x3e00008  jr          $ra
    ctx->pc = 0x22E278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22E27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E278u;
        // 0x22e27c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E280u;
}
