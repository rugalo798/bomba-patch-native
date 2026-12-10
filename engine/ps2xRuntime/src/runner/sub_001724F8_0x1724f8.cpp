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

// Function: sub_001724F8
// Address: 0x1724f8 - 0x1725c8
void sub_001724F8_0x1724f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001724F8_0x1724f8");
#endif

    switch (ctx->pc) {
        case 0x172568u: goto label_172568;
        case 0x172588u: goto label_172588;
        case 0x1725acu: goto label_1725ac;
        case 0x1725b4u: goto label_1725b4;
        default: break;
    }

    ctx->pc = 0x1724f8u;

    // 0x1724f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1724f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1724fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1724fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x172500: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x172500u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172504: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x172504u;
    {
        const bool branch_taken_0x172504 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x172508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172504u;
        // 0x172508: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172504) {
            ctx->pc = 0x172530u;
            goto label_172530;
        }
    }
    ctx->pc = 0x17250Cu;
    // 0x17250c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x17250cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x172510: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x172510u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x172514: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x172514u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x172518: 0x2484e400  addiu       $a0, $a0, -0x1C00
    ctx->pc = 0x172518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960128));
    // 0x17251c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x17251cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x172520: 0x24a5e410  addiu       $a1, $a1, -0x1BF0
    ctx->pc = 0x172520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960144));
    // 0x172524: 0x805c896  j           func_172258
    ctx->pc = 0x172524u;
    ctx->pc = 0x172528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172524u;
    // 0x172528: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172258u;
    sub_00172258_0x172258(rdram, ctx, runtime); return;
    ctx->pc = 0x17252Cu;
    // 0x17252c: 0x0  nop
    ctx->pc = 0x17252cu;
    // NOP
label_172530:
    // 0x172530: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x172530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x172534: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x172534u;
    {
        const bool branch_taken_0x172534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x172538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172534u;
        // 0x172538: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172534) {
            ctx->pc = 0x172560u;
            goto label_172560;
        }
    }
    ctx->pc = 0x17253Cu;
    // 0x17253c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x17253cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x172540: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x172540u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x172544: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x172544u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x172548: 0x2484e430  addiu       $a0, $a0, -0x1BD0
    ctx->pc = 0x172548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960176));
    // 0x17254c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x17254cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x172550: 0x24a5e440  addiu       $a1, $a1, -0x1BC0
    ctx->pc = 0x172550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960192));
    // 0x172554: 0x805c896  j           func_172258
    ctx->pc = 0x172554u;
    ctx->pc = 0x172558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172554u;
    // 0x172558: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172258u;
    sub_00172258_0x172258(rdram, ctx, runtime); return;
    ctx->pc = 0x17255Cu;
    // 0x17255c: 0x0  nop
    ctx->pc = 0x17255cu;
    // NOP
label_172560:
    // 0x172560: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x172560u;
    SET_GPR_U32(ctx, 31, 0x172568u);
    ctx->pc = 0x172564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172560u;
    // 0x172564: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x172560u, 0x172568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172568u;
label_172568:
    // 0x172568: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x172568u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x17256c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x17256cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x172570: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x172570u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x172574: 0x3e00008  jr          $ra
    ctx->pc = 0x172574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172574u;
        // 0x172578: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17257Cu;
    // 0x17257c: 0x0  nop
    ctx->pc = 0x17257cu;
    // NOP
    // 0x172580: 0x3e00008  jr          $ra
    ctx->pc = 0x172580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172580u;
        // 0x172584: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172588u;
label_172588:
    // 0x172588: 0xac86003c  sw          $a2, 0x3C($a0)
    ctx->pc = 0x172588u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 6));
    // 0x17258c: 0x3e00008  jr          $ra
    ctx->pc = 0x17258Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17258Cu;
        // 0x172590: 0xac850038  sw          $a1, 0x38($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17258Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172594u;
    // 0x172594: 0x0  nop
    ctx->pc = 0x172594u;
    // NOP
    // 0x172598: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x172598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17259c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x17259cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1725a0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1725a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1725a4: 0xc05c5f6  jal         func_1717D8
    ctx->pc = 0x1725A4u;
    SET_GPR_U32(ctx, 31, 0x1725ACu);
    ctx->pc = 0x1725A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1725A4u;
    // 0x1725a8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x1725A4u, 0x1725ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1725ACu;
label_1725ac:
    // 0x1725ac: 0xc05c972  jal         func_1725C8
    ctx->pc = 0x1725ACu;
    SET_GPR_U32(ctx, 31, 0x1725B4u);
    ctx->pc = 0x1725B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1725ACu;
    // 0x1725b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1725C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1725C8u, 0x1725ACu, 0x1725B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1725B4u;
label_1725b4:
    // 0x1725b4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1725b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1725b8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1725b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1725bc: 0x805c5fc  j           func_1717F0
    ctx->pc = 0x1725BCu;
    ctx->pc = 0x1725C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1725BCu;
    // 0x1725c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717F0u;
    sub_001717F0_0x1717f0(rdram, ctx, runtime); return;
    ctx->pc = 0x1725C4u;
    // 0x1725c4: 0x0  nop
    ctx->pc = 0x1725c4u;
    // NOP
    ctx->pc = 0x1725c8u;
}
