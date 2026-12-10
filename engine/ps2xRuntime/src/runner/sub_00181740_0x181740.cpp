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

// Function: sub_00181740
// Address: 0x181740 - 0x1817d0
void sub_00181740_0x181740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181740_0x181740");
#endif

    switch (ctx->pc) {
        case 0x18176cu: goto label_18176c;
        case 0x181774u: goto label_181774;
        case 0x18177cu: goto label_18177c;
        case 0x181784u: goto label_181784;
        case 0x1817acu: goto label_1817ac;
        case 0x1817b4u: goto label_1817b4;
        case 0x1817bcu: goto label_1817bc;
        case 0x1817c4u: goto label_1817c4;
        default: break;
    }

    ctx->pc = 0x181740u;

    // 0x181740: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x181740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x181744: 0x806061c  j           func_181870
    ctx->pc = 0x181744u;
    ctx->pc = 0x181748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181744u;
    // 0x181748: 0x3444ffff  ori         $a0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x181870u;
    sub_00181870_0x181870(rdram, ctx, runtime); return;
    ctx->pc = 0x18174Cu;
    // 0x18174c: 0x0  nop
    ctx->pc = 0x18174cu;
    // NOP
    // 0x181750: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x181750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x181754: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x181754u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x181758: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x181758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18175c: 0x8c63fa48  lw          $v1, -0x5B8($v1)
    ctx->pc = 0x18175cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x181760: 0x30630200  andi        $v1, $v1, 0x200
    ctx->pc = 0x181760u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x181764: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x181764u;
    {
        const bool branch_taken_0x181764 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181764) {
            ctx->pc = 0x181774u;
            goto label_181774;
        }
    }
    ctx->pc = 0x18176Cu;
label_18176c:
    // 0x18176c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18176Cu;
    {
        const bool branch_taken_0x18176c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18176Cu;
        // 0x181770: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18176c) {
            ctx->pc = 0x181784u;
            goto label_181784;
        }
    }
    ctx->pc = 0x181774u;
label_181774:
    // 0x181774: 0xc062e50  jal         func_18B940
    ctx->pc = 0x181774u;
    SET_GPR_U32(ctx, 31, 0x18177Cu);
    ctx->pc = 0x18B940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B940u, 0x181774u, 0x18177Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18177Cu;
label_18177c:
    // 0x18177c: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x18177Cu;
    {
        const bool branch_taken_0x18177c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18177c) {
            ctx->pc = 0x18176Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18176c;
        }
    }
    ctx->pc = 0x181784u;
label_181784:
    // 0x181784: 0x3e00008  jr          $ra
    ctx->pc = 0x181784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x181788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181784u;
        // 0x181788: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18178Cu;
    // 0x18178c: 0x0  nop
    ctx->pc = 0x18178cu;
    // NOP
    // 0x181790: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x181790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x181794: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x181794u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x181798: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x181798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18179c: 0x8c63fa48  lw          $v1, -0x5B8($v1)
    ctx->pc = 0x18179cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x1817a0: 0x30630100  andi        $v1, $v1, 0x100
    ctx->pc = 0x1817a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x1817a4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1817A4u;
    {
        const bool branch_taken_0x1817a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1817a4) {
            ctx->pc = 0x1817B4u;
            goto label_1817b4;
        }
    }
    ctx->pc = 0x1817ACu;
label_1817ac:
    // 0x1817ac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1817ACu;
    {
        const bool branch_taken_0x1817ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1817B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1817ACu;
        // 0x1817b0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1817ac) {
            ctx->pc = 0x1817C4u;
            goto label_1817c4;
        }
    }
    ctx->pc = 0x1817B4u;
label_1817b4:
    // 0x1817b4: 0xc062518  jal         func_189460
    ctx->pc = 0x1817B4u;
    SET_GPR_U32(ctx, 31, 0x1817BCu);
    ctx->pc = 0x189460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189460u, 0x1817B4u, 0x1817BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1817BCu;
label_1817bc:
    // 0x1817bc: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1817BCu;
    {
        const bool branch_taken_0x1817bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1817bc) {
            ctx->pc = 0x1817ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1817ac;
        }
    }
    ctx->pc = 0x1817C4u;
label_1817c4:
    // 0x1817c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1817C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1817C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1817C4u;
        // 0x1817c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1817C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1817CCu;
    // 0x1817cc: 0x0  nop
    ctx->pc = 0x1817ccu;
    // NOP
    ctx->pc = 0x1817d0u;
}
