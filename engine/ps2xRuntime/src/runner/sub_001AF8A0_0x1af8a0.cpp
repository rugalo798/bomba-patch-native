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

// Function: sub_001AF8A0
// Address: 0x1af8a0 - 0x1af960
void sub_001AF8A0_0x1af8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AF8A0_0x1af8a0");
#endif

    switch (ctx->pc) {
        case 0x001af8d0u: goto label_001af8d0;
        case 0x1af8b0u: goto label_1af8b0;
        case 0x1af8b8u: goto label_1af8b8;
        case 0x1af900u: goto label_1af900;
        case 0x1af908u: goto label_1af908;
        case 0x1af934u: goto label_1af934;
        default: break;
    }

    ctx->pc = 0x1af8a0u;

    // 0x1af8a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1af8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1af8a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1af8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1af8a8: 0xc053cd0  jal         func_14F340
    ctx->pc = 0x1AF8A8u;
    SET_GPR_U32(ctx, 31, 0x1AF8B0u);
    ctx->pc = 0x14F340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F340u, 0x1AF8A8u, 0x1AF8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF8B0u;
label_1af8b0:
    // 0x1af8b0: 0xc0ae514  jal         func_2B9450
    ctx->pc = 0x1AF8B0u;
    SET_GPR_U32(ctx, 31, 0x1AF8B8u);
    ctx->pc = 0x2B9450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9450u, 0x1AF8B0u, 0x1AF8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF8B8u;
label_1af8b8:
    // 0x1af8b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1af8b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1af8bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1AF8BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AF8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF8BCu;
        // 0x1af8c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF8BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AF8C4u;
    // 0x1af8c4: 0x0  nop
    ctx->pc = 0x1af8c4u;
    // NOP
    // 0x1af8c8: 0x0  nop
    ctx->pc = 0x1af8c8u;
    // NOP
    // 0x1af8cc: 0x0  nop
    ctx->pc = 0x1af8ccu;
    // NOP
label_001af8d0:
    // 0x1af8d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1af8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1af8d4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1af8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1af8d8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1af8d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1af8dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1af8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1af8e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1af8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1af8e4: 0x8c422320  lw          $v0, 0x2320($v0)
    ctx->pc = 0x1af8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x502320u));
    // 0x1af8e8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1af8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1af8ec: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1af8ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1af8f0: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1AF8F0u;
    {
        const bool branch_taken_0x1af8f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF8F0u;
        // 0x1af8f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af8f0) {
            ctx->pc = 0x1AF928u;
            goto label_1af928;
        }
    }
    ctx->pc = 0x1AF8F8u;
    // 0x1af8f8: 0x3c110038  lui         $s1, 0x38
    ctx->pc = 0x1af8f8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
    // 0x1af8fc: 0x2631aaa0  addiu       $s1, $s1, -0x5560
    ctx->pc = 0x1af8fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294945440));
label_1af900:
    // 0x1af900: 0xc05f0f4  jal         func_17C3D0
    ctx->pc = 0x1AF900u;
    SET_GPR_U32(ctx, 31, 0x1AF908u);
    ctx->pc = 0x1AF904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF900u;
    // 0x1af904: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C3D0u, 0x1AF900u, 0x1AF908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF908u;
label_1af908:
    // 0x1af908: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1af908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1af90c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1af90cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1af910: 0x8c422320  lw          $v0, 0x2320($v0)
    ctx->pc = 0x1af910u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x502320u));
    // 0x1af914: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1af914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1af918: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1af918u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1af91c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1AF91Cu;
    {
        const bool branch_taken_0x1af91c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AF920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF91Cu;
        // 0x1af920: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af91c) {
            ctx->pc = 0x1AF900u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1af900;
        }
    }
    ctx->pc = 0x1AF924u;
    // 0x1af924: 0x0  nop
    ctx->pc = 0x1af924u;
    // NOP
label_1af928:
    // 0x1af928: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1af928u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1af92c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1AF92Cu;
    SET_GPR_U32(ctx, 31, 0x1AF934u);
    ctx->pc = 0x1AF930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF92Cu;
    // 0x1af930: 0x8c44231c  lw          $a0, 0x231C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8988)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1AF92Cu, 0x1AF934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF934u;
label_1af934:
    // 0x1af934: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1af934u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1af938: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1af938u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1af93c: 0xac80231c  sw          $zero, 0x231C($a0)
    ctx->pc = 0x1af93cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50231Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50231Cu, _value); } while (0);
    // 0x1af940: 0xac602320  sw          $zero, 0x2320($v1)
    ctx->pc = 0x1af940u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x502320u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x502320u, _value); } while (0);
    // 0x1af944: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1af944u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1af948: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1af948u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1af94c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1af94cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1af950: 0x3e00008  jr          $ra
    ctx->pc = 0x1AF950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AF954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF950u;
        // 0x1af954: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AF958u;
    // 0x1af958: 0x0  nop
    ctx->pc = 0x1af958u;
    // NOP
    // 0x1af95c: 0x0  nop
    ctx->pc = 0x1af95cu;
    // NOP
    ctx->pc = 0x1af960u;
}
