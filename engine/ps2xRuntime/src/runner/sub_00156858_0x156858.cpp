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

// Function: sub_00156858
// Address: 0x156858 - 0x1568b0
void sub_00156858_0x156858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00156858_0x156858");
#endif

    switch (ctx->pc) {
        case 0x156858u: goto label_156858;
        case 0x15685cu: goto label_15685c;
        case 0x156860u: goto label_156860;
        case 0x156864u: goto label_156864;
        case 0x156868u: goto label_156868;
        case 0x15686cu: goto label_15686c;
        case 0x156870u: goto label_156870;
        case 0x156874u: goto label_156874;
        case 0x156878u: goto label_156878;
        case 0x15687cu: goto label_15687c;
        case 0x156880u: goto label_156880;
        case 0x156884u: goto label_156884;
        case 0x156888u: goto label_156888;
        case 0x15688cu: goto label_15688c;
        case 0x156890u: goto label_156890;
        case 0x156894u: goto label_156894;
        case 0x156898u: goto label_156898;
        case 0x15689cu: goto label_15689c;
        case 0x1568a0u: goto label_1568a0;
        case 0x1568a4u: goto label_1568a4;
        case 0x1568a8u: goto label_1568a8;
        case 0x1568acu: goto label_1568ac;
        default: break;
    }

    ctx->pc = 0x156858u;

label_156858:
    // 0x156858: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x156858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_15685c:
    // 0x15685c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15685cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_156860:
    // 0x156860: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x156860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_156864:
    // 0x156864: 0x2450a7c8  addiu       $s0, $v0, -0x5838
    ctx->pc = 0x156864u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944712));
label_156868:
    // 0x156868: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x156868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_15686c:
    // 0x15686c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15686cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_156870:
    // 0x156870: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x156870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_156874:
    // 0x156874: 0xc0705f0  jal         func_1C17C0
label_156878:
    if (ctx->pc == 0x156878u) {
        ctx->pc = 0x156878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156874u;
        // 0x156878: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15687Cu;
        goto label_15687c;
    }
    ctx->pc = 0x156874u;
    SET_GPR_U32(ctx, 31, 0x15687Cu);
    ctx->pc = 0x156878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156874u;
    // 0x156878: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C17C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C17C0u, 0x156874u, 0x15687Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15687Cu;
label_15687c:
    // 0x15687c: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15687cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
label_156880:
    // 0x156880: 0x8c63a7c0  lw          $v1, -0x5840($v1)
    ctx->pc = 0x156880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944704)));
label_156884:
    // 0x156884: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_156888:
    if (ctx->pc == 0x156888u) {
        ctx->pc = 0x156888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156884u;
        // 0x156888: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15688Cu;
        goto label_15688c;
    }
    ctx->pc = 0x156884u;
    {
        const bool branch_taken_0x156884 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x156888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156884u;
        // 0x156888: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156884) {
            ctx->pc = 0x156898u;
            goto label_156898;
        }
    }
    ctx->pc = 0x15688Cu;
label_15688c:
    // 0x15688c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15688cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_156890:
    // 0x156890: 0x60f809  jalr        $v1
label_156894:
    if (ctx->pc == 0x156894u) {
        ctx->pc = 0x156894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156890u;
        // 0x156894: 0x8c44a7c4  lw          $a0, -0x583C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944708)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x156898u;
        goto label_156898;
    }
    ctx->pc = 0x156890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x156898u);
        ctx->pc = 0x156894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156890u;
        // 0x156894: 0x8c44a7c4  lw          $a0, -0x583C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944708)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x156890u, 0x156898u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x156898u;
label_156898:
    // 0x156898: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x156898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_15689c:
    // 0x15689c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15689cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1568a0:
    // 0x1568a0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1568a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1568a4:
    // 0x1568a4: 0x805d2b0  j           func_174AC0
label_1568a8:
    if (ctx->pc == 0x1568A8u) {
        ctx->pc = 0x1568A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1568A4u;
        // 0x1568a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1568ACu;
        goto label_1568ac;
    }
    ctx->pc = 0x1568A4u;
    ctx->pc = 0x1568A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1568A4u;
    // 0x1568a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174AC0u;
    sub_00174AC0_0x174ac0(rdram, ctx, runtime); return;
    ctx->pc = 0x1568ACu;
label_1568ac:
    // 0x1568ac: 0x0  nop
    ctx->pc = 0x1568acu;
    // NOP
    ctx->pc = 0x1568b0u;
}
