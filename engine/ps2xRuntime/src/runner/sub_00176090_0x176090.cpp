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

// Function: sub_00176090
// Address: 0x176090 - 0x176100
void sub_00176090_0x176090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00176090_0x176090");
#endif

    switch (ctx->pc) {
        case 0x1760bcu: goto label_1760bc;
        case 0x1760c4u: goto label_1760c4;
        case 0x1760e4u: goto label_1760e4;
        case 0x1760ecu: goto label_1760ec;
        default: break;
    }

    ctx->pc = 0x176090u;

    // 0x176090: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x176090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x176094: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x176094u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x176098: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x176098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17609c: 0x8c640a68  lw          $a0, 0xA68($v1)
    ctx->pc = 0x17609cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4F0A68u));
    // 0x1760a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1760a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1760a4: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1760A4u;
    {
        const bool branch_taken_0x1760a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1760a4) {
            ctx->pc = 0x1760E4u;
            goto label_1760e4;
        }
    }
    ctx->pc = 0x1760ACu;
    // 0x1760ac: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1760ACu;
    {
        const bool branch_taken_0x1760ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1760ac) {
            ctx->pc = 0x1760BCu;
            goto label_1760bc;
        }
    }
    ctx->pc = 0x1760B4u;
    // 0x1760b4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1760B4u;
    {
        const bool branch_taken_0x1760b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1760B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1760B4u;
        // 0x1760b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1760b4) {
            ctx->pc = 0x1760F0u;
            goto label_1760f0;
        }
    }
    ctx->pc = 0x1760BCu;
label_1760bc:
    // 0x1760bc: 0xc05d8b8  jal         func_1762E0
    ctx->pc = 0x1760BCu;
    SET_GPR_U32(ctx, 31, 0x1760C4u);
    ctx->pc = 0x1762E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1762E0u, 0x1760BCu, 0x1760C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1760C4u;
label_1760c4:
    // 0x1760c4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1760C4u;
    {
        const bool branch_taken_0x1760c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1760c4) {
            ctx->pc = 0x1760ECu;
            goto label_1760ec;
        }
    }
    ctx->pc = 0x1760CCu;
    // 0x1760cc: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x1760ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x1760d0: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x1760d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x1760d4: 0x8c840a68  lw          $a0, 0xA68($a0)
    ctx->pc = 0x1760d4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4F0A68u));
    // 0x1760d8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1760d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1760dc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1760DCu;
    {
        const bool branch_taken_0x1760dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1760E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1760DCu;
        // 0x1760e0: 0xac640a68  sw          $a0, 0xA68($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 2664), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1760dc) {
            ctx->pc = 0x1760ECu;
            goto label_1760ec;
        }
    }
    ctx->pc = 0x1760E4u;
label_1760e4:
    // 0x1760e4: 0xc05d840  jal         func_176100
    ctx->pc = 0x1760E4u;
    SET_GPR_U32(ctx, 31, 0x1760ECu);
    ctx->pc = 0x176100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176100u, 0x1760E4u, 0x1760ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1760ECu;
label_1760ec:
    // 0x1760ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1760ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1760f0:
    // 0x1760f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1760F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1760F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1760F0u;
        // 0x1760f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1760F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1760F8u;
    // 0x1760f8: 0x0  nop
    ctx->pc = 0x1760f8u;
    // NOP
    // 0x1760fc: 0x0  nop
    ctx->pc = 0x1760fcu;
    // NOP
    ctx->pc = 0x176100u;
}
