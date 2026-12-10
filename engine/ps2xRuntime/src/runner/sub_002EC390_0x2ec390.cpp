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

// Function: sub_002EC390
// Address: 0x2ec390 - 0x2ec450
void sub_002EC390_0x2ec390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EC390_0x2ec390");
#endif

    switch (ctx->pc) {
        case 0x2ec3f0u: goto label_2ec3f0;
        case 0x2ec3fcu: goto label_2ec3fc;
        case 0x2ec414u: goto label_2ec414;
        case 0x2ec41cu: goto label_2ec41c;
        case 0x2ec42cu: goto label_2ec42c;
        default: break;
    }

    ctx->pc = 0x2ec390u;

    // 0x2ec390: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2ec390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2ec394: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2ec394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2ec398: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2ec398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2ec39c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ec39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ec3a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ec3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ec3a4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ec3a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ec3a8: 0x904388a8  lbu         $v1, -0x7758($v0)
    ctx->pc = 0x2ec3a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0xC788A8u));
    // 0x2ec3ac: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2ec3acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2ec3b0: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x2EC3B0u;
    {
        const bool branch_taken_0x2ec3b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC3B0u;
        // 0x2ec3b4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec3b0) {
            ctx->pc = 0x2EC414u;
            goto label_2ec414;
        }
    }
    ctx->pc = 0x2EC3B8u;
    // 0x2ec3b8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ec3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ec3bc: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2EC3BCu;
    {
        const bool branch_taken_0x2ec3bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ec3bc) {
            ctx->pc = 0x2EC3C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EC3BCu;
            // 0x2ec3c0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EC3D0u;
            goto label_2ec3d0;
        }
    }
    ctx->pc = 0x2EC3C4u;
    // 0x2ec3c4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2ec3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2ec3c8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2ec3c8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2ec3cc: 0x2010  mfhi        $a0
    ctx->pc = 0x2ec3ccu;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2ec3d0:
    // 0x2ec3d0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2ec3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2ec3d4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2ec3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2ec3d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ec3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ec3dc: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2ec3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2ec3e0: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2ec3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2ec3e4: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x2ec3e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ec3e8: 0xc259c44  jal         func_967110
    ctx->pc = 0x2EC3E8u;
    SET_GPR_U32(ctx, 31, 0x2EC3F0u);
    ctx->pc = 0x2EC3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC3E8u;
    // 0x2ec3ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x967110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x967110u, 0x2EC3E8u, 0x2EC3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC3F0u;
label_2ec3f0:
    // 0x2ec3f0: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2EC3F0u;
    {
        const bool branch_taken_0x2ec3f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ec3f0) {
            ctx->pc = 0x2EC3F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EC3F0u;
            // 0x2ec3f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EC3FCu;
            goto label_2ec3fc;
        }
    }
    ctx->pc = 0x2EC3F8u;
    // 0x2ec3f8: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x2ec3f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_2ec3fc:
    // 0x2ec3fc: 0xa202002c  sb          $v0, 0x2C($s0)
    ctx->pc = 0x2ec3fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 2));
    // 0x2ec400: 0x9202002c  lbu         $v0, 0x2C($s0)
    ctx->pc = 0x2ec400u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2ec404: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2EC404u;
    {
        const bool branch_taken_0x2ec404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ec404) {
            ctx->pc = 0x2EC41Cu;
            goto label_2ec41c;
        }
    }
    ctx->pc = 0x2EC40Cu;
    // 0x2ec40c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2EC40Cu;
    {
        const bool branch_taken_0x2ec40c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC40Cu;
        // 0x2ec410: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec40c) {
            ctx->pc = 0x2EC430u;
            goto label_2ec430;
        }
    }
    ctx->pc = 0x2EC414u;
label_2ec414:
    // 0x2ec414: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x2EC414u;
    {
        const bool branch_taken_0x2ec414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC414u;
        // 0x2ec418: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec414) {
            ctx->pc = 0x2EC3FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ec3fc;
        }
    }
    ctx->pc = 0x2EC41Cu;
label_2ec41c:
    // 0x2ec41c: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ec41cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2ec420: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ec420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ec424: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EC424u;
    SET_GPR_U32(ctx, 31, 0x2EC42Cu);
    ctx->pc = 0x2EC428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC424u;
    // 0x2ec428: 0x24a5c140  addiu       $a1, $a1, -0x3EC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EC424u, 0x2EC42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC42Cu;
label_2ec42c:
    // 0x2ec42c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ec42cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ec430:
    // 0x2ec430: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2ec430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ec434: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ec434u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ec438: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ec438u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ec43c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ec43cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ec440: 0x3e00008  jr          $ra
    ctx->pc = 0x2EC440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EC444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC440u;
        // 0x2ec444: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EC448u;
    // 0x2ec448: 0x0  nop
    ctx->pc = 0x2ec448u;
    // NOP
    // 0x2ec44c: 0x0  nop
    ctx->pc = 0x2ec44cu;
    // NOP
    ctx->pc = 0x2ec450u;
}
