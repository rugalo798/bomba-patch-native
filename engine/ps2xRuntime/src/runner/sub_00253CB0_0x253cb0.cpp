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

// Function: sub_00253CB0
// Address: 0x253cb0 - 0x253d30
void sub_00253CB0_0x253cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00253CB0_0x253cb0");
#endif

    switch (ctx->pc) {
        case 0x253cd4u: goto label_253cd4;
        case 0x253cf4u: goto label_253cf4;
        case 0x253d00u: goto label_253d00;
        default: break;
    }

    ctx->pc = 0x253cb0u;

    // 0x253cb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x253cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x253cb4: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x253cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x253cb8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x253cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x253cbc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x253cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x253cc0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x253cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x253cc4: 0x24a5cbe4  addiu       $a1, $a1, -0x341C
    ctx->pc = 0x253cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953956));
    // 0x253cc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x253cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x253ccc: 0xc095170  jal         func_2545C0
    ctx->pc = 0x253CCCu;
    SET_GPR_U32(ctx, 31, 0x253CD4u);
    ctx->pc = 0x253CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253CCCu;
    // 0x253cd0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2545C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2545C0u, 0x253CCCu, 0x253CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253CD4u;
label_253cd4:
    // 0x253cd4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x253cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x253cd8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x253cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x253cdc: 0x8463cbe4  lh          $v1, -0x341C($v1)
    ctx->pc = 0x253cdcu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CBE4u));
    // 0x253ce0: 0x8442cbe6  lh          $v0, -0x341A($v0)
    ctx->pc = 0x253ce0u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56CBE6u));
    // 0x253ce4: 0x628818  mult        $s1, $v1, $v0
    ctx->pc = 0x253ce4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x253ce8: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x253ce8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x253cec: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x253cecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253cf0: 0x2610cbe0  addiu       $s0, $s0, -0x3420
    ctx->pc = 0x253cf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953952));
label_253cf4:
    // 0x253cf4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x253cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253cf8: 0xc053d10  jal         func_14F440
    ctx->pc = 0x253CF8u;
    SET_GPR_U32(ctx, 31, 0x253D00u);
    ctx->pc = 0x253CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253CF8u;
    // 0x253cfc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x253CF8u, 0x253D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253D00u;
label_253d00:
    // 0x253d00: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x253d00u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x253d04: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x253d04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x253d08: 0x2a430002  slti        $v1, $s2, 0x2
    ctx->pc = 0x253d08u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x253d0c: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x253D0Cu;
    {
        const bool branch_taken_0x253d0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x253D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253D0Cu;
        // 0x253d10: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253d0c) {
            ctx->pc = 0x253CF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253cf4;
        }
    }
    ctx->pc = 0x253D14u;
    // 0x253d14: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x253d14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x253d18: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x253d18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x253d1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x253d1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x253d20: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x253d20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x253d24: 0x3e00008  jr          $ra
    ctx->pc = 0x253D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x253D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253D24u;
        // 0x253d28: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253D2Cu;
    // 0x253d2c: 0x0  nop
    ctx->pc = 0x253d2cu;
    // NOP
    ctx->pc = 0x253d30u;
}
