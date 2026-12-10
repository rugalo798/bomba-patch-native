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

// Function: sub_00174F10
// Address: 0x174f10 - 0x174f50
void sub_00174F10_0x174f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174F10_0x174f10");
#endif

    switch (ctx->pc) {
        case 0x174f2cu: goto label_174f2c;
        case 0x174f38u: goto label_174f38;
        default: break;
    }

    ctx->pc = 0x174f10u;

    // 0x174f10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x174f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x174f14: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x174f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x174f18: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x174f18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174f1c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x174f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x174f20: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x174f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x174f24: 0xc05d264  jal         func_174990
    ctx->pc = 0x174F24u;
    SET_GPR_U32(ctx, 31, 0x174F2Cu);
    ctx->pc = 0x174F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174F24u;
    // 0x174f28: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174990u, 0x174F24u, 0x174F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174F2Cu;
label_174f2c:
    // 0x174f2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x174f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174f30: 0xc05d3d4  jal         func_174F50
    ctx->pc = 0x174F30u;
    SET_GPR_U32(ctx, 31, 0x174F38u);
    ctx->pc = 0x174F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174F30u;
    // 0x174f34: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174F50u, 0x174F30u, 0x174F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174F38u;
label_174f38:
    // 0x174f38: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x174f38u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174f3c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x174f3cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x174f40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x174f40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x174f44: 0x805d26a  j           func_1749A8
    ctx->pc = 0x174F44u;
    ctx->pc = 0x174F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174F44u;
    // 0x174f48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1749A8u;
    sub_001749A8_0x1749a8(rdram, ctx, runtime); return;
    ctx->pc = 0x174F4Cu;
    // 0x174f4c: 0x0  nop
    ctx->pc = 0x174f4cu;
    // NOP
    ctx->pc = 0x174f50u;
}
