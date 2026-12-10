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

// Function: sub_00128BD0
// Address: 0x128bd0 - 0x128da0
void sub_00128BD0_0x128bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128BD0_0x128bd0");
#endif

    switch (ctx->pc) {
        case 0x128bf8u: goto label_128bf8;
        case 0x128c00u: goto label_128c00;
        case 0x128c10u: goto label_128c10;
        case 0x128c24u: goto label_128c24;
        case 0x128c30u: goto label_128c30;
        case 0x128c3cu: goto label_128c3c;
        case 0x128c60u: goto label_128c60;
        case 0x128c88u: goto label_128c88;
        case 0x128c9cu: goto label_128c9c;
        case 0x128ca8u: goto label_128ca8;
        case 0x128cc8u: goto label_128cc8;
        case 0x128cd0u: goto label_128cd0;
        case 0x128cd4u: goto label_128cd4;
        case 0x128ce4u: goto label_128ce4;
        case 0x128cf0u: goto label_128cf0;
        case 0x128cfcu: goto label_128cfc;
        case 0x128d04u: goto label_128d04;
        case 0x128d0cu: goto label_128d0c;
        case 0x128d1cu: goto label_128d1c;
        case 0x128d2cu: goto label_128d2c;
        case 0x128d38u: goto label_128d38;
        case 0x128d4cu: goto label_128d4c;
        case 0x128d54u: goto label_128d54;
        case 0x128d60u: goto label_128d60;
        case 0x128d68u: goto label_128d68;
        case 0x128d78u: goto label_128d78;
        default: break;
    }

    ctx->pc = 0x128bd0u;

    // 0x128bd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x128bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x128bd4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x128bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x128bd8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x128bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x128bdc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x128bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x128be0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x128be0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128be4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x128be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x128be8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x128be8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128bec: 0x8f84801c  lw          $a0, -0x7FE4($gp)
    ctx->pc = 0x128becu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934556)));
    // 0x128bf0: 0xc049884  jal         func_126210
    ctx->pc = 0x128BF0u;
    SET_GPR_U32(ctx, 31, 0x128BF8u);
    ctx->pc = 0x128BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128BF0u;
    // 0x128bf4: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126210u, 0x128BF0u, 0x128BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128BF8u;
label_128bf8:
    // 0x128bf8: 0xc04a210  jal         func_128840
    ctx->pc = 0x128BF8u;
    SET_GPR_U32(ctx, 31, 0x128C00u);
    ctx->pc = 0x128BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128BF8u;
    // 0x128bfc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128840u, 0x128BF8u, 0x128C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128C00u;
label_128c00:
    // 0x128c00: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x128C00u;
    {
        const bool branch_taken_0x128c00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x128c00) {
            ctx->pc = 0x128C14u;
            goto label_128c14;
        }
    }
    ctx->pc = 0x128C08u;
    // 0x128c08: 0xc04a2c0  jal         func_128B00
    ctx->pc = 0x128C08u;
    SET_GPR_U32(ctx, 31, 0x128C10u);
    ctx->pc = 0x128B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B00u, 0x128C08u, 0x128C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128C10u;
label_128c10:
    // 0x128c10: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x128c10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_128c14:
    // 0x128c14: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x128c14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128c18: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x128c18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128c1c: 0xc049db0  jal         func_1276C0
    ctx->pc = 0x128C1Cu;
    SET_GPR_U32(ctx, 31, 0x128C24u);
    ctx->pc = 0x128C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128C1Cu;
    // 0x128c20: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1276C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1276C0u, 0x128C1Cu, 0x128C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128C24u;
label_128c24:
    // 0x128c24: 0x8f84801c  lw          $a0, -0x7FE4($gp)
    ctx->pc = 0x128c24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934556)));
    // 0x128c28: 0xc0498a8  jal         func_1262A0
    ctx->pc = 0x128C28u;
    SET_GPR_U32(ctx, 31, 0x128C30u);
    ctx->pc = 0x128C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128C28u;
    // 0x128c2c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1262A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262A0u, 0x128C28u, 0x128C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128C30u;
label_128c30:
    // 0x128c30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x128c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128c34: 0xc04a26c  jal         func_1289B0
    ctx->pc = 0x128C34u;
    SET_GPR_U32(ctx, 31, 0x128C3Cu);
    ctx->pc = 0x128C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128C34u;
    // 0x128c38: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289B0u, 0x128C34u, 0x128C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128C3Cu;
label_128c3c:
    // 0x128c3c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x128c3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128c40: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x128c40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x128c44: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x128c44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x128c48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x128c48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x128c4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x128c4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x128c50: 0x3e00008  jr          $ra
    ctx->pc = 0x128C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x128C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128C50u;
        // 0x128c54: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128C58u;
    // 0x128c58: 0x0  nop
    ctx->pc = 0x128c58u;
    // NOP
    // 0x128c5c: 0x0  nop
    ctx->pc = 0x128c5cu;
    // NOP
