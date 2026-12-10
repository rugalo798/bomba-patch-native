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

// Function: sub_0016C7B0
// Address: 0x16c7b0 - 0x16c848
void sub_0016C7B0_0x16c7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016C7B0_0x16c7b0");
#endif

    switch (ctx->pc) {
        case 0x16c7d4u: goto label_16c7d4;
        case 0x16c7e0u: goto label_16c7e0;
        case 0x16c7e8u: goto label_16c7e8;
        case 0x16c7f0u: goto label_16c7f0;
        case 0x16c800u: goto label_16c800;
        case 0x16c814u: goto label_16c814;
        default: break;
    }

    ctx->pc = 0x16c7b0u;

    // 0x16c7b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16c7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16c7b4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16c7b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16c7b8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x16c7b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c7bc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16c7bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16c7c0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16c7c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x16c7c4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16c7c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16c7c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16c7c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16c7cc: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x16C7CCu;
    SET_GPR_U32(ctx, 31, 0x16C7D4u);
    ctx->pc = 0x16C7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C7CCu;
    // 0x16c7d0: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x16C7CCu, 0x16C7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C7D4u;
label_16c7d4:
    // 0x16c7d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x16c7d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c7d8: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x16C7D8u;
    SET_GPR_U32(ctx, 31, 0x16C7E0u);
    ctx->pc = 0x16C7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C7D8u;
    // 0x16c7dc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x16C7D8u, 0x16C7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C7E0u;
label_16c7e0:
    // 0x16c7e0: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16C7E0u;
    {
        const bool branch_taken_0x16c7e0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x16c7e0) {
            ctx->pc = 0x16C7F0u;
            goto label_16c7f0;
        }
    }
    ctx->pc = 0x16C7E8u;
label_16c7e8:
    // 0x16c7e8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x16C7E8u;
    {
        const bool branch_taken_0x16c7e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C7E8u;
        // 0x16c7ec: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c7e8) {
            ctx->pc = 0x16C828u;
            goto label_16c828;
        }
    }
    ctx->pc = 0x16C7F0u;
label_16c7f0:
    // 0x16c7f0: 0x1a20000c  blez        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x16C7F0u;
    {
        const bool branch_taken_0x16c7f0 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x16C7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C7F0u;
        // 0x16c7f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c7f0) {
            ctx->pc = 0x16C824u;
            goto label_16c824;
        }
    }
    ctx->pc = 0x16C7F8u;
    // 0x16c7f8: 0x2501821  addu        $v1, $s2, $s0
    ctx->pc = 0x16c7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x16c7fc: 0x0  nop
    ctx->pc = 0x16c7fcu;
    // NOP
label_16c800:
    // 0x16c800: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x16c800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x16c804: 0x80650000  lb          $a1, 0x0($v1)
    ctx->pc = 0x16c804u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16c808: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x16c808u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x16c80c: 0xc05b1d6  jal         func_16C758
    ctx->pc = 0x16C80Cu;
    SET_GPR_U32(ctx, 31, 0x16C814u);
    ctx->pc = 0x16C810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C80Cu;
    // 0x16c810: 0x80440000  lb          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C758u, 0x16C80Cu, 0x16C814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C814u;
label_16c814:
    // 0x16c814: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x16C814u;
    {
        const bool branch_taken_0x16c814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16C818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C814u;
        // 0x16c818: 0x211182a  slt         $v1, $s0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c814) {
            ctx->pc = 0x16C7E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16c7e8;
        }
    }
    ctx->pc = 0x16C81Cu;
    // 0x16c81c: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x16C81Cu;
    {
        const bool branch_taken_0x16c81c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x16C820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C81Cu;
        // 0x16c820: 0x2501821  addu        $v1, $s2, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c81c) {
            ctx->pc = 0x16C800u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16c800;
        }
    }
    ctx->pc = 0x16C824u;
label_16c824:
    // 0x16c824: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x16c824u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16c828:
    // 0x16c828: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16c828u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16c82c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16c82cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16c830: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16c830u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16c834: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16c834u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16c838: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16c838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16c83c: 0x3e00008  jr          $ra
    ctx->pc = 0x16C83Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C83Cu;
        // 0x16c840: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C83Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C844u;
    // 0x16c844: 0x0  nop
    ctx->pc = 0x16c844u;
    // NOP
    ctx->pc = 0x16c848u;
}
