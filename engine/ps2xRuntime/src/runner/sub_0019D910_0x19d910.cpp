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

// Function: sub_0019D910
// Address: 0x19d910 - 0x19d980
void sub_0019D910_0x19d910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019D910_0x19d910");
#endif

    switch (ctx->pc) {
        case 0x19d930u: goto label_19d930;
        case 0x19d944u: goto label_19d944;
        case 0x19d958u: goto label_19d958;
        case 0x19d960u: goto label_19d960;
        default: break;
    }

    ctx->pc = 0x19d910u;

    // 0x19d910: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19d910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19d914: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19d914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19d918: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19d918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19d91c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19d91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19d920: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x19d920u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d924: 0x8c900044  lw          $s0, 0x44($a0)
    ctx->pc = 0x19d924u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x19d928: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x19D928u;
    SET_GPR_U32(ctx, 31, 0x19D930u);
    ctx->pc = 0x19D92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D928u;
    // 0x19d92c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x19D928u, 0x19D930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D930u;
label_19d930:
    // 0x19d930: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19d930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19d934: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19d934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d938: 0x9046f9c3  lbu         $a2, -0x63D($v0)
    ctx->pc = 0x19d938u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x4FF9C3u));
    // 0x19d93c: 0xc067660  jal         func_19D980
    ctx->pc = 0x19D93Cu;
    SET_GPR_U32(ctx, 31, 0x19D944u);
    ctx->pc = 0x19D940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D93Cu;
    // 0x19d940: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D980u, 0x19D93Cu, 0x19D944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D944u;
label_19d944:
    // 0x19d944: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19d944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19d948: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19d948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d94c: 0x9046f9c4  lbu         $a2, -0x63C($v0)
    ctx->pc = 0x19d94cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x4FF9C4u));
    // 0x19d950: 0xc067660  jal         func_19D980
    ctx->pc = 0x19D950u;
    SET_GPR_U32(ctx, 31, 0x19D958u);
    ctx->pc = 0x19D954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D950u;
    // 0x19d954: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D980u, 0x19D950u, 0x19D958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D958u;
label_19d958:
    // 0x19d958: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19D958u;
    SET_GPR_U32(ctx, 31, 0x19D960u);
    ctx->pc = 0x19D95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D958u;
    // 0x19d95c: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19D958u, 0x19D960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D960u;
label_19d960:
    // 0x19d960: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19d960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19d964: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19d964u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19d968: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19d968u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19d96c: 0x3e00008  jr          $ra
    ctx->pc = 0x19D96Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19D970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D96Cu;
        // 0x19d970: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D96Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D974u;
    // 0x19d974: 0x0  nop
    ctx->pc = 0x19d974u;
    // NOP
    // 0x19d978: 0x0  nop
    ctx->pc = 0x19d978u;
    // NOP
    // 0x19d97c: 0x0  nop
    ctx->pc = 0x19d97cu;
    // NOP
    ctx->pc = 0x19d980u;
}
