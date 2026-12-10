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

// Function: sub_00145230
// Address: 0x145230 - 0x145290
void sub_00145230_0x145230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145230_0x145230");
#endif

    switch (ctx->pc) {
        case 0x145250u: goto label_145250;
        case 0x145264u: goto label_145264;
        case 0x14526cu: goto label_14526c;
        default: break;
    }

    ctx->pc = 0x145230u;

    // 0x145230: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x145230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x145234: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x145234u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x145238: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x145238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14523c: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x14523cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x145240: 0x8c66a8bc  lw          $a2, -0x5744($v1)
    ctx->pc = 0x145240u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4EA8BCu));
    // 0x145244: 0x24a5a8b0  addiu       $a1, $a1, -0x5750
    ctx->pc = 0x145244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944944));
    // 0x145248: 0x10c5000b  beq         $a2, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x145248u;
    {
        const bool branch_taken_0x145248 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x145248) {
            ctx->pc = 0x145278u;
            goto label_145278;
        }
    }
    ctx->pc = 0x145250u;
label_145250:
    // 0x145250: 0x8cc30010  lw          $v1, 0x10($a2)
    ctx->pc = 0x145250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x145254: 0x54640005  bnel        $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x145254u;
    {
        const bool branch_taken_0x145254 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x145254) {
            ctx->pc = 0x145258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x145254u;
            // 0x145258: 0x8cc6000c  lw          $a2, 0xC($a2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14526Cu;
            goto label_14526c;
        }
    }
    ctx->pc = 0x14525Cu;
    // 0x14525c: 0xc051624  jal         func_145890
    ctx->pc = 0x14525Cu;
    SET_GPR_U32(ctx, 31, 0x145264u);
    ctx->pc = 0x145260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14525Cu;
    // 0x145260: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145890u, 0x14525Cu, 0x145264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145264u;
label_145264:
    // 0x145264: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x145264u;
    {
        const bool branch_taken_0x145264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145264u;
        // 0x145268: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145264) {
            ctx->pc = 0x14527Cu;
            goto label_14527c;
        }
    }
    ctx->pc = 0x14526Cu;
label_14526c:
    // 0x14526c: 0x14c5fff8  bne         $a2, $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x14526Cu;
    {
        const bool branch_taken_0x14526c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        if (branch_taken_0x14526c) {
            ctx->pc = 0x145250u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145250;
        }
    }
    ctx->pc = 0x145274u;
    // 0x145274: 0x0  nop
    ctx->pc = 0x145274u;
    // NOP
label_145278:
    // 0x145278: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x145278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_14527c:
    // 0x14527c: 0x3e00008  jr          $ra
    ctx->pc = 0x14527Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x145280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14527Cu;
        // 0x145280: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14527Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145284u;
    // 0x145284: 0x0  nop
    ctx->pc = 0x145284u;
    // NOP
    // 0x145288: 0x0  nop
    ctx->pc = 0x145288u;
    // NOP
    // 0x14528c: 0x0  nop
    ctx->pc = 0x14528cu;
    // NOP
    ctx->pc = 0x145290u;
}
