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

// Function: sub_00201C30
// Address: 0x201c30 - 0x201cc0
void sub_00201C30_0x201c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00201C30_0x201c30");
#endif

    switch (ctx->pc) {
        case 0x201c60u: goto label_201c60;
        case 0x201c6cu: goto label_201c6c;
        case 0x201c88u: goto label_201c88;
        default: break;
    }

    ctx->pc = 0x201c30u;

    // 0x201c30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x201c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x201c34: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x201c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x201c38: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x201c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x201c3c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x201c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x201c40: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x201c40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201c44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x201c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x201c48: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x201c48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201c4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x201c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x201c50: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x201c50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201c54: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x201c54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201c58: 0xc096a88  jal         func_25AA20
    ctx->pc = 0x201C58u;
    SET_GPR_U32(ctx, 31, 0x201C60u);
    ctx->pc = 0x201C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201C58u;
    // 0x201c5c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AA20u, 0x201C58u, 0x201C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201C60u;
label_201c60:
    // 0x201c60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x201c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201c64: 0xc085e1c  jal         func_217870
    ctx->pc = 0x201C64u;
    SET_GPR_U32(ctx, 31, 0x201C6Cu);
    ctx->pc = 0x201C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201C64u;
    // 0x201c68: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217870u, 0x201C64u, 0x201C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201C6Cu;
label_201c6c:
    // 0x201c6c: 0x3c070051  lui         $a3, 0x51
    ctx->pc = 0x201c6cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)81 << 16));
    // 0x201c70: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x201c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201c74: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x201c74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201c78: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x201c78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201c7c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x201c7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201c80: 0xc096ba8  jal         func_25AEA0
    ctx->pc = 0x201C80u;
    SET_GPR_U32(ctx, 31, 0x201C88u);
    ctx->pc = 0x201C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201C80u;
    // 0x201c84: 0x24e77330  addiu       $a3, $a3, 0x7330 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 29488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AEA0u, 0x201C80u, 0x201C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201C88u;
label_201c88:
    // 0x201c88: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x201C88u;
    {
        const bool branch_taken_0x201c88 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x201c88) {
            ctx->pc = 0x201C9Cu;
            goto label_201c9c;
        }
    }
    ctx->pc = 0x201C90u;
    // 0x201c90: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x201c90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x201c94: 0x24637330  addiu       $v1, $v1, 0x7330
    ctx->pc = 0x201c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29488));
    // 0x201c98: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x201c98u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_201c9c:
    // 0x201c9c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x201c9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x201ca0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x201ca0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x201ca4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x201ca4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x201ca8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x201ca8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x201cac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x201cacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x201cb0: 0x3e00008  jr          $ra
    ctx->pc = 0x201CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x201CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201CB0u;
        // 0x201cb4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x201CB8u;
    // 0x201cb8: 0x0  nop
    ctx->pc = 0x201cb8u;
    // NOP
    // 0x201cbc: 0x0  nop
    ctx->pc = 0x201cbcu;
    // NOP
    ctx->pc = 0x201cc0u;
}
