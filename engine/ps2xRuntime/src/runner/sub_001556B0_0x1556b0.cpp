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

// Function: sub_001556B0
// Address: 0x1556b0 - 0x155728
void sub_001556B0_0x1556b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001556B0_0x1556b0");
#endif

    ctx->pc = 0x1556b0u;

    // 0x1556b0: 0x28a50014  slti        $a1, $a1, 0x14
    ctx->pc = 0x1556b0u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x1556b4: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x1556b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1556b8: 0x14a00019  bnez        $a1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1556B8u;
    {
        const bool branch_taken_0x1556b8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1556BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1556B8u;
        // 0x1556bc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1556b8) {
            ctx->pc = 0x155720u;
            goto label_155720;
        }
    }
    ctx->pc = 0x1556C0u;
    // 0x1556c0: 0x95030000  lhu         $v1, 0x0($t0)
    ctx->pc = 0x1556c0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1556c4: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x1556c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1556c8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1556c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1556cc: 0x31a02  srl         $v1, $v1, 8
    ctx->pc = 0x1556ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x1556d0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1556d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1556d4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1556d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1556d8: 0x14650011  bne         $v1, $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1556D8u;
    {
        const bool branch_taken_0x1556d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x1556DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1556D8u;
        // 0x1556dc: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1556d8) {
            ctx->pc = 0x155720u;
            goto label_155720;
        }
    }
    ctx->pc = 0x1556E0u;
    // 0x1556e0: 0x95030002  lhu         $v1, 0x2($t0)
    ctx->pc = 0x1556e0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x1556e4: 0x2405ff00  addiu       $a1, $zero, -0x100
    ctx->pc = 0x1556e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1556e8: 0x91040003  lbu         $a0, 0x3($t0)
    ctx->pc = 0x1556e8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 3)));
    // 0x1556ec: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x1556ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1556f0: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x1556f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x1556f4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1556f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1556f8: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x1556f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x1556fc: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x1556fcu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x155700: 0x28840010  slti        $a0, $a0, 0x10
    ctx->pc = 0x155700u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x155704: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x155704u;
    {
        const bool branch_taken_0x155704 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x155708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155704u;
        // 0x155708: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155704) {
            ctx->pc = 0x155720u;
            goto label_155720;
        }
    }
    ctx->pc = 0x15570Cu;
    // 0x15570c: 0x91040012  lbu         $a0, 0x12($t0)
    ctx->pc = 0x15570cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 18)));
    // 0x155710: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x155710u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155714: 0xa0c40000  sb          $a0, 0x0($a2)
    ctx->pc = 0x155714u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x155718: 0x91030013  lbu         $v1, 0x13($t0)
    ctx->pc = 0x155718u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 19)));
    // 0x15571c: 0xa0e30000  sb          $v1, 0x0($a3)
    ctx->pc = 0x15571cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 3));
label_155720:
    // 0x155720: 0x3e00008  jr          $ra
    ctx->pc = 0x155720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x155720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x155728u;
}
