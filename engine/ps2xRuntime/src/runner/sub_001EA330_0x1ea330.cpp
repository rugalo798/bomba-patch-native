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

// Function: sub_001EA330
// Address: 0x1ea330 - 0x1ea3c0
void sub_001EA330_0x1ea330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA330_0x1ea330");
#endif

    switch (ctx->pc) {
        case 0x1ea330u: goto label_1ea330;
        case 0x1ea334u: goto label_1ea334;
        case 0x1ea338u: goto label_1ea338;
        case 0x1ea33cu: goto label_1ea33c;
        case 0x1ea340u: goto label_1ea340;
        case 0x1ea344u: goto label_1ea344;
        case 0x1ea348u: goto label_1ea348;
        case 0x1ea34cu: goto label_1ea34c;
        case 0x1ea350u: goto label_1ea350;
        case 0x1ea354u: goto label_1ea354;
        case 0x1ea358u: goto label_1ea358;
        case 0x1ea35cu: goto label_1ea35c;
        case 0x1ea360u: goto label_1ea360;
        case 0x1ea364u: goto label_1ea364;
        case 0x1ea368u: goto label_1ea368;
        case 0x1ea36cu: goto label_1ea36c;
        case 0x1ea370u: goto label_1ea370;
        case 0x1ea374u: goto label_1ea374;
        case 0x1ea378u: goto label_1ea378;
        case 0x1ea37cu: goto label_1ea37c;
        case 0x1ea380u: goto label_1ea380;
        case 0x1ea384u: goto label_1ea384;
        case 0x1ea388u: goto label_1ea388;
        case 0x1ea38cu: goto label_1ea38c;
        case 0x1ea390u: goto label_1ea390;
        case 0x1ea394u: goto label_1ea394;
        case 0x1ea398u: goto label_1ea398;
        case 0x1ea39cu: goto label_1ea39c;
        case 0x1ea3a0u: goto label_1ea3a0;
        case 0x1ea3a4u: goto label_1ea3a4;
        case 0x1ea3a8u: goto label_1ea3a8;
        case 0x1ea3acu: goto label_1ea3ac;
        case 0x1ea3b0u: goto label_1ea3b0;
        case 0x1ea3b4u: goto label_1ea3b4;
        case 0x1ea3b8u: goto label_1ea3b8;
        case 0x1ea3bcu: goto label_1ea3bc;
        default: break;
    }

    ctx->pc = 0x1ea330u;

label_1ea330:
    // 0x1ea330: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_1ea334:
    if (ctx->pc == 0x1EA334u) {
        ctx->pc = 0x1EA338u;
        goto label_1ea338;
    }
    ctx->pc = 0x1EA330u;
    {
        const bool branch_taken_0x1ea330 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea330) {
            ctx->pc = 0x1EA348u;
            goto label_1ea348;
        }
    }
    ctx->pc = 0x1EA338u;
label_1ea338:
    // 0x1ea338: 0xe48c0018  swc1        $f12, 0x18($a0)
    ctx->pc = 0x1ea338u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
label_1ea33c:
    // 0x1ea33c: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x1ea33cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
label_1ea340:
    // 0x1ea340: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1ea340u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
label_1ea344:
    // 0x1ea344: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x1ea344u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
label_1ea348:
    // 0x1ea348: 0x3e00008  jr          $ra
label_1ea34c:
    if (ctx->pc == 0x1EA34Cu) {
        ctx->pc = 0x1EA350u;
        goto label_1ea350;
    }
    ctx->pc = 0x1EA348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA350u;
label_1ea350:
    // 0x1ea350: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ea350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1ea354:
    // 0x1ea354: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1ea354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_1ea358:
    // 0x1ea358: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ea358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1ea35c:
    // 0x1ea35c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ea35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1ea360:
    // 0x1ea360: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1ea360u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1ea364:
    // 0x1ea364: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
