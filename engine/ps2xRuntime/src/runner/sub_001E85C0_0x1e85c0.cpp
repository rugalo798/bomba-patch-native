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

// Function: sub_001E85C0
// Address: 0x1e85c0 - 0x1e8660
void sub_001E85C0_0x1e85c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E85C0_0x1e85c0");
#endif

    switch (ctx->pc) {
        case 0x1e85d8u: goto label_1e85d8;
        case 0x1e8600u: goto label_1e8600;
        case 0x1e8614u: goto label_1e8614;
        case 0x1e8620u: goto label_1e8620;
        case 0x1e8640u: goto label_1e8640;
        default: break;
    }

    ctx->pc = 0x1e85c0u;

    // 0x1e85c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e85c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e85c4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1e85c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e85c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e85c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e85cc: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x1e85ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e85d0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E85D0u;
    {
        const bool branch_taken_0x1e85d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E85D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E85D0u;
        // 0x1e85d4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e85d0) {
            ctx->pc = 0x1E85F4u;
            goto label_1e85f4;
        }
    }
    ctx->pc = 0x1E85D8u;
label_1e85d8:
    // 0x1e85d8: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1e85d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e85dc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e85dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e85e0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e85e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e85e4: 0x0  nop
    ctx->pc = 0x1e85e4u;
    // NOP
    // 0x1e85e8: 0x0  nop
    ctx->pc = 0x1e85e8u;
    // NOP
    // 0x1e85ec: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E85ECu;
    {
        const bool branch_taken_0x1e85ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e85ec) {
            ctx->pc = 0x1E85D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e85d8;
        }
    }
    ctx->pc = 0x1E85F4u;
label_1e85f4:
    // 0x1e85f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e85f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e85f8: 0xc07a9e4  jal         func_1EA790
    ctx->pc = 0x1E85F8u;
    SET_GPR_U32(ctx, 31, 0x1E8600u);
    ctx->pc = 0x1E85FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E85F8u;
    // 0x1e85fc: 0x2405004c  addiu       $a1, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA790u, 0x1E85F8u, 0x1E8600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8600u;
label_1e8600:
    // 0x1e8600: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e8600u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8604: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1e8604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e8608: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e8608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e860c: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x1E860Cu;
    SET_GPR_U32(ctx, 31, 0x1E8614u);
    ctx->pc = 0x1E8610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E860Cu;
    // 0x1e8610: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x1E860Cu, 0x1E8614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8614u;
label_1e8614:
    // 0x1e8614: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e8614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8618: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x1E8618u;
    SET_GPR_U32(ctx, 31, 0x1E8620u);
    ctx->pc = 0x1E861Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8618u;
    // 0x1e861c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x1E8618u, 0x1E8620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8620u;
label_1e8620:
    // 0x1e8620: 0x3c05001f  lui         $a1, 0x1F
    ctx->pc = 0x1e8620u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31 << 16));
    // 0x1e8624: 0x3c02001f  lui         $v0, 0x1F
    ctx->pc = 0x1e8624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31 << 16));
    // 0x1e8628: 0x24a5a8b0  addiu       $a1, $a1, -0x5750
    ctx->pc = 0x1e8628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944944));
    // 0x1e862c: 0x24428550  addiu       $v0, $v0, -0x7AB0
    ctx->pc = 0x1e862cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935888));
    // 0x1e8630: 0xae05003c  sw          $a1, 0x3C($s0)
    ctx->pc = 0x1e8630u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 5));
    // 0x1e8634: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e8634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8638: 0xc0785f4  jal         func_1E17D0
    ctx->pc = 0x1E8638u;
    SET_GPR_U32(ctx, 31, 0x1E8640u);
    ctx->pc = 0x1E863Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8638u;
    // 0x1e863c: 0xae020044  sw          $v0, 0x44($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E17D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E17D0u, 0x1E8638u, 0x1E8640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8640u;
label_1e8640:
    // 0x1e8640: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x1e8640u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
    // 0x1e8644: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1e8644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e8648: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x1e8648u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e864c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e864cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8650: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e8650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e8654: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e8654u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e8658: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E865Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8658u;
        // 0x1e865c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8660u;
}