label_128c60:
    // 0x128c60: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x128c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x128c64: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x128c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x128c68: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x128c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x128c6c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x128c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x128c70: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x128c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x128c74: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x128c74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128c78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x128c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x128c7c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x128c7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128c80: 0xc04a2c0  jal         func_128B00
    ctx->pc = 0x128C80u;
    SET_GPR_U32(ctx, 31, 0x128C88u);
    ctx->pc = 0x128C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128C80u;
    // 0x128c84: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B00u, 0x128C80u, 0x128C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128C88u;
label_128c88:
    // 0x128c88: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x128c88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128c8c: 0x8f829aa4  lw          $v0, -0x655C($gp)
    ctx->pc = 0x128c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941348)));
    // 0x128c90: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x128c90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x128c94: 0x1420002f  bnez        $at, . + 4 + (0x2F << 2)
    ctx->pc = 0x128C94u;
    {
        const bool branch_taken_0x128c94 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x128C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128C94u;
        // 0x128c98: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128c94) {
            ctx->pc = 0x128D54u;
            goto label_128d54;
        }
    }
    ctx->pc = 0x128C9Cu;
label_128c9c:
    // 0x128c9c: 0x56110019  bnel        $s0, $s1, . + 4 + (0x19 << 2)
    ctx->pc = 0x128C9Cu;
    {
        const bool branch_taken_0x128c9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x128c9c) {
            ctx->pc = 0x128CA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x128C9Cu;
            // 0x128ca0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x128D04u;
            goto label_128d04;
        }
    }
    ctx->pc = 0x128CA4u;
    // 0x128ca4: 0x0  nop
    ctx->pc = 0x128ca4u;
    // NOP
label_128ca8:
    // 0x128ca8: 0x8f829aa4  lw          $v0, -0x655C($gp)
    ctx->pc = 0x128ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941348)));
    // 0x128cac: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x128cacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x128cb0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x128cb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x128cb4: 0x0  nop
    ctx->pc = 0x128cb4u;
    // NOP
    // 0x128cb8: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x128CB8u;
    {
        const bool branch_taken_0x128cb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x128cb8) {
            ctx->pc = 0x128C9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_128c9c;
        }
    }
    ctx->pc = 0x128CC0u;
    // 0x128cc0: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x128CC0u;
    {
        const bool branch_taken_0x128cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128CC0u;
        // 0x128cc4: 0x8f84801c  lw          $a0, -0x7FE4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934556)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128cc0) {
            ctx->pc = 0x128D58u;
            goto label_128d58;
        }
    }
    ctx->pc = 0x128CC8u;
label_128cc8:
    // 0x128cc8: 0xc04a2c0  jal         func_128B00
    ctx->pc = 0x128CC8u;
    SET_GPR_U32(ctx, 31, 0x128CD0u);
    ctx->pc = 0x128B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B00u, 0x128CC8u, 0x128CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128CD0u;
label_128cd0:
    // 0x128cd0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x128cd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_128cd4:
    // 0x128cd4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x128cd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128cd8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x128cd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128cdc: 0xc049db0  jal         func_1276C0
    ctx->pc = 0x128CDCu;
    SET_GPR_U32(ctx, 31, 0x128CE4u);
    ctx->pc = 0x128CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128CDCu;
    // 0x128ce0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1276C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1276C0u, 0x128CDCu, 0x128CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128CE4u;
label_128ce4:
    // 0x128ce4: 0x8f84801c  lw          $a0, -0x7FE4($gp)
    ctx->pc = 0x128ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934556)));
    // 0x128ce8: 0xc0498a8  jal         func_1262A0
    ctx->pc = 0x128CE8u;
    SET_GPR_U32(ctx, 31, 0x128CF0u);
    ctx->pc = 0x128CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128CE8u;
    // 0x128cec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1262A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262A0u, 0x128CE8u, 0x128CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128CF0u;
label_128cf0:
    // 0x128cf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x128cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128cf4: 0xc04a26c  jal         func_1289B0
    ctx->pc = 0x128CF4u;
    SET_GPR_U32(ctx, 31, 0x128CFCu);
    ctx->pc = 0x128CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128CF4u;
    // 0x128cf8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289B0u, 0x128CF4u, 0x128CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128CFCu;
label_128cfc:
    // 0x128cfc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x128CFCu;
    {
        const bool branch_taken_0x128cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128CFCu;
        // 0x128d00: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128cfc) {
            ctx->pc = 0x128D78u;
            goto label_128d78;
        }
    }
    ctx->pc = 0x128D04u;
