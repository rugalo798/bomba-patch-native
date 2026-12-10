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

// Function: sub_002E8400
// Address: 0x2e8400 - 0x2e84b0
void sub_002E8400_0x2e8400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E8400_0x2e8400");
#endif

    switch (ctx->pc) {
        case 0x2e8444u: goto label_2e8444;
        case 0x2e8460u: goto label_2e8460;
        case 0x2e8468u: goto label_2e8468;
        case 0x2e8480u: goto label_2e8480;
        case 0x2e8488u: goto label_2e8488;
        case 0x2e8498u: goto label_2e8498;
        default: break;
    }

    ctx->pc = 0x2e8400u;

    // 0x2e8400: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2e8400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2e8404: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e8404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e8408: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e8408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2e840c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e840cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e8410: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e8410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e8414: 0x804217b5  lb          $v0, 0x17B5($v0)
    ctx->pc = 0x2e8414u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x5717B5u));
    // 0x2e8418: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2E8418u;
    {
        const bool branch_taken_0x2e8418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E841Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8418u;
        // 0x2e841c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8418) {
            ctx->pc = 0x2E8460u;
            goto label_2e8460;
        }
    }
    ctx->pc = 0x2E8420u;
    // 0x2e8420: 0x8e300018  lw          $s0, 0x18($s1)
    ctx->pc = 0x2e8420u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x2e8424: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e8424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e8428: 0x904215e4  lbu         $v0, 0x15E4($v0)
    ctx->pc = 0x2e8428u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x2e842c: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x2e842cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2e8430: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2e8430u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e8434: 0x1010  mfhi        $v0
    ctx->pc = 0x2e8434u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2e8438: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x2E8438u;
    {
        const bool branch_taken_0x2e8438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e8438) {
            ctx->pc = 0x2E843Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E8438u;
            // 0x2e843c: 0x8e030024  lw          $v1, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E8468u;
            goto label_2e8468;
        }
    }
    ctx->pc = 0x2E8440u;
    // 0x2e8440: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2e8440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_2e8444:
    // 0x2e8444: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2E8444u;
    {
        const bool branch_taken_0x2e8444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e8444) {
            ctx->pc = 0x2E8488u;
            goto label_2e8488;
        }
    }
    ctx->pc = 0x2E844Cu;
    // 0x2e844c: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x2e844cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2e8450: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2e8450u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e8454: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2e8454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2e8458: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2E8458u;
    {
        const bool branch_taken_0x2e8458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E845Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8458u;
        // 0x2e845c: 0xae03001c  sw          $v1, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8458) {
            ctx->pc = 0x2E849Cu;
            goto label_2e849c;
        }
    }
    ctx->pc = 0x2E8460u;
label_2e8460:
    // 0x2e8460: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2E8460u;
    {
        const bool branch_taken_0x2e8460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8460u;
        // 0x2e8464: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8460) {
            ctx->pc = 0x2E849Cu;
            goto label_2e849c;
        }
    }
    ctx->pc = 0x2E8468u;
label_2e8468:
    // 0x2e8468: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e8468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e846c: 0x24426f70  addiu       $v0, $v0, 0x6F70
    ctx->pc = 0x2e846cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28528));
    // 0x2e8470: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e8470u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e8474: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e8474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e8478: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2E8478u;
    SET_GPR_U32(ctx, 31, 0x2E8480u);
    ctx->pc = 0x2E847Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8478u;
    // 0x2e847c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2E8478u, 0x2E8480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8480u;
label_2e8480:
    // 0x2e8480: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x2E8480u;
    {
        const bool branch_taken_0x2e8480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8480u;
        // 0x2e8484: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8480) {
            ctx->pc = 0x2E8444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e8444;
        }
    }
    ctx->pc = 0x2E8488u;
label_2e8488:
    // 0x2e8488: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2e8488u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2e848c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e848cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e8490: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E8490u;
    SET_GPR_U32(ctx, 31, 0x2E8498u);
    ctx->pc = 0x2E8494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8490u;
    // 0x2e8494: 0x24a58690  addiu       $a1, $a1, -0x7970 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E8490u, 0x2E8498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8498u;
label_2e8498:
    // 0x2e8498: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e8498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e849c:
    // 0x2e849c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e849cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e84a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e84a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e84a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e84a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e84a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2E84A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E84ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E84A8u;
        // 0x2e84ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E84A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E84B0u;
}
