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

// Function: sub_0017C7C0
// Address: 0x17c7c0 - 0x17c840
void sub_0017C7C0_0x17c7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017C7C0_0x17c7c0");
#endif

    switch (ctx->pc) {
        case 0x17c7c0u: goto label_17c7c0;
        case 0x17c7c4u: goto label_17c7c4;
        case 0x17c7c8u: goto label_17c7c8;
        case 0x17c7ccu: goto label_17c7cc;
        case 0x17c7d0u: goto label_17c7d0;
        case 0x17c7d4u: goto label_17c7d4;
        case 0x17c7d8u: goto label_17c7d8;
        case 0x17c7dcu: goto label_17c7dc;
        case 0x17c7e0u: goto label_17c7e0;
        case 0x17c7e4u: goto label_17c7e4;
        case 0x17c7e8u: goto label_17c7e8;
        case 0x17c7ecu: goto label_17c7ec;
        case 0x17c7f0u: goto label_17c7f0;
        case 0x17c7f4u: goto label_17c7f4;
        case 0x17c7f8u: goto label_17c7f8;
        case 0x17c7fcu: goto label_17c7fc;
        case 0x17c800u: goto label_17c800;
        case 0x17c804u: goto label_17c804;
        case 0x17c808u: goto label_17c808;
        case 0x17c80cu: goto label_17c80c;
        case 0x17c810u: goto label_17c810;
        case 0x17c814u: goto label_17c814;
        case 0x17c818u: goto label_17c818;
        case 0x17c81cu: goto label_17c81c;
        case 0x17c820u: goto label_17c820;
        case 0x17c824u: goto label_17c824;
        case 0x17c828u: goto label_17c828;
        case 0x17c82cu: goto label_17c82c;
        case 0x17c830u: goto label_17c830;
        case 0x17c834u: goto label_17c834;
        case 0x17c838u: goto label_17c838;
        case 0x17c83cu: goto label_17c83c;
        default: break;
    }

    ctx->pc = 0x17c7c0u;

label_17c7c0:
    // 0x17c7c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17c7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_17c7c4:
    // 0x17c7c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x17c7c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_17c7c8:
    // 0x17c7c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17c7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_17c7cc:
    // 0x17c7cc: 0xc05e834  jal         func_17A0D0
label_17c7d0:
    if (ctx->pc == 0x17C7D0u) {
        ctx->pc = 0x17C7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C7CCu;
        // 0x17c7d0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17C7D4u;
        goto label_17c7d4;
    }
    ctx->pc = 0x17C7CCu;
    SET_GPR_U32(ctx, 31, 0x17C7D4u);
    ctx->pc = 0x17C7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C7CCu;
    // 0x17c7d0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A0D0u, 0x17C7CCu, 0x17C7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C7D4u;
label_17c7d4:
    // 0x17c7d4: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_17c7d8:
    if (ctx->pc == 0x17C7D8u) {
        ctx->pc = 0x17C7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C7D4u;
        // 0x17c7d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17C7DCu;
        goto label_17c7dc;
    }
    ctx->pc = 0x17C7D4u;
    {
        const bool branch_taken_0x17c7d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17C7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C7D4u;
        // 0x17c7d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c7d4) {
            ctx->pc = 0x17C830u;
            goto label_17c830;
        }
    }
    ctx->pc = 0x17C7DCu;
label_17c7dc:
    // 0x17c7dc: 0x8e020080  lw          $v0, 0x80($s0)
    ctx->pc = 0x17c7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_17c7e0:
    // 0x17c7e0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_17c7e4:
    if (ctx->pc == 0x17C7E4u) {
        ctx->pc = 0x17C7E8u;
        goto label_17c7e8;
    }
    ctx->pc = 0x17C7E0u;
    {
        const bool branch_taken_0x17c7e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c7e0) {
            ctx->pc = 0x17C810u;
            goto label_17c810;
        }
    }
    ctx->pc = 0x17C7E8u;
