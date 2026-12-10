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

// Function: sub_001617E0
// Address: 0x1617e0 - 0x161830
void sub_001617E0_0x1617e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001617E0_0x1617e0");
#endif

    switch (ctx->pc) {
        case 0x1617f8u: goto label_1617f8;
        case 0x161800u: goto label_161800;
        case 0x161820u: goto label_161820;
        default: break;
    }

    ctx->pc = 0x1617e0u;

    // 0x1617e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1617e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1617e4: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1617E4u;
    {
        const bool branch_taken_0x1617e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1617E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1617E4u;
        // 0x1617e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1617e4) {
            ctx->pc = 0x161800u;
            goto label_161800;
        }
    }
    ctx->pc = 0x1617ECu;
    // 0x1617ec: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1617ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1617f0: 0xc055a16  jal         func_156858
    ctx->pc = 0x1617F0u;
    SET_GPR_U32(ctx, 31, 0x1617F8u);
    ctx->pc = 0x1617F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1617F0u;
    // 0x1617f4: 0x2484abe0  addiu       $a0, $a0, -0x5420 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x1617F0u, 0x1617F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1617F8u;
label_1617f8:
    // 0x1617f8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1617F8u;
    {
        const bool branch_taken_0x1617f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1617FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1617F8u;
        // 0x1617fc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1617f8) {
            ctx->pc = 0x161820u;
            goto label_161820;
        }
    }
    ctx->pc = 0x161800u;
label_161800:
    // 0x161800: 0x80820001  lb          $v0, 0x1($a0)
    ctx->pc = 0x161800u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x161804: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x161804u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x161808: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x161808u;
    {
        const bool branch_taken_0x161808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x161808) {
            ctx->pc = 0x16180Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x161808u;
            // 0x16180c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x161820u;
            goto label_161820;
        }
    }
    ctx->pc = 0x161810u;
    // 0x161810: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x161810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x161814: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x161814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161818: 0x8057822  j           func_15E088
    ctx->pc = 0x161818u;
    ctx->pc = 0x16181Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161818u;
    // 0x16181c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E088u, 0x161818u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x161820u;
label_161820:
    // 0x161820: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x161820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161824: 0x3e00008  jr          $ra
    ctx->pc = 0x161824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161824u;
        // 0x161828: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16182Cu;
    // 0x16182c: 0x0  nop
    ctx->pc = 0x16182cu;
    // NOP
    ctx->pc = 0x161830u;
}
