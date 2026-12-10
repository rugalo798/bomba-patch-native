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

// Function: sub_002F24D0
// Address: 0x2f24d0 - 0x2f2520
void sub_002F24D0_0x2f24d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F24D0_0x2f24d0");
#endif

    switch (ctx->pc) {
        case 0x2f24ecu: goto label_2f24ec;
        default: break;
    }

    ctx->pc = 0x2f24d0u;

    // 0x2f24d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2f24d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2f24d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2f24d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2f24d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f24d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2f24dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f24dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f24e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2f24e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f24e4: 0xc0ac2f4  jal         func_2B0BD0
    ctx->pc = 0x2F24E4u;
    SET_GPR_U32(ctx, 31, 0x2F24ECu);
    ctx->pc = 0x2F24E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F24E4u;
    // 0x2f24e8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0BD0u, 0x2F24E4u, 0x2F24ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F24ECu;
label_2f24ec:
    // 0x2f24ec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2f24ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f24f0: 0x31143  sra         $v0, $v1, 5
    ctx->pc = 0x2f24f0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 5));
    // 0x2f24f4: 0x30440001  andi        $a0, $v0, 0x1
    ctx->pc = 0x2f24f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2f24f8: 0x3063001f  andi        $v1, $v1, 0x1F
    ctx->pc = 0x2f24f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x2f24fc: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x2f24fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x2f2500: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f2500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f2504: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2f2504u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x2f2508: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2f2508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f250c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f250cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f2510: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f2510u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f2514: 0x3e00008  jr          $ra
    ctx->pc = 0x2F2514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2514u;
        // 0x2f2518: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F251Cu;
    // 0x2f251c: 0x0  nop
    ctx->pc = 0x2f251cu;
    // NOP
    ctx->pc = 0x2f2520u;
}
