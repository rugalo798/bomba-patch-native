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

// Function: sub_001698C8
// Address: 0x1698c8 - 0x169930
void sub_001698C8_0x1698c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001698C8_0x1698c8");
#endif

    switch (ctx->pc) {
        case 0x1698f0u: goto label_1698f0;
        case 0x1698f8u: goto label_1698f8;
        case 0x16990cu: goto label_16990c;
        default: break;
    }

    ctx->pc = 0x1698c8u;

    // 0x1698c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1698c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1698cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1698ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1698d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1698d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1698d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1698d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1698d8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1698d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1698dc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1698dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1698e0: 0xa2000002  sb          $zero, 0x2($s0)
    ctx->pc = 0x1698e0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x1698e4: 0x82020001  lb          $v0, 0x1($s0)
    ctx->pc = 0x1698e4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1698e8: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1698E8u;
    {
        const bool branch_taken_0x1698e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1698ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1698E8u;
        // 0x1698ec: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1698e8) {
            ctx->pc = 0x169904u;
            goto label_169904;
        }
    }
    ctx->pc = 0x1698F0u;
label_1698f0:
    // 0x1698f0: 0xc05a74c  jal         func_169D30
    ctx->pc = 0x1698F0u;
    SET_GPR_U32(ctx, 31, 0x1698F8u);
    ctx->pc = 0x169D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169D30u, 0x1698F0u, 0x1698F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1698F8u;
label_1698f8:
    // 0x1698f8: 0x82020001  lb          $v0, 0x1($s0)
    ctx->pc = 0x1698f8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1698fc: 0x1051fffc  beq         $v0, $s1, . + 4 + (-0x4 << 2)
    ctx->pc = 0x1698FCu;
    {
        const bool branch_taken_0x1698fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x1698fc) {
            ctx->pc = 0x1698F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1698f0;
        }
    }
    ctx->pc = 0x169904u;
label_169904:
    // 0x169904: 0xc05a584  jal         func_169610
    ctx->pc = 0x169904u;
    SET_GPR_U32(ctx, 31, 0x16990Cu);
    ctx->pc = 0x169908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169904u;
    // 0x169908: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169610u, 0x169904u, 0x16990Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16990Cu;
label_16990c:
    // 0x16990c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16990cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169910: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x169910u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x169914: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x169914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169918: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x169918u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16991c: 0x24060044  addiu       $a2, $zero, 0x44
    ctx->pc = 0x16991cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x169920: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x169920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x169924: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x169924u;
    ctx->pc = 0x169928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169924u;
    // 0x169928: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x16992Cu;
    // 0x16992c: 0x0  nop
    ctx->pc = 0x16992cu;
    // NOP
    ctx->pc = 0x169930u;
}
