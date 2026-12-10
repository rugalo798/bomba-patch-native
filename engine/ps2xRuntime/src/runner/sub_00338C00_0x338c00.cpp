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

// Function: sub_00338C00
// Address: 0x338c00 - 0x338d20
void sub_00338C00_0x338c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00338C00_0x338c00");
#endif

    switch (ctx->pc) {
        case 0x338c34u: goto label_338c34;
        case 0x338c3cu: goto label_338c3c;
        case 0x338c44u: goto label_338c44;
        case 0x338c64u: goto label_338c64;
        case 0x338c88u: goto label_338c88;
        case 0x338ca0u: goto label_338ca0;
        case 0x338cb0u: goto label_338cb0;
        case 0x338cc0u: goto label_338cc0;
        case 0x338cd0u: goto label_338cd0;
        case 0x338ce0u: goto label_338ce0;
        case 0x338cf0u: goto label_338cf0;
        case 0x338cf8u: goto label_338cf8;
        default: break;
    }

    ctx->pc = 0x338c00u;

    // 0x338c00: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x338c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x338c04: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x338c04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x338c08: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x338c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x338c0c: 0x27a6007c  addiu       $a2, $sp, 0x7C
    ctx->pc = 0x338c0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x338c10: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x338c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x338c14: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x338c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x338c18: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x338c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x338c1c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x338c1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338c20: 0x27b20060  addiu       $s2, $sp, 0x60
    ctx->pc = 0x338c20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x338c24: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x338c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x338c28: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x338c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338c2c: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x338C2Cu;
    SET_GPR_U32(ctx, 31, 0x338C34u);
    ctx->pc = 0x338C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338C2Cu;
    // 0x338c30: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x338C2Cu, 0x338C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338C34u;
label_338c34:
    // 0x338c34: 0xc0ce41c  jal         func_339070
    ctx->pc = 0x338C34u;
    SET_GPR_U32(ctx, 31, 0x338C3Cu);
    ctx->pc = 0x338C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338C34u;
    // 0x338c38: 0x27a40078  addiu       $a0, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x339070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x339070u, 0x338C34u, 0x338C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338C3Cu;
label_338c3c:
    // 0x338c3c: 0xc2eda84  jal         func_BB6A10
    ctx->pc = 0x338C3Cu;
    SET_GPR_U32(ctx, 31, 0x338C44u);
    ctx->pc = 0xBB6A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBB6A10u, 0x338C3Cu, 0x338C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338C44u;
label_338c44:
    // 0x338c44: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x338c44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x338c48: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x338C48u;
    {
        const bool branch_taken_0x338c48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x338c48) {
            ctx->pc = 0x338C64u;
            goto label_338c64;
        }
    }
    ctx->pc = 0x338C50u;
    // 0x338c50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x338c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x338c54: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x338C54u;
    {
        const bool branch_taken_0x338c54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x338c54) {
            ctx->pc = 0x338C64u;
            goto label_338c64;
        }
    }
    ctx->pc = 0x338C5Cu;
    // 0x338c5c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x338C5Cu;
    {
        const bool branch_taken_0x338c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338C5Cu;
        // 0x338c60: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338c5c) {
            ctx->pc = 0x338C68u;
            goto label_338c68;
        }
    }
    ctx->pc = 0x338C64u;
label_338c64:
    // 0x338c64: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x338c64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_338c68:
    // 0x338c68: 0x8fa20078  lw          $v0, 0x78($sp)
    ctx->pc = 0x338c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x338c6c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x338c6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338c70: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x338c70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x338c74: 0x38430001  xori        $v1, $v0, 0x1
    ctx->pc = 0x338c74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x338c78: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x338c78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x338c7c: 0x2c710001  sltiu       $s1, $v1, 0x1
    ctx->pc = 0x338c7cu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x338c80: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338C80u;
    SET_GPR_U32(ctx, 31, 0x338C88u);
    ctx->pc = 0x338C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338C80u;
    // 0x338c84: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338C80u, 0x338C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338C88u;
label_338c88:
    // 0x338c88: 0x10102b  sltu        $v0, $zero, $s0
    ctx->pc = 0x338c88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x338c8c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x338c8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338c90: 0x38540001  xori        $s4, $v0, 0x1
    ctx->pc = 0x338c90u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x338c94: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x338c94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x338c98: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338C98u;
    SET_GPR_U32(ctx, 31, 0x338CA0u);
    ctx->pc = 0x338C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338C98u;
    // 0x338c9c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338C98u, 0x338CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338CA0u;
label_338ca0:
    // 0x338ca0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x338ca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338ca4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x338ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x338ca8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338CA8u;
    SET_GPR_U32(ctx, 31, 0x338CB0u);
    ctx->pc = 0x338CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338CA8u;
    // 0x338cac: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338CA8u, 0x338CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338CB0u;
label_338cb0:
    // 0x338cb0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x338cb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338cb4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x338cb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338cb8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338CB8u;
    SET_GPR_U32(ctx, 31, 0x338CC0u);
    ctx->pc = 0x338CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338CB8u;
    // 0x338cbc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338CB8u, 0x338CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338CC0u;
label_338cc0:
    // 0x338cc0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x338cc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338cc4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x338cc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338cc8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338CC8u;
    SET_GPR_U32(ctx, 31, 0x338CD0u);
    ctx->pc = 0x338CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338CC8u;
    // 0x338ccc: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338CC8u, 0x338CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338CD0u;
label_338cd0:
    // 0x338cd0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x338cd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338cd4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x338cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338cd8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338CD8u;
    SET_GPR_U32(ctx, 31, 0x338CE0u);
    ctx->pc = 0x338CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338CD8u;
    // 0x338cdc: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338CD8u, 0x338CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338CE0u;
label_338ce0:
    // 0x338ce0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x338ce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338ce4: 0x24040094  addiu       $a0, $zero, 0x94
    ctx->pc = 0x338ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    // 0x338ce8: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x338CE8u;
    SET_GPR_U32(ctx, 31, 0x338CF0u);
    ctx->pc = 0x338CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338CE8u;
    // 0x338cec: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x338CE8u, 0x338CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338CF0u;
label_338cf0:
    // 0x338cf0: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x338CF0u;
    SET_GPR_U32(ctx, 31, 0x338CF8u);
    ctx->pc = 0x338CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338CF0u;
    // 0x338cf4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x338CF0u, 0x338CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338CF8u;
label_338cf8:
    // 0x338cf8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x338cf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x338cfc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x338cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x338d00: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x338d00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x338d04: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x338d04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x338d08: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x338d08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x338d0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x338d0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x338d10: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x338d10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x338d14: 0x3e00008  jr          $ra
    ctx->pc = 0x338D14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x338D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338D14u;
        // 0x338d18: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x338D14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x338D1Cu;
    // 0x338d1c: 0x0  nop
    ctx->pc = 0x338d1cu;
    // NOP
    ctx->pc = 0x338d20u;
}
