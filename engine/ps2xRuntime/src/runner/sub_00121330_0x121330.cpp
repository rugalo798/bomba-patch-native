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

// Function: sub_00121330
// Address: 0x121330 - 0x121390
void sub_00121330_0x121330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00121330_0x121330");
#endif

    switch (ctx->pc) {
        case 0x121338u: goto label_121338;
        case 0x121348u: goto label_121348;
        case 0x121360u: goto label_121360;
        default: break;
    }

    ctx->pc = 0x121330u;

    // 0x121330: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x121330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x121334: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x121334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_121338:
    // 0x121338: 0x8f849a9c  lw          $a0, -0x6564($gp)
    ctx->pc = 0x121338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941340)));
    // 0x12133c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x12133cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x121340: 0xc040932  jal         func_1024C8
    ctx->pc = 0x121340u;
    SET_GPR_U32(ctx, 31, 0x121348u);
    ctx->pc = 0x121344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121340u;
    // 0x121344: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1024C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1024C8u, 0x121340u, 0x121348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121348u;
label_121348:
    // 0x121348: 0x0  nop
    ctx->pc = 0x121348u;
    // NOP
    // 0x12134c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x12134Cu;
    {
        const bool branch_taken_0x12134c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12134c) {
            ctx->pc = 0x121338u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121338;
        }
    }
    ctx->pc = 0x121354u;
    // 0x121354: 0x3c040f00  lui         $a0, 0xF00
    ctx->pc = 0x121354u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)3840 << 16));
    // 0x121358: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x121358u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x12135c: 0x34850003  ori         $a1, $a0, 0x3
    ctx->pc = 0x12135cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
label_121360:
    // 0x121360: 0x8c643800  lw          $a0, 0x3800($v1)
    ctx->pc = 0x121360u;
    SET_GPR_S32(ctx, 4, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 3), 14336))); // MMIO: 0x10003800
    // 0x121364: 0x852024  and         $a0, $a0, $a1
    ctx->pc = 0x121364u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x121368: 0x0  nop
    ctx->pc = 0x121368u;
    // NOP
    // 0x12136c: 0x0  nop
    ctx->pc = 0x12136cu;
    // NOP
    // 0x121370: 0x0  nop
    ctx->pc = 0x121370u;
    // NOP
    // 0x121374: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x121374u;
    {
        const bool branch_taken_0x121374 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x121374) {
            ctx->pc = 0x121360u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121360;
        }
    }
    ctx->pc = 0x12137Cu;
    // 0x12137c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12137cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x121380: 0x3e00008  jr          $ra
    ctx->pc = 0x121380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x121384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121380u;
        // 0x121384: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x121388u;
    // 0x121388: 0x0  nop
    ctx->pc = 0x121388u;
    // NOP
    // 0x12138c: 0x0  nop
    ctx->pc = 0x12138cu;
    // NOP
    ctx->pc = 0x121390u;
}
