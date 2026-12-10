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

// Function: sub_00162700
// Address: 0x162700 - 0x162760
void sub_00162700_0x162700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162700_0x162700");
#endif

    switch (ctx->pc) {
        case 0x162718u: goto label_162718;
        case 0x162720u: goto label_162720;
        case 0x162730u: goto label_162730;
        case 0x162744u: goto label_162744;
        case 0x16274cu: goto label_16274c;
        default: break;
    }

    ctx->pc = 0x162700u;

    // 0x162700: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x162700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x162704: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x162704u;
    {
        const bool branch_taken_0x162704 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x162708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162704u;
        // 0x162708: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162704) {
            ctx->pc = 0x162720u;
            goto label_162720;
        }
    }
    ctx->pc = 0x16270Cu;
    // 0x16270c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16270cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x162710: 0xc055a16  jal         func_156858
    ctx->pc = 0x162710u;
    SET_GPR_U32(ctx, 31, 0x162718u);
    ctx->pc = 0x162714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162710u;
    // 0x162714: 0x2484af18  addiu       $a0, $a0, -0x50E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x162710u, 0x162718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162718u;
label_162718:
    // 0x162718: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x162718u;
    {
        const bool branch_taken_0x162718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16271Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162718u;
        // 0x16271c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162718) {
            ctx->pc = 0x162724u;
            goto label_162724;
        }
    }
    ctx->pc = 0x162720u;
label_162720:
    // 0x162720: 0x84820060  lh          $v0, 0x60($a0)
    ctx->pc = 0x162720u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 96)));
label_162724:
    // 0x162724: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x162724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162728: 0x3e00008  jr          $ra
    ctx->pc = 0x162728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16272Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162728u;
        // 0x16272c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162730u;
label_162730:
    // 0x162730: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x162730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x162734: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x162734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x162738: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x162738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x16273c: 0xc0554a6  jal         func_155298
    ctx->pc = 0x16273Cu;
    SET_GPR_U32(ctx, 31, 0x162744u);
    ctx->pc = 0x162740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16273Cu;
    // 0x162740: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x16273Cu, 0x162744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162744u;
label_162744:
    // 0x162744: 0xc0589d8  jal         func_162760
    ctx->pc = 0x162744u;
    SET_GPR_U32(ctx, 31, 0x16274Cu);
    ctx->pc = 0x162748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162744u;
    // 0x162748: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162760u, 0x162744u, 0x16274Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16274Cu;
label_16274c:
    // 0x16274c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16274cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162750: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x162750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x162754: 0x80554a8  j           func_1552A0
    ctx->pc = 0x162754u;
    ctx->pc = 0x162758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162754u;
    // 0x162758: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x16275Cu;
    // 0x16275c: 0x0  nop
    ctx->pc = 0x16275cu;
    // NOP
    ctx->pc = 0x162760u;
}
