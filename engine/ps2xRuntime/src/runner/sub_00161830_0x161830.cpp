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

// Function: sub_00161830
// Address: 0x161830 - 0x161880
void sub_00161830_0x161830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161830_0x161830");
#endif

    switch (ctx->pc) {
        case 0x161854u: goto label_161854;
        case 0x161864u: goto label_161864;
        default: break;
    }

    ctx->pc = 0x161830u;

    // 0x161830: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x161830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x161834: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x161834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x161838: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x161838u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16183c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16183cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x161840: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x161840u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161844: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x161844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x161848: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x161848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x16184c: 0xc0554a6  jal         func_155298
    ctx->pc = 0x16184Cu;
    SET_GPR_U32(ctx, 31, 0x161854u);
    ctx->pc = 0x161850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16184Cu;
    // 0x161850: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x16184Cu, 0x161854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161854u;
label_161854:
    // 0x161854: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x161854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161858: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x161858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16185c: 0xc058620  jal         func_161880
    ctx->pc = 0x16185Cu;
    SET_GPR_U32(ctx, 31, 0x161864u);
    ctx->pc = 0x161860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16185Cu;
    // 0x161860: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161880u, 0x16185Cu, 0x161864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161864u;
label_161864:
    // 0x161864: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x161864u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161868: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x161868u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16186c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16186cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x161870: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x161870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x161874: 0x80554a8  j           func_1552A0
    ctx->pc = 0x161874u;
    ctx->pc = 0x161878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161874u;
    // 0x161878: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x16187Cu;
    // 0x16187c: 0x0  nop
    ctx->pc = 0x16187cu;
    // NOP
    ctx->pc = 0x161880u;
}
