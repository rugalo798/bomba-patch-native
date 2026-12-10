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

// Function: sub_00317A30
// Address: 0x317a30 - 0x317a80
void sub_00317A30_0x317a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00317A30_0x317a30");
#endif

    switch (ctx->pc) {
        case 0x317a48u: goto label_317a48;
        case 0x317a5cu: goto label_317a5c;
        default: break;
    }

    ctx->pc = 0x317a30u;

    // 0x317a30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x317a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x317a34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x317a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x317a38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x317a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x317a3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x317a3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x317a40: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x317A40u;
    SET_GPR_U32(ctx, 31, 0x317A48u);
    ctx->pc = 0x317A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317A40u;
    // 0x317a44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x317A40u, 0x317A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317A48u;
label_317a48:
    // 0x317a48: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x317a48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x317a4c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x317a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x317a50: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x317a50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x317a54: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x317A54u;
    SET_GPR_U32(ctx, 31, 0x317A5Cu);
    ctx->pc = 0x317A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317A54u;
    // 0x317a58: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x317A54u, 0x317A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317A5Cu;
label_317a5c:
    // 0x317a5c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x317a5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x317a60: 0x38430001  xori        $v1, $v0, 0x1
    ctx->pc = 0x317a60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x317a64: 0xae030030  sw          $v1, 0x30($s0)
    ctx->pc = 0x317a64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 3));
    // 0x317a68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x317a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x317a6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x317a6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x317a70: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x317a70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x317a74: 0x3e00008  jr          $ra
    ctx->pc = 0x317A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x317A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317A74u;
        // 0x317a78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x317A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x317A7Cu;
    // 0x317a7c: 0x0  nop
    ctx->pc = 0x317a7cu;
    // NOP
    ctx->pc = 0x317a80u;
}
