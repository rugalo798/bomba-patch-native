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

// Function: sub_0015E308
// Address: 0x15e308 - 0x15e3e0
void sub_0015E308_0x15e308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E308_0x15e308");
#endif

    switch (ctx->pc) {
        case 0x15e370u: goto label_15e370;
        case 0x15e3c0u: goto label_15e3c0;
        default: break;
    }

    ctx->pc = 0x15e308u;

    // 0x15e308: 0x3c0d0036  lui         $t5, 0x36
    ctx->pc = 0x15e308u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)54 << 16));
    // 0x15e30c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15e30cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15e310: 0x8da96448  lw          $t1, 0x6448($t5)
    ctx->pc = 0x15e310u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x366448u));
    // 0x15e314: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x15e314u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e318: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15e318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15e31c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x15e31cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e320: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15e320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15e324: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x15e324u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e328: 0xc0582d  daddu       $t3, $a2, $zero
    ctx->pc = 0x15e328u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e32c: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x15e32cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e330: 0x1920001b  blez        $t1, . + 4 + (0x1B << 2)
    ctx->pc = 0x15E330u;
    {
        const bool branch_taken_0x15e330 = (GPR_S64(ctx, 9) <= 0);
        ctx->pc = 0x15E334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E330u;
        // 0x15e334: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15e330) {
            ctx->pc = 0x15E3A0u;
            goto label_15e3a0;
        }
    }
    ctx->pc = 0x15E338u;
    // 0x15e338: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15e338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15e33c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x15e33cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x15e340: 0x24476444  addiu       $a3, $v0, 0x6444
    ctx->pc = 0x15e340u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 25668));
    // 0x15e344: 0x24846460  addiu       $a0, $a0, 0x6460
    ctx->pc = 0x15e344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25696));
    // 0x15e348: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x15e348u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x366444u));
    // 0x15e34c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15e34cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15e350: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15e350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15e354: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x15e354u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x15e358: 0x448021  addu        $s0, $v0, $a0
    ctx->pc = 0x15e358u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15e35c: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x15e35cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15e360: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x15E360u;
    {
        const bool branch_taken_0x15e360 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x15E364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E360u;
        // 0x15e364: 0x8da36448  lw          $v1, 0x6448($t5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 25672)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15e360) {
            ctx->pc = 0x15E3A4u;
            goto label_15e3a4;
        }
    }
    ctx->pc = 0x15E368u;
    // 0x15e368: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x15e368u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e36c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x15e36cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_15e370:
    // 0x15e370: 0xa6102a  slt         $v0, $a1, $a2
    ctx->pc = 0x15e370u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x15e374: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x15E374u;
    {
        const bool branch_taken_0x15e374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15E378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E374u;
        // 0x15e378: 0x8da36448  lw          $v1, 0x6448($t5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 25672)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15e374) {
            ctx->pc = 0x15E3A4u;
            goto label_15e3a4;
        }
    }
    ctx->pc = 0x15E37Cu;
    // 0x15e37c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x15e37cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x15e380: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x15e380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x15e384: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x15e384u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15e388: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x15e388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x15e38c: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x15e38cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x15e390: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x15e390u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15e394: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x15e394u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15e398: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x15E398u;
    {
        const bool branch_taken_0x15e398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e398) {
            ctx->pc = 0x15E39Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15E398u;
            // 0x15e39c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15E370u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15e370;
        }
    }
    ctx->pc = 0x15E3A0u;
label_15e3a0:
    // 0x15e3a0: 0x8da36448  lw          $v1, 0x6448($t5)
    ctx->pc = 0x15e3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 25672)));
label_15e3a4:
    // 0x15e3a4: 0x10a30009  beq         $a1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x15E3A4u;
    {
        const bool branch_taken_0x15e3a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x15E3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E3A4u;
        // 0x15e3a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15e3a4) {
            ctx->pc = 0x15E3CCu;
            goto label_15e3cc;
        }
    }
    ctx->pc = 0x15E3ACu;
    // 0x15e3ac: 0x180282d  daddu       $a1, $t4, $zero
    ctx->pc = 0x15e3acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e3b0: 0x140302d  daddu       $a2, $t2, $zero
    ctx->pc = 0x15e3b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e3b4: 0x160382d  daddu       $a3, $t3, $zero
    ctx->pc = 0x15e3b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e3b8: 0xc057880  jal         func_15E200
    ctx->pc = 0x15E3B8u;
    SET_GPR_U32(ctx, 31, 0x15E3C0u);
    ctx->pc = 0x15E3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E3B8u;
    // 0x15e3bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E200u, 0x15E3B8u, 0x15E3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E3C0u;
label_15e3c0:
    // 0x15e3c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15e3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15e3c4: 0xa2020003  sb          $v0, 0x3($s0)
    ctx->pc = 0x15e3c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x15e3c8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x15e3c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_15e3cc:
    // 0x15e3cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15e3ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e3d0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15e3d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15e3d4: 0x3e00008  jr          $ra
    ctx->pc = 0x15E3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15E3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E3D4u;
        // 0x15e3d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E3D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E3DCu;
    // 0x15e3dc: 0x0  nop
    ctx->pc = 0x15e3dcu;
    // NOP
    ctx->pc = 0x15e3e0u;
}
