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

// Function: sub_001D42E0
// Address: 0x1d42e0 - 0x1d43a0
void sub_001D42E0_0x1d42e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D42E0_0x1d42e0");
#endif

    switch (ctx->pc) {
        case 0x1d431cu: goto label_1d431c;
        case 0x1d4328u: goto label_1d4328;
        case 0x1d4344u: goto label_1d4344;
        case 0x1d4368u: goto label_1d4368;
        case 0x1d4398u: goto label_1d4398;
        default: break;
    }

    ctx->pc = 0x1d42e0u;

    // 0x1d42e0: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x1d42e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x1d42e4: 0x5303c  dsll32      $a2, $a1, 0
    ctx->pc = 0x1d42e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1d42e8: 0x9ca40004  lwu         $a0, 0x4($a1)
    ctx->pc = 0x1d42e8u;
    SET_GPR_ZE32(ctx, 4, READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1d42ec: 0x6303e  dsrl32      $a2, $a2, 0
    ctx->pc = 0x1d42ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 0));
    // 0x1d42f0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1d42f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d42f4: 0x86202d  daddu       $a0, $a0, $a2
    ctx->pc = 0x1d42f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 6));
    // 0x1d42f8: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1d42f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1d42fc: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1d42fcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1d4300: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x1d4300u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
    // 0x1d4304: 0x9ca40008  lwu         $a0, 0x8($a1)
    ctx->pc = 0x1d4304u;
    SET_GPR_ZE32(ctx, 4, READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1d4308: 0x86202d  daddu       $a0, $a0, $a2
    ctx->pc = 0x1d4308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 6));
    // 0x1d430c: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1d430cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1d4310: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1d4310u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1d4314: 0xaca40008  sw          $a0, 0x8($a1)
    ctx->pc = 0x1d4314u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
    // 0x1d4318: 0x8ca70004  lw          $a3, 0x4($a1)
    ctx->pc = 0x1d4318u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_1d431c:
    // 0x1d431c: 0x94e40000  lhu         $a0, 0x0($a3)
    ctx->pc = 0x1d431cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1d4320: 0x54800008  bnel        $a0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D4320u;
    {
        const bool branch_taken_0x1d4320 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d4320) {
            ctx->pc = 0x1D4324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D4320u;
            // 0x1d4324: 0x9ce40004  lwu         $a0, 0x4($a3) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, READ32(ADD32(GPR_U32(ctx, 7), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D4344u;
            goto label_1d4344;
        }
    }
    ctx->pc = 0x1D4328u;
label_1d4328:
    // 0x1d4328: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d4328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d432c: 0x28640036  slti        $a0, $v1, 0x36
    ctx->pc = 0x1d432cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)54) ? 1 : 0);
    // 0x1d4330: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x1d4330u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x1d4334: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D4334u;
    {
        const bool branch_taken_0x1d4334 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d4334) {
            ctx->pc = 0x1D431Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d431c;
        }
    }
    ctx->pc = 0x1D433Cu;
    // 0x1d433c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1D433Cu;
    {
        const bool branch_taken_0x1d433c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d433c) {
            ctx->pc = 0x1D4398u;
            goto label_1d4398;
        }
    }
    ctx->pc = 0x1D4344u;
label_1d4344:
    // 0x1d4344: 0xc4202d  daddu       $a0, $a2, $a0
    ctx->pc = 0x1d4344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 4));
    // 0x1d4348: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1d4348u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1d434c: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1d434cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1d4350: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x1d4350u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
    // 0x1d4354: 0x94e40000  lhu         $a0, 0x0($a3)
    ctx->pc = 0x1d4354u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1d4358: 0x8ce50004  lw          $a1, 0x4($a3)
    ctx->pc = 0x1d4358u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1d435c: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x1d435cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1d4360: 0x1020fff1  beqz        $at, . + 4 + (-0xF << 2)
    ctx->pc = 0x1D4360u;
    {
        const bool branch_taken_0x1d4360 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4360u;
        // 0x1d4364: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4360) {
            ctx->pc = 0x1D4328u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4328;
        }
    }
    ctx->pc = 0x1D4368u;
label_1d4368:
    // 0x1d4368: 0x9ca4000c  lwu         $a0, 0xC($a1)
    ctx->pc = 0x1d4368u;
    SET_GPR_ZE32(ctx, 4, READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1d436c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1d436cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1d4370: 0xc4202d  daddu       $a0, $a2, $a0
    ctx->pc = 0x1d4370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 4));
    // 0x1d4374: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1d4374u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1d4378: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1d4378u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1d437c: 0xaca4000c  sw          $a0, 0xC($a1)
    ctx->pc = 0x1d437cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 4));
    // 0x1d4380: 0x94e40000  lhu         $a0, 0x0($a3)
    ctx->pc = 0x1d4380u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1d4384: 0x104202a  slt         $a0, $t0, $a0
    ctx->pc = 0x1d4384u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1d4388: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1D4388u;
    {
        const bool branch_taken_0x1d4388 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D438Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4388u;
        // 0x1d438c: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4388) {
            ctx->pc = 0x1D4368u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4368;
        }
    }
    ctx->pc = 0x1D4390u;
    // 0x1d4390: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x1D4390u;
    {
        const bool branch_taken_0x1d4390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4390) {
            ctx->pc = 0x1D4328u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4328;
        }
    }
    ctx->pc = 0x1D4398u;
label_1d4398:
    // 0x1d4398: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D43A0u;
}
