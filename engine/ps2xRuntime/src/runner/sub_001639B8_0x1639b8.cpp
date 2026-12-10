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

// Function: sub_001639B8
// Address: 0x1639b8 - 0x1639f8
void sub_001639B8_0x1639b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001639B8_0x1639b8");
#endif

    switch (ctx->pc) {
        case 0x1639d4u: goto label_1639d4;
        case 0x1639e0u: goto label_1639e0;
        default: break;
    }

    ctx->pc = 0x1639b8u;

    // 0x1639b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1639b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1639bc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1639bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1639c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1639c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1639c4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1639c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1639c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1639c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1639cc: 0xc0554a6  jal         func_155298
    ctx->pc = 0x1639CCu;
    SET_GPR_U32(ctx, 31, 0x1639D4u);
    ctx->pc = 0x1639D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1639CCu;
    // 0x1639d0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x1639CCu, 0x1639D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1639D4u;
label_1639d4:
    // 0x1639d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1639d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1639d8: 0xc058e7e  jal         func_1639F8
    ctx->pc = 0x1639D8u;
    SET_GPR_U32(ctx, 31, 0x1639E0u);
    ctx->pc = 0x1639DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1639D8u;
    // 0x1639dc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1639F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1639F8u, 0x1639D8u, 0x1639E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1639E0u;
label_1639e0:
    // 0x1639e0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1639e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1639e4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1639e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1639e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1639e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1639ec: 0x80554a8  j           func_1552A0
    ctx->pc = 0x1639ECu;
    ctx->pc = 0x1639F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1639ECu;
    // 0x1639f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x1639F4u;
    // 0x1639f4: 0x0  nop
    ctx->pc = 0x1639f4u;
    // NOP
    ctx->pc = 0x1639f8u;
}
