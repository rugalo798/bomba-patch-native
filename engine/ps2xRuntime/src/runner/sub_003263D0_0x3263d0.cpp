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

// Function: sub_003263D0
// Address: 0x3263d0 - 0x326440
void sub_003263D0_0x3263d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003263D0_0x3263d0");
#endif

    switch (ctx->pc) {
        case 0x3263d0u: goto label_3263d0;
        case 0x3263d4u: goto label_3263d4;
        case 0x3263d8u: goto label_3263d8;
        case 0x3263dcu: goto label_3263dc;
        case 0x3263e0u: goto label_3263e0;
        case 0x3263e4u: goto label_3263e4;
        case 0x3263e8u: goto label_3263e8;
        case 0x3263ecu: goto label_3263ec;
        case 0x3263f0u: goto label_3263f0;
        case 0x3263f4u: goto label_3263f4;
        case 0x3263f8u: goto label_3263f8;
        case 0x3263fcu: goto label_3263fc;
        case 0x326400u: goto label_326400;
        case 0x326404u: goto label_326404;
        case 0x326408u: goto label_326408;
        case 0x32640cu: goto label_32640c;
        case 0x326410u: goto label_326410;
        case 0x326414u: goto label_326414;
        case 0x326418u: goto label_326418;
        case 0x32641cu: goto label_32641c;
        case 0x326420u: goto label_326420;
        case 0x326424u: goto label_326424;
        case 0x326428u: goto label_326428;
        case 0x32642cu: goto label_32642c;
        case 0x326430u: goto label_326430;
        case 0x326434u: goto label_326434;
        case 0x326438u: goto label_326438;
        case 0x32643cu: goto label_32643c;
        default: break;
    }

    ctx->pc = 0x3263d0u;

label_3263d0:
    // 0x3263d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3263d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3263d4:
    // 0x3263d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3263d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_3263d8:
    // 0x3263d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3263d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3263dc:
    // 0x3263dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3263dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_3263e0:
    // 0x3263e0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3263e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3263e4:
    // 0x3263e4: 0x3c10003c  lui         $s0, 0x3C
    ctx->pc = 0x3263e4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)60 << 16));
label_3263e8:
    // 0x3263e8: 0x26106990  addiu       $s0, $s0, 0x6990
    ctx->pc = 0x3263e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 27024));
label_3263ec:
    // 0x3263ec: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x3263ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
label_3263f0:
    // 0x3263f0: 0x8c63f164  lw          $v1, -0xE9C($v1)
    ctx->pc = 0x3263f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294963556)));
label_3263f4:
    // 0x3263f4: 0x16230006  bne         $s1, $v1, . + 4 + (0x6 << 2)
label_3263f8:
    if (ctx->pc == 0x3263F8u) {
        ctx->pc = 0x3263FCu;
        goto label_3263fc;
    }
    ctx->pc = 0x3263F4u;
    {
        const bool branch_taken_0x3263f4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        if (branch_taken_0x3263f4) {
            ctx->pc = 0x326410u;
            goto label_326410;
        }
    }
    ctx->pc = 0x3263FCu;
label_3263fc:
    // 0x3263fc: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x3263fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_326400:
    // 0x326400: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_326404:
    if (ctx->pc == 0x326404u) {
        ctx->pc = 0x326408u;
        goto label_326408;
    }
    ctx->pc = 0x326400u;
    {
        const bool branch_taken_0x326400 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x326400) {
            ctx->pc = 0x326410u;
            goto label_326410;
        }
    }
    ctx->pc = 0x326408u;
label_326408:
    // 0x326408: 0x60f809  jalr        $v1
label_32640c:
    if (ctx->pc == 0x32640Cu) {
        ctx->pc = 0x326410u;
        goto label_326410;
    }
    ctx->pc = 0x326408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x326410u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326408u, 0x326410u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x326410u;
label_326410:
    // 0x326410: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x326410u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_326414:
    // 0x326414: 0x2a23000d  slti        $v1, $s1, 0xD
    ctx->pc = 0x326414u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
label_326418:
    // 0x326418: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
label_32641c:
    if (ctx->pc == 0x32641Cu) {
        ctx->pc = 0x32641Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326418u;
        // 0x32641c: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326420u;
        goto label_326420;
    }
    ctx->pc = 0x326418u;
    {
        const bool branch_taken_0x326418 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x32641Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326418u;
        // 0x32641c: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326418) {
            ctx->pc = 0x3263ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3263ec;
        }
    }
    ctx->pc = 0x326420u;
label_326420:
    // 0x326420: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x326420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_326424:
    // 0x326424: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x326424u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_326428:
    // 0x326428: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x326428u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_32642c:
    // 0x32642c: 0x3e00008  jr          $ra
label_326430:
    if (ctx->pc == 0x326430u) {
        ctx->pc = 0x326430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32642Cu;
        // 0x326430: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326434u;
        goto label_326434;
    }
    ctx->pc = 0x32642Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x326430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32642Cu;
        // 0x326430: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32642Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x326434u;
label_326434:
    // 0x326434: 0x0  nop
    ctx->pc = 0x326434u;
    // NOP
label_326438:
    // 0x326438: 0x0  nop
    ctx->pc = 0x326438u;
    // NOP
label_32643c:
    // 0x32643c: 0x0  nop
    ctx->pc = 0x32643cu;
    // NOP
    ctx->pc = 0x326440u;
}
