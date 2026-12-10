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

// Function: sub_001785C0
// Address: 0x1785c0 - 0x178630
void sub_001785C0_0x1785c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001785C0_0x1785c0");
#endif

    switch (ctx->pc) {
        case 0x1785ecu: goto label_1785ec;
        case 0x1785f8u: goto label_1785f8;
        case 0x178610u: goto label_178610;
        default: break;
    }

    ctx->pc = 0x1785c0u;

    // 0x1785c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1785c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1785c4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1785c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1785c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1785c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1785cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1785ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1785d0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1785d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1785d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1785d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1785d8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1785d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1785dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1785dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1785e0: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x1785e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1785e4: 0xc050250  jal         func_140940
    ctx->pc = 0x1785E4u;
    SET_GPR_U32(ctx, 31, 0x1785ECu);
    ctx->pc = 0x1785E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1785E4u;
    // 0x1785e8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1785E4u, 0x1785ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1785ECu;
label_1785ec:
    // 0x1785ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1785ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1785f0: 0xc050250  jal         func_140940
    ctx->pc = 0x1785F0u;
    SET_GPR_U32(ctx, 31, 0x1785F8u);
    ctx->pc = 0x1785F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1785F0u;
    // 0x1785f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1785F0u, 0x1785F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1785F8u;
label_1785f8:
    // 0x1785f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1785f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1785fc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1785fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178600: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x178600u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178604: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x178604u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178608: 0xc052ba4  jal         func_14AE90
    ctx->pc = 0x178608u;
    SET_GPR_U32(ctx, 31, 0x178610u);
    ctx->pc = 0x17860Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178608u;
    // 0x17860c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14AE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14AE90u, 0x178608u, 0x178610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178610u;
label_178610:
    // 0x178610: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x178610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x178614: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x178614u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x178618: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x178618u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17861c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17861cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x178620: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x178620u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x178624: 0x3e00008  jr          $ra
    ctx->pc = 0x178624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x178628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178624u;
        // 0x178628: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17862Cu;
    // 0x17862c: 0x0  nop
    ctx->pc = 0x17862cu;
    // NOP
    ctx->pc = 0x178630u;
}
