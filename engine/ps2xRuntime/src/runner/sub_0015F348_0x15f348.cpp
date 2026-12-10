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

// Function: sub_0015F348
// Address: 0x15f348 - 0x15f3a8
void sub_0015F348_0x15f348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F348_0x15f348");
#endif

    switch (ctx->pc) {
        case 0x15f37cu: goto label_15f37c;
        case 0x15f388u: goto label_15f388;
        case 0x15f390u: goto label_15f390;
        default: break;
    }

    ctx->pc = 0x15f348u;

    // 0x15f348: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15f348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15f34c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15f34cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15f350: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15f350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f354: 0x8059988  j           func_166620
    ctx->pc = 0x15F354u;
    ctx->pc = 0x15F358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F354u;
    // 0x15f358: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166620u, 0x15F354u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15F35Cu;
    // 0x15f35c: 0x0  nop
    ctx->pc = 0x15f35cu;
    // NOP
    // 0x15f360: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15f360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15f364: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15f364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15f368: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15f368u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f36c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15f36cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15f370: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15f370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15f374: 0xc057848  jal         func_15E120
    ctx->pc = 0x15F374u;
    SET_GPR_U32(ctx, 31, 0x15F37Cu);
    ctx->pc = 0x15F378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F374u;
    // 0x15f378: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x15F374u, 0x15F37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F37Cu;
label_15f37c:
    // 0x15f37c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15f37cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f380: 0xc057cea  jal         func_15F3A8
    ctx->pc = 0x15F380u;
    SET_GPR_U32(ctx, 31, 0x15F388u);
    ctx->pc = 0x15F384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F380u;
    // 0x15f384: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F3A8u, 0x15F380u, 0x15F388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F388u;
label_15f388:
    // 0x15f388: 0xc05784a  jal         func_15E128
    ctx->pc = 0x15F388u;
    SET_GPR_U32(ctx, 31, 0x15F390u);
    ctx->pc = 0x15F38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F388u;
    // 0x15f38c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E128u, 0x15F388u, 0x15F390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F390u;
label_15f390:
    // 0x15f390: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15f390u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15f394: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x15f394u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f398: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15f398u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15f39c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15f39cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f3a0: 0x3e00008  jr          $ra
    ctx->pc = 0x15F3A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F3A0u;
        // 0x15f3a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F3A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F3A8u;
}
