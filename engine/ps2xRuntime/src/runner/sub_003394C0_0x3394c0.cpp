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

// Function: sub_003394C0
// Address: 0x3394c0 - 0x339510
void sub_003394C0_0x3394c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003394C0_0x3394c0");
#endif

    switch (ctx->pc) {
        case 0x3394ecu: goto label_3394ec;
        case 0x3394f8u: goto label_3394f8;
        default: break;
    }

    ctx->pc = 0x3394c0u;

    // 0x3394c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3394c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3394c4: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x3394c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
    // 0x3394c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3394c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3394cc: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x3394ccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x3394d0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3394d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3394d4: 0x24a59170  addiu       $a1, $a1, -0x6E90
    ctx->pc = 0x3394d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938992));
    // 0x3394d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3394d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3394dc: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x3394dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3394e0: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x3394e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x3394e4: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x3394E4u;
    SET_GPR_U32(ctx, 31, 0x3394ECu);
    ctx->pc = 0x3394E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3394E4u;
    // 0x3394e8: 0x24e76cf8  addiu       $a3, $a3, 0x6CF8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x3394E4u, 0x3394ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3394ECu;
label_3394ec:
    // 0x3394ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3394ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3394f0: 0xc0c71b8  jal         func_31C6E0
    ctx->pc = 0x3394F0u;
    SET_GPR_U32(ctx, 31, 0x3394F8u);
    ctx->pc = 0x3394F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3394F0u;
    // 0x3394f4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6E0u, 0x3394F0u, 0x3394F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3394F8u;
label_3394f8:
    // 0x3394f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3394f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3394fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3394fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x339500: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x339500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x339504: 0x3e00008  jr          $ra
    ctx->pc = 0x339504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x339508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339504u;
        // 0x339508: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x339504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33950Cu;
    // 0x33950c: 0x0  nop
    ctx->pc = 0x33950cu;
    // NOP
    ctx->pc = 0x339510u;
}
