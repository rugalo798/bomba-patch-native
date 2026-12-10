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

// Function: sub_001DE230
// Address: 0x1de230 - 0x1de310
void sub_001DE230_0x1de230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE230_0x1de230");
#endif

    switch (ctx->pc) {
        case 0x1de268u: goto label_1de268;
        case 0x1de2d0u: goto label_1de2d0;
        default: break;
    }

    ctx->pc = 0x1de230u;

    // 0x1de230: 0x10800033  beqz        $a0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1DE230u;
    {
        const bool branch_taken_0x1de230 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de230) {
            ctx->pc = 0x1DE300u;
            goto label_1de300;
        }
    }
    ctx->pc = 0x1DE238u;
    // 0x1de238: 0x9c850008  lwu         $a1, 0x8($a0)
    ctx->pc = 0x1de238u;
    SET_GPR_ZE32(ctx, 5, READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1de23c: 0x4183c  dsll32      $v1, $a0, 0
    ctx->pc = 0x1de23cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1de240: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1de240u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1de244: 0xa3282d  daddu       $a1, $a1, $v1
    ctx->pc = 0x1de244u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 3));
    // 0x1de248: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x1de248u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1de24c: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1de24cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x1de250: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x1de250u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x1de254: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x1de254u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1de258: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x1de258u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1de25c: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1DE25Cu;
    {
        const bool branch_taken_0x1de25c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE25Cu;
        // 0x1de260: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de25c) {
            ctx->pc = 0x1DE298u;
            goto label_1de298;
        }
    }
    ctx->pc = 0x1DE264u;
    // 0x1de264: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1de264u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1de268:
    // 0x1de268: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x1de268u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1de26c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1de26cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1de270: 0xa73021  addu        $a2, $a1, $a3
    ctx->pc = 0x1de270u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1de274: 0x9cc50000  lwu         $a1, 0x0($a2)
    ctx->pc = 0x1de274u;
    SET_GPR_ZE32(ctx, 5, READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1de278: 0x65282d  daddu       $a1, $v1, $a1
    ctx->pc = 0x1de278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 5));
    // 0x1de27c: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x1de27cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1de280: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1de280u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x1de284: 0xacc50000  sw          $a1, 0x0($a2)
    ctx->pc = 0x1de284u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
    // 0x1de288: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x1de288u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1de28c: 0x105282a  slt         $a1, $t0, $a1
    ctx->pc = 0x1de28cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1de290: 0x14a0fff5  bnez        $a1, . + 4 + (-0xB << 2)
    ctx->pc = 0x1DE290u;
    {
        const bool branch_taken_0x1de290 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DE294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE290u;
        // 0x1de294: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de290) {
            ctx->pc = 0x1DE268u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1de268;
        }
    }
    ctx->pc = 0x1DE298u;
label_1de298:
    // 0x1de298: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x1de298u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1de29c: 0x10a00018  beqz        $a1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1DE29Cu;
    {
        const bool branch_taken_0x1de29c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de29c) {
            ctx->pc = 0x1DE300u;
            goto label_1de300;
        }
    }
    ctx->pc = 0x1DE2A4u;
    // 0x1de2a4: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x1de2a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1de2a8: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x1de2a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x1de2ac: 0xa3282d  daddu       $a1, $a1, $v1
    ctx->pc = 0x1de2acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 3));
    // 0x1de2b0: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x1de2b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1de2b4: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1de2b4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x1de2b8: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x1de2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x1de2bc: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x1de2bcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1de2c0: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x1de2c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1de2c4: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1DE2C4u;
    {
        const bool branch_taken_0x1de2c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE2C4u;
        // 0x1de2c8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de2c4) {
            ctx->pc = 0x1DE300u;
            goto label_1de300;
        }
    }
    ctx->pc = 0x1DE2CCu;
    // 0x1de2cc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1de2ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1de2d0:
    // 0x1de2d0: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x1de2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1de2d4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1de2d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1de2d8: 0xa83021  addu        $a2, $a1, $t0
    ctx->pc = 0x1de2d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x1de2dc: 0x9cc50000  lwu         $a1, 0x0($a2)
    ctx->pc = 0x1de2dcu;
    SET_GPR_ZE32(ctx, 5, READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1de2e0: 0x65282d  daddu       $a1, $v1, $a1
    ctx->pc = 0x1de2e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 5));
    // 0x1de2e4: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x1de2e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1de2e8: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1de2e8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x1de2ec: 0xacc50000  sw          $a1, 0x0($a2)
    ctx->pc = 0x1de2ecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
    // 0x1de2f0: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x1de2f0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1de2f4: 0xe5282a  slt         $a1, $a3, $a1
    ctx->pc = 0x1de2f4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1de2f8: 0x14a0fff5  bnez        $a1, . + 4 + (-0xB << 2)
    ctx->pc = 0x1DE2F8u;
    {
        const bool branch_taken_0x1de2f8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DE2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE2F8u;
        // 0x1de2fc: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de2f8) {
            ctx->pc = 0x1DE2D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1de2d0;
        }
    }
    ctx->pc = 0x1DE300u;
label_1de300:
    // 0x1de300: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE308u;
    // 0x1de308: 0x0  nop
    ctx->pc = 0x1de308u;
    // NOP
    // 0x1de30c: 0x0  nop
    ctx->pc = 0x1de30cu;
    // NOP
    ctx->pc = 0x1de310u;
}
