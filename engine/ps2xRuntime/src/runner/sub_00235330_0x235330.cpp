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

// Function: sub_00235330
// Address: 0x235330 - 0x2353a0
void sub_00235330_0x235330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00235330_0x235330");
#endif

    switch (ctx->pc) {
        case 0x23535cu: goto label_23535c;
        case 0x235364u: goto label_235364;
        case 0x23536cu: goto label_23536c;
        case 0x235374u: goto label_235374;
        case 0x23537cu: goto label_23537c;
        case 0x235384u: goto label_235384;
        case 0x23538cu: goto label_23538c;
        default: break;
    }

    ctx->pc = 0x235330u;

    // 0x235330: 0x8f8280f8  lw          $v0, -0x7F08($gp)
    ctx->pc = 0x235330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934776)));
    // 0x235334: 0x2c410007  sltiu       $at, $v0, 0x7
    ctx->pc = 0x235334u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x235338: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x235338u;
    {
        const bool branch_taken_0x235338 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x235338) {
            ctx->pc = 0x23538Cu;
            goto label_23538c;
        }
    }
    ctx->pc = 0x235340u;
    // 0x235340: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x235340u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x235344: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x235344u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x235348: 0x24639880  addiu       $v1, $v1, -0x6780
    ctx->pc = 0x235348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940800));
    // 0x23534c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23534cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x235350: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x235350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x235354: 0x400008  jr          $v0
    ctx->pc = 0x235354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x23535Cu: goto label_23535c;
            case 0x235364u: goto label_235364;
            case 0x23536Cu: goto label_23536c;
            case 0x235374u: goto label_235374;
            case 0x23537Cu: goto label_23537c;
            case 0x235384u: goto label_235384;
            case 0x23538Cu: goto label_23538c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235354u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x23535Cu;
label_23535c:
    // 0x23535c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x23535Cu;
    {
        const bool branch_taken_0x23535c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23535Cu;
        // 0x235360: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23535c) {
            ctx->pc = 0x235390u;
            goto label_235390;
        }
    }
    ctx->pc = 0x235364u;
label_235364:
    // 0x235364: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x235364u;
    {
        const bool branch_taken_0x235364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235364u;
        // 0x235368: 0x24024fde  addiu       $v0, $zero, 0x4FDE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20446));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235364) {
            ctx->pc = 0x235390u;
            goto label_235390;
        }
    }
    ctx->pc = 0x23536Cu;
label_23536c:
    // 0x23536c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x23536Cu;
    {
        const bool branch_taken_0x23536c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23536Cu;
        // 0x235370: 0x24024fdb  addiu       $v0, $zero, 0x4FDB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20443));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23536c) {
            ctx->pc = 0x235390u;
            goto label_235390;
        }
    }
    ctx->pc = 0x235374u;
label_235374:
    // 0x235374: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x235374u;
    {
        const bool branch_taken_0x235374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235374u;
        // 0x235378: 0x24024fc9  addiu       $v0, $zero, 0x4FC9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20425));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235374) {
            ctx->pc = 0x235390u;
            goto label_235390;
        }
    }
    ctx->pc = 0x23537Cu;
label_23537c:
    // 0x23537c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x23537Cu;
    {
        const bool branch_taken_0x23537c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23537Cu;
        // 0x235380: 0x24024e58  addiu       $v0, $zero, 0x4E58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20056));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23537c) {
            ctx->pc = 0x235390u;
            goto label_235390;
        }
    }
    ctx->pc = 0x235384u;
label_235384:
    // 0x235384: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x235384u;
    {
        const bool branch_taken_0x235384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235384u;
        // 0x235388: 0x24024ed5  addiu       $v0, $zero, 0x4ED5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20181));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235384) {
            ctx->pc = 0x235390u;
            goto label_235390;
        }
    }
    ctx->pc = 0x23538Cu;
label_23538c:
    // 0x23538c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23538cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_235390:
    // 0x235390: 0x3e00008  jr          $ra
    ctx->pc = 0x235390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x235398u;
    // 0x235398: 0x0  nop
    ctx->pc = 0x235398u;
    // NOP
    // 0x23539c: 0x0  nop
    ctx->pc = 0x23539cu;
    // NOP
    ctx->pc = 0x2353a0u;
}
