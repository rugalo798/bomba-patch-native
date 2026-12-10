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

// Function: sub_00260D50
// Address: 0x260d50 - 0x260de0
void sub_00260D50_0x260d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00260D50_0x260d50");
#endif

    switch (ctx->pc) {
        case 0x260d98u: goto label_260d98;
        case 0x260da4u: goto label_260da4;
        case 0x260dacu: goto label_260dac;
        default: break;
    }

    ctx->pc = 0x260d50u;

    // 0x260d50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x260d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x260d54: 0x3c09003c  lui         $t1, 0x3C
    ctx->pc = 0x260d54u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)60 << 16));
    // 0x260d58: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x260d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x260d5c: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x260d5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x260d60: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x260d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x260d64: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x260d64u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260d68: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x260d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x260d6c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x260d6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260d70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x260d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x260d74: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x260d74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260d78: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x260d78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260d7c: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x260d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x260d80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x260d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260d84: 0x24a50cc0  addiu       $a1, $a1, 0xCC0
    ctx->pc = 0x260d84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3264));
    // 0x260d88: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x260d88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260d8c: 0x2529a7b0  addiu       $t1, $t1, -0x5850
    ctx->pc = 0x260d8cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294944688));
    // 0x260d90: 0xc06dde0  jal         func_1B7780
    ctx->pc = 0x260D90u;
    SET_GPR_U32(ctx, 31, 0x260D98u);
    ctx->pc = 0x260D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260D90u;
    // 0x260d94: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7780u, 0x260D90u, 0x260D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260D98u;
label_260d98:
    // 0x260d98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x260d98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260d9c: 0xc06dd3c  jal         func_1B74F0
    ctx->pc = 0x260D9Cu;
    SET_GPR_U32(ctx, 31, 0x260DA4u);
    ctx->pc = 0x260DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260D9Cu;
    // 0x260da0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B74F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B74F0u, 0x260D9Cu, 0x260DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260DA4u;
label_260da4:
    // 0x260da4: 0xc06de48  jal         func_1B7920
    ctx->pc = 0x260DA4u;
    SET_GPR_U32(ctx, 31, 0x260DACu);
    ctx->pc = 0x260DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260DA4u;
    // 0x260da8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7920u, 0x260DA4u, 0x260DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260DACu;
label_260dac:
    // 0x260dac: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x260dacu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x260db0: 0xac530004  sw          $s3, 0x4($v0)
    ctx->pc = 0x260db0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 19));
    // 0x260db4: 0xac520008  sw          $s2, 0x8($v0)
    ctx->pc = 0x260db4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 18));
    // 0x260db8: 0xac51000c  sw          $s1, 0xC($v0)
    ctx->pc = 0x260db8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 17));
    // 0x260dbc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x260dbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260dc0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x260dc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x260dc4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x260dc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x260dc8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x260dc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x260dcc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x260dccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x260dd0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x260dd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x260dd4: 0x3e00008  jr          $ra
    ctx->pc = 0x260DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260DD4u;
        // 0x260dd8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260DDCu;
    // 0x260ddc: 0x0  nop
    ctx->pc = 0x260ddcu;
    // NOP
    ctx->pc = 0x260de0u;
}
