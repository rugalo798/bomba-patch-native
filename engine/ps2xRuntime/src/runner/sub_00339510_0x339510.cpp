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

// Function: sub_00339510
// Address: 0x339510 - 0x3395a0
void sub_00339510_0x339510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00339510_0x339510");
#endif

    switch (ctx->pc) {
        case 0x339534u: goto label_339534;
        case 0x339564u: goto label_339564;
        case 0x33956cu: goto label_33956c;
        case 0x339590u: goto label_339590;
        default: break;
    }

    ctx->pc = 0x339510u;

    // 0x339510: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x339510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x339514: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x339514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x339518: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x339518u;
    {
        const bool branch_taken_0x339518 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x33951Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339518u;
        // 0x33951c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339518) {
            ctx->pc = 0x33956Cu;
            goto label_33956c;
        }
    }
    ctx->pc = 0x339520u;
    // 0x339520: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x339520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x339524: 0x50820003  beql        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x339524u;
    {
        const bool branch_taken_0x339524 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x339524) {
            ctx->pc = 0x339528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339524u;
            // 0x339528: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x339534u;
            goto label_339534;
        }
    }
    ctx->pc = 0x33952Cu;
    // 0x33952c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x33952Cu;
    {
        const bool branch_taken_0x33952c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x339530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33952Cu;
        // 0x339530: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33952c) {
            ctx->pc = 0x339594u;
            goto label_339594;
        }
    }
    ctx->pc = 0x339534u;
label_339534:
    // 0x339534: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x339534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x339538: 0xa385a1d0  sb          $a1, -0x5E30($gp)
    ctx->pc = 0x339538u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943184), (uint8_t)GPR_U32(ctx, 5));
    // 0x33953c: 0x2784a1c4  addiu       $a0, $gp, -0x5E3C
    ctx->pc = 0x33953cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943172));
    // 0x339540: 0xaf82a1c8  sw          $v0, -0x5E38($gp)
    ctx->pc = 0x339540u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943176), GPR_U32(ctx, 2));
    // 0x339544: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x339544u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x339548: 0xa385a1d1  sb          $a1, -0x5E2F($gp)
    ctx->pc = 0x339548u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943185), (uint8_t)GPR_U32(ctx, 5));
    // 0x33954c: 0xa380a1cc  sb          $zero, -0x5E34($gp)
    ctx->pc = 0x33954cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943180), (uint8_t)GPR_U32(ctx, 0));
    // 0x339550: 0xa380a1c0  sb          $zero, -0x5E40($gp)
    ctx->pc = 0x339550u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943168), (uint8_t)GPR_U32(ctx, 0));
    // 0x339554: 0xa380a1b4  sb          $zero, -0x5E4C($gp)
    ctx->pc = 0x339554u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943156), (uint8_t)GPR_U32(ctx, 0));
    // 0x339558: 0xa380a1b8  sb          $zero, -0x5E48($gp)
    ctx->pc = 0x339558u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943160), (uint8_t)GPR_U32(ctx, 0));
    // 0x33955c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x33955Cu;
    SET_GPR_U32(ctx, 31, 0x339564u);
    ctx->pc = 0x339560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33955Cu;
    // 0x339560: 0xaf80a1b0  sw          $zero, -0x5E50($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943152), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x33955Cu, 0x339564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339564u;
label_339564:
    // 0x339564: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x339564u;
    {
        const bool branch_taken_0x339564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x339564) {
            ctx->pc = 0x339590u;
            goto label_339590;
        }
    }
    ctx->pc = 0x33956Cu;
label_33956c:
    // 0x33956c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x33956cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x339570: 0x2784a1c4  addiu       $a0, $gp, -0x5E3C
    ctx->pc = 0x339570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943172));
    // 0x339574: 0xa385a1d0  sb          $a1, -0x5E30($gp)
    ctx->pc = 0x339574u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943184), (uint8_t)GPR_U32(ctx, 5));
    // 0x339578: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x339578u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x33957c: 0xa385a1d1  sb          $a1, -0x5E2F($gp)
    ctx->pc = 0x33957cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943185), (uint8_t)GPR_U32(ctx, 5));
    // 0x339580: 0xa380a1b8  sb          $zero, -0x5E48($gp)
    ctx->pc = 0x339580u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943160), (uint8_t)GPR_U32(ctx, 0));
    // 0x339584: 0xa380a1c0  sb          $zero, -0x5E40($gp)
    ctx->pc = 0x339584u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943168), (uint8_t)GPR_U32(ctx, 0));
    // 0x339588: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x339588u;
    SET_GPR_U32(ctx, 31, 0x339590u);
    ctx->pc = 0x33958Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339588u;
    // 0x33958c: 0xaf80a1b0  sw          $zero, -0x5E50($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943152), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x339588u, 0x339590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339590u;
label_339590:
    // 0x339590: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x339590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_339594:
    // 0x339594: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x339594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x339598: 0x3e00008  jr          $ra
    ctx->pc = 0x339598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33959Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339598u;
        // 0x33959c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x339598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3395A0u;
}
