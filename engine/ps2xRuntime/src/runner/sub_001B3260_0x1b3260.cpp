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

// Function: sub_001B3260
// Address: 0x1b3260 - 0x1b3300
void sub_001B3260_0x1b3260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3260_0x1b3260");
#endif

    switch (ctx->pc) {
        case 0x1b3280u: goto label_1b3280;
        case 0x1b328cu: goto label_1b328c;
        case 0x1b329cu: goto label_1b329c;
        case 0x1b32b4u: goto label_1b32b4;
        case 0x1b32c4u: goto label_1b32c4;
        case 0x1b32ccu: goto label_1b32cc;
        case 0x1b32d4u: goto label_1b32d4;
        case 0x1b32e0u: goto label_1b32e0;
        case 0x1b32e8u: goto label_1b32e8;
        default: break;
    }

    ctx->pc = 0x1b3260u;

    // 0x1b3260: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b3260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b3264: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b3264u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b3268: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b3268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b326c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b326cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b3270: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b3270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b3274: 0x8c442400  lw          $a0, 0x2400($v0)
    ctx->pc = 0x1b3274u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x502400u));
    // 0x1b3278: 0xc073770  jal         func_1CDDC0
    ctx->pc = 0x1B3278u;
    SET_GPR_U32(ctx, 31, 0x1B3280u);
    ctx->pc = 0x1B327Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3278u;
    // 0x1b327c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDDC0u, 0x1B3278u, 0x1B3280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3280u;
label_1b3280:
    // 0x1b3280: 0x3c100050  lui         $s0, 0x50
    ctx->pc = 0x1b3280u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)80 << 16));
    // 0x1b3284: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b3284u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3288: 0x26102400  addiu       $s0, $s0, 0x2400
    ctx->pc = 0x1b3288u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9216));
label_1b328c:
    // 0x1b328c: 0x26040070  addiu       $a0, $s0, 0x70
    ctx->pc = 0x1b328cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x1b3290: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b3290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3294: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1B3294u;
    SET_GPR_U32(ctx, 31, 0x1B329Cu);
    ctx->pc = 0x1B3298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3294u;
    // 0x1b3298: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1B3294u, 0x1B329Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B329Cu;
label_1b329c:
    // 0x1b329c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b329cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b32a0: 0x2a220018  slti        $v0, $s1, 0x18
    ctx->pc = 0x1b32a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x1b32a4: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1B32A4u;
    {
        const bool branch_taken_0x1b32a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B32A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B32A4u;
        // 0x1b32a8: 0x26100080  addiu       $s0, $s0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b32a4) {
            ctx->pc = 0x1B328Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b328c;
        }
    }
    ctx->pc = 0x1B32ACu;
    // 0x1b32ac: 0xc06ca28  jal         func_1B28A0
    ctx->pc = 0x1B32ACu;
    SET_GPR_U32(ctx, 31, 0x1B32B4u);
    ctx->pc = 0x1B28A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28A0u, 0x1B32ACu, 0x1B32B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B32B4u;
label_1b32b4:
    // 0x1b32b4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b32b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b32b8: 0x8c422408  lw          $v0, 0x2408($v0)
    ctx->pc = 0x1b32b8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x502408u));
    // 0x1b32bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B32BCu;
    {
        const bool branch_taken_0x1b32bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b32bc) {
            ctx->pc = 0x1B32D4u;
            goto label_1b32d4;
        }
    }
    ctx->pc = 0x1B32C4u;
label_1b32c4:
    // 0x1b32c4: 0xc06ca28  jal         func_1B28A0
    ctx->pc = 0x1B32C4u;
    SET_GPR_U32(ctx, 31, 0x1B32CCu);
    ctx->pc = 0x1B28A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28A0u, 0x1B32C4u, 0x1B32CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B32CCu;
label_1b32cc:
    // 0x1b32cc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1B32CCu;
    {
        const bool branch_taken_0x1b32cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B32D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B32CCu;
        // 0x1b32d0: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b32cc) {
            ctx->pc = 0x1B32E8u;
            goto label_1b32e8;
        }
    }
    ctx->pc = 0x1B32D4u;
label_1b32d4:
    // 0x1b32d4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b32d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b32d8: 0xc06ca28  jal         func_1B28A0
    ctx->pc = 0x1B32D8u;
    SET_GPR_U32(ctx, 31, 0x1B32E0u);
    ctx->pc = 0x1B32DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B32D8u;
    // 0x1b32dc: 0xac40240c  sw          $zero, 0x240C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 9228), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B28A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28A0u, 0x1B32D8u, 0x1B32E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B32E0u;
label_1b32e0:
    // 0x1b32e0: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x1B32E0u;
    {
        const bool branch_taken_0x1b32e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b32e0) {
            ctx->pc = 0x1B32C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b32c4;
        }
    }
    ctx->pc = 0x1B32E8u;
label_1b32e8:
    // 0x1b32e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b32e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b32ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b32ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b32f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B32F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B32F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B32F0u;
        // 0x1b32f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B32F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B32F8u;
    // 0x1b32f8: 0x0  nop
    ctx->pc = 0x1b32f8u;
    // NOP
    // 0x1b32fc: 0x0  nop
    ctx->pc = 0x1b32fcu;
    // NOP
    ctx->pc = 0x1b3300u;
}
