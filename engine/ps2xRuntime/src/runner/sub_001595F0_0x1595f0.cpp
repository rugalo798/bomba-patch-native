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

// Function: sub_001595F0
// Address: 0x1595f0 - 0x159658
void sub_001595F0_0x1595f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001595F0_0x1595f0");
#endif

    switch (ctx->pc) {
        case 0x159608u: goto label_159608;
        case 0x159634u: goto label_159634;
        case 0x159640u: goto label_159640;
        default: break;
    }

    ctx->pc = 0x1595f0u;

    // 0x1595f0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1595f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1595f4: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1595f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x1595f8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1595f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1595fc: 0x8c42ad10  lw          $v0, -0x52F0($v0)
    ctx->pc = 0x1595fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294946064)));
    // 0x159600: 0x3e00008  jr          $ra
    ctx->pc = 0x159600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x159604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159600u;
        // 0x159604: 0x24420010  addiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x159608u;
label_159608:
    // 0x159608: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x159608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15960c: 0x3e00008  jr          $ra
    ctx->pc = 0x15960Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x159610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15960Cu;
        // 0x159610: 0xac44b110  sw          $a0, -0x4EF0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294947088), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15960Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x159614u;
    // 0x159614: 0x0  nop
    ctx->pc = 0x159614u;
    // NOP
    // 0x159618: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x159618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15961c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15961cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x159620: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x159620u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159624: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x159624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x159628: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x159628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15962c: 0xc0565d4  jal         func_159750
    ctx->pc = 0x15962Cu;
    SET_GPR_U32(ctx, 31, 0x159634u);
    ctx->pc = 0x159630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15962Cu;
    // 0x159630: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x15962Cu, 0x159634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159634u;
label_159634:
    // 0x159634: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x159634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159638: 0xc056596  jal         func_159658
    ctx->pc = 0x159638u;
    SET_GPR_U32(ctx, 31, 0x159640u);
    ctx->pc = 0x15963Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159638u;
    // 0x15963c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159658u, 0x159638u, 0x159640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159640u;
label_159640:
    // 0x159640: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x159640u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x159644: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x159644u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x159648: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x159648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15964c: 0x80565da  j           func_159768
    ctx->pc = 0x15964Cu;
    ctx->pc = 0x159650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15964Cu;
    // 0x159650: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    sub_00159768_0x159768(rdram, ctx, runtime); return;
    ctx->pc = 0x159654u;
    // 0x159654: 0x0  nop
    ctx->pc = 0x159654u;
    // NOP
    ctx->pc = 0x159658u;
}
