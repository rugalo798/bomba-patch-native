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

// Function: sub_001666E8
// Address: 0x1666e8 - 0x166750
void sub_001666E8_0x1666e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001666E8_0x1666e8");
#endif

    switch (ctx->pc) {
        case 0x166724u: goto label_166724;
        case 0x16674cu: goto label_16674c;
        default: break;
    }

    ctx->pc = 0x1666e8u;

    // 0x1666e8: 0x27bdfd80  addiu       $sp, $sp, -0x280
    ctx->pc = 0x1666e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966656));
    // 0x1666ec: 0xffb00260  sd          $s0, 0x260($sp)
    ctx->pc = 0x1666ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 608), GPR_U64(ctx, 16));
    // 0x1666f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1666f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1666f4: 0xffb10268  sd          $s1, 0x268($sp)
    ctx->pc = 0x1666f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 616), GPR_U64(ctx, 17));
    // 0x1666f8: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1666F8u;
    {
        const bool branch_taken_0x1666f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1666FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1666F8u;
        // 0x1666fc: 0xffbf0270  sd          $ra, 0x270($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 624), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1666f8) {
            ctx->pc = 0x166710u;
            goto label_166710;
        }
    }
    ctx->pc = 0x166700u;
    // 0x166700: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x166700u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x166704: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x166704u;
    {
        const bool branch_taken_0x166704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166704u;
        // 0x166708: 0x2484b760  addiu       $a0, $a0, -0x48A0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166704) {
            ctx->pc = 0x166784u;
            return;
        }
    }
    ctx->pc = 0x16670Cu;
    // 0x16670c: 0x0  nop
    ctx->pc = 0x16670cu;
    // NOP
label_166710:
    // 0x166710: 0x27b10130  addiu       $s1, $sp, 0x130
    ctx->pc = 0x166710u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x166714: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x166714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166718: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x166718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16671c: 0xc059880  jal         func_166200
    ctx->pc = 0x16671Cu;
    SET_GPR_U32(ctx, 31, 0x166724u);
    ctx->pc = 0x166720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16671Cu;
    // 0x166720: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166200u, 0x16671Cu, 0x166724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166724u;
label_166724:
    // 0x166724: 0x83a20130  lb          $v0, 0x130($sp)
    ctx->pc = 0x166724u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x166728: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x166728u;
    {
        const bool branch_taken_0x166728 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16672Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166728u;
        // 0x16672c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166728) {
            ctx->pc = 0x166740u;
            goto label_166740;
        }
    }
    ctx->pc = 0x166730u;
    // 0x166730: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x166730u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x166734: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x166734u;
    {
        const bool branch_taken_0x166734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166734u;
        // 0x166738: 0x2484b760  addiu       $a0, $a0, -0x48A0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166734) {
            ctx->pc = 0x166784u;
            return;
        }
    }
    ctx->pc = 0x16673Cu;
    // 0x16673c: 0x0  nop
    ctx->pc = 0x16673cu;
    // NOP
label_166740:
    // 0x166740: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x166740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166744: 0xc0597ee  jal         func_165FB8
    ctx->pc = 0x166744u;
    SET_GPR_U32(ctx, 31, 0x16674Cu);
    ctx->pc = 0x166748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166744u;
    // 0x166748: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165FB8u, 0x166744u, 0x16674Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16674Cu;
label_16674c:
    // 0x16674c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x16674cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x166750u;
}
