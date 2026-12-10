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

// Function: sub_002B9950
// Address: 0x2b9950 - 0x2b99a0
void sub_002B9950_0x2b9950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B9950_0x2b9950");
#endif

    switch (ctx->pc) {
        case 0x2b9964u: goto label_2b9964;
        case 0x2b9970u: goto label_2b9970;
        case 0x2b9980u: goto label_2b9980;
        case 0x2b9988u: goto label_2b9988;
        default: break;
    }

    ctx->pc = 0x2b9950u;

    // 0x2b9950: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b9950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b9954: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b9954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b9958: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b9958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b995c: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x2B995Cu;
    SET_GPR_U32(ctx, 31, 0x2B9964u);
    ctx->pc = 0x2B9960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B995Cu;
    // 0x2b9960: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x2B995Cu, 0x2B9964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9964u;
label_2b9964:
    // 0x2b9964: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2b9964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9968: 0xc053d24  jal         func_14F490
    ctx->pc = 0x2B9968u;
    SET_GPR_U32(ctx, 31, 0x2B9970u);
    ctx->pc = 0x2B996Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9968u;
    // 0x2b996c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F490u, 0x2B9968u, 0x2B9970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9970u;
label_2b9970:
    // 0x2b9970: 0x10863c  dsll32      $s0, $s0, 24
    ctx->pc = 0x2b9970u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 24));
    // 0x2b9974: 0x10863f  dsra32      $s0, $s0, 24
    ctx->pc = 0x2b9974u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 24));
    // 0x2b9978: 0xc053d1c  jal         func_14F470
    ctx->pc = 0x2B9978u;
    SET_GPR_U32(ctx, 31, 0x2B9980u);
    ctx->pc = 0x2B997Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9978u;
    // 0x2b997c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F470u, 0x2B9978u, 0x2B9980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9980u;
label_2b9980:
    // 0x2b9980: 0xc053d2c  jal         func_14F4B0
    ctx->pc = 0x2B9980u;
    SET_GPR_U32(ctx, 31, 0x2B9988u);
    ctx->pc = 0x2B9984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9980u;
    // 0x2b9984: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4B0u, 0x2B9980u, 0x2B9988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9988u;
label_2b9988:
    // 0x2b9988: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b9988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b998c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b998cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b9990: 0x3e00008  jr          $ra
    ctx->pc = 0x2B9990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B9994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9990u;
        // 0x2b9994: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B9990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B9998u;
    // 0x2b9998: 0x0  nop
    ctx->pc = 0x2b9998u;
    // NOP
    // 0x2b999c: 0x0  nop
    ctx->pc = 0x2b999cu;
    // NOP
    ctx->pc = 0x2b99a0u;
}
