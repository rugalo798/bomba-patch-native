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

// Function: sub_00168CB0
// Address: 0x168cb0 - 0x168d18
void sub_00168CB0_0x168cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00168CB0_0x168cb0");
#endif

    switch (ctx->pc) {
        case 0x168cccu: goto label_168ccc;
        case 0x168cd8u: goto label_168cd8;
        case 0x168cf4u: goto label_168cf4;
        case 0x168cfcu: goto label_168cfc;
        default: break;
    }

    ctx->pc = 0x168cb0u;

    // 0x168cb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x168cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x168cb4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x168cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x168cb8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x168cb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168cbc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x168cbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x168cc0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x168cc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x168cc4: 0xc05a2a2  jal         func_168A88
    ctx->pc = 0x168CC4u;
    SET_GPR_U32(ctx, 31, 0x168CCCu);
    ctx->pc = 0x168CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168CC4u;
    // 0x168cc8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168A88u, 0x168CC4u, 0x168CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168CCCu;
label_168ccc:
    // 0x168ccc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x168cccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168cd0: 0xc0429ba  jal         func_10A6E8
    ctx->pc = 0x168CD0u;
    SET_GPR_U32(ctx, 31, 0x168CD8u);
    ctx->pc = 0x168CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168CD0u;
    // 0x168cd4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A6E8u, 0x168CD0u, 0x168CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168CD8u;
label_168cd8:
    // 0x168cd8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x168cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x168cdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x168cdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168ce0: 0x2484c3d0  addiu       $a0, $a0, -0x3C30
    ctx->pc = 0x168ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951888));
    // 0x168ce4: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x168CE4u;
    {
        const bool branch_taken_0x168ce4 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x168CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168CE4u;
        // 0x168ce8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168ce4) {
            ctx->pc = 0x168CF4u;
            goto label_168cf4;
        }
    }
    ctx->pc = 0x168CECu;
    // 0x168cec: 0xc042012  jal         func_108048
    ctx->pc = 0x168CECu;
    SET_GPR_U32(ctx, 31, 0x168CF4u);
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x168CECu, 0x168CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168CF4u;
label_168cf4:
    // 0x168cf4: 0xc05a2b0  jal         func_168AC0
    ctx->pc = 0x168CF4u;
    SET_GPR_U32(ctx, 31, 0x168CFCu);
    ctx->pc = 0x168AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168AC0u, 0x168CF4u, 0x168CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168CFCu;
label_168cfc:
    // 0x168cfc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x168cfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168d00: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x168d00u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x168d04: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x168d04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x168d08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x168d08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x168d0c: 0x3e00008  jr          $ra
    ctx->pc = 0x168D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x168D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168D0Cu;
        // 0x168d10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x168D14u;
    // 0x168d14: 0x0  nop
    ctx->pc = 0x168d14u;
    // NOP
    ctx->pc = 0x168d18u;
}
