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

// Function: sub_00226460
// Address: 0x226460 - 0x226550
void sub_00226460_0x226460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226460_0x226460");
#endif

    switch (ctx->pc) {
        case 0x22647cu: goto label_22647c;
        case 0x2264a4u: goto label_2264a4;
        case 0x2264bcu: goto label_2264bc;
        case 0x2264d8u: goto label_2264d8;
        default: break;
    }

    ctx->pc = 0x226460u;

    // 0x226460: 0x8f8883ac  lw          $t0, -0x7C54($gp)
    ctx->pc = 0x226460u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x226464: 0x240900ff  addiu       $t1, $zero, 0xFF
    ctx->pc = 0x226464u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x226468: 0x1100001b  beqz        $t0, . + 4 + (0x1B << 2)
    ctx->pc = 0x226468u;
    {
        const bool branch_taken_0x226468 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x22646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226468u;
        // 0x22646c: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226468) {
            ctx->pc = 0x2264D8u;
            goto label_2264d8;
        }
    }
    ctx->pc = 0x226470u;
    // 0x226470: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x226470u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x226474: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x226474u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226478: 0x24051bdc  addiu       $a1, $zero, 0x1BDC
    ctx->pc = 0x226478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7132));
label_22647c:
    // 0x22647c: 0x314600ff  andi        $a2, $t2, 0xFF
    ctx->pc = 0x22647cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x226480: 0x3c030009  lui         $v1, 0x9
    ctx->pc = 0x226480u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)9 << 16));
    // 0x226484: 0xc52018  mult        $a0, $a2, $a1
    ctx->pc = 0x226484u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x226488: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x226488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x22648c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x22648cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x226490: 0x9063b500  lbu         $v1, -0x4B00($v1)
    ctx->pc = 0x226490u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294948096)));
    // 0x226494: 0x14e30003  bne         $a3, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x226494u;
    {
        const bool branch_taken_0x226494 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        if (branch_taken_0x226494) {
            ctx->pc = 0x2264A4u;
            goto label_2264a4;
        }
    }
    ctx->pc = 0x22649Cu;
    // 0x22649c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x22649Cu;
    {
        const bool branch_taken_0x22649c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2264A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22649Cu;
        // 0x2264a0: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22649c) {
            ctx->pc = 0x2264D0u;
            goto label_2264d0;
        }
    }
    ctx->pc = 0x2264A4u;
label_2264a4:
    // 0x2264a4: 0x14e90005  bne         $a3, $t1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2264A4u;
    {
        const bool branch_taken_0x2264a4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 9));
        if (branch_taken_0x2264a4) {
            ctx->pc = 0x2264BCu;
            goto label_2264bc;
        }
    }
    ctx->pc = 0x2264ACu;
    // 0x2264ac: 0x14690003  bne         $v1, $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2264ACu;
    {
        const bool branch_taken_0x2264ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 9));
        if (branch_taken_0x2264ac) {
            ctx->pc = 0x2264BCu;
            goto label_2264bc;
        }
    }
    ctx->pc = 0x2264B4u;
    // 0x2264b4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2264B4u;
    {
        const bool branch_taken_0x2264b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2264B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2264B4u;
        // 0x2264b8: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2264b4) {
            ctx->pc = 0x2264D0u;
            goto label_2264d0;
        }
    }
    ctx->pc = 0x2264BCu;
label_2264bc:
    // 0x2264bc: 0x25430001  addiu       $v1, $t2, 0x1
    ctx->pc = 0x2264bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x2264c0: 0x306a00ff  andi        $t2, $v1, 0xFF
    ctx->pc = 0x2264c0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2264c4: 0x29430013  slti        $v1, $t2, 0x13
    ctx->pc = 0x2264c4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x2264c8: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x2264C8u;
    {
        const bool branch_taken_0x2264c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2264c8) {
            ctx->pc = 0x22647Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22647c;
        }
    }
    ctx->pc = 0x2264D0u;
label_2264d0:
    // 0x2264d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2264D0u;
    {
        const bool branch_taken_0x2264d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2264d0) {
            ctx->pc = 0x2264DCu;
            goto label_2264dc;
        }
    }
    ctx->pc = 0x2264D8u;
label_2264d8:
    // 0x2264d8: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x2264d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_2264dc:
    // 0x2264dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2264DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2264DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2264E4u;
    // 0x2264e4: 0x0  nop
    ctx->pc = 0x2264e4u;
    // NOP
    // 0x2264e8: 0x0  nop
    ctx->pc = 0x2264e8u;
    // NOP
    // 0x2264ec: 0x0  nop
    ctx->pc = 0x2264ecu;
    // NOP
    // 0x2264f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2264F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2264F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2264F0u;
        // 0x2264f4: 0x8f8280ec  lw          $v0, -0x7F14($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934764)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2264F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2264F8u;
    // 0x2264f8: 0x0  nop
    ctx->pc = 0x2264f8u;
    // NOP
    // 0x2264fc: 0x0  nop
    ctx->pc = 0x2264fcu;
    // NOP
    // 0x226500: 0x3c040052  lui         $a0, 0x52
    ctx->pc = 0x226500u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)82 << 16));
    // 0x226504: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x226504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226508: 0x2484a290  addiu       $a0, $a0, -0x5D70
    ctx->pc = 0x226508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943376));
    // 0x22650c: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x22650Cu;
    ctx->pc = 0x226510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22650Cu;
    // 0x226510: 0x24060252  addiu       $a2, $zero, 0x252 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 594));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x226514u;
    // 0x226514: 0x0  nop
    ctx->pc = 0x226514u;
    // NOP
    // 0x226518: 0x0  nop
    ctx->pc = 0x226518u;
    // NOP
    // 0x22651c: 0x0  nop
    ctx->pc = 0x22651cu;
    // NOP
    // 0x226520: 0x3e00008  jr          $ra
    ctx->pc = 0x226520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226520u;
        // 0x226524: 0x8f8280e8  lw          $v0, -0x7F18($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934760)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x226528u;
    // 0x226528: 0x0  nop
    ctx->pc = 0x226528u;
    // NOP
    // 0x22652c: 0x0  nop
    ctx->pc = 0x22652cu;
    // NOP
    // 0x226530: 0x3c040052  lui         $a0, 0x52
    ctx->pc = 0x226530u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)82 << 16));
    // 0x226534: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x226534u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226538: 0x2484a4f0  addiu       $a0, $a0, -0x5B10
    ctx->pc = 0x226538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943984));
    // 0x22653c: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x22653Cu;
    ctx->pc = 0x226540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22653Cu;
    // 0x226540: 0x2406180c  addiu       $a2, $zero, 0x180C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x226544u;
    // 0x226544: 0x0  nop
    ctx->pc = 0x226544u;
    // NOP
    // 0x226548: 0x0  nop
    ctx->pc = 0x226548u;
    // NOP
    // 0x22654c: 0x0  nop
    ctx->pc = 0x22654cu;
    // NOP
    ctx->pc = 0x226550u;
}
