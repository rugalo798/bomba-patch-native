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

// Function: sub_002E3C70
// Address: 0x2e3c70 - 0x2e3d20
void sub_002E3C70_0x2e3c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E3C70_0x2e3c70");
#endif

    switch (ctx->pc) {
        case 0x2e3c70u: goto label_2e3c70;
        case 0x2e3c74u: goto label_2e3c74;
        case 0x2e3c78u: goto label_2e3c78;
        case 0x2e3c7cu: goto label_2e3c7c;
        case 0x2e3c80u: goto label_2e3c80;
        case 0x2e3c84u: goto label_2e3c84;
        case 0x2e3c88u: goto label_2e3c88;
        case 0x2e3c8cu: goto label_2e3c8c;
        case 0x2e3c90u: goto label_2e3c90;
        case 0x2e3c94u: goto label_2e3c94;
        case 0x2e3c98u: goto label_2e3c98;
        case 0x2e3c9cu: goto label_2e3c9c;
        case 0x2e3ca0u: goto label_2e3ca0;
        case 0x2e3ca4u: goto label_2e3ca4;
        case 0x2e3ca8u: goto label_2e3ca8;
        case 0x2e3cacu: goto label_2e3cac;
        case 0x2e3cb0u: goto label_2e3cb0;
        case 0x2e3cb4u: goto label_2e3cb4;
        case 0x2e3cb8u: goto label_2e3cb8;
        case 0x2e3cbcu: goto label_2e3cbc;
        case 0x2e3cc0u: goto label_2e3cc0;
        case 0x2e3cc4u: goto label_2e3cc4;
        case 0x2e3cc8u: goto label_2e3cc8;
        case 0x2e3cccu: goto label_2e3ccc;
        case 0x2e3cd0u: goto label_2e3cd0;
        case 0x2e3cd4u: goto label_2e3cd4;
        case 0x2e3cd8u: goto label_2e3cd8;
        case 0x2e3cdcu: goto label_2e3cdc;
        case 0x2e3ce0u: goto label_2e3ce0;
        case 0x2e3ce4u: goto label_2e3ce4;
        case 0x2e3ce8u: goto label_2e3ce8;
        case 0x2e3cecu: goto label_2e3cec;
        case 0x2e3cf0u: goto label_2e3cf0;
        case 0x2e3cf4u: goto label_2e3cf4;
        case 0x2e3cf8u: goto label_2e3cf8;
        case 0x2e3cfcu: goto label_2e3cfc;
        case 0x2e3d00u: goto label_2e3d00;
        case 0x2e3d04u: goto label_2e3d04;
        case 0x2e3d08u: goto label_2e3d08;
        case 0x2e3d0cu: goto label_2e3d0c;
        case 0x2e3d10u: goto label_2e3d10;
        case 0x2e3d14u: goto label_2e3d14;
        case 0x2e3d18u: goto label_2e3d18;
        case 0x2e3d1cu: goto label_2e3d1c;
        default: break;
    }

    ctx->pc = 0x2e3c70u;

label_2e3c70:
    // 0x2e3c70: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2e3c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2e3c74:
    // 0x2e3c74: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2e3c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_2e3c78:
    // 0x2e3c78: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2e3c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_2e3c7c:
    // 0x2e3c7c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2e3c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_2e3c80:
    // 0x2e3c80: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2e3c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2e3c84:
    // 0x2e3c84: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2e3c84u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e3c88:
    // 0x2e3c88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e3c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2e3c8c:
    // 0x2e3c8c: 0x14082a  slt         $at, $zero, $s4
    ctx->pc = 0x2e3c8cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_2e3c90:
    // 0x2e3c90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e3c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2e3c94:
    // 0x2e3c94: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2e3c94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2e3c98:
    // 0x2e3c98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e3c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2e3c9c:
    // 0x2e3c9c: 0x8c920008  lw          $s2, 0x8($a0)
    ctx->pc = 0x2e3c9cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_2e3ca0:
    // 0x2e3ca0: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
label_2e3ca4:
    if (ctx->pc == 0x2E3CA4u) {
        ctx->pc = 0x2E3CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3CA0u;
        // 0x2e3ca4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3CA8u;
        goto label_2e3ca8;
    }
    ctx->pc = 0x2E3CA0u;
    {
        const bool branch_taken_0x2e3ca0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3CA0u;
        // 0x2e3ca4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3ca0) {
            ctx->pc = 0x2E3CF0u;
            goto label_2e3cf0;
        }
    }
    ctx->pc = 0x2E3CA8u;
