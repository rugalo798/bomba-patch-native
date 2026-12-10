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

// Function: sub_00158848
// Address: 0x158848 - 0x1588b8
void sub_00158848_0x158848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00158848_0x158848");
#endif

    switch (ctx->pc) {
        case 0x158884u: goto label_158884;
        case 0x158894u: goto label_158894;
        case 0x15889cu: goto label_15889c;
        default: break;
    }

    ctx->pc = 0x158848u;

    // 0x158848: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x158848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15884c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15884cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x158850: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x158850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x158854: 0x80561d8  j           func_158760
    ctx->pc = 0x158854u;
    ctx->pc = 0x158858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158854u;
    // 0x158858: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x158760u;
    sub_00158760_0x158760(rdram, ctx, runtime); return;
    ctx->pc = 0x15885Cu;
    // 0x15885c: 0x0  nop
    ctx->pc = 0x15885cu;
    // NOP
    // 0x158860: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x158860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x158864: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x158864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x158868: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x158868u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15886c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15886cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x158870: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x158870u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158874: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x158874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x158878: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x158878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15887c: 0xc0565d4  jal         func_159750
    ctx->pc = 0x15887Cu;
    SET_GPR_U32(ctx, 31, 0x158884u);
    ctx->pc = 0x158880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15887Cu;
    // 0x158880: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x15887Cu, 0x158884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158884u;
label_158884:
    // 0x158884: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x158884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158888: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x158888u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15888c: 0xc05622e  jal         func_1588B8
    ctx->pc = 0x15888Cu;
    SET_GPR_U32(ctx, 31, 0x158894u);
    ctx->pc = 0x158890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15888Cu;
    // 0x158890: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1588B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1588B8u, 0x15888Cu, 0x158894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158894u;
label_158894:
    // 0x158894: 0xc0565da  jal         func_159768
    ctx->pc = 0x158894u;
    SET_GPR_U32(ctx, 31, 0x15889Cu);
    ctx->pc = 0x158898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158894u;
    // 0x158898: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159768u, 0x158894u, 0x15889Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15889Cu;
label_15889c:
    // 0x15889c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15889cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1588a0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1588a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1588a4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1588a4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1588a8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1588a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1588ac: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1588acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1588b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1588B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1588B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1588B0u;
        // 0x1588b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1588B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1588B8u;
}
