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

// Function: sub_002B9330
// Address: 0x2b9330 - 0x2b93c0
void sub_002B9330_0x2b9330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B9330_0x2b9330");
#endif

    switch (ctx->pc) {
        case 0x2b934cu: goto label_2b934c;
        case 0x2b935cu: goto label_2b935c;
        case 0x2b9364u: goto label_2b9364;
        case 0x2b936cu: goto label_2b936c;
        case 0x2b9374u: goto label_2b9374;
        case 0x2b937cu: goto label_2b937c;
        case 0x2b9390u: goto label_2b9390;
        case 0x2b9398u: goto label_2b9398;
        default: break;
    }

    ctx->pc = 0x2b9330u;

    // 0x2b9330: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b9330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b9334: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x2b9334u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2b9338: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b9338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b933c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b933cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b9340: 0x3c100060  lui         $s0, 0x60
    ctx->pc = 0x2b9340u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)96 << 16));
    // 0x2b9344: 0xc053d20  jal         func_14F480
    ctx->pc = 0x2B9344u;
    SET_GPR_U32(ctx, 31, 0x2B934Cu);
    ctx->pc = 0x2B9348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9344u;
    // 0x2b9348: 0x2610a000  addiu       $s0, $s0, -0x6000 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F480u, 0x2B9344u, 0x2B934Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B934Cu;
label_2b934c:
    // 0x2b934c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2B934Cu;
    {
        const bool branch_taken_0x2b934c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b934c) {
            ctx->pc = 0x2B9398u;
            goto label_2b9398;
        }
    }
    ctx->pc = 0x2B9354u;
    // 0x2b9354: 0xc053d30  jal         func_14F4C0
    ctx->pc = 0x2B9354u;
    SET_GPR_U32(ctx, 31, 0x2B935Cu);
    ctx->pc = 0x2B9358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9354u;
    // 0x2b9358: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4C0u, 0x2B9354u, 0x2B935Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B935Cu;
label_2b935c:
    // 0x2b935c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B935Cu;
    {
        const bool branch_taken_0x2b935c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b935c) {
            ctx->pc = 0x2B936Cu;
            goto label_2b936c;
        }
    }
    ctx->pc = 0x2B9364u;
label_2b9364:
    // 0x2b9364: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2B9364u;
    {
        const bool branch_taken_0x2b9364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9364u;
        // 0x2b9368: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9364) {
            ctx->pc = 0x2B939Cu;
            goto label_2b939c;
        }
    }
    ctx->pc = 0x2B936Cu;
label_2b936c:
    // 0x2b936c: 0xc0ae668  jal         func_2B99A0
    ctx->pc = 0x2B936Cu;
    SET_GPR_U32(ctx, 31, 0x2B9374u);
    ctx->pc = 0x2B99A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B99A0u, 0x2B936Cu, 0x2B9374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9374u;
label_2b9374:
    // 0x2b9374: 0xc0ae720  jal         func_2B9C80
    ctx->pc = 0x2B9374u;
    SET_GPR_U32(ctx, 31, 0x2B937Cu);
    ctx->pc = 0x2B9378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9374u;
    // 0x2b9378: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9C80u, 0x2B9374u, 0x2B937Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B937Cu;
label_2b937c:
    // 0x2b937c: 0x3c02001e  lui         $v0, 0x1E
    ctx->pc = 0x2b937cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30 << 16));
    // 0x2b9380: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2b9380u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9384: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x2b9384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2b9388: 0xc0ae7d0  jal         func_2B9F40
    ctx->pc = 0x2B9388u;
    SET_GPR_U32(ctx, 31, 0x2B9390u);
    ctx->pc = 0x2B938Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9388u;
    // 0x2b938c: 0x34463000  ori         $a2, $v0, 0x3000 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12288);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9F40u, 0x2B9388u, 0x2B9390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9390u;
label_2b9390:
    // 0x2b9390: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x2B9390u;
    {
        const bool branch_taken_0x2b9390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b9390) {
            ctx->pc = 0x2B9364u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b9364;
        }
    }
    ctx->pc = 0x2B9398u;
label_2b9398:
    // 0x2b9398: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b9398u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2b939c:
    // 0x2b939c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b939cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b93a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B93A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B93A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B93A0u;
        // 0x2b93a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B93A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B93A8u;
    // 0x2b93a8: 0x0  nop
    ctx->pc = 0x2b93a8u;
    // NOP
    // 0x2b93ac: 0x0  nop
    ctx->pc = 0x2b93acu;
    // NOP
    // 0x2b93b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B93B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B93B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B93B8u;
    // 0x2b93b8: 0x0  nop
    ctx->pc = 0x2b93b8u;
    // NOP
    // 0x2b93bc: 0x0  nop
    ctx->pc = 0x2b93bcu;
    // NOP
    ctx->pc = 0x2b93c0u;
}
