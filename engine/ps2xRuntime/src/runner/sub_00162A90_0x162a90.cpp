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

// Function: sub_00162A90
// Address: 0x162a90 - 0x162ad0
void sub_00162A90_0x162a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162A90_0x162a90");
#endif

    switch (ctx->pc) {
        case 0x162aacu: goto label_162aac;
        case 0x162ab8u: goto label_162ab8;
        default: break;
    }

    ctx->pc = 0x162a90u;

    // 0x162a90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x162a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x162a94: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x162a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x162a98: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x162a98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162a9c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x162a9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x162aa0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x162aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x162aa4: 0xc0554a6  jal         func_155298
    ctx->pc = 0x162AA4u;
    SET_GPR_U32(ctx, 31, 0x162AACu);
    ctx->pc = 0x162AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162AA4u;
    // 0x162aa8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x162AA4u, 0x162AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162AACu;
label_162aac:
    // 0x162aac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x162aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162ab0: 0xc058ab4  jal         func_162AD0
    ctx->pc = 0x162AB0u;
    SET_GPR_U32(ctx, 31, 0x162AB8u);
    ctx->pc = 0x162AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162AB0u;
    // 0x162ab4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162AD0u, 0x162AB0u, 0x162AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162AB8u;
label_162ab8:
    // 0x162ab8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x162ab8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162abc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x162abcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x162ac0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x162ac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x162ac4: 0x80554a8  j           func_1552A0
    ctx->pc = 0x162AC4u;
    ctx->pc = 0x162AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162AC4u;
    // 0x162ac8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x162ACCu;
    // 0x162acc: 0x0  nop
    ctx->pc = 0x162accu;
    // NOP
    ctx->pc = 0x162ad0u;
}
