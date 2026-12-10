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

// Function: sub_001E8450
// Address: 0x1e8450 - 0x1e84d0
void sub_001E8450_0x1e8450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8450_0x1e8450");
#endif

    switch (ctx->pc) {
        case 0x1e8450u: goto label_1e8450;
        case 0x1e8454u: goto label_1e8454;
        case 0x1e8458u: goto label_1e8458;
        case 0x1e845cu: goto label_1e845c;
        case 0x1e8460u: goto label_1e8460;
        case 0x1e8464u: goto label_1e8464;
        case 0x1e8468u: goto label_1e8468;
        case 0x1e846cu: goto label_1e846c;
        case 0x1e8470u: goto label_1e8470;
        case 0x1e8474u: goto label_1e8474;
        case 0x1e8478u: goto label_1e8478;
        case 0x1e847cu: goto label_1e847c;
        case 0x1e8480u: goto label_1e8480;
        case 0x1e8484u: goto label_1e8484;
        case 0x1e8488u: goto label_1e8488;
        case 0x1e848cu: goto label_1e848c;
        case 0x1e8490u: goto label_1e8490;
        case 0x1e8494u: goto label_1e8494;
        case 0x1e8498u: goto label_1e8498;
        case 0x1e849cu: goto label_1e849c;
        case 0x1e84a0u: goto label_1e84a0;
        case 0x1e84a4u: goto label_1e84a4;
        case 0x1e84a8u: goto label_1e84a8;
        case 0x1e84acu: goto label_1e84ac;
        case 0x1e84b0u: goto label_1e84b0;
        case 0x1e84b4u: goto label_1e84b4;
        case 0x1e84b8u: goto label_1e84b8;
        case 0x1e84bcu: goto label_1e84bc;
        case 0x1e84c0u: goto label_1e84c0;
        case 0x1e84c4u: goto label_1e84c4;
        case 0x1e84c8u: goto label_1e84c8;
        case 0x1e84ccu: goto label_1e84cc;
        default: break;
    }

    ctx->pc = 0x1e8450u;

label_1e8450:
    // 0x1e8450: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e8450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1e8454:
    // 0x1e8454: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e8454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1e8458:
    // 0x1e8458: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e8458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1e845c:
    // 0x1e845c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e845cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e8460:
    // 0x1e8460: 0x12200013  beqz        $s1, . + 4 + (0x13 << 2)
label_1e8464:
    if (ctx->pc == 0x1E8464u) {
        ctx->pc = 0x1E8464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8460u;
        // 0x1e8464: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E8468u;
        goto label_1e8468;
    }
    ctx->pc = 0x1E8460u;
    {
        const bool branch_taken_0x1e8460 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8460u;
        // 0x1e8464: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8460) {
            ctx->pc = 0x1E84B0u;
            goto label_1e84b0;
        }
    }
    ctx->pc = 0x1E8468u;
label_1e8468:
    // 0x1e8468: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x1e8468u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_1e846c:
    // 0x1e846c: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x1e846cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1e8470:
    // 0x1e8470: 0x1483000f  bne         $a0, $v1, . + 4 + (0xF << 2)
label_1e8474:
    if (ctx->pc == 0x1E8474u) {
        ctx->pc = 0x1E8478u;
        goto label_1e8478;
    }
    ctx->pc = 0x1E8470u;
    {
        const bool branch_taken_0x1e8470 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e8470) {
            ctx->pc = 0x1E84B0u;
            goto label_1e84b0;
        }
    }
    ctx->pc = 0x1E8478u;
label_1e8478:
    // 0x1e8478: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x1e8478u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_1e847c:
    // 0x1e847c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_1e8480:
    if (ctx->pc == 0x1E8480u) {
        ctx->pc = 0x1E8484u;
        goto label_1e8484;
    }
    ctx->pc = 0x1E847Cu;
    {
        const bool branch_taken_0x1e847c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e847c) {
            ctx->pc = 0x1E84A0u;
            goto label_1e84a0;
        }
    }
    ctx->pc = 0x1E8484u;
label_1e8484:
    // 0x1e8484: 0x8c820044  lw          $v0, 0x44($a0)
    ctx->pc = 0x1e8484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_1e8488:
    // 0x1e8488: 0x40f809  jalr        $v0
label_1e848c:
    if (ctx->pc == 0x1E848Cu) {
        ctx->pc = 0x1E848Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8488u;
        // 0x1e848c: 0x8c900038  lw          $s0, 0x38($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E8490u;
        goto label_1e8490;
    }
    ctx->pc = 0x1E8488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E8490u);
        ctx->pc = 0x1E848Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8488u;
        // 0x1e848c: 0x8c900038  lw          $s0, 0x38($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8488u, 0x1E8490u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E8490u;
label_1e8490:
    // 0x1e8490: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e8490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e8494:
    // 0x1e8494: 0x0  nop
    ctx->pc = 0x1e8494u;
    // NOP
label_1e8498:
    // 0x1e8498: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
label_1e849c:
    if (ctx->pc == 0x1E849Cu) {
        ctx->pc = 0x1E84A0u;
        goto label_1e84a0;
    }
    ctx->pc = 0x1E8498u;
    {
        const bool branch_taken_0x1e8498 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8498) {
            ctx->pc = 0x1E8484u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e8484;
        }
    }
    ctx->pc = 0x1E84A0u;
label_1e84a0:
    // 0x1e84a0: 0xc0738dc  jal         func_1CE370
label_1e84a4:
    if (ctx->pc == 0x1E84A4u) {
        ctx->pc = 0x1E84A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E84A0u;
        // 0x1e84a4: 0x8e240048  lw          $a0, 0x48($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E84A8u;
        goto label_1e84a8;
    }
    ctx->pc = 0x1E84A0u;
    SET_GPR_U32(ctx, 31, 0x1E84A8u);
    ctx->pc = 0x1E84A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E84A0u;
    // 0x1e84a4: 0x8e240048  lw          $a0, 0x48($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE370u, 0x1E84A0u, 0x1E84A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E84A8u;
label_1e84a8:
    // 0x1e84a8: 0xc07a9cc  jal         func_1EA730
label_1e84ac:
    if (ctx->pc == 0x1E84ACu) {
        ctx->pc = 0x1E84ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E84A8u;
        // 0x1e84ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E84B0u;
        goto label_1e84b0;
    }
    ctx->pc = 0x1E84A8u;
    SET_GPR_U32(ctx, 31, 0x1E84B0u);
    ctx->pc = 0x1E84ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E84A8u;
    // 0x1e84ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA730u, 0x1E84A8u, 0x1E84B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E84B0u;
label_1e84b0:
    // 0x1e84b0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e84b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1e84b4:
    // 0x1e84b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e84b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1e84b8:
    // 0x1e84b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e84b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1e84bc:
    // 0x1e84bc: 0x3e00008  jr          $ra
label_1e84c0:
    if (ctx->pc == 0x1E84C0u) {
        ctx->pc = 0x1E84C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E84BCu;
        // 0x1e84c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E84C4u;
        goto label_1e84c4;
    }
    ctx->pc = 0x1E84BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E84C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E84BCu;
        // 0x1e84c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E84BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E84C4u;
label_1e84c4:
    // 0x1e84c4: 0x0  nop
    ctx->pc = 0x1e84c4u;
    // NOP
label_1e84c8:
    // 0x1e84c8: 0x0  nop
    ctx->pc = 0x1e84c8u;
    // NOP
label_1e84cc:
    // 0x1e84cc: 0x0  nop
    ctx->pc = 0x1e84ccu;
    // NOP
    ctx->pc = 0x1e84d0u;
}
