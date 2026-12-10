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

// Function: sub_0010F800
// Address: 0x10f800 - 0x10f8b0
void sub_0010F800_0x10f800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010F800_0x10f800");
#endif

    switch (ctx->pc) {
        case 0x10f818u: goto label_10f818;
        case 0x10f838u: goto label_10f838;
        case 0x10f850u: goto label_10f850;
        case 0x10f858u: goto label_10f858;
        case 0x10f860u: goto label_10f860;
        case 0x10f86cu: goto label_10f86c;
        case 0x10f870u: goto label_10f870;
        case 0x10f878u: goto label_10f878;
        case 0x10f888u: goto label_10f888;
        default: break;
    }

    ctx->pc = 0x10f800u;

    // 0x10f800: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x10f800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x10f804: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x10f804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x10f808: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x10f808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x10f80c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x10f80cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x10f810: 0xc043de6  jal         func_10F798
    ctx->pc = 0x10F810u;
    SET_GPR_U32(ctx, 31, 0x10F818u);
    ctx->pc = 0x10F814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F810u;
    // 0x10f814: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F798u, 0x10F810u, 0x10F818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F818u;
label_10f818:
    // 0x10f818: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x10F818u;
    {
        const bool branch_taken_0x10f818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F818u;
        // 0x10f81c: 0x3c020035  lui         $v0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f818) {
            ctx->pc = 0x10F894u;
            goto label_10f894;
        }
    }
    ctx->pc = 0x10F820u;
    // 0x10f820: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x10f820u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x10f824: 0x24504a50  addiu       $s0, $v0, 0x4A50
    ctx->pc = 0x10f824u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 19024));
    // 0x10f828: 0x8c444a50  lw          $a0, 0x4A50($v0)
    ctx->pc = 0x10f828u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 19024)));
    // 0x10f82c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x10f82cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x10f830: 0xc043dcc  jal         func_10F730
    ctx->pc = 0x10F830u;
    SET_GPR_U32(ctx, 31, 0x10F838u);
    ctx->pc = 0x10F834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F830u;
    // 0x10f834: 0x26110010  addiu       $s1, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F730u, 0x10F830u, 0x10F838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F838u;
label_10f838:
    // 0x10f838: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x10f838u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x10f83c: 0x3c048007  lui         $a0, 0x8007
    ctx->pc = 0x10f83cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32775 << 16));
    // 0x10f840: 0x240607a8  addiu       $a2, $zero, 0x7A8
    ctx->pc = 0x10f840u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1960));
    // 0x10f844: 0x24a542a8  addiu       $a1, $a1, 0x42A8
    ctx->pc = 0x10f844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17064));
    // 0x10f848: 0xc043dd0  jal         func_10F740
    ctx->pc = 0x10F848u;
    SET_GPR_U32(ctx, 31, 0x10F850u);
    ctx->pc = 0x10F84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F848u;
    // 0x10f84c: 0x34844000  ori         $a0, $a0, 0x4000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F740u, 0x10F848u, 0x10F850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F850u;
label_10f850:
    // 0x10f850: 0xc041578  jal         func_1055E0
    ctx->pc = 0x10F850u;
    SET_GPR_U32(ctx, 31, 0x10F858u);
    ctx->pc = 0x10F854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F850u;
    // 0x10f854: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1055E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1055E0u, 0x10F850u, 0x10F858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F858u;
label_10f858:
    // 0x10f858: 0xc041578  jal         func_1055E0
    ctx->pc = 0x10F858u;
    SET_GPR_U32(ctx, 31, 0x10F860u);
    ctx->pc = 0x10F85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F858u;
    // 0x10f85c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1055E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1055E0u, 0x10F858u, 0x10F860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F860u;
label_10f860:
    // 0x10f860: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x10f860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x10f864: 0xc043dcc  jal         func_10F730
    ctx->pc = 0x10F864u;
    SET_GPR_U32(ctx, 31, 0x10F86Cu);
    ctx->pc = 0x10F868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F864u;
    // 0x10f868: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F730u, 0x10F864u, 0x10F86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F86Cu;
label_10f86c:
    // 0x10f86c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x10f86cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_10f870:
    // 0x10f870: 0xc043de2  jal         func_10F788
    ctx->pc = 0x10F870u;
    SET_GPR_U32(ctx, 31, 0x10F878u);
    ctx->pc = 0x10F874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F870u;
    // 0x10f874: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F788u, 0x10F870u, 0x10F878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F878u;
label_10f878:
    // 0x10f878: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x10f878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x10f87c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x10f87cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f880: 0xc043dcc  jal         func_10F730
    ctx->pc = 0x10F880u;
    SET_GPR_U32(ctx, 31, 0x10F888u);
    ctx->pc = 0x10F884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F880u;
    // 0x10f884: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F730u, 0x10F880u, 0x10F888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F888u;
label_10f888:
    // 0x10f888: 0x2e420003  sltiu       $v0, $s2, 0x3
    ctx->pc = 0x10f888u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x10f88c: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x10F88Cu;
    {
        const bool branch_taken_0x10f88c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10f88c) {
            ctx->pc = 0x10F890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10F88Cu;
            // 0x10f890: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10F870u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f870;
        }
    }
    ctx->pc = 0x10F894u;
label_10f894:
    // 0x10f894: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x10f894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10f898: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x10f898u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10f89c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x10f89cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10f8a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10f8a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10f8a4: 0x3e00008  jr          $ra
    ctx->pc = 0x10F8A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10F8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F8A4u;
        // 0x10f8a8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F8A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10F8ACu;
    // 0x10f8ac: 0x0  nop
    ctx->pc = 0x10f8acu;
    // NOP
    ctx->pc = 0x10f8b0u;
}
