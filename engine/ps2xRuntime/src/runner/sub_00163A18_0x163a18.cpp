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

// Function: sub_00163A18
// Address: 0x163a18 - 0x163a58
void sub_00163A18_0x163a18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163A18_0x163a18");
#endif

    switch (ctx->pc) {
        case 0x163a34u: goto label_163a34;
        case 0x163a40u: goto label_163a40;
        default: break;
    }

    ctx->pc = 0x163a18u;

    // 0x163a18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x163a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x163a1c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x163a1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x163a20: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x163a20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163a24: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x163a24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x163a28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x163a28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x163a2c: 0xc0554a6  jal         func_155298
    ctx->pc = 0x163A2Cu;
    SET_GPR_U32(ctx, 31, 0x163A34u);
    ctx->pc = 0x163A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163A2Cu;
    // 0x163a30: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x163A2Cu, 0x163A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163A34u;
label_163a34:
    // 0x163a34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x163a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163a38: 0xc058e96  jal         func_163A58
    ctx->pc = 0x163A38u;
    SET_GPR_U32(ctx, 31, 0x163A40u);
    ctx->pc = 0x163A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163A38u;
    // 0x163a3c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163A58u, 0x163A38u, 0x163A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163A40u;
label_163a40:
    // 0x163a40: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x163a40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163a44: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x163a44u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x163a48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x163a48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x163a4c: 0x80554a8  j           func_1552A0
    ctx->pc = 0x163A4Cu;
    ctx->pc = 0x163A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163A4Cu;
    // 0x163a50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x163A54u;
    // 0x163a54: 0x0  nop
    ctx->pc = 0x163a54u;
    // NOP
    ctx->pc = 0x163a58u;
}
