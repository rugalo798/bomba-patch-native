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

// Function: sub_001756D8
// Address: 0x1756d8 - 0x175750
void sub_001756D8_0x1756d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001756D8_0x1756d8");
#endif

    switch (ctx->pc) {
        case 0x1756d8u: goto label_1756d8;
        case 0x1756dcu: goto label_1756dc;
        case 0x1756e0u: goto label_1756e0;
        case 0x1756e4u: goto label_1756e4;
        case 0x1756e8u: goto label_1756e8;
        case 0x1756ecu: goto label_1756ec;
        case 0x1756f0u: goto label_1756f0;
        case 0x1756f4u: goto label_1756f4;
        case 0x1756f8u: goto label_1756f8;
        case 0x1756fcu: goto label_1756fc;
        case 0x175700u: goto label_175700;
        case 0x175704u: goto label_175704;
        case 0x175708u: goto label_175708;
        case 0x17570cu: goto label_17570c;
        case 0x175710u: goto label_175710;
        case 0x175714u: goto label_175714;
        case 0x175718u: goto label_175718;
        case 0x17571cu: goto label_17571c;
        case 0x175720u: goto label_175720;
        case 0x175724u: goto label_175724;
        case 0x175728u: goto label_175728;
        case 0x17572cu: goto label_17572c;
        case 0x175730u: goto label_175730;
        case 0x175734u: goto label_175734;
        case 0x175738u: goto label_175738;
        case 0x17573cu: goto label_17573c;
        case 0x175740u: goto label_175740;
        case 0x175744u: goto label_175744;
        case 0x175748u: goto label_175748;
        case 0x17574cu: goto label_17574c;
        default: break;
    }

    ctx->pc = 0x1756d8u;

label_1756d8:
    // 0x1756d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1756d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1756dc:
    // 0x1756dc: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x1756dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
label_1756e0:
    // 0x1756e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1756e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1756e4:
    // 0x1756e4: 0x24420a40  addiu       $v0, $v0, 0xA40
    ctx->pc = 0x1756e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2624));
label_1756e8:
    // 0x1756e8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1756e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1756ec:
    // 0x1756ec: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
label_1756f0:
    if (ctx->pc == 0x1756F0u) {
        ctx->pc = 0x1756F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1756ECu;
        // 0x1756f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1756F4u;
        goto label_1756f4;
    }
    ctx->pc = 0x1756ECu;
    {
        const bool branch_taken_0x1756ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1756ec) {
            ctx->pc = 0x1756F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1756ECu;
            // 0x1756f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x175700u;
            goto label_175700;
        }
    }
    ctx->pc = 0x1756F4u;
label_1756f4:
    // 0x1756f4: 0x60f809  jalr        $v1
label_1756f8:
    if (ctx->pc == 0x1756F8u) {
        ctx->pc = 0x1756F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1756F4u;
        // 0x1756f8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1756FCu;
        goto label_1756fc;
    }
    ctx->pc = 0x1756F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1756FCu);
        ctx->pc = 0x1756F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1756F4u;
        // 0x1756f8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1756F4u, 0x1756FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1756FCu;
label_1756fc:
    // 0x1756fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1756fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_175700:
    // 0x175700: 0x3e00008  jr          $ra
label_175704:
    if (ctx->pc == 0x175704u) {
        ctx->pc = 0x175704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175700u;
        // 0x175704: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x175708u;
        goto label_175708;
    }
    ctx->pc = 0x175700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x175704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175700u;
        // 0x175704: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x175700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x175708u;
label_175708:
    // 0x175708: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x175708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_17570c:
    // 0x17570c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x17570cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
label_175710:
    // 0x175710: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x175710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_175714:
    // 0x175714: 0x24420a48  addiu       $v0, $v0, 0xA48
    ctx->pc = 0x175714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2632));
label_175718:
    // 0x175718: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x175718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_17571c:
    // 0x17571c: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
label_175720:
    if (ctx->pc == 0x175720u) {
        ctx->pc = 0x175720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17571Cu;
        // 0x175720: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x175724u;
        goto label_175724;
    }
    ctx->pc = 0x17571Cu;
    {
        const bool branch_taken_0x17571c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17571c) {
            ctx->pc = 0x175720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17571Cu;
            // 0x175720: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x175730u;
            goto label_175730;
        }
    }
    ctx->pc = 0x175724u;
label_175724:
    // 0x175724: 0x60f809  jalr        $v1
label_175728:
    if (ctx->pc == 0x175728u) {
        ctx->pc = 0x175728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175724u;
        // 0x175728: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17572Cu;
        goto label_17572c;
    }
    ctx->pc = 0x175724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x17572Cu);
        ctx->pc = 0x175728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175724u;
        // 0x175728: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x175724u, 0x17572Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17572Cu;
label_17572c:
    // 0x17572c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17572cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_175730:
    // 0x175730: 0x3e00008  jr          $ra
label_175734:
    if (ctx->pc == 0x175734u) {
        ctx->pc = 0x175734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175730u;
        // 0x175734: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x175738u;
        goto label_175738;
    }
    ctx->pc = 0x175730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x175734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175730u;
        // 0x175734: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x175730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x175738u;
label_175738:
    // 0x175738: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x175738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
label_17573c:
    // 0x17573c: 0x3e00008  jr          $ra
label_175740:
    if (ctx->pc == 0x175740u) {
        ctx->pc = 0x175740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17573Cu;
        // 0x175740: 0x244207a0  addiu       $v0, $v0, 0x7A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1952));
        ctx->in_delay_slot = false;
        ctx->pc = 0x175744u;
        goto label_175744;
    }
    ctx->pc = 0x17573Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x175740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17573Cu;
        // 0x175740: 0x244207a0  addiu       $v0, $v0, 0x7A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1952));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17573Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x175744u;
label_175744:
    // 0x175744: 0x0  nop
    ctx->pc = 0x175744u;
    // NOP
label_175748:
    // 0x175748: 0x0  nop
    ctx->pc = 0x175748u;
    // NOP
label_17574c:
    // 0x17574c: 0x0  nop
    ctx->pc = 0x17574cu;
    // NOP
    ctx->pc = 0x175750u;
}
