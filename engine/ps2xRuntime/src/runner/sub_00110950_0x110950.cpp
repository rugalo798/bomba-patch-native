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

// Function: sub_00110950
// Address: 0x110950 - 0x1109a0
void sub_00110950_0x110950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00110950_0x110950");
#endif

    switch (ctx->pc) {
        case 0x110968u: goto label_110968;
        case 0x110974u: goto label_110974;
        case 0x110984u: goto label_110984;
        default: break;
    }

    ctx->pc = 0x110950u;

    // 0x110950: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x110950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x110954: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x110954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x110958: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x110958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x11095c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11095cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x110960: 0xc043d08  jal         func_10F420
    ctx->pc = 0x110960u;
    SET_GPR_U32(ctx, 31, 0x110968u);
    ctx->pc = 0x110964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110960u;
    // 0x110964: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x110960u, 0x110968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110968u;
label_110968:
    // 0x110968: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x110968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11096c: 0xc044228  jal         func_1108A0
    ctx->pc = 0x11096Cu;
    SET_GPR_U32(ctx, 31, 0x110974u);
    ctx->pc = 0x110970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11096Cu;
    // 0x110970: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1108A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1108A0u, 0x11096Cu, 0x110974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110974u;
label_110974:
    // 0x110974: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x110974u;
    {
        const bool branch_taken_0x110974 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x110978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110974u;
        // 0x110978: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110974) {
            ctx->pc = 0x110984u;
            goto label_110984;
        }
    }
    ctx->pc = 0x11097Cu;
    // 0x11097c: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x11097Cu;
    SET_GPR_U32(ctx, 31, 0x110984u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x11097Cu, 0x110984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110984u;
label_110984:
    // 0x110984: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x110984u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110988: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x110988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11098c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x11098cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x110990: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x110990u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x110994: 0x3e00008  jr          $ra
    ctx->pc = 0x110994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110994u;
        // 0x110998: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11099Cu;
    // 0x11099c: 0x0  nop
    ctx->pc = 0x11099cu;
    // NOP
    ctx->pc = 0x1109a0u;
}
