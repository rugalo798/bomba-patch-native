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

// Function: sub_00146190
// Address: 0x146190 - 0x1461e0
void sub_00146190_0x146190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146190_0x146190");
#endif

    switch (ctx->pc) {
        case 0x1461acu: goto label_1461ac;
        case 0x1461bcu: goto label_1461bc;
        default: break;
    }

    ctx->pc = 0x146190u;

    // 0x146190: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x146190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x146194: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x146194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x146198: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x146198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14619c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14619cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1461a0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1461a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1461a4: 0xc051878  jal         func_1461E0
    ctx->pc = 0x1461A4u;
    SET_GPR_U32(ctx, 31, 0x1461ACu);
    ctx->pc = 0x1461A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1461A4u;
    // 0x1461a8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1461E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1461E0u, 0x1461A4u, 0x1461ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1461ACu;
label_1461ac:
    // 0x1461ac: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1461acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1461b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1461b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1461b4: 0xc041716  jal         func_105C58
    ctx->pc = 0x1461B4u;
    SET_GPR_U32(ctx, 31, 0x1461BCu);
    ctx->pc = 0x1461B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1461B4u;
    // 0x1461b8: 0x2222821  addu        $a1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105C58u, 0x1461B4u, 0x1461BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1461BCu;
label_1461bc:
    // 0x1461bc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1461bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1461c0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1461c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1461c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1461c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1461c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1461c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1461cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1461CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1461D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1461CCu;
        // 0x1461d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1461CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1461D4u;
    // 0x1461d4: 0x0  nop
    ctx->pc = 0x1461d4u;
    // NOP
    // 0x1461d8: 0x0  nop
    ctx->pc = 0x1461d8u;
    // NOP
    // 0x1461dc: 0x0  nop
    ctx->pc = 0x1461dcu;
    // NOP
    ctx->pc = 0x1461e0u;
}