label_2e3ca8:
    // 0x2e3ca8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2e3ca8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e3cac:
    // 0x2e3cac: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2e3cacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2e3cb0:
    // 0x2e3cb0: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
label_2e3cb4:
    if (ctx->pc == 0x2E3CB4u) {
        ctx->pc = 0x2E3CB8u;
        goto label_2e3cb8;
    }
    ctx->pc = 0x2E3CB0u;
    {
        const bool branch_taken_0x2e3cb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e3cb0) {
            ctx->pc = 0x2E3CE0u;
            goto label_2e3ce0;
        }
    }
    ctx->pc = 0x2E3CB8u;
label_2e3cb8:
    // 0x2e3cb8: 0x8e150000  lw          $s5, 0x0($s0)
    ctx->pc = 0x2e3cb8u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e3cbc:
    // 0x2e3cbc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2e3cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e3cc0:
    // 0x2e3cc0: 0xc0790a0  jal         func_1E4280
label_2e3cc4:
    if (ctx->pc == 0x2E3CC4u) {
        ctx->pc = 0x2E3CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3CC0u;
        // 0x2e3cc4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3CC8u;
        goto label_2e3cc8;
    }
    ctx->pc = 0x2E3CC0u;
    SET_GPR_U32(ctx, 31, 0x2E3CC8u);
    ctx->pc = 0x2E3CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3CC0u;
    // 0x2e3cc4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2E3CC0u, 0x2E3CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3CC8u;
label_2e3cc8:
    // 0x2e3cc8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2e3cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e3ccc:
    // 0x2e3ccc: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x2e3cccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e3cd0:
    // 0x2e3cd0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2e3cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2e3cd4:
    // 0x2e3cd4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2e3cd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2e3cd8:
    // 0x2e3cd8: 0x40f809  jalr        $v0
label_2e3cdc:
    if (ctx->pc == 0x2E3CDCu) {
        ctx->pc = 0x2E3CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3CD8u;
        // 0x2e3cdc: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3CE0u;
        goto label_2e3ce0;
    }
    ctx->pc = 0x2E3CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E3CE0u);
        ctx->pc = 0x2E3CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3CD8u;
        // 0x2e3cdc: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E3CD8u, 0x2E3CE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E3CE0u;
label_2e3ce0:
    // 0x2e3ce0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2e3ce0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2e3ce4:
    // 0x2e3ce4: 0x234182a  slt         $v1, $s1, $s4
    ctx->pc = 0x2e3ce4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_2e3ce8:
    // 0x2e3ce8: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
label_2e3cec:
    if (ctx->pc == 0x2E3CECu) {
        ctx->pc = 0x2E3CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3CE8u;
        // 0x2e3cec: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3CF0u;
        goto label_2e3cf0;
    }
    ctx->pc = 0x2E3CE8u;
    {
        const bool branch_taken_0x2e3ce8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E3CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3CE8u;
        // 0x2e3cec: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3ce8) {
            ctx->pc = 0x2E3CACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e3cac;
        }
    }
    ctx->pc = 0x2E3CF0u;
label_2e3cf0:
    // 0x2e3cf0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2e3cf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_2e3cf4:
    // 0x2e3cf4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2e3cf4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e3cf8:
    // 0x2e3cf8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2e3cf8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e3cfc:
    // 0x2e3cfc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2e3cfcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e3d00:
    // 0x2e3d00: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e3d00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e3d04:
    // 0x2e3d04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e3d04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e3d08:
    // 0x2e3d08: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e3d08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2e3d0c:
    // 0x2e3d0c: 0x3e00008  jr          $ra
label_2e3d10:
    if (ctx->pc == 0x2E3D10u) {
        ctx->pc = 0x2E3D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3D0Cu;
        // 0x2e3d10: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3D14u;
        goto label_2e3d14;
    }
    ctx->pc = 0x2E3D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E3D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3D0Cu;
        // 0x2e3d10: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E3D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E3D14u;
label_2e3d14:
    // 0x2e3d14: 0x0  nop
    ctx->pc = 0x2e3d14u;
    // NOP
label_2e3d18:
    // 0x2e3d18: 0x0  nop
    ctx->pc = 0x2e3d18u;
    // NOP
label_2e3d1c:
    // 0x2e3d1c: 0x0  nop
    ctx->pc = 0x2e3d1cu;
    // NOP
    ctx->pc = 0x2e3d20u;
}
