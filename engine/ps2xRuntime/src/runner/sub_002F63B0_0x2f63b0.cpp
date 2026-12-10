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

// Function: sub_002F63B0
// Address: 0x2f63b0 - 0x2f6430
void sub_002F63B0_0x2f63b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F63B0_0x2f63b0");
#endif

    switch (ctx->pc) {
        case 0x2f6410u: goto label_2f6410;
        default: break;
    }

    ctx->pc = 0x2f63b0u;

    // 0x2f63b0: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x2f63b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2f63b4: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x2F63B4u;
    {
        const bool branch_taken_0x2f63b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f63b4) {
            ctx->pc = 0x2F6410u;
            goto label_2f6410;
        }
    }
    ctx->pc = 0x2F63BCu;
    // 0x2f63bc: 0x28610017  slti        $at, $v1, 0x17
    ctx->pc = 0x2f63bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x2f63c0: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x2F63C0u;
    {
        const bool branch_taken_0x2f63c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f63c0) {
            ctx->pc = 0x2F6410u;
            goto label_2f6410;
        }
    }
    ctx->pc = 0x2F63C8u;
    // 0x2f63c8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f63c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f63cc: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F63CCu;
    {
        const bool branch_taken_0x2f63cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f63cc) {
            ctx->pc = 0x2F63D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F63CCu;
            // 0x2f63d0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F63E0u;
            goto label_2f63e0;
        }
    }
    ctx->pc = 0x2F63D4u;
    // 0x2f63d4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f63d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f63d8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f63d8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f63dc: 0x3010  mfhi        $a2
    ctx->pc = 0x2f63dcu;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_2f63e0:
    // 0x2f63e0: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x2f63e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2f63e4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f63e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f63e8: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x2f63e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f63ec: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x2f63ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x2f63f0: 0x63180  sll         $a2, $a2, 6
    ctx->pc = 0x2f63f0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
    // 0x2f63f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f63f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f63f8: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x2f63f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2f63fc: 0x90c30012  lbu         $v1, 0x12($a2)
    ctx->pc = 0x2f63fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 18)));
    // 0x2f6400: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2f6400u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2f6404: 0x90c30011  lbu         $v1, 0x11($a2)
    ctx->pc = 0x2f6404u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 17)));
    // 0x2f6408: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2F6408u;
    {
        const bool branch_taken_0x2f6408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F640Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6408u;
        // 0x2f640c: 0xa0a30000  sb          $v1, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6408) {
            ctx->pc = 0x2F6420u;
            goto label_2f6420;
        }
    }
    ctx->pc = 0x2F6410u;
label_2f6410:
    // 0x2f6410: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2f6410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f6414: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f6414u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f6418: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2f6418u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2f641c: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x2f641cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
label_2f6420:
    // 0x2f6420: 0x3e00008  jr          $ra
    ctx->pc = 0x2F6420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F6428u;
    // 0x2f6428: 0x0  nop
    ctx->pc = 0x2f6428u;
    // NOP
    // 0x2f642c: 0x0  nop
    ctx->pc = 0x2f642cu;
    // NOP
    ctx->pc = 0x2f6430u;
}
