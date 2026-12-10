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

// Function: sub_0015A830
// Address: 0x15a830 - 0x15a888
void sub_0015A830_0x15a830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015A830_0x15a830");
#endif

    switch (ctx->pc) {
        case 0x15a858u: goto label_15a858;
        case 0x15a860u: goto label_15a860;
        default: break;
    }

    ctx->pc = 0x15a830u;

    // 0x15a830: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15a830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15a834: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15a834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15a838: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15a838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15a83c: 0x2442e128  addiu       $v0, $v0, -0x1ED8
    ctx->pc = 0x15a83cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959400));
    // 0x15a840: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15a840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15a844: 0xdc430000  ld          $v1, 0x0($v0)
    ctx->pc = 0x15a844u;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x35E128u));
    // 0x15a848: 0x54600008  bnel        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x15A848u;
    {
        const bool branch_taken_0x15a848 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15a848) {
            ctx->pc = 0x15A84Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15A848u;
            // 0x15a84c: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15A86Cu;
            goto label_15a86c;
        }
    }
    ctx->pc = 0x15A850u;
    // 0x15a850: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x15a850u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a854: 0x0  nop
    ctx->pc = 0x15a854u;
    // NOP
label_15a858:
    // 0x15a858: 0xc056a06  jal         func_15A818
    ctx->pc = 0x15A858u;
    SET_GPR_U32(ctx, 31, 0x15A860u);
    ctx->pc = 0x15A818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A818u, 0x15A858u, 0x15A860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A860u;
label_15a860:
    // 0x15a860: 0xde020000  ld          $v0, 0x0($s0)
    ctx->pc = 0x15a860u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15a864: 0x1040fffc  beqz        $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x15A864u;
    {
        const bool branch_taken_0x15a864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A864u;
        // 0x15a868: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a864) {
            ctx->pc = 0x15A858u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15a858;
        }
    }
    ctx->pc = 0x15A86Cu;
label_15a86c:
    // 0x15a86c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15a86cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a870: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15a870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15a874: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15a874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15a878: 0x2442e130  addiu       $v0, $v0, -0x1ED0
    ctx->pc = 0x15a878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959408));
    // 0x15a87c: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x15a87cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
    // 0x15a880: 0x8041468  j           func_1051A0
    ctx->pc = 0x15A880u;
    ctx->pc = 0x15A884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A880u;
    // 0x15a884: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051A0u;
    sub_001051A0_0x1051a0(rdram, ctx, runtime); return;
    ctx->pc = 0x15A888u;
}
