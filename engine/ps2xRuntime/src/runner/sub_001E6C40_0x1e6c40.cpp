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

// Function: sub_001E6C40
// Address: 0x1e6c40 - 0x1e6d00
void sub_001E6C40_0x1e6c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6C40_0x1e6c40");
#endif

    switch (ctx->pc) {
        case 0x1e6c54u: goto label_1e6c54;
        case 0x1e6c6cu: goto label_1e6c6c;
        case 0x1e6c98u: goto label_1e6c98;
        case 0x1e6cacu: goto label_1e6cac;
        case 0x1e6cc0u: goto label_1e6cc0;
        case 0x1e6cc8u: goto label_1e6cc8;
        case 0x1e6ce4u: goto label_1e6ce4;
        case 0x1e6cecu: goto label_1e6cec;
        default: break;
    }

    ctx->pc = 0x1e6c40u;

    // 0x1e6c40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1e6c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1e6c44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e6c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e6c48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e6c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e6c4c: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1E6C4Cu;
    SET_GPR_U32(ctx, 31, 0x1E6C54u);
    ctx->pc = 0x1E6C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6C4Cu;
    // 0x1e6c50: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1E6C4Cu, 0x1E6C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6C54u;
label_1e6c54:
    // 0x1e6c54: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x1e6c54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1e6c58: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1e6c58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e6c5c: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x1e6c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x1e6c60: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1e6c60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1e6c64: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E6C64u;
    {
        const bool branch_taken_0x1e6c64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6C64u;
        // 0x1e6c68: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6c64) {
            ctx->pc = 0x1E6C88u;
            goto label_1e6c88;
        }
    }
    ctx->pc = 0x1E6C6Cu;
label_1e6c6c:
    // 0x1e6c6c: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x1e6c6cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e6c70: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1e6c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1e6c74: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1e6c74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1e6c78: 0x0  nop
    ctx->pc = 0x1e6c78u;
    // NOP
    // 0x1e6c7c: 0x0  nop
    ctx->pc = 0x1e6c7cu;
    // NOP
    // 0x1e6c80: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E6C80u;
    {
        const bool branch_taken_0x1e6c80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e6c80) {
            ctx->pc = 0x1E6C6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6c6c;
        }
    }
    ctx->pc = 0x1E6C88u;
label_1e6c88:
    // 0x1e6c88: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e6c88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1e6c8c: 0x8c64aca0  lw          $a0, -0x5360($v1)
    ctx->pc = 0x1e6c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50ACA0u));
    // 0x1e6c90: 0x50800009  beql        $a0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E6C90u;
    {
        const bool branch_taken_0x1e6c90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6c90) {
            ctx->pc = 0x1E6C94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E6C90u;
            // 0x1e6c94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E6CB8u;
            goto label_1e6cb8;
        }
    }
    ctx->pc = 0x1E6C98u;
label_1e6c98:
    // 0x1e6c98: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1e6c98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e6c9c: 0x54700003  bnel        $v1, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E6C9Cu;
    {
        const bool branch_taken_0x1e6c9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x1e6c9c) {
            ctx->pc = 0x1E6CA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E6C9Cu;
            // 0x1e6ca0: 0x8c840010  lw          $a0, 0x10($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E6CACu;
            goto label_1e6cac;
        }
    }
    ctx->pc = 0x1E6CA4u;
    // 0x1e6ca4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E6CA4u;
    {
        const bool branch_taken_0x1e6ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6ca4) {
            ctx->pc = 0x1E6CB8u;
            goto label_1e6cb8;
        }
    }
    ctx->pc = 0x1E6CACu;
label_1e6cac:
    // 0x1e6cac: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E6CACu;
    {
        const bool branch_taken_0x1e6cac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e6cac) {
            ctx->pc = 0x1E6C98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6c98;
        }
    }
    ctx->pc = 0x1E6CB4u;
    // 0x1e6cb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e6cb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e6cb8:
    // 0x1e6cb8: 0x50800003  beql        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E6CB8u;
    {
        const bool branch_taken_0x1e6cb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6cb8) {
            ctx->pc = 0x1E6CBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E6CB8u;
            // 0x1e6cbc: 0x8fa20038  lw          $v0, 0x38($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E6CC8u;
            goto label_1e6cc8;
        }
    }
    ctx->pc = 0x1E6CC0u;
label_1e6cc0:
    // 0x1e6cc0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1E6CC0u;
    {
        const bool branch_taken_0x1e6cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6CC0u;
        // 0x1e6cc4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6cc0) {
            ctx->pc = 0x1E6CECu;
            goto label_1e6cec;
        }
    }
    ctx->pc = 0x1E6CC8u;
label_1e6cc8:
    // 0x1e6cc8: 0x3c05001e  lui         $a1, 0x1E
    ctx->pc = 0x1e6cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30 << 16));
    // 0x1e6ccc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e6cccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6cd0: 0x24a56d00  addiu       $a1, $a1, 0x6D00
    ctx->pc = 0x1e6cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27904));
    // 0x1e6cd4: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1e6cd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e6cd8: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x1e6cd8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e6cdc: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x1E6CDCu;
    SET_GPR_U32(ctx, 31, 0x1E6CE4u);
    ctx->pc = 0x1E6CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6CDCu;
    // 0x1e6ce0: 0xafa2002c  sw          $v0, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x1E6CDCu, 0x1E6CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6CE4u;
label_1e6ce4:
    // 0x1e6ce4: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1E6CE4u;
    {
        const bool branch_taken_0x1e6ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6ce4) {
            ctx->pc = 0x1E6CC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6cc0;
        }
    }
    ctx->pc = 0x1E6CECu;
label_1e6cec:
    // 0x1e6cec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e6cecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e6cf0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E6CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6CF0u;
        // 0x1e6cf4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6CF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6CF8u;
    // 0x1e6cf8: 0x0  nop
    ctx->pc = 0x1e6cf8u;
    // NOP
    // 0x1e6cfc: 0x0  nop
    ctx->pc = 0x1e6cfcu;
    // NOP
    ctx->pc = 0x1e6d00u;
}
