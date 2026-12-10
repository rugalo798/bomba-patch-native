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

// Function: sub_00172258
// Address: 0x172258 - 0x1722a0
void sub_00172258_0x172258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00172258_0x172258");
#endif

    switch (ctx->pc) {
        case 0x172278u: goto label_172278;
        case 0x172284u: goto label_172284;
        case 0x17228cu: goto label_17228c;
        default: break;
    }

    ctx->pc = 0x172258u;

    // 0x172258: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x172258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x17225c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x17225cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172260: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x172260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x172264: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x172264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172268: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x172268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17226c: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x17226cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x172270: 0xc070482  jal         func_1C1208
    ctx->pc = 0x172270u;
    SET_GPR_U32(ctx, 31, 0x172278u);
    ctx->pc = 0x172274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172270u;
    // 0x172274: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x172270u, 0x172278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172278u;
label_172278:
    // 0x172278: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x172278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17227c: 0xc04841c  jal         func_121070
    ctx->pc = 0x17227Cu;
    SET_GPR_U32(ctx, 31, 0x172284u);
    ctx->pc = 0x172280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17227Cu;
    // 0x172280: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x17227Cu, 0x172284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172284u;
label_172284:
    // 0x172284: 0xc05c602  jal         func_171808
    ctx->pc = 0x172284u;
    SET_GPR_U32(ctx, 31, 0x17228Cu);
    ctx->pc = 0x172288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172284u;
    // 0x172288: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171808u, 0x172284u, 0x17228Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17228Cu;
label_17228c:
    // 0x17228c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x17228cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x172290: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x172290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x172294: 0x3e00008  jr          $ra
    ctx->pc = 0x172294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172294u;
        // 0x172298: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17229Cu;
    // 0x17229c: 0x0  nop
    ctx->pc = 0x17229cu;
    // NOP
    ctx->pc = 0x1722a0u;
}
