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

// Function: sub_00160648
// Address: 0x160648 - 0x1606a0
void sub_00160648_0x160648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160648_0x160648");
#endif

    switch (ctx->pc) {
        case 0x16066cu: goto label_16066c;
        case 0x160684u: goto label_160684;
        default: break;
    }

    ctx->pc = 0x160648u;

    // 0x160648: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x160648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16064c: 0x24a6fc00  addiu       $a2, $a1, -0x400
    ctx->pc = 0x16064cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966272));
    // 0x160650: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x160650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x160654: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x160654u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160658: 0x26050400  addiu       $a1, $s0, 0x400
    ctx->pc = 0x160658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
    // 0x16065c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16065cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x160660: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x160660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x160664: 0xc0580ba  jal         func_1602E8
    ctx->pc = 0x160664u;
    SET_GPR_U32(ctx, 31, 0x16066Cu);
    ctx->pc = 0x160668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160664u;
    // 0x160668: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1602E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1602E8u, 0x160664u, 0x16066Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16066Cu;
label_16066c:
    // 0x16066c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16066cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160670: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x160670u;
    {
        const bool branch_taken_0x160670 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x160674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160670u;
        // 0x160674: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160670) {
            ctx->pc = 0x160688u;
            goto label_160688;
        }
    }
    ctx->pc = 0x160678u;
    // 0x160678: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x160678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16067c: 0xc05bcea  jal         func_16F3A8
    ctx->pc = 0x16067Cu;
    SET_GPR_U32(ctx, 31, 0x160684u);
    ctx->pc = 0x160680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16067Cu;
    // 0x160680: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F3A8u, 0x16067Cu, 0x160684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160684u;
label_160684:
    // 0x160684: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x160684u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_160688:
    // 0x160688: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x160688u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16068c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16068cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x160690: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x160690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x160694: 0x3e00008  jr          $ra
    ctx->pc = 0x160694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160694u;
        // 0x160698: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16069Cu;
    // 0x16069c: 0x0  nop
    ctx->pc = 0x16069cu;
    // NOP
    ctx->pc = 0x1606a0u;
}