label_128d04:
    // 0x128d04: 0xc04a280  jal         func_128A00
    ctx->pc = 0x128D04u;
    SET_GPR_U32(ctx, 31, 0x128D0Cu);
    ctx->pc = 0x128D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128D04u;
    // 0x128d08: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A00u, 0x128D04u, 0x128D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128D0Cu;
label_128d0c:
    // 0x128d0c: 0x1040ffe6  beqz        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x128D0Cu;
    {
        const bool branch_taken_0x128d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x128d0c) {
            ctx->pc = 0x128CA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_128ca8;
        }
    }
    ctx->pc = 0x128D14u;
    // 0x128d14: 0xc049884  jal         func_126210
    ctx->pc = 0x128D14u;
    SET_GPR_U32(ctx, 31, 0x128D1Cu);
    ctx->pc = 0x128D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128D14u;
    // 0x128d18: 0x8f84801c  lw          $a0, -0x7FE4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934556)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126210u, 0x128D14u, 0x128D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128D1Cu;
label_128d1c:
    // 0x128d1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x128d1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128d20: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x128d20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128d24: 0xc049db0  jal         func_1276C0
    ctx->pc = 0x128D24u;
    SET_GPR_U32(ctx, 31, 0x128D2Cu);
    ctx->pc = 0x128D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128D24u;
    // 0x128d28: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1276C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1276C0u, 0x128D24u, 0x128D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128D2Cu;
label_128d2c:
    // 0x128d2c: 0x8f84801c  lw          $a0, -0x7FE4($gp)
    ctx->pc = 0x128d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934556)));
    // 0x128d30: 0xc0498a8  jal         func_1262A0
    ctx->pc = 0x128D30u;
    SET_GPR_U32(ctx, 31, 0x128D38u);
    ctx->pc = 0x128D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128D30u;
    // 0x128d34: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1262A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262A0u, 0x128D30u, 0x128D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128D38u;
label_128d38:
    // 0x128d38: 0x1280ffdb  beqz        $s4, . + 4 + (-0x25 << 2)
    ctx->pc = 0x128D38u;
    {
        const bool branch_taken_0x128d38 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x128d38) {
            ctx->pc = 0x128CA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_128ca8;
        }
    }
    ctx->pc = 0x128D40u;
    // 0x128d40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x128d40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128d44: 0xc04a26c  jal         func_1289B0
    ctx->pc = 0x128D44u;
    SET_GPR_U32(ctx, 31, 0x128D4Cu);
    ctx->pc = 0x128D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128D44u;
    // 0x128d48: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289B0u, 0x128D44u, 0x128D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128D4Cu;
label_128d4c:
    // 0x128d4c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x128D4Cu;
    {
        const bool branch_taken_0x128d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128D4Cu;
        // 0x128d50: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128d4c) {
            ctx->pc = 0x128D78u;
            goto label_128d78;
        }
    }
    ctx->pc = 0x128D54u;
label_128d54:
    // 0x128d54: 0x8f84801c  lw          $a0, -0x7FE4($gp)
    ctx->pc = 0x128d54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934556)));
label_128d58:
    // 0x128d58: 0xc049884  jal         func_126210
    ctx->pc = 0x128D58u;
    SET_GPR_U32(ctx, 31, 0x128D60u);
    ctx->pc = 0x126210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126210u, 0x128D58u, 0x128D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128D60u;
label_128d60:
    // 0x128d60: 0xc04a210  jal         func_128840
    ctx->pc = 0x128D60u;
    SET_GPR_U32(ctx, 31, 0x128D68u);
    ctx->pc = 0x128D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128D60u;
    // 0x128d64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128840u, 0x128D60u, 0x128D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128D68u;
label_128d68:
    // 0x128d68: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x128D68u;
    {
        const bool branch_taken_0x128d68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x128d68) {
            ctx->pc = 0x128CD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_128cd4;
        }
    }
    ctx->pc = 0x128D70u;
    // 0x128d70: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x128D70u;
    {
        const bool branch_taken_0x128d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x128d70) {
            ctx->pc = 0x128CC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_128cc8;
        }
    }
    ctx->pc = 0x128D78u;
label_128d78:
    // 0x128d78: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x128d78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x128d7c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x128d7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x128d80: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x128d80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x128d84: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x128d84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x128d88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x128d88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x128d8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x128d8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x128d90: 0x3e00008  jr          $ra
    ctx->pc = 0x128D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x128D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128D90u;
        // 0x128d94: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128D90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128D98u;
    // 0x128d98: 0x0  nop
    ctx->pc = 0x128d98u;
    // NOP
    // 0x128d9c: 0x0  nop
    ctx->pc = 0x128d9cu;
    // NOP
    ctx->pc = 0x128da0u;
}
