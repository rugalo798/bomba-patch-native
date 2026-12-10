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

// Function: sub_001208E0
// Address: 0x1208e0 - 0x120970
void sub_001208E0_0x1208e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001208E0_0x1208e0");
#endif

    switch (ctx->pc) {
        case 0x1208fcu: goto label_1208fc;
        case 0x120958u: goto label_120958;
        default: break;
    }

    ctx->pc = 0x1208e0u;

    // 0x1208e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1208e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1208e4: 0x1080001f  beqz        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1208E4u;
    {
        const bool branch_taken_0x1208e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1208E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1208E4u;
        // 0x1208e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1208e4) {
            ctx->pc = 0x120964u;
            goto label_120964;
        }
    }
    ctx->pc = 0x1208ECu;
    // 0x1208ec: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x1208ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x1208f0: 0x8c67a894  lw          $a3, -0x576C($v1)
    ctx->pc = 0x1208f0u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x3DA894u));
    // 0x1208f4: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x1208f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x1208f8: 0x2463a890  addiu       $v1, $v1, -0x5770
    ctx->pc = 0x1208f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944912));
label_1208fc:
    // 0x1208fc: 0x8ce50008  lw          $a1, 0x8($a3)
    ctx->pc = 0x1208fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x120900: 0x10a40005  beq         $a1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x120900u;
    {
        const bool branch_taken_0x120900 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x120900) {
            ctx->pc = 0x120918u;
            goto label_120918;
        }
    }
    ctx->pc = 0x120908u;
    // 0x120908: 0x8ce70004  lw          $a3, 0x4($a3)
    ctx->pc = 0x120908u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x12090c: 0x14e3fffb  bne         $a3, $v1, . + 4 + (-0x5 << 2)
    ctx->pc = 0x12090Cu;
    {
        const bool branch_taken_0x12090c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        if (branch_taken_0x12090c) {
            ctx->pc = 0x1208FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1208fc;
        }
    }
    ctx->pc = 0x120914u;
    // 0x120914: 0x0  nop
    ctx->pc = 0x120914u;
    // NOP
label_120918:
    // 0x120918: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x120918u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x12091c: 0x2463a890  addiu       $v1, $v1, -0x5770
    ctx->pc = 0x12091cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944912));
    // 0x120920: 0x10e30010  beq         $a3, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x120920u;
    {
        const bool branch_taken_0x120920 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x120920) {
            ctx->pc = 0x120964u;
            goto label_120964;
        }
    }
    ctx->pc = 0x120928u;
    // 0x120928: 0x10e3000e  beq         $a3, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x120928u;
    {
        const bool branch_taken_0x120928 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x120928) {
            ctx->pc = 0x120964u;
            goto label_120964;
        }
    }
    ctx->pc = 0x120930u;
    // 0x120930: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x120930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x120934: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x120934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120938: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x120938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x12093c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12093cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120940: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x120940u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x120944: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x120944u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x120948: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x120948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x12094c: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x12094cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x120950: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x120950u;
    SET_GPR_U32(ctx, 31, 0x120958u);
    ctx->pc = 0x120954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120950u;
    // 0x120954: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x120950u, 0x120958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120958u;
label_120958:
    // 0x120958: 0x8f839a90  lw          $v1, -0x6570($gp)
    ctx->pc = 0x120958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941328)));
    // 0x12095c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x12095cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x120960: 0xaf839a90  sw          $v1, -0x6570($gp)
    ctx->pc = 0x120960u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941328), GPR_U32(ctx, 3));
label_120964:
    // 0x120964: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x120964u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x120968: 0x3e00008  jr          $ra
    ctx->pc = 0x120968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12096Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120968u;
        // 0x12096c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x120968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x120970u;
}
