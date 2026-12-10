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

// Function: sub_00283C30
// Address: 0x283c30 - 0x283cd0
void sub_00283C30_0x283c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00283C30_0x283c30");
#endif

    switch (ctx->pc) {
        case 0x283c9cu: goto label_283c9c;
        default: break;
    }

    ctx->pc = 0x283c30u;

    // 0x283c30: 0x3c025555  lui         $v0, 0x5555
    ctx->pc = 0x283c30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21845 << 16));
    // 0x283c34: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x283c34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x283c38: 0x34425556  ori         $v0, $v0, 0x5556
    ctx->pc = 0x283c38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21846);
    // 0x283c3c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x283c3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x283c40: 0x337c2  srl         $a2, $v1, 31
    ctx->pc = 0x283c40u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x283c44: 0x0  nop
    ctx->pc = 0x283c44u;
    // NOP
    // 0x283c48: 0x2810  mfhi        $a1
    ctx->pc = 0x283c48u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x283c4c: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x283c4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x283c50: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x283c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x283c54: 0xa62021  addu        $a0, $a1, $a2
    ctx->pc = 0x283c54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x283c58: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x283c58u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x283c5c: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x283c5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x283c60: 0x3c0251eb  lui         $v0, 0x51EB
    ctx->pc = 0x283c60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20971 << 16));
    // 0x283c64: 0x3442851f  ori         $v0, $v0, 0x851F
    ctx->pc = 0x283c64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34079);
    // 0x283c68: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x283c68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x283c6c: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x283c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x283c70: 0x0  nop
    ctx->pc = 0x283c70u;
    // NOP
    // 0x283c74: 0x1010  mfhi        $v0
    ctx->pc = 0x283c74u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x283c78: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x283c78u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x283c7c: 0x3e00008  jr          $ra
    ctx->pc = 0x283C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x283C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283C7Cu;
        // 0x283c80: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x283C7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x283C84u;
    // 0x283c84: 0x0  nop
    ctx->pc = 0x283c84u;
    // NOP
    // 0x283c88: 0x0  nop
    ctx->pc = 0x283c88u;
    // NOP
    // 0x283c8c: 0x0  nop
    ctx->pc = 0x283c8cu;
    // NOP
    // 0x283c90: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x283c90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283c94: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x283c94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283c98: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x283c98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_283c9c:
    // 0x283c9c: 0xc51804  sllv        $v1, $a1, $a2
    ctx->pc = 0x283c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 6) & 0x1F));
    // 0x283ca0: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x283ca0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x283ca4: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x283CA4u;
    {
        const bool branch_taken_0x283ca4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x283ca4) {
            ctx->pc = 0x283CB0u;
            goto label_283cb0;
        }
    }
    ctx->pc = 0x283CACu;
    // 0x283cac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x283cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_283cb0:
    // 0x283cb0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x283cb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x283cb4: 0x28c30019  slti        $v1, $a2, 0x19
    ctx->pc = 0x283cb4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x283cb8: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x283CB8u;
    {
        const bool branch_taken_0x283cb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x283cb8) {
            ctx->pc = 0x283C9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_283c9c;
        }
    }
    ctx->pc = 0x283CC0u;
    // 0x283cc0: 0x3e00008  jr          $ra
    ctx->pc = 0x283CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x283CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x283CC8u;
    // 0x283cc8: 0x0  nop
    ctx->pc = 0x283cc8u;
    // NOP
    // 0x283ccc: 0x0  nop
    ctx->pc = 0x283cccu;
    // NOP
    ctx->pc = 0x283cd0u;
}
