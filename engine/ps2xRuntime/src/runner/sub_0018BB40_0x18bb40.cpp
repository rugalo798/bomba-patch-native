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

// Function: sub_0018BB40
// Address: 0x18bb40 - 0x18bbb0
void sub_0018BB40_0x18bb40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018BB40_0x18bb40");
#endif

    switch (ctx->pc) {
        case 0x18bb68u: goto label_18bb68;
        case 0x18bb7cu: goto label_18bb7c;
        default: break;
    }

    ctx->pc = 0x18bb40u;

    // 0x18bb40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18bb40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18bb44: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18bb44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18bb48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18bb48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18bb4c: 0x8c63fca8  lw          $v1, -0x358($v1)
    ctx->pc = 0x18bb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCA8u));
    // 0x18bb50: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x18BB50u;
    {
        const bool branch_taken_0x18bb50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18bb50) {
            ctx->pc = 0x18BBA0u;
            goto label_18bba0;
        }
    }
    ctx->pc = 0x18BB58u;
    // 0x18bb58: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18bb58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18bb5c: 0x8444fa32  lh          $a0, -0x5CE($v0)
    ctx->pc = 0x18bb5cu;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x4FFA32u));
    // 0x18bb60: 0xc053d08  jal         func_14F420
    ctx->pc = 0x18BB60u;
    SET_GPR_U32(ctx, 31, 0x18BB68u);
    ctx->pc = 0x18BB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BB60u;
    // 0x18bb64: 0x24050320  addiu       $a1, $zero, 0x320 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x18BB60u, 0x18BB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BB68u;
label_18bb68:
    // 0x18bb68: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18bb68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18bb6c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x18bb6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bb70: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x18BB70u;
    {
        const bool branch_taken_0x18bb70 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x18BB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BB70u;
        // 0x18bb74: 0xac62fca8  sw          $v0, -0x358($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294966440), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bb70) {
            ctx->pc = 0x18BBA0u;
            goto label_18bba0;
        }
    }
    ctx->pc = 0x18BB78u;
    // 0x18bb78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18bb78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18bb7c:
    // 0x18bb7c: 0xaca00018  sw          $zero, 0x18($a1)
    ctx->pc = 0x18bb7cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 0));
    // 0x18bb80: 0x24840005  addiu       $a0, $a0, 0x5
    ctx->pc = 0x18bb80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5));
    // 0x18bb84: 0xaca00040  sw          $zero, 0x40($a1)
    ctx->pc = 0x18bb84u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 64), GPR_U32(ctx, 0));
    // 0x18bb88: 0x28830014  slti        $v1, $a0, 0x14
    ctx->pc = 0x18bb88u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x18bb8c: 0xaca00068  sw          $zero, 0x68($a1)
    ctx->pc = 0x18bb8cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 104), GPR_U32(ctx, 0));
    // 0x18bb90: 0xaca00090  sw          $zero, 0x90($a1)
    ctx->pc = 0x18bb90u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 144), GPR_U32(ctx, 0));
    // 0x18bb94: 0xaca000b8  sw          $zero, 0xB8($a1)
    ctx->pc = 0x18bb94u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 184), GPR_U32(ctx, 0));
    // 0x18bb98: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x18BB98u;
    {
        const bool branch_taken_0x18bb98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18BB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BB98u;
        // 0x18bb9c: 0x24a500c8  addiu       $a1, $a1, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bb98) {
            ctx->pc = 0x18BB7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18bb7c;
        }
    }
    ctx->pc = 0x18BBA0u;
label_18bba0:
    // 0x18bba0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18bba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18bba4: 0x3e00008  jr          $ra
    ctx->pc = 0x18BBA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18BBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BBA4u;
        // 0x18bba8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18BBA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18BBACu;
    // 0x18bbac: 0x0  nop
    ctx->pc = 0x18bbacu;
    // NOP
    ctx->pc = 0x18bbb0u;
}
