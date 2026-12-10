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

// Function: sub_00178960
// Address: 0x178960 - 0x1789d0
void sub_00178960_0x178960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00178960_0x178960");
#endif

    switch (ctx->pc) {
        case 0x17898cu: goto label_17898c;
        case 0x178998u: goto label_178998;
        case 0x1789b0u: goto label_1789b0;
        default: break;
    }

    ctx->pc = 0x178960u;

    // 0x178960: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x178960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x178964: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x178964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x178968: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x178968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x17896c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17896cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x178970: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x178970u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178974: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x178974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x178978: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x178978u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17897c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17897cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x178980: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x178980u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178984: 0xc050250  jal         func_140940
    ctx->pc = 0x178984u;
    SET_GPR_U32(ctx, 31, 0x17898Cu);
    ctx->pc = 0x178988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178984u;
    // 0x178988: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x178984u, 0x17898Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17898Cu;
label_17898c:
    // 0x17898c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17898cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178990: 0xc050250  jal         func_140940
    ctx->pc = 0x178990u;
    SET_GPR_U32(ctx, 31, 0x178998u);
    ctx->pc = 0x178994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178990u;
    // 0x178994: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x178990u, 0x178998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178998u;
label_178998:
    // 0x178998: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x178998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17899c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x17899cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1789a0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1789a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1789a4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1789a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1789a8: 0xc052c28  jal         func_14B0A0
    ctx->pc = 0x1789A8u;
    SET_GPR_U32(ctx, 31, 0x1789B0u);
    ctx->pc = 0x1789ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1789A8u;
    // 0x1789ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B0A0u, 0x1789A8u, 0x1789B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1789B0u;
label_1789b0:
    // 0x1789b0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1789b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1789b4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1789b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1789b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1789b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1789bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1789bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1789c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1789c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1789c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1789C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1789C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1789C4u;
        // 0x1789c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1789C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1789CCu;
    // 0x1789cc: 0x0  nop
    ctx->pc = 0x1789ccu;
    // NOP
    ctx->pc = 0x1789d0u;
}
