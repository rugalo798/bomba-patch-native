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

// Function: sub_001E9240
// Address: 0x1e9240 - 0x1e92e0
void sub_001E9240_0x1e9240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E9240_0x1e9240");
#endif

    switch (ctx->pc) {
        case 0x1e9240u: goto label_1e9240;
        case 0x1e9244u: goto label_1e9244;
        case 0x1e9248u: goto label_1e9248;
        case 0x1e924cu: goto label_1e924c;
        case 0x1e9250u: goto label_1e9250;
        case 0x1e9254u: goto label_1e9254;
        case 0x1e9258u: goto label_1e9258;
        case 0x1e925cu: goto label_1e925c;
        case 0x1e9260u: goto label_1e9260;
        case 0x1e9264u: goto label_1e9264;
        case 0x1e9268u: goto label_1e9268;
        case 0x1e926cu: goto label_1e926c;
        case 0x1e9270u: goto label_1e9270;
        case 0x1e9274u: goto label_1e9274;
        case 0x1e9278u: goto label_1e9278;
        case 0x1e927cu: goto label_1e927c;
        case 0x1e9280u: goto label_1e9280;
        case 0x1e9284u: goto label_1e9284;
        case 0x1e9288u: goto label_1e9288;
        case 0x1e928cu: goto label_1e928c;
        case 0x1e9290u: goto label_1e9290;
        case 0x1e9294u: goto label_1e9294;
        case 0x1e9298u: goto label_1e9298;
        case 0x1e929cu: goto label_1e929c;
        case 0x1e92a0u: goto label_1e92a0;
        case 0x1e92a4u: goto label_1e92a4;
        case 0x1e92a8u: goto label_1e92a8;
        case 0x1e92acu: goto label_1e92ac;
        case 0x1e92b0u: goto label_1e92b0;
        case 0x1e92b4u: goto label_1e92b4;
        case 0x1e92b8u: goto label_1e92b8;
        case 0x1e92bcu: goto label_1e92bc;
        case 0x1e92c0u: goto label_1e92c0;
        case 0x1e92c4u: goto label_1e92c4;
        case 0x1e92c8u: goto label_1e92c8;
        case 0x1e92ccu: goto label_1e92cc;
        case 0x1e92d0u: goto label_1e92d0;
        case 0x1e92d4u: goto label_1e92d4;
        case 0x1e92d8u: goto label_1e92d8;
        case 0x1e92dcu: goto label_1e92dc;
        default: break;
    }

    ctx->pc = 0x1e9240u;

label_1e9240:
    // 0x1e9240: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e9240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1e9244:
    // 0x1e9244: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e9244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1e9248:
    // 0x1e9248: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e9248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1e924c:
    // 0x1e924c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e924cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1e9250:
    // 0x1e9250: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x1e9250u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_1e9254:
    // 0x1e9254: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x1e9254u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_1e9258:
    // 0x1e9258: 0x8cb0001c  lw          $s0, 0x1C($a1)
    ctx->pc = 0x1e9258u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
label_1e925c:
    // 0x1e925c: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
label_1e9260:
    if (ctx->pc == 0x1E9260u) {
        ctx->pc = 0x1E9260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E925Cu;
        // 0x1e9260: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9264u;
        goto label_1e9264;
    }
    ctx->pc = 0x1E925Cu;
    {
        const bool branch_taken_0x1e925c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E925Cu;
        // 0x1e9260: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e925c) {
            ctx->pc = 0x1E92C8u;
            goto label_1e92c8;
        }
    }
    ctx->pc = 0x1E9264u;
label_1e9264:
    // 0x1e9264: 0xc07a864  jal         func_1EA190
label_1e9268:
    if (ctx->pc == 0x1E9268u) {
        ctx->pc = 0x1E9268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9264u;
        // 0x1e9268: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E926Cu;
        goto label_1e926c;
    }
    ctx->pc = 0x1E9264u;
    SET_GPR_U32(ctx, 31, 0x1E926Cu);
    ctx->pc = 0x1E9268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9264u;
    // 0x1e9268: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA190u, 0x1E9264u, 0x1E926Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E926Cu;
label_1e926c:
    // 0x1e926c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e926cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e9270:
    // 0x1e9270: 0xc040d4e  jal         func_103538
label_1e9274:
    if (ctx->pc == 0x1E9274u) {
        ctx->pc = 0x1E9274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9270u;
        // 0x1e9274: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9278u;
        goto label_1e9278;
    }
    ctx->pc = 0x1E9270u;
    SET_GPR_U32(ctx, 31, 0x1E9278u);
    ctx->pc = 0x1E9274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9270u;
    // 0x1e9274: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103538u, 0x1E9270u, 0x1E9278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9278u;
