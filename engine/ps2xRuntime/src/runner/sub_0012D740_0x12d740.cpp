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

// Function: sub_0012D740
// Address: 0x12d740 - 0x12d780
void sub_0012D740_0x12d740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012D740_0x12d740");
#endif

    switch (ctx->pc) {
        case 0x12d754u: goto label_12d754;
        case 0x12d75cu: goto label_12d75c;
        default: break;
    }

    ctx->pc = 0x12d740u;

    // 0x12d740: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12d740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12d744: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x12d744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x12d748: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12d748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12d74c: 0xc04b49c  jal         func_12D270
    ctx->pc = 0x12D74Cu;
    SET_GPR_U32(ctx, 31, 0x12D754u);
    ctx->pc = 0x12D750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D74Cu;
    // 0x12d750: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D270u, 0x12D74Cu, 0x12D754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D754u;
label_12d754:
    // 0x12d754: 0xc04b5e0  jal         func_12D780
    ctx->pc = 0x12D754u;
    SET_GPR_U32(ctx, 31, 0x12D75Cu);
    ctx->pc = 0x12D758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D754u;
    // 0x12d758: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D780u, 0x12D754u, 0x12D75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D75Cu;
label_12d75c:
    // 0x12d75c: 0x8204001d  lb          $a0, 0x1D($s0)
    ctx->pc = 0x12d75cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 29)));
    // 0x12d760: 0x2403ffc0  addiu       $v1, $zero, -0x40
    ctx->pc = 0x12d760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x12d764: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x12d764u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x12d768: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x12d768u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x12d76c: 0xa203001d  sb          $v1, 0x1D($s0)
    ctx->pc = 0x12d76cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 29), (uint8_t)GPR_U32(ctx, 3));
    // 0x12d770: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x12d770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12d774: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12d774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12d778: 0x3e00008  jr          $ra
    ctx->pc = 0x12D778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12D77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D778u;
        // 0x12d77c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12D780u;
}
