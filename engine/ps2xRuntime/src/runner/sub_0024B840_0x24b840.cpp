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

// Function: sub_0024B840
// Address: 0x24b840 - 0x24b8c0
void sub_0024B840_0x24b840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B840_0x24b840");
#endif

    switch (ctx->pc) {
        case 0x24b840u: goto label_24b840;
        case 0x24b844u: goto label_24b844;
        case 0x24b848u: goto label_24b848;
        case 0x24b84cu: goto label_24b84c;
        case 0x24b850u: goto label_24b850;
        case 0x24b854u: goto label_24b854;
        case 0x24b858u: goto label_24b858;
        case 0x24b85cu: goto label_24b85c;
        case 0x24b860u: goto label_24b860;
        case 0x24b864u: goto label_24b864;
        case 0x24b868u: goto label_24b868;
        case 0x24b86cu: goto label_24b86c;
        case 0x24b870u: goto label_24b870;
        case 0x24b874u: goto label_24b874;
        case 0x24b878u: goto label_24b878;
        case 0x24b87cu: goto label_24b87c;
        case 0x24b880u: goto label_24b880;
        case 0x24b884u: goto label_24b884;
        case 0x24b888u: goto label_24b888;
        case 0x24b88cu: goto label_24b88c;
        case 0x24b890u: goto label_24b890;
        case 0x24b894u: goto label_24b894;
        case 0x24b898u: goto label_24b898;
        case 0x24b89cu: goto label_24b89c;
        case 0x24b8a0u: goto label_24b8a0;
        case 0x24b8a4u: goto label_24b8a4;
        case 0x24b8a8u: goto label_24b8a8;
        case 0x24b8acu: goto label_24b8ac;
        case 0x24b8b0u: goto label_24b8b0;
        case 0x24b8b4u: goto label_24b8b4;
        case 0x24b8b8u: goto label_24b8b8;
        case 0x24b8bcu: goto label_24b8bc;
        default: break;
    }

    ctx->pc = 0x24b840u;

label_24b840:
    // 0x24b840: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24b840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24b844:
    // 0x24b844: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24b844u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
label_24b848:
    // 0x24b848: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24b848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_24b84c:
    // 0x24b84c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24b84cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_24b850:
    // 0x24b850: 0x8c63c0dc  lw          $v1, -0x3F24($v1)
    ctx->pc = 0x24b850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294951132)));
label_24b854:
    // 0x24b854: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_24b858:
    if (ctx->pc == 0x24B858u) {
        ctx->pc = 0x24B858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B854u;
        // 0x24b858: 0x2484c0d0  addiu       $a0, $a0, -0x3F30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24B85Cu;
        goto label_24b85c;
    }
    ctx->pc = 0x24B854u;
    {
        const bool branch_taken_0x24b854 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B854u;
        // 0x24b858: 0x2484c0d0  addiu       $a0, $a0, -0x3F30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b854) {
            ctx->pc = 0x24B868u;
            goto label_24b868;
        }
    }
    ctx->pc = 0x24B85Cu;
label_24b85c:
    // 0x24b85c: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x24b85cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_24b860:
    // 0x24b860: 0x40f809  jalr        $v0
label_24b864:
    if (ctx->pc == 0x24B864u) {
        ctx->pc = 0x24B868u;
        goto label_24b868;
    }
    ctx->pc = 0x24B860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24B868u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B860u, 0x24B868u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24B868u;
label_24b868:
    // 0x24b868: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24b868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24b86c:
    // 0x24b86c: 0x3e00008  jr          $ra
label_24b870:
    if (ctx->pc == 0x24B870u) {
        ctx->pc = 0x24B870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B86Cu;
        // 0x24b870: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24B874u;
        goto label_24b874;
    }
    ctx->pc = 0x24B86Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B86Cu;
        // 0x24b870: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B86Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B874u;
label_24b874:
    // 0x24b874: 0x0  nop
    ctx->pc = 0x24b874u;
    // NOP
label_24b878:
    // 0x24b878: 0x0  nop
    ctx->pc = 0x24b878u;
    // NOP
label_24b87c:
    // 0x24b87c: 0x0  nop
    ctx->pc = 0x24b87cu;
    // NOP
label_24b880:
    // 0x24b880: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24b880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24b884:
    // 0x24b884: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24b884u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
label_24b888:
    // 0x24b888: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24b888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_24b88c:
    // 0x24b88c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24b88cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_24b890:
    // 0x24b890: 0x8c63c0e0  lw          $v1, -0x3F20($v1)
    ctx->pc = 0x24b890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294951136)));
label_24b894:
    // 0x24b894: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_24b898:
    if (ctx->pc == 0x24B898u) {
        ctx->pc = 0x24B898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B894u;
        // 0x24b898: 0x2484c0d0  addiu       $a0, $a0, -0x3F30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24B89Cu;
        goto label_24b89c;
    }
    ctx->pc = 0x24B894u;
    {
        const bool branch_taken_0x24b894 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B894u;
        // 0x24b898: 0x2484c0d0  addiu       $a0, $a0, -0x3F30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b894) {
            ctx->pc = 0x24B8A8u;
            goto label_24b8a8;
        }
    }
    ctx->pc = 0x24B89Cu;
label_24b89c:
    // 0x24b89c: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x24b89cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_24b8a0:
    // 0x24b8a0: 0x40f809  jalr        $v0
label_24b8a4:
    if (ctx->pc == 0x24B8A4u) {
        ctx->pc = 0x24B8A8u;
        goto label_24b8a8;
    }
    ctx->pc = 0x24B8A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24B8A8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B8A0u, 0x24B8A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24B8A8u;
label_24b8a8:
    // 0x24b8a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24b8a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24b8ac:
    // 0x24b8ac: 0x3e00008  jr          $ra
label_24b8b0:
    if (ctx->pc == 0x24B8B0u) {
        ctx->pc = 0x24B8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B8ACu;
        // 0x24b8b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24B8B4u;
        goto label_24b8b4;
    }
    ctx->pc = 0x24B8ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B8ACu;
        // 0x24b8b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B8ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B8B4u;
label_24b8b4:
    // 0x24b8b4: 0x0  nop
    ctx->pc = 0x24b8b4u;
    // NOP
label_24b8b8:
    // 0x24b8b8: 0x0  nop
    ctx->pc = 0x24b8b8u;
    // NOP
label_24b8bc:
    // 0x24b8bc: 0x0  nop
    ctx->pc = 0x24b8bcu;
    // NOP
    ctx->pc = 0x24b8c0u;
}
