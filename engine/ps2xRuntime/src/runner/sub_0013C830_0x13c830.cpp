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

// Function: sub_0013C830
// Address: 0x13c830 - 0x13c8f0
void sub_0013C830_0x13c830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013C830_0x13c830");
#endif

    switch (ctx->pc) {
        case 0x13c84cu: goto label_13c84c;
        case 0x13c860u: goto label_13c860;
        case 0x13c874u: goto label_13c874;
        case 0x13c888u: goto label_13c888;
        case 0x13c89cu: goto label_13c89c;
        case 0x13c8b0u: goto label_13c8b0;
        case 0x13c8c4u: goto label_13c8c4;
        case 0x13c8ccu: goto label_13c8cc;
        case 0x13c8d8u: goto label_13c8d8;
        case 0x13c8e0u: goto label_13c8e0;
        default: break;
    }

    ctx->pc = 0x13c830u;

    // 0x13c830: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13c830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13c834: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13c834u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13c838: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x13c838u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x13c83c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13c83cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13c840: 0x2484d800  addiu       $a0, $a0, -0x2800
    ctx->pc = 0x13c840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957056));
    // 0x13c844: 0xc040f8e  jal         func_103E38
    ctx->pc = 0x13C844u;
    SET_GPR_U32(ctx, 31, 0x13C84Cu);
    ctx->pc = 0x13C848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C844u;
    // 0x13c848: 0x24a58b50  addiu       $a1, $a1, -0x74B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E38u, 0x13C844u, 0x13C84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C84Cu;
label_13c84c:
    // 0x13c84c: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13c84cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13c850: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x13c850u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x13c854: 0x2484d810  addiu       $a0, $a0, -0x27F0
    ctx->pc = 0x13c854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957072));
    // 0x13c858: 0xc040f8e  jal         func_103E38
    ctx->pc = 0x13C858u;
    SET_GPR_U32(ctx, 31, 0x13C860u);
    ctx->pc = 0x13C85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C858u;
    // 0x13c85c: 0x24a58b60  addiu       $a1, $a1, -0x74A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E38u, 0x13C858u, 0x13C860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C860u;
label_13c860:
    // 0x13c860: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13c860u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13c864: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x13c864u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x13c868: 0x2484d7e0  addiu       $a0, $a0, -0x2820
    ctx->pc = 0x13c868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957024));
    // 0x13c86c: 0xc040f8e  jal         func_103E38
    ctx->pc = 0x13C86Cu;
    SET_GPR_U32(ctx, 31, 0x13C874u);
    ctx->pc = 0x13C870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C86Cu;
    // 0x13c870: 0x24a58b70  addiu       $a1, $a1, -0x7490 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E38u, 0x13C86Cu, 0x13C874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C874u;
label_13c874:
    // 0x13c874: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13c874u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13c878: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x13c878u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x13c87c: 0x2484d7f0  addiu       $a0, $a0, -0x2810
    ctx->pc = 0x13c87cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957040));
    // 0x13c880: 0xc040f8e  jal         func_103E38
    ctx->pc = 0x13C880u;
    SET_GPR_U32(ctx, 31, 0x13C888u);
    ctx->pc = 0x13C884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C880u;
    // 0x13c884: 0x24a58b80  addiu       $a1, $a1, -0x7480 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E38u, 0x13C880u, 0x13C888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C888u;
label_13c888:
    // 0x13c888: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13c888u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13c88c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x13c88cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x13c890: 0x2484d820  addiu       $a0, $a0, -0x27E0
    ctx->pc = 0x13c890u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957088));
    // 0x13c894: 0xc040f8e  jal         func_103E38
    ctx->pc = 0x13C894u;
    SET_GPR_U32(ctx, 31, 0x13C89Cu);
    ctx->pc = 0x13C898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C894u;
    // 0x13c898: 0x24a58b90  addiu       $a1, $a1, -0x7470 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E38u, 0x13C894u, 0x13C89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C89Cu;
label_13c89c:
    // 0x13c89c: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13c89cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13c8a0: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x13c8a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x13c8a4: 0x2484d830  addiu       $a0, $a0, -0x27D0
    ctx->pc = 0x13c8a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957104));
    // 0x13c8a8: 0xc040f8e  jal         func_103E38
    ctx->pc = 0x13C8A8u;
    SET_GPR_U32(ctx, 31, 0x13C8B0u);
    ctx->pc = 0x13C8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C8A8u;
    // 0x13c8ac: 0x24a58ba0  addiu       $a1, $a1, -0x7460 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E38u, 0x13C8A8u, 0x13C8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C8B0u;
label_13c8b0:
    // 0x13c8b0: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x13c8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x13c8b4: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13c8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13c8b8: 0xac43d980  sw          $v1, -0x2680($v0)
    ctx->pc = 0x13c8b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4DD980u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DD980u, _value); } while (0);
    // 0x13c8bc: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x13C8BCu;
    SET_GPR_U32(ctx, 31, 0x13C8C4u);
    ctx->pc = 0x13C8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C8BCu;
    // 0x13c8c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x13C8BCu, 0x13C8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C8C4u;
label_13c8c4:
    // 0x13c8c4: 0xc04f7f8  jal         func_13DFE0
    ctx->pc = 0x13C8C4u;
    SET_GPR_U32(ctx, 31, 0x13C8CCu);
    ctx->pc = 0x13C8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C8C4u;
    // 0x13c8c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFE0u, 0x13C8C4u, 0x13C8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C8CCu;
label_13c8cc:
    // 0x13c8cc: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x13c8ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x13c8d0: 0xc04f7dc  jal         func_13DF70
    ctx->pc = 0x13C8D0u;
    SET_GPR_U32(ctx, 31, 0x13C8D8u);
    ctx->pc = 0x13C8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C8D0u;
    // 0x13c8d4: 0x2484a7c0  addiu       $a0, $a0, -0x5840 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DF70u, 0x13C8D0u, 0x13C8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C8D8u;
label_13c8d8:
    // 0x13c8d8: 0xc04f9fc  jal         func_13E7F0
    ctx->pc = 0x13C8D8u;
    SET_GPR_U32(ctx, 31, 0x13C8E0u);
    ctx->pc = 0x13E7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E7F0u, 0x13C8D8u, 0x13C8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C8E0u;
label_13c8e0:
    // 0x13c8e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13c8e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13c8e4: 0x3e00008  jr          $ra
    ctx->pc = 0x13C8E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13C8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C8E4u;
        // 0x13c8e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C8E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C8ECu;
    // 0x13c8ec: 0x0  nop
    ctx->pc = 0x13c8ecu;
    // NOP
    ctx->pc = 0x13c8f0u;
}
