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

// Function: sub_00312650
// Address: 0x312650 - 0x312700
void sub_00312650_0x312650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00312650_0x312650");
#endif

    switch (ctx->pc) {
        case 0x312684u: goto label_312684;
        case 0x312694u: goto label_312694;
        case 0x31269cu: goto label_31269c;
        case 0x3126a4u: goto label_3126a4;
        default: break;
    }

    ctx->pc = 0x312650u;

    // 0x312650: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x312650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x312654: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x312654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x312658: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x312658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x31265c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31265cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x312660: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x312660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x312664: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x312664u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312668: 0x8c43b948  lw          $v1, -0x46B8($v0)
    ctx->pc = 0x312668u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5CB948u));
    // 0x31266c: 0x3c10005d  lui         $s0, 0x5D
    ctx->pc = 0x31266cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)93 << 16));
    // 0x312670: 0x2610af80  addiu       $s0, $s0, -0x5080
    ctx->pc = 0x312670u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946688));
    // 0x312674: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x312674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x312678: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x312678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x31267c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x31267Cu;
    {
        const bool branch_taken_0x31267c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x312680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31267Cu;
        // 0x312680: 0xac43b948  sw          $v1, -0x46B8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294949192), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31267c) {
            ctx->pc = 0x312694u;
            goto label_312694;
        }
    }
    ctx->pc = 0x312684u;
label_312684:
    // 0x312684: 0x56200007  bnel        $s1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x312684u;
    {
        const bool branch_taken_0x312684 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x312684) {
            ctx->pc = 0x312688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x312684u;
            // 0x312688: 0x8e0509cc  lw          $a1, 0x9CC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2508)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3126A4u;
            goto label_3126a4;
        }
    }
    ctx->pc = 0x31268Cu;
    // 0x31268c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x31268Cu;
    {
        const bool branch_taken_0x31268c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x312690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31268Cu;
        // 0x312690: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31268c) {
            ctx->pc = 0x3126ECu;
            goto label_3126ec;
        }
    }
    ctx->pc = 0x312694u;
label_312694:
    // 0x312694: 0xc0c49c0  jal         func_312700
    ctx->pc = 0x312694u;
    SET_GPR_U32(ctx, 31, 0x31269Cu);
    ctx->pc = 0x312700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312700u, 0x312694u, 0x31269Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31269Cu;
label_31269c:
    // 0x31269c: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x31269Cu;
    {
        const bool branch_taken_0x31269c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x31269c) {
            ctx->pc = 0x312684u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_312684;
        }
    }
    ctx->pc = 0x3126A4u;
label_3126a4:
    // 0x3126a4: 0x3c029d2c  lui         $v0, 0x9D2C
    ctx->pc = 0x3126a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40236 << 16));
    // 0x3126a8: 0x34435680  ori         $v1, $v0, 0x5680
    ctx->pc = 0x3126a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22144);
    // 0x3126ac: 0x3c02efc6  lui         $v0, 0xEFC6
    ctx->pc = 0x3126acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61382 << 16));
    // 0x3126b0: 0x24a40004  addiu       $a0, $a1, 0x4
    ctx->pc = 0x3126b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x3126b4: 0xae0409cc  sw          $a0, 0x9CC($s0)
    ctx->pc = 0x3126b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2508), GPR_U32(ctx, 4));
    // 0x3126b8: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x3126b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3126bc: 0x522c2  srl         $a0, $a1, 11
    ctx->pc = 0x3126bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 11));
    // 0x3126c0: 0xa42826  xor         $a1, $a1, $a0
    ctx->pc = 0x3126c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 4));
    // 0x3126c4: 0x521c0  sll         $a0, $a1, 7
    ctx->pc = 0x3126c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 7));
    // 0x3126c8: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x3126c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x3126cc: 0xa32026  xor         $a0, $a1, $v1
    ctx->pc = 0x3126ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 3));
    // 0x3126d0: 0x41bc0  sll         $v1, $a0, 15
    ctx->pc = 0x3126d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 15));
    // 0x3126d4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x3126d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x3126d8: 0x821826  xor         $v1, $a0, $v0
    ctx->pc = 0x3126d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
    // 0x3126dc: 0x31482  srl         $v0, $v1, 18
    ctx->pc = 0x3126dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 18));
    // 0x3126e0: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x3126e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x3126e4: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x3126e4u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x3126e8: 0x1010  mfhi        $v0
    ctx->pc = 0x3126e8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_3126ec:
    // 0x3126ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3126ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3126f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3126f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3126f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3126f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3126f8: 0x3e00008  jr          $ra
    ctx->pc = 0x3126F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3126FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3126F8u;
        // 0x3126fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3126F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x312700u;
}
