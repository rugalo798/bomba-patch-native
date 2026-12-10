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

// Function: sub_0015C740
// Address: 0x15c740 - 0x15c7a8
void sub_0015C740_0x15c740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C740_0x15c740");
#endif

    switch (ctx->pc) {
        case 0x15c758u: goto label_15c758;
        case 0x15c764u: goto label_15c764;
        case 0x15c778u: goto label_15c778;
        default: break;
    }

    ctx->pc = 0x15c740u;

    // 0x15c740: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15c744: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15c744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c748: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15c748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15c74c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15c74cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15c750: 0xc05c34e  jal         func_170D38
    ctx->pc = 0x15C750u;
    SET_GPR_U32(ctx, 31, 0x15C758u);
    ctx->pc = 0x15C754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C750u;
    // 0x15c754: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170D38u, 0x15C750u, 0x15C758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C758u;
label_15c758:
    // 0x15c758: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15c758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c75c: 0xc05c328  jal         func_170CA0
    ctx->pc = 0x15C75Cu;
    SET_GPR_U32(ctx, 31, 0x15C764u);
    ctx->pc = 0x15C760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C75Cu;
    // 0x15c760: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170CA0u, 0x15C75Cu, 0x15C764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C764u;
label_15c764:
    // 0x15c764: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15c764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c768: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15c768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15c76c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15c76cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c770: 0x805c2c4  j           func_170B10
    ctx->pc = 0x15C770u;
    ctx->pc = 0x15C774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C770u;
    // 0x15c774: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170B10u, 0x15C770u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15C778u;
label_15c778:
    // 0x15c778: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15c77c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c77cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15c780: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c784: 0x805c2fe  j           func_170BF8
    ctx->pc = 0x15C784u;
    ctx->pc = 0x15C788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C784u;
    // 0x15c788: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170BF8u, 0x15C784u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15C78Cu;
    // 0x15c78c: 0x0  nop
    ctx->pc = 0x15c78cu;
    // NOP
    // 0x15c790: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15c794: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15c798: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c79c: 0x805c310  j           func_170C40
    ctx->pc = 0x15C79Cu;
    ctx->pc = 0x15C7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C79Cu;
    // 0x15c7a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170C40u, 0x15C79Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15C7A4u;
    // 0x15c7a4: 0x0  nop
    ctx->pc = 0x15c7a4u;
    // NOP
    ctx->pc = 0x15c7a8u;
}