label_1e9278:
    // 0x1e9278: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e9278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e927c:
    // 0x1e927c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1e927cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1e9280:
    // 0x1e9280: 0xc077210  jal         func_1DC840
label_1e9284:
    if (ctx->pc == 0x1E9284u) {
        ctx->pc = 0x1E9284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9280u;
        // 0x1e9284: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9288u;
        goto label_1e9288;
    }
    ctx->pc = 0x1E9280u;
    SET_GPR_U32(ctx, 31, 0x1E9288u);
    ctx->pc = 0x1E9284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9280u;
    // 0x1e9284: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC840u, 0x1E9280u, 0x1E9288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9288u;
label_1e9288:
    // 0x1e9288: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e9288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e928c:
    // 0x1e928c: 0xc07a4bc  jal         func_1E92F0
label_1e9290:
    if (ctx->pc == 0x1E9290u) {
        ctx->pc = 0x1E9290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E928Cu;
        // 0x1e9290: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E9294u;
        goto label_1e9294;
    }
    ctx->pc = 0x1E928Cu;
    SET_GPR_U32(ctx, 31, 0x1E9294u);
    ctx->pc = 0x1E9290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E928Cu;
    // 0x1e9290: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E92F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E92F0u, 0x1E928Cu, 0x1E9294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9294u;
label_1e9294:
    // 0x1e9294: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e9294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e9298:
    // 0x1e9298: 0xc0771fc  jal         func_1DC7F0
label_1e929c:
    if (ctx->pc == 0x1E929Cu) {
        ctx->pc = 0x1E929Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9298u;
        // 0x1e929c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E92A0u;
        goto label_1e92a0;
    }
    ctx->pc = 0x1E9298u;
    SET_GPR_U32(ctx, 31, 0x1E92A0u);
    ctx->pc = 0x1E929Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9298u;
    // 0x1e929c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC7F0u, 0x1E9298u, 0x1E92A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E92A0u;
label_1e92a0:
    // 0x1e92a0: 0x8e30002c  lw          $s0, 0x2C($s1)
    ctx->pc = 0x1e92a0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_1e92a4:
    // 0x1e92a4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_1e92a8:
    if (ctx->pc == 0x1E92A8u) {
        ctx->pc = 0x1E92ACu;
        goto label_1e92ac;
    }
    ctx->pc = 0x1E92A4u;
    {
        const bool branch_taken_0x1e92a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e92a4) {
            ctx->pc = 0x1E92C8u;
            goto label_1e92c8;
        }
    }
    ctx->pc = 0x1E92ACu;
label_1e92ac:
    // 0x1e92ac: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x1e92acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_1e92b0:
    // 0x1e92b0: 0x40f809  jalr        $v0
label_1e92b4:
    if (ctx->pc == 0x1E92B4u) {
        ctx->pc = 0x1E92B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E92B0u;
        // 0x1e92b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E92B8u;
        goto label_1e92b8;
    }
    ctx->pc = 0x1E92B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E92B8u);
        ctx->pc = 0x1E92B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E92B0u;
        // 0x1e92b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E92B0u, 0x1E92B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E92B8u;
label_1e92b8:
    // 0x1e92b8: 0x8e100038  lw          $s0, 0x38($s0)
    ctx->pc = 0x1e92b8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_1e92bc:
    // 0x1e92bc: 0x0  nop
    ctx->pc = 0x1e92bcu;
    // NOP
label_1e92c0:
    // 0x1e92c0: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
label_1e92c4:
    if (ctx->pc == 0x1E92C4u) {
        ctx->pc = 0x1E92C8u;
        goto label_1e92c8;
    }
    ctx->pc = 0x1E92C0u;
    {
        const bool branch_taken_0x1e92c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e92c0) {
            ctx->pc = 0x1E92ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e92ac;
        }
    }
    ctx->pc = 0x1E92C8u;
label_1e92c8:
    // 0x1e92c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e92c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1e92cc:
    // 0x1e92cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e92ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1e92d0:
    // 0x1e92d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e92d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1e92d4:
    // 0x1e92d4: 0x3e00008  jr          $ra
label_1e92d8:
    if (ctx->pc == 0x1E92D8u) {
        ctx->pc = 0x1E92D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E92D4u;
        // 0x1e92d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E92DCu;
        goto label_1e92dc;
    }
    ctx->pc = 0x1E92D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E92D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E92D4u;
        // 0x1e92d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E92D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E92DCu;
label_1e92dc:
    // 0x1e92dc: 0x0  nop
    ctx->pc = 0x1e92dcu;
    // NOP
    ctx->pc = 0x1e92e0u;
}
