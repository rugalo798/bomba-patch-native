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

// Function: sub_001B7580
// Address: 0x1b7580 - 0x1b7640
void sub_001B7580_0x1b7580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7580_0x1b7580");
#endif

    switch (ctx->pc) {
        case 0x1b75a4u: goto label_1b75a4;
        case 0x1b75b0u: goto label_1b75b0;
        case 0x1b75c0u: goto label_1b75c0;
        case 0x1b75e4u: goto label_1b75e4;
        case 0x1b75ecu: goto label_1b75ec;
        case 0x1b75f4u: goto label_1b75f4;
        case 0x1b75fcu: goto label_1b75fc;
        case 0x1b7608u: goto label_1b7608;
        case 0x1b7610u: goto label_1b7610;
        case 0x1b7618u: goto label_1b7618;
        case 0x1b7620u: goto label_1b7620;
        default: break;
    }

    ctx->pc = 0x1b7580u;

    // 0x1b7580: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b7580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b7584: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1b7584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1b7588: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b7588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b758c: 0x27a40038  addiu       $a0, $sp, 0x38
    ctx->pc = 0x1b758cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1b7590: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b7590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b7594: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b7594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b7598: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x1b7598u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x1b759c: 0xc075490  jal         func_1D5240
    ctx->pc = 0x1B759Cu;
    SET_GPR_U32(ctx, 31, 0x1B75A4u);
    ctx->pc = 0x1B75A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B759Cu;
    // 0x1b75a0: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5240u, 0x1B759Cu, 0x1B75A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B75A4u;
label_1b75a4:
    // 0x1b75a4: 0x3c100051  lui         $s0, 0x51
    ctx->pc = 0x1b75a4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)81 << 16));
    // 0x1b75a8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b75a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b75ac: 0x261094e8  addiu       $s0, $s0, -0x6B18
    ctx->pc = 0x1b75acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294939880));
label_1b75b0:
    // 0x1b75b0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1b75b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b75b4: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1B75B4u;
    {
        const bool branch_taken_0x1b75b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b75b4) {
            ctx->pc = 0x1B7610u;
            goto label_1b7610;
        }
    }
    ctx->pc = 0x1B75BCu;
    // 0x1b75bc: 0x0  nop
    ctx->pc = 0x1b75bcu;
    // NOP
label_1b75c0:
    // 0x1b75c0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b75c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b75c4: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x1b75c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b75c8: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1b75c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1b75cc: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1B75CCu;
    {
        const bool branch_taken_0x1b75cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b75cc) {
            ctx->pc = 0x1B75B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b75b0;
        }
    }
    ctx->pc = 0x1B75D4u;
    // 0x1b75d4: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1b75d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1b75d8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1b75d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1b75dc: 0xc04825c  jal         func_120970
    ctx->pc = 0x1B75DCu;
    SET_GPR_U32(ctx, 31, 0x1B75E4u);
    ctx->pc = 0x1B75E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B75DCu;
    // 0x1b75e0: 0x24847500  addiu       $a0, $a0, 0x7500 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120970u, 0x1B75DCu, 0x1B75E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B75E4u;
label_1b75e4:
    // 0x1b75e4: 0xc06d760  jal         func_1B5D80
    ctx->pc = 0x1B75E4u;
    SET_GPR_U32(ctx, 31, 0x1B75ECu);
    ctx->pc = 0x1B5D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5D80u, 0x1B75E4u, 0x1B75ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B75ECu;
label_1b75ec:
    // 0x1b75ec: 0xc06df3c  jal         func_1B7CF0
    ctx->pc = 0x1B75ECu;
    SET_GPR_U32(ctx, 31, 0x1B75F4u);
    ctx->pc = 0x1B7CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7CF0u, 0x1B75ECu, 0x1B75F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B75F4u;
label_1b75f4:
    // 0x1b75f4: 0xc081854  jal         func_206150
    ctx->pc = 0x1B75F4u;
    SET_GPR_U32(ctx, 31, 0x1B75FCu);
    ctx->pc = 0x206150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206150u, 0x1B75F4u, 0x1B75FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B75FCu;
label_1b75fc:
    // 0x1b75fc: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1b75fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1b7600: 0xc073428  jal         func_1CD0A0
    ctx->pc = 0x1B7600u;
    SET_GPR_U32(ctx, 31, 0x1B7608u);
    ctx->pc = 0x1B7604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7600u;
    // 0x1b7604: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD0A0u, 0x1B7600u, 0x1B7608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7608u;
label_1b7608:
    // 0x1b7608: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B7608u;
    {
        const bool branch_taken_0x1b7608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7608) {
            ctx->pc = 0x1B7620u;
            goto label_1b7620;
        }
    }
    ctx->pc = 0x1B7610u;
label_1b7610:
    // 0x1b7610: 0xc06de74  jal         func_1B79D0
    ctx->pc = 0x1B7610u;
    SET_GPR_U32(ctx, 31, 0x1B7618u);
    ctx->pc = 0x1B79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B79D0u, 0x1B7610u, 0x1B7618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7618u;
label_1b7618:
    // 0x1b7618: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1B7618u;
    {
        const bool branch_taken_0x1b7618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B761Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7618u;
        // 0x1b761c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7618) {
            ctx->pc = 0x1B75C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b75c0;
        }
    }
    ctx->pc = 0x1B7620u;
label_1b7620:
    // 0x1b7620: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b7620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b7624: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b7624u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b7628: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b7628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b762c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B762Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B762Cu;
        // 0x1b7630: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B762Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7634u;
    // 0x1b7634: 0x0  nop
    ctx->pc = 0x1b7634u;
    // NOP
    // 0x1b7638: 0x0  nop
    ctx->pc = 0x1b7638u;
    // NOP
    // 0x1b763c: 0x0  nop
    ctx->pc = 0x1b763cu;
    // NOP
    ctx->pc = 0x1b7640u;
}
