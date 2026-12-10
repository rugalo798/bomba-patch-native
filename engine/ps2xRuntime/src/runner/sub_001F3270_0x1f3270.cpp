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

// Function: sub_001F3270
// Address: 0x1f3270 - 0x1f3360
void sub_001F3270_0x1f3270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F3270_0x1f3270");
#endif

    switch (ctx->pc) {
        case 0x1f329cu: goto label_1f329c;
        case 0x1f32f8u: goto label_1f32f8;
        case 0x1f3320u: goto label_1f3320;
        case 0x1f3348u: goto label_1f3348;
        case 0x1f3350u: goto label_1f3350;
        case 0x1f3358u: goto label_1f3358;
        default: break;
    }

    ctx->pc = 0x1f3270u;

    // 0x1f3270: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1f3270u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1f3274: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1f3274u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1f3278: 0x8c682a00  lw          $t0, 0x2A00($v1)
    ctx->pc = 0x1f3278u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x512A00u));
    // 0x1f327c: 0x8ca92a04  lw          $t1, 0x2A04($a1)
    ctx->pc = 0x1f327cu;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x512A04u));
    // 0x1f3280: 0x8082a  slt         $at, $zero, $t0
    ctx->pc = 0x1f3280u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x1f3284: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F3284u;
    {
        const bool branch_taken_0x1f3284 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3284u;
        // 0x1f3288: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3284) {
            ctx->pc = 0x1F32C8u;
            goto label_1f32c8;
        }
    }
    ctx->pc = 0x1F328Cu;
    // 0x1f328c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x1f328cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x1f3290: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x1f3290u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f3294: 0x24e77b80  addiu       $a3, $a3, 0x7B80
    ctx->pc = 0x1f3294u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 31616));
    // 0x1f3298: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1f3298u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
label_1f329c:
    // 0x1f329c: 0xa2880  sll         $a1, $t2, 2
    ctx->pc = 0x1f329cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x1f32a0: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x1f32a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x1f32a4: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1f32a4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1f32a8: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x1f32a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1f32ac: 0xad250000  sw          $a1, 0x0($t1)
    ctx->pc = 0x1f32acu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 5));
    // 0x1f32b0: 0xad260008  sw          $a2, 0x8($t1)
    ctx->pc = 0x1f32b0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 6));
    // 0x1f32b4: 0xa120000c  sb          $zero, 0xC($t1)
    ctx->pc = 0x1f32b4u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f32b8: 0x8c682a00  lw          $t0, 0x2A00($v1)
    ctx->pc = 0x1f32b8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 10752)));
    // 0x1f32bc: 0x148282a  slt         $a1, $t2, $t0
    ctx->pc = 0x1f32bcu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x1f32c0: 0x14a0fff6  bnez        $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x1F32C0u;
    {
        const bool branch_taken_0x1f32c0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F32C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F32C0u;
        // 0x1f32c4: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f32c0) {
            ctx->pc = 0x1F329Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f329c;
        }
    }
    ctx->pc = 0x1F32C8u;
label_1f32c8:
    // 0x1f32c8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1f32c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1f32cc: 0x8c6b2a04  lw          $t3, 0x2A04($v1)
    ctx->pc = 0x1f32ccu;
    SET_GPR_S32(ctx, 11, (int32_t)FAST_READ32(0x512A04u));
    // 0x1f32d0: 0x8082a  slt         $at, $zero, $t0
    ctx->pc = 0x1f32d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x1f32d4: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x1F32D4u;
    {
        const bool branch_taken_0x1f32d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F32D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F32D4u;
        // 0x1f32d8: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f32d4) {
            ctx->pc = 0x1F3340u;
            goto label_1f3340;
        }
    }
    ctx->pc = 0x1F32DCu;
    // 0x1f32dc: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x1f32dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x1f32e0: 0x3c0d01d9  lui         $t5, 0x1D9
    ctx->pc = 0x1f32e0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)473 << 16));
    // 0x1f32e4: 0x3468ffff  ori         $t0, $v1, 0xFFFF
    ctx->pc = 0x1f32e4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1f32e8: 0x25add800  addiu       $t5, $t5, -0x2800
    ctx->pc = 0x1f32e8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294957056));
    // 0x1f32ec: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1f32ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1f32f0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1f32f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1f32f4: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x1f32f4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1f32f8:
    // 0x1f32f8: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x1f32f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f32fc: 0x10c90012  beq         $a2, $t1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1F32FCu;
    {
        const bool branch_taken_0x1f32fc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 9));
        ctx->pc = 0x1F3300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F32FCu;
        // 0x1f3300: 0x8d6a0000  lw          $t2, 0x0($t3) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f32fc) {
            ctx->pc = 0x1F3348u;
            goto label_1f3348;
        }
    }
    ctx->pc = 0x1F3304u;
    // 0x1f3304: 0x10c80012  beq         $a2, $t0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1F3304u;
    {
        const bool branch_taken_0x1f3304 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 8));
        if (branch_taken_0x1f3304) {
            ctx->pc = 0x1F3350u;
            goto label_1f3350;
        }
    }
    ctx->pc = 0x1F330Cu;
    // 0x1f330c: 0x63900  sll         $a3, $a2, 4
    ctx->pc = 0x1f330cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1f3310: 0x8ca62a04  lw          $a2, 0x2A04($a1)
    ctx->pc = 0x1f3310u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 10756)));
    // 0x1f3314: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x1f3314u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1f3318: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x1f3318u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1f331c: 0x0  nop
    ctx->pc = 0x1f331cu;
    // NOP
label_1f3320:
    // 0x1f3320: 0xca3023  subu        $a2, $a2, $t2
    ctx->pc = 0x1f3320u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
    // 0x1f3324: 0xad660004  sw          $a2, 0x4($t3)
    ctx->pc = 0x1f3324u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 6));
    // 0x1f3328: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1f3328u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1f332c: 0x8c662a00  lw          $a2, 0x2A00($v1)
    ctx->pc = 0x1f332cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 10752)));
    // 0x1f3330: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1f3330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1f3334: 0x186302a  slt         $a2, $t4, $a2
    ctx->pc = 0x1f3334u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1f3338: 0x14c0ffef  bnez        $a2, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1F3338u;
    {
        const bool branch_taken_0x1f3338 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F333Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3338u;
        // 0x1f333c: 0x256b0010  addiu       $t3, $t3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3338) {
            ctx->pc = 0x1F32F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f32f8;
        }
    }
    ctx->pc = 0x1F3340u;
label_1f3340:
    // 0x1f3340: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F3340u;
    {
        const bool branch_taken_0x1f3340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f3340) {
            ctx->pc = 0x1F3358u;
            goto label_1f3358;
        }
    }
    ctx->pc = 0x1F3348u;
label_1f3348:
    // 0x1f3348: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1F3348u;
    {
        const bool branch_taken_0x1f3348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F334Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3348u;
        // 0x1f334c: 0x140302d  daddu       $a2, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3348) {
            ctx->pc = 0x1F3320u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3320;
        }
    }
    ctx->pc = 0x1F3350u;
label_1f3350:
    // 0x1f3350: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1F3350u;
    {
        const bool branch_taken_0x1f3350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3350u;
        // 0x1f3354: 0x1a0302d  daddu       $a2, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3350) {
            ctx->pc = 0x1F3320u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3320;
        }
    }
    ctx->pc = 0x1F3358u;
label_1f3358:
    // 0x1f3358: 0x3e00008  jr          $ra
    ctx->pc = 0x1F3358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F3358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F3360u;
}