label_17c7e8:
    // 0x17c7e8: 0x8e020054  lw          $v0, 0x54($s0)
    ctx->pc = 0x17c7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_17c7ec:
    // 0x17c7ec: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x17c7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
label_17c7f0:
    // 0x17c7f0: 0x8e020064  lw          $v0, 0x64($s0)
    ctx->pc = 0x17c7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
label_17c7f4:
    // 0x17c7f4: 0xae02004c  sw          $v0, 0x4C($s0)
    ctx->pc = 0x17c7f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
label_17c7f8:
    // 0x17c7f8: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x17c7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_17c7fc:
    // 0x17c7fc: 0xae020050  sw          $v0, 0x50($s0)
    ctx->pc = 0x17c7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
label_17c800:
    // 0x17c800: 0x8e020080  lw          $v0, 0x80($s0)
    ctx->pc = 0x17c800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_17c804:
    // 0x17c804: 0x40f809  jalr        $v0
label_17c808:
    if (ctx->pc == 0x17C808u) {
        ctx->pc = 0x17C808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C804u;
        // 0x17c808: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17C80Cu;
        goto label_17c80c;
    }
    ctx->pc = 0x17C804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x17C80Cu);
        ctx->pc = 0x17C808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C804u;
        // 0x17c808: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C804u, 0x17C80Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17C80Cu;
label_17c80c:
    // 0x17c80c: 0x0  nop
    ctx->pc = 0x17c80cu;
    // NOP
label_17c810:
    // 0x17c810: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17c810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_17c814:
    // 0x17c814: 0xc05e880  jal         func_17A200
label_17c818:
    if (ctx->pc == 0x17C818u) {
        ctx->pc = 0x17C818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C814u;
        // 0x17c818: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17C81Cu;
        goto label_17c81c;
    }
    ctx->pc = 0x17C814u;
    SET_GPR_U32(ctx, 31, 0x17C81Cu);
    ctx->pc = 0x17C818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C814u;
    // 0x17c818: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A200u, 0x17C814u, 0x17C81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C81Cu;
label_17c81c:
    // 0x17c81c: 0xc05ec4c  jal         func_17B130
label_17c820:
    if (ctx->pc == 0x17C820u) {
        ctx->pc = 0x17C820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C81Cu;
        // 0x17c820: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17C824u;
        goto label_17c824;
    }
    ctx->pc = 0x17C81Cu;
    SET_GPR_U32(ctx, 31, 0x17C824u);
    ctx->pc = 0x17C820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C81Cu;
    // 0x17c820: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B130u, 0x17C81Cu, 0x17C824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C824u;
label_17c824:
    // 0x17c824: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
label_17c828:
    if (ctx->pc == 0x17C828u) {
        ctx->pc = 0x17C82Cu;
        goto label_17c82c;
    }
    ctx->pc = 0x17C824u;
    {
        const bool branch_taken_0x17c824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c824) {
            ctx->pc = 0x17C7CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17c7cc;
        }
    }
    ctx->pc = 0x17C82Cu;
label_17c82c:
    // 0x17c82c: 0x0  nop
    ctx->pc = 0x17c82cu;
    // NOP
label_17c830:
    // 0x17c830: 0xc05ec4c  jal         func_17B130
label_17c834:
    if (ctx->pc == 0x17C834u) {
        ctx->pc = 0x17C834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C830u;
        // 0x17c834: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17C838u;
        goto label_17c838;
    }
    ctx->pc = 0x17C830u;
    SET_GPR_U32(ctx, 31, 0x17C838u);
    ctx->pc = 0x17C834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C830u;
    // 0x17c834: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B130u, 0x17C830u, 0x17C838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C838u;
label_17c838:
    // 0x17c838: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
label_17c83c:
    if (ctx->pc == 0x17C83Cu) {
        ctx->pc = 0x17C840u;
        goto label_fallthrough_0x17c838;
    }
    ctx->pc = 0x17C838u;
    {
        const bool branch_taken_0x17c838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c838) {
            ctx->pc = 0x17C7CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17c7cc;
        }
    }
label_fallthrough_0x17c838:
    ctx->pc = 0x17C840u;
}
