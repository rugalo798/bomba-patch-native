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

// Function: sub_002855F0
// Address: 0x2855f0 - 0x285690
void sub_002855F0_0x2855f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002855F0_0x2855f0");
#endif

    switch (ctx->pc) {
        case 0x28563cu: goto label_28563c;
        case 0x285654u: goto label_285654;
        default: break;
    }

    ctx->pc = 0x2855f0u;

    // 0x2855f0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2855f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2855f4: 0x2782817c  addiu       $v0, $gp, -0x7E84
    ctx->pc = 0x2855f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934908));
    // 0x2855f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2855f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2855fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2855FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x285600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2855FCu;
        // 0x285600: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2855FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x285604u;
    // 0x285604: 0x0  nop
    ctx->pc = 0x285604u;
    // NOP
    // 0x285608: 0x0  nop
    ctx->pc = 0x285608u;
    // NOP
    // 0x28560c: 0x0  nop
    ctx->pc = 0x28560cu;
    // NOP
    // 0x285610: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x285610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x285614: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x285614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x285618: 0x5062000e  beql        $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x285618u;
    {
        const bool branch_taken_0x285618 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x285618) {
            ctx->pc = 0x28561Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x285618u;
            // 0x28561c: 0x308200ff  andi        $v0, $a0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x285654u;
            goto label_285654;
        }
    }
    ctx->pc = 0x285620u;
    // 0x285620: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x285620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x285624: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x285624u;
    {
        const bool branch_taken_0x285624 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x285624) {
            ctx->pc = 0x285668u;
            goto label_285668;
        }
    }
    ctx->pc = 0x28562Cu;
    // 0x28562c: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x28562Cu;
    {
        const bool branch_taken_0x28562c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x28562c) {
            ctx->pc = 0x285630u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28562Cu;
            // 0x285630: 0x308200ff  andi        $v0, $a0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x28563Cu;
            goto label_28563c;
        }
    }
    ctx->pc = 0x285634u;
    // 0x285634: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x285634u;
    {
        const bool branch_taken_0x285634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285634u;
        // 0x285638: 0x308200ff  andi        $v0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x285634) {
            ctx->pc = 0x28566Cu;
            goto label_28566c;
        }
    }
    ctx->pc = 0x28563Cu;
label_28563c:
    // 0x28563c: 0x28410032  slti        $at, $v0, 0x32
    ctx->pc = 0x28563cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x285640: 0x50200009  beql        $at, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x285640u;
    {
        const bool branch_taken_0x285640 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x285640) {
            ctx->pc = 0x285644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x285640u;
            // 0x285644: 0x64040063  daddiu      $a0, $zero, 0x63 (Delay Slot)
            SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)99);
            ctx->in_delay_slot = false;
            ctx->pc = 0x285668u;
            goto label_285668;
        }
    }
    ctx->pc = 0x285648u;
    // 0x285648: 0x24820032  addiu       $v0, $a0, 0x32
    ctx->pc = 0x285648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 50));
    // 0x28564c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x28564Cu;
    {
        const bool branch_taken_0x28564c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28564Cu;
        // 0x285650: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28564c) {
            ctx->pc = 0x285668u;
            goto label_285668;
        }
    }
    ctx->pc = 0x285654u;
label_285654:
    // 0x285654: 0x28420032  slti        $v0, $v0, 0x32
    ctx->pc = 0x285654u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x285658: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x285658u;
    {
        const bool branch_taken_0x285658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x285658) {
            ctx->pc = 0x28565Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x285658u;
            // 0x28565c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x285668u;
            goto label_285668;
        }
    }
    ctx->pc = 0x285660u;
    // 0x285660: 0x2482ffce  addiu       $v0, $a0, -0x32
    ctx->pc = 0x285660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967246));
    // 0x285664: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x285664u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_285668:
    // 0x285668: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x285668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_28566c:
    // 0x28566c: 0x28410064  slti        $at, $v0, 0x64
    ctx->pc = 0x28566cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x285670: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x285670u;
    {
        const bool branch_taken_0x285670 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x285670) {
            ctx->pc = 0x28567Cu;
            goto label_28567c;
        }
    }
    ctx->pc = 0x285678u;
    // 0x285678: 0x64040063  daddiu      $a0, $zero, 0x63
    ctx->pc = 0x285678u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)99);
label_28567c:
    // 0x28567c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x28567cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285680: 0x3e00008  jr          $ra
    ctx->pc = 0x285680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x285680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x285688u;
    // 0x285688: 0x0  nop
    ctx->pc = 0x285688u;
    // NOP
    // 0x28568c: 0x0  nop
    ctx->pc = 0x28568cu;
    // NOP
    ctx->pc = 0x285690u;
}
