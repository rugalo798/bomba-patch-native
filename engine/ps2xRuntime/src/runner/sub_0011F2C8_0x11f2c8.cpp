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

// Function: sub_0011F2C8
// Address: 0x11f2c8 - 0x11f388
void sub_0011F2C8_0x11f2c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F2C8_0x11f2c8");
#endif

    switch (ctx->pc) {
        case 0x11f330u: goto label_11f330;
        default: break;
    }

    ctx->pc = 0x11f2c8u;

    // 0x11f2c8: 0xdc820000  ld          $v0, 0x0($a0)
    ctx->pc = 0x11f2c8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11f2cc: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x11f2ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f2d0: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x11f2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11f2d4: 0x52b3a  dsrl        $a1, $a1, 12
    ctx->pc = 0x11f2d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> 12);
    // 0x11f2d8: 0x21d3e  dsrl32      $v1, $v0, 20
    ctx->pc = 0x11f2d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) >> (32 + 20));
    // 0x11f2dc: 0x227fe  dsrl32      $a0, $v0, 31
    ctx->pc = 0x11f2dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x11f2e0: 0x306707ff  andi        $a3, $v1, 0x7FF
    ctx->pc = 0x11f2e0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2047);
    // 0x11f2e4: 0x451824  and         $v1, $v0, $a1
    ctx->pc = 0x11f2e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x11f2e8: 0x14e00005  bnez        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x11F2E8u;
    {
        const bool branch_taken_0x11f2e8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x11F2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F2E8u;
        // 0x11f2ec: 0xacc40004  sw          $a0, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f2e8) {
            ctx->pc = 0x11F300u;
            goto label_11f300;
        }
    }
    ctx->pc = 0x11F2F0u;
    // 0x11f2f0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x11f2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11f2f4: 0x3e00008  jr          $ra
    ctx->pc = 0x11F2F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F2F4u;
        // 0x11f2f8: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F2F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F2FCu;
    // 0x11f2fc: 0x0  nop
    ctx->pc = 0x11f2fcu;
    // NOP
label_11f300:
    // 0x11f300: 0x240207ff  addiu       $v0, $zero, 0x7FF
    ctx->pc = 0x11f300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x11f304: 0x54e20016  bnel        $a3, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x11F304u;
    {
        const bool branch_taken_0x11f304 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x11f304) {
            ctx->pc = 0x11F308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11F304u;
            // 0x11f308: 0x31a38  dsll        $v1, $v1, 8 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 8);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11F360u;
            goto label_11f360;
        }
    }
    ctx->pc = 0x11F30Cu;
    // 0x11f30c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x11f30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x11f310: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x11F310u;
    {
        const bool branch_taken_0x11f310 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x11F314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F310u;
        // 0x11f314: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f310) {
            ctx->pc = 0x11F330u;
            goto label_11f330;
        }
    }
    ctx->pc = 0x11F318u;
    // 0x11f318: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x11f318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11f31c: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x11f31cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x11f320: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x11f320u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
    // 0x11f324: 0xfcc20010  sd          $v0, 0x10($a2)
    ctx->pc = 0x11f324u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 2));
    // 0x11f328: 0x3e00008  jr          $ra
    ctx->pc = 0x11F328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F328u;
        // 0x11f32c: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F330u;
label_11f330:
    // 0x11f330: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x11f330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x11f334: 0x2113c  dsll32      $v0, $v0, 4
    ctx->pc = 0x11f334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 4));
    // 0x11f338: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x11f338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x11f33c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11F33Cu;
    {
        const bool branch_taken_0x11f33c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F33Cu;
        // 0x11f340: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f33c) {
            ctx->pc = 0x11F350u;
            goto label_11f350;
        }
    }
    ctx->pc = 0x11F344u;
    // 0x11f344: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x11F344u;
    {
        const bool branch_taken_0x11f344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F344u;
        // 0x11f348: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f344) {
            ctx->pc = 0x11F354u;
            goto label_11f354;
        }
    }
    ctx->pc = 0x11F34Cu;
    // 0x11f34c: 0x0  nop
    ctx->pc = 0x11f34cu;
    // NOP
label_11f350:
    // 0x11f350: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x11f350u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
label_11f354:
    // 0x11f354: 0x3e00008  jr          $ra
    ctx->pc = 0x11F354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F354u;
        // 0x11f358: 0xfcc30010  sd          $v1, 0x10($a2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F35Cu;
    // 0x11f35c: 0x0  nop
    ctx->pc = 0x11f35cu;
    // NOP
label_11f360:
    // 0x11f360: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x11f360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x11f364: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x11f364u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
    // 0x11f368: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x11f368u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x11f36c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x11f36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11f370: 0x24e4fc01  addiu       $a0, $a3, -0x3FF
    ctx->pc = 0x11f370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294966273));
    // 0x11f374: 0xfcc30010  sd          $v1, 0x10($a2)
    ctx->pc = 0x11f374u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 3));
    // 0x11f378: 0xacc40008  sw          $a0, 0x8($a2)
    ctx->pc = 0x11f378u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 4));
    // 0x11f37c: 0x3e00008  jr          $ra
    ctx->pc = 0x11F37Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F37Cu;
        // 0x11f380: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F37Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F384u;
    // 0x11f384: 0x0  nop
    ctx->pc = 0x11f384u;
    // NOP
    ctx->pc = 0x11f388u;
}
