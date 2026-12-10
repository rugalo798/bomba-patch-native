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

// Function: sub_001E8550
// Address: 0x1e8550 - 0x1e85c0
void sub_001E8550_0x1e8550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8550_0x1e8550");
#endif

    switch (ctx->pc) {
        case 0x1e8550u: goto label_1e8550;
        case 0x1e8554u: goto label_1e8554;
        case 0x1e8558u: goto label_1e8558;
        case 0x1e855cu: goto label_1e855c;
        case 0x1e8560u: goto label_1e8560;
        case 0x1e8564u: goto label_1e8564;
        case 0x1e8568u: goto label_1e8568;
        case 0x1e856cu: goto label_1e856c;
        case 0x1e8570u: goto label_1e8570;
        case 0x1e8574u: goto label_1e8574;
        case 0x1e8578u: goto label_1e8578;
        case 0x1e857cu: goto label_1e857c;
        case 0x1e8580u: goto label_1e8580;
        case 0x1e8584u: goto label_1e8584;
        case 0x1e8588u: goto label_1e8588;
        case 0x1e858cu: goto label_1e858c;
        case 0x1e8590u: goto label_1e8590;
        case 0x1e8594u: goto label_1e8594;
        case 0x1e8598u: goto label_1e8598;
        case 0x1e859cu: goto label_1e859c;
        case 0x1e85a0u: goto label_1e85a0;
        case 0x1e85a4u: goto label_1e85a4;
        case 0x1e85a8u: goto label_1e85a8;
        case 0x1e85acu: goto label_1e85ac;
        case 0x1e85b0u: goto label_1e85b0;
        case 0x1e85b4u: goto label_1e85b4;
        case 0x1e85b8u: goto label_1e85b8;
        case 0x1e85bcu: goto label_1e85bc;
        default: break;
    }

    ctx->pc = 0x1e8550u;

label_1e8550:
    // 0x1e8550: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e8550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1e8554:
    // 0x1e8554: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e8554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1e8558:
    // 0x1e8558: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e8558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1e855c:
    // 0x1e855c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e855cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e8560:
    // 0x1e8560: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
label_1e8564:
    if (ctx->pc == 0x1E8564u) {
        ctx->pc = 0x1E8564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8560u;
        // 0x1e8564: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E8568u;
        goto label_1e8568;
    }
    ctx->pc = 0x1E8560u;
    {
        const bool branch_taken_0x1e8560 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8560u;
        // 0x1e8564: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8560) {
            ctx->pc = 0x1E85A0u;
            goto label_1e85a0;
        }
    }
    ctx->pc = 0x1E8568u;
label_1e8568:
    // 0x1e8568: 0xc0785dc  jal         func_1E1770
label_1e856c:
    if (ctx->pc == 0x1E856Cu) {
        ctx->pc = 0x1E856Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8568u;
        // 0x1e856c: 0x8e240048  lw          $a0, 0x48($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E8570u;
        goto label_1e8570;
    }
    ctx->pc = 0x1E8568u;
    SET_GPR_U32(ctx, 31, 0x1E8570u);
    ctx->pc = 0x1E856Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8568u;
    // 0x1e856c: 0x8e240048  lw          $a0, 0x48($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1770u, 0x1E8568u, 0x1E8570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8570u;
label_1e8570:
    // 0x1e8570: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x1e8570u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_1e8574:
    // 0x1e8574: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_1e8578:
    if (ctx->pc == 0x1E8578u) {
        ctx->pc = 0x1E857Cu;
        goto label_1e857c;
    }
    ctx->pc = 0x1E8574u;
    {
        const bool branch_taken_0x1e8574 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8574) {
            ctx->pc = 0x1E8598u;
            goto label_1e8598;
        }
    }
    ctx->pc = 0x1E857Cu;
label_1e857c:
    // 0x1e857c: 0x8c820044  lw          $v0, 0x44($a0)
    ctx->pc = 0x1e857cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_1e8580:
    // 0x1e8580: 0x40f809  jalr        $v0
label_1e8584:
    if (ctx->pc == 0x1E8584u) {
        ctx->pc = 0x1E8584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8580u;
        // 0x1e8584: 0x8c900038  lw          $s0, 0x38($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E8588u;
        goto label_1e8588;
    }
    ctx->pc = 0x1E8580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E8588u);
        ctx->pc = 0x1E8584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8580u;
        // 0x1e8584: 0x8c900038  lw          $s0, 0x38($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8580u, 0x1E8588u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E8588u;
label_1e8588:
    // 0x1e8588: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e8588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e858c:
    // 0x1e858c: 0x0  nop
    ctx->pc = 0x1e858cu;
    // NOP
label_1e8590:
    // 0x1e8590: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
label_1e8594:
    if (ctx->pc == 0x1E8594u) {
        ctx->pc = 0x1E8598u;
        goto label_1e8598;
    }
    ctx->pc = 0x1E8590u;
    {
        const bool branch_taken_0x1e8590 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8590) {
            ctx->pc = 0x1E857Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e857c;
        }
    }
    ctx->pc = 0x1E8598u;
label_1e8598:
    // 0x1e8598: 0xc07a9b4  jal         func_1EA6D0
label_1e859c:
    if (ctx->pc == 0x1E859Cu) {
        ctx->pc = 0x1E859Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8598u;
        // 0x1e859c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E85A0u;
        goto label_1e85a0;
    }
    ctx->pc = 0x1E8598u;
    SET_GPR_U32(ctx, 31, 0x1E85A0u);
    ctx->pc = 0x1E859Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8598u;
    // 0x1e859c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA6D0u, 0x1E8598u, 0x1E85A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E85A0u;
label_1e85a0:
    // 0x1e85a0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e85a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1e85a4:
    // 0x1e85a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e85a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1e85a8:
    // 0x1e85a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e85a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1e85ac:
    // 0x1e85ac: 0x3e00008  jr          $ra
label_1e85b0:
    if (ctx->pc == 0x1E85B0u) {
        ctx->pc = 0x1E85B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E85ACu;
        // 0x1e85b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E85B4u;
        goto label_1e85b4;
    }
    ctx->pc = 0x1E85ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E85B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E85ACu;
        // 0x1e85b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E85ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E85B4u;
label_1e85b4:
    // 0x1e85b4: 0x0  nop
    ctx->pc = 0x1e85b4u;
    // NOP
label_1e85b8:
    // 0x1e85b8: 0x0  nop
    ctx->pc = 0x1e85b8u;
    // NOP
label_1e85bc:
    // 0x1e85bc: 0x0  nop
    ctx->pc = 0x1e85bcu;
    // NOP
    ctx->pc = 0x1e85c0u;
}