label_1ea368:
    if (ctx->pc == 0x1EA368u) {
        ctx->pc = 0x1EA368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA364u;
        // 0x1ea368: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EA36Cu;
        goto label_1ea36c;
    }
    ctx->pc = 0x1EA364u;
    {
        const bool branch_taken_0x1ea364 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA364u;
        // 0x1ea368: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea364) {
            ctx->pc = 0x1EA3A0u;
            goto label_1ea3a0;
        }
    }
    ctx->pc = 0x1EA36Cu;
label_1ea36c:
    // 0x1ea36c: 0x8e44002c  lw          $a0, 0x2C($s2)
    ctx->pc = 0x1ea36cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_1ea370:
    // 0x1ea370: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
label_1ea374:
    if (ctx->pc == 0x1EA374u) {
        ctx->pc = 0x1EA374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA370u;
        // 0x1ea374: 0x2651002c  addiu       $s1, $s2, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EA378u;
        goto label_1ea378;
    }
    ctx->pc = 0x1EA370u;
    {
        const bool branch_taken_0x1ea370 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA370u;
        // 0x1ea374: 0x2651002c  addiu       $s1, $s2, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea370) {
            ctx->pc = 0x1EA398u;
            goto label_1ea398;
        }
    }
    ctx->pc = 0x1EA378u;
label_1ea378:
    // 0x1ea378: 0x8c820044  lw          $v0, 0x44($a0)
    ctx->pc = 0x1ea378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_1ea37c:
    // 0x1ea37c: 0x40f809  jalr        $v0
label_1ea380:
    if (ctx->pc == 0x1EA380u) {
        ctx->pc = 0x1EA380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA37Cu;
        // 0x1ea380: 0x8c900038  lw          $s0, 0x38($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EA384u;
        goto label_1ea384;
    }
    ctx->pc = 0x1EA37Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1EA384u);
        ctx->pc = 0x1EA380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA37Cu;
        // 0x1ea380: 0x8c900038  lw          $s0, 0x38($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA37Cu, 0x1EA384u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1EA384u;
label_1ea384:
    // 0x1ea384: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ea384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ea388:
    // 0x1ea388: 0x0  nop
    ctx->pc = 0x1ea388u;
    // NOP
label_1ea38c:
    // 0x1ea38c: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
label_1ea390:
    if (ctx->pc == 0x1EA390u) {
        ctx->pc = 0x1EA394u;
        goto label_1ea394;
    }
    ctx->pc = 0x1EA38Cu;
    {
        const bool branch_taken_0x1ea38c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ea38c) {
            ctx->pc = 0x1EA378u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ea378;
        }
    }
    ctx->pc = 0x1EA394u;
label_1ea394:
    // 0x1ea394: 0x0  nop
    ctx->pc = 0x1ea394u;
    // NOP
label_1ea398:
    // 0x1ea398: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x1ea398u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_1ea39c:
    // 0x1ea39c: 0xae400030  sw          $zero, 0x30($s2)
    ctx->pc = 0x1ea39cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 0));
label_1ea3a0:
    // 0x1ea3a0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1ea3a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1ea3a4:
    // 0x1ea3a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ea3a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1ea3a8:
    // 0x1ea3a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ea3a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1ea3ac:
    // 0x1ea3ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ea3acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1ea3b0:
    // 0x1ea3b0: 0x3e00008  jr          $ra
label_1ea3b4:
    if (ctx->pc == 0x1EA3B4u) {
        ctx->pc = 0x1EA3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA3B0u;
        // 0x1ea3b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EA3B8u;
        goto label_1ea3b8;
    }
    ctx->pc = 0x1EA3B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EA3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA3B0u;
        // 0x1ea3b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA3B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA3B8u;
label_1ea3b8:
    // 0x1ea3b8: 0x0  nop
    ctx->pc = 0x1ea3b8u;
    // NOP
label_1ea3bc:
    // 0x1ea3bc: 0x0  nop
    ctx->pc = 0x1ea3bcu;
    // NOP
    ctx->pc = 0x1ea3c0u;
}
