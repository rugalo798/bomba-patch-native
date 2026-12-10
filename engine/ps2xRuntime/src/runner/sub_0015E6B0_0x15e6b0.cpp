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

// Function: sub_0015E6B0
// Address: 0x15e6b0 - 0x15e720
void sub_0015E6B0_0x15e6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E6B0_0x15e6b0");
#endif

    switch (ctx->pc) {
        case 0x15e6e4u: goto label_15e6e4;
        case 0x15e6fcu: goto label_15e6fc;
        default: break;
    }

    ctx->pc = 0x15e6b0u;

    // 0x15e6b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15e6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15e6b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15e6b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15e6b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15e6b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e6bc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15e6bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15e6c0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x15e6c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e6c4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15e6c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x15e6c8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x15e6c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e6cc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x15e6ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x15e6d0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x15e6d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e6d4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x15e6d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x15e6d8: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x15e6d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x15e6dc: 0xc057848  jal         func_15E120
    ctx->pc = 0x15E6DCu;
    SET_GPR_U32(ctx, 31, 0x15E6E4u);
    ctx->pc = 0x15E6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E6DCu;
    // 0x15e6e0: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x15E6DCu, 0x15E6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E6E4u;
label_15e6e4:
    // 0x15e6e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15e6e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e6e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x15e6e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e6ec: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x15e6ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e6f0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x15e6f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e6f4: 0xc0579c8  jal         func_15E720
    ctx->pc = 0x15E6F4u;
    SET_GPR_U32(ctx, 31, 0x15E6FCu);
    ctx->pc = 0x15E6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E6F4u;
    // 0x15e6f8: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E720u, 0x15E6F4u, 0x15E6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E6FCu;
label_15e6fc:
    // 0x15e6fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15e6fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e700: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15e700u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15e704: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15e704u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15e708: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x15e708u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15e70c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x15e70cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15e710: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x15e710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15e714: 0x805784a  j           func_15E128
    ctx->pc = 0x15E714u;
    ctx->pc = 0x15E718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E714u;
    // 0x15e718: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E128u;
    sub_0015E128_0x15e128(rdram, ctx, runtime); return;
    ctx->pc = 0x15E71Cu;
    // 0x15e71c: 0x0  nop
    ctx->pc = 0x15e71cu;
    // NOP
    ctx->pc = 0x15e720u;
}
