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

// Function: sub_0015CD60
// Address: 0x15cd60 - 0x15cda0
void sub_0015CD60_0x15cd60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015CD60_0x15cd60");
#endif

    switch (ctx->pc) {
        case 0x15cd84u: goto label_15cd84;
        default: break;
    }

    ctx->pc = 0x15cd60u;

    // 0x15cd60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15cd60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15cd64: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15cd64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15cd68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15cd68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cd6c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15cd6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15cd70: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x15cd70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cd74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15cd74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15cd78: 0xae110038  sw          $s1, 0x38($s0)
    ctx->pc = 0x15cd78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 17));
    // 0x15cd7c: 0xc054690  jal         func_151A40
    ctx->pc = 0x15CD7Cu;
    SET_GPR_U32(ctx, 31, 0x15CD84u);
    ctx->pc = 0x15CD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15CD7Cu;
    // 0x15cd80: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x151A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151A40u, 0x15CD7Cu, 0x15CD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CD84u;
label_15cd84:
    // 0x15cd84: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x15cd84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x15cd88: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x15cd88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cd8c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15cd8cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15cd90: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15cd90u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15cd94: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15cd94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15cd98: 0x8054616  j           func_151858
    ctx->pc = 0x15CD98u;
    ctx->pc = 0x15CD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15CD98u;
    // 0x15cd9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x151858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151858u, 0x15CD98u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15CDA0u;
}
