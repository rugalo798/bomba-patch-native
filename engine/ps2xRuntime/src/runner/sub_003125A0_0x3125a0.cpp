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

// Function: sub_003125A0
// Address: 0x3125a0 - 0x312650
void sub_003125A0_0x3125a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003125A0_0x3125a0");
#endif

    switch (ctx->pc) {
        case 0x3125d8u: goto label_3125d8;
        case 0x31262cu: goto label_31262c;
        case 0x312634u: goto label_312634;
        case 0x31263cu: goto label_31263c;
        default: break;
    }

    ctx->pc = 0x3125a0u;

    // 0x3125a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3125a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3125a4: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x3125a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x3125a8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3125a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3125ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3125acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3125b0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3125b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3125b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3125b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3125b8: 0x8c43b948  lw          $v1, -0x46B8($v0)
    ctx->pc = 0x3125b8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5CB948u));
    // 0x3125bc: 0x3c10005d  lui         $s0, 0x5D
    ctx->pc = 0x3125bcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)93 << 16));
    // 0x3125c0: 0x2610af80  addiu       $s0, $s0, -0x5080
    ctx->pc = 0x3125c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946688));
    // 0x3125c4: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x3125c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x3125c8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x3125c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x3125cc: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x3125CCu;
    {
        const bool branch_taken_0x3125cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3125D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3125CCu;
        // 0x3125d0: 0xac43b948  sw          $v1, -0x46B8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294949192), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3125cc) {
            ctx->pc = 0x31262Cu;
            goto label_31262c;
        }
    }
    ctx->pc = 0x3125D4u;
    // 0x3125d4: 0x8e0609cc  lw          $a2, 0x9CC($s0)
    ctx->pc = 0x3125d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2508)));
label_3125d8:
    // 0x3125d8: 0x3c029d2c  lui         $v0, 0x9D2C
    ctx->pc = 0x3125d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40236 << 16));
    // 0x3125dc: 0x34445680  ori         $a0, $v0, 0x5680
    ctx->pc = 0x3125dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22144);
    // 0x3125e0: 0x3c03efc6  lui         $v1, 0xEFC6
    ctx->pc = 0x3125e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61382 << 16));
    // 0x3125e4: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x3125e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x3125e8: 0x24c50004  addiu       $a1, $a2, 0x4
    ctx->pc = 0x3125e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x3125ec: 0xae0509cc  sw          $a1, 0x9CC($s0)
    ctx->pc = 0x3125ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2508), GPR_U32(ctx, 5));
    // 0x3125f0: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x3125f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3125f4: 0x62ac2  srl         $a1, $a2, 11
    ctx->pc = 0x3125f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 6), 11));
    // 0x3125f8: 0xc53026  xor         $a2, $a2, $a1
    ctx->pc = 0x3125f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 5));
    // 0x3125fc: 0x629c0  sll         $a1, $a2, 7
    ctx->pc = 0x3125fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 7));
    // 0x312600: 0xa42024  and         $a0, $a1, $a0
    ctx->pc = 0x312600u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x312604: 0xc42826  xor         $a1, $a2, $a0
    ctx->pc = 0x312604u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 4));
    // 0x312608: 0x523c0  sll         $a0, $a1, 15
    ctx->pc = 0x312608u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 15));
    // 0x31260c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x31260cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x312610: 0xa32026  xor         $a0, $a1, $v1
    ctx->pc = 0x312610u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 3));
    // 0x312614: 0x41c82  srl         $v1, $a0, 18
    ctx->pc = 0x312614u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 18));
    // 0x312618: 0x831826  xor         $v1, $a0, $v1
    ctx->pc = 0x312618u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x31261c: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x31261cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x312620: 0x1010  mfhi        $v0
    ctx->pc = 0x312620u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x312624: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x312624u;
    {
        const bool branch_taken_0x312624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x312628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312624u;
        // 0x312628: 0x51102b  sltu        $v0, $v0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x312624) {
            ctx->pc = 0x31263Cu;
            goto label_31263c;
        }
    }
    ctx->pc = 0x31262Cu;
label_31262c:
    // 0x31262c: 0xc0c49c0  jal         func_312700
    ctx->pc = 0x31262Cu;
    SET_GPR_U32(ctx, 31, 0x312634u);
    ctx->pc = 0x312700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312700u, 0x31262Cu, 0x312634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312634u;
label_312634:
    // 0x312634: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x312634u;
    {
        const bool branch_taken_0x312634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x312638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312634u;
        // 0x312638: 0x8e0609cc  lw          $a2, 0x9CC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312634) {
            ctx->pc = 0x3125D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3125d8;
        }
    }
    ctx->pc = 0x31263Cu;
label_31263c:
    // 0x31263c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x31263cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x312640: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x312640u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x312644: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x312644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x312648: 0x3e00008  jr          $ra
    ctx->pc = 0x312648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312648u;
        // 0x31264c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x312648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x312650u;
}
