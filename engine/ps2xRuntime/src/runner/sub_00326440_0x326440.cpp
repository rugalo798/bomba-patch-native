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

// Function: sub_00326440
// Address: 0x326440 - 0x3264b0
void sub_00326440_0x326440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00326440_0x326440");
#endif

    switch (ctx->pc) {
        case 0x326440u: goto label_326440;
        case 0x326444u: goto label_326444;
        case 0x326448u: goto label_326448;
        case 0x32644cu: goto label_32644c;
        case 0x326450u: goto label_326450;
        case 0x326454u: goto label_326454;
        case 0x326458u: goto label_326458;
        case 0x32645cu: goto label_32645c;
        case 0x326460u: goto label_326460;
        case 0x326464u: goto label_326464;
        case 0x326468u: goto label_326468;
        case 0x32646cu: goto label_32646c;
        case 0x326470u: goto label_326470;
        case 0x326474u: goto label_326474;
        case 0x326478u: goto label_326478;
        case 0x32647cu: goto label_32647c;
        case 0x326480u: goto label_326480;
        case 0x326484u: goto label_326484;
        case 0x326488u: goto label_326488;
        case 0x32648cu: goto label_32648c;
        case 0x326490u: goto label_326490;
        case 0x326494u: goto label_326494;
        case 0x326498u: goto label_326498;
        case 0x32649cu: goto label_32649c;
        case 0x3264a0u: goto label_3264a0;
        case 0x3264a4u: goto label_3264a4;
        case 0x3264a8u: goto label_3264a8;
        case 0x3264acu: goto label_3264ac;
        default: break;
    }

    ctx->pc = 0x326440u;

label_326440:
    // 0x326440: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x326440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_326444:
    // 0x326444: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x326444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_326448:
    // 0x326448: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x326448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_32644c:
    // 0x32644c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32644cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_326450:
    // 0x326450: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x326450u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_326454:
    // 0x326454: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x326454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_326458:
    // 0x326458: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x326458u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32645c:
    // 0x32645c: 0x3c10003c  lui         $s0, 0x3C
    ctx->pc = 0x32645cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)60 << 16));
label_326460:
    // 0x326460: 0x26106990  addiu       $s0, $s0, 0x6990
    ctx->pc = 0x326460u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 27024));
label_326464:
    // 0x326464: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x326464u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
label_326468:
    // 0x326468: 0x8c63f164  lw          $v1, -0xE9C($v1)
    ctx->pc = 0x326468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294963556)));
label_32646c:
    // 0x32646c: 0x16230006  bne         $s1, $v1, . + 4 + (0x6 << 2)
label_326470:
    if (ctx->pc == 0x326470u) {
        ctx->pc = 0x326474u;
        goto label_326474;
    }
    ctx->pc = 0x32646Cu;
    {
        const bool branch_taken_0x32646c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        if (branch_taken_0x32646c) {
            ctx->pc = 0x326488u;
            goto label_326488;
        }
    }
    ctx->pc = 0x326474u;
label_326474:
    // 0x326474: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x326474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_326478:
    // 0x326478: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_32647c:
    if (ctx->pc == 0x32647Cu) {
        ctx->pc = 0x326480u;
        goto label_326480;
    }
    ctx->pc = 0x326478u;
    {
        const bool branch_taken_0x326478 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x326478) {
            ctx->pc = 0x326488u;
            goto label_326488;
        }
    }
    ctx->pc = 0x326480u;
label_326480:
    // 0x326480: 0x60f809  jalr        $v1
label_326484:
    if (ctx->pc == 0x326484u) {
        ctx->pc = 0x326484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326480u;
        // 0x326484: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326488u;
        goto label_326488;
    }
    ctx->pc = 0x326480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x326488u);
        ctx->pc = 0x326484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326480u;
        // 0x326484: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326480u, 0x326488u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x326488u;
label_326488:
    // 0x326488: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x326488u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_32648c:
    // 0x32648c: 0x2a23000d  slti        $v1, $s1, 0xD
    ctx->pc = 0x32648cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
label_326490:
    // 0x326490: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
label_326494:
    if (ctx->pc == 0x326494u) {
        ctx->pc = 0x326494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326490u;
        // 0x326494: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326498u;
        goto label_326498;
    }
    ctx->pc = 0x326490u;
    {
        const bool branch_taken_0x326490 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x326494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326490u;
        // 0x326494: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326490) {
            ctx->pc = 0x326464u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_326464;
        }
    }
    ctx->pc = 0x326498u;
label_326498:
    // 0x326498: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x326498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_32649c:
    // 0x32649c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x32649cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3264a0:
    // 0x3264a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3264a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3264a4:
    // 0x3264a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3264a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_3264a8:
    // 0x3264a8: 0x3e00008  jr          $ra
label_3264ac:
    if (ctx->pc == 0x3264ACu) {
        ctx->pc = 0x3264ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3264A8u;
        // 0x3264ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3264B0u;
        goto label_fallthrough_0x3264a8;
    }
    ctx->pc = 0x3264A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3264ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3264A8u;
        // 0x3264ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3264A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3264a8:
    ctx->pc = 0x3264B0u;
}
