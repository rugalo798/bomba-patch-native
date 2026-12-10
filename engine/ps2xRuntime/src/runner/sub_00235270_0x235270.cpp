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

// Function: sub_00235270
// Address: 0x235270 - 0x235330
void sub_00235270_0x235270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00235270_0x235270");
#endif

    switch (ctx->pc) {
        case 0x2352a4u: goto label_2352a4;
        case 0x2352acu: goto label_2352ac;
        case 0x2352d4u: goto label_2352d4;
        case 0x2352e4u: goto label_2352e4;
        case 0x235304u: goto label_235304;
        case 0x235320u: goto label_235320;
        default: break;
    }

    ctx->pc = 0x235270u;

    // 0x235270: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x235270u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x235274: 0x30620080  andi        $v0, $v1, 0x80
    ctx->pc = 0x235274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x235278: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x235278u;
    {
        const bool branch_taken_0x235278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x235278) {
            ctx->pc = 0x2352ACu;
            goto label_2352ac;
        }
    }
    ctx->pc = 0x235280u;
    // 0x235280: 0x30620020  andi        $v0, $v1, 0x20
    ctx->pc = 0x235280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x235284: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x235284u;
    {
        const bool branch_taken_0x235284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x235284) {
            ctx->pc = 0x2352ACu;
            goto label_2352ac;
        }
    }
    ctx->pc = 0x23528Cu;
    // 0x23528c: 0x30620040  andi        $v0, $v1, 0x40
    ctx->pc = 0x23528cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x235290: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x235290u;
    {
        const bool branch_taken_0x235290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x235290) {
            ctx->pc = 0x2352E4u;
            goto label_2352e4;
        }
    }
    ctx->pc = 0x235298u;
    // 0x235298: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x235298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x23529c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x23529Cu;
    {
        const bool branch_taken_0x23529c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23529c) {
            ctx->pc = 0x2352E4u;
            goto label_2352e4;
        }
    }
    ctx->pc = 0x2352A4u;
label_2352a4:
    // 0x2352a4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2352A4u;
    {
        const bool branch_taken_0x2352a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2352A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2352A4u;
        // 0x2352a8: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2352a4) {
            ctx->pc = 0x235320u;
            goto label_235320;
        }
    }
    ctx->pc = 0x2352ACu;
label_2352ac:
    // 0x2352ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2352acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2352b0: 0x54e20008  bnel        $a3, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2352B0u;
    {
        const bool branch_taken_0x2352b0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x2352b0) {
            ctx->pc = 0x2352B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2352B0u;
            // 0x2352b4: 0xa7102a  slt         $v0, $a1, $a3 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2352D4u;
            goto label_2352d4;
        }
    }
    ctx->pc = 0x2352B8u;
    // 0x2352b8: 0x10a7fffa  beq         $a1, $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2352B8u;
    {
        const bool branch_taken_0x2352b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 7));
        if (branch_taken_0x2352b8) {
            ctx->pc = 0x2352A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2352a4;
        }
    }
    ctx->pc = 0x2352C0u;
    // 0x2352c0: 0xa7102a  slt         $v0, $a1, $a3
    ctx->pc = 0x2352c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x2352c4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2352C4u;
    {
        const bool branch_taken_0x2352c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2352c4) {
            ctx->pc = 0x2352C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2352C4u;
            // 0x2352c8: 0x24a60001  addiu       $a2, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2352CCu;
            goto label_2352cc;
        }
    }
    ctx->pc = 0x2352CCu;
label_2352cc:
    // 0x2352cc: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x2352CCu;
    {
        const bool branch_taken_0x2352cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2352D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2352CCu;
        // 0x2352d0: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2352cc) {
            ctx->pc = 0x2352A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2352a4;
        }
    }
    ctx->pc = 0x2352D4u;
label_2352d4:
    // 0x2352d4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2352D4u;
    {
        const bool branch_taken_0x2352d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2352d4) {
            ctx->pc = 0x2352D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2352D4u;
            // 0x2352d8: 0x24a60001  addiu       $a2, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2352DCu;
            goto label_2352dc;
        }
    }
    ctx->pc = 0x2352DCu;
label_2352dc:
    // 0x2352dc: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x2352DCu;
    {
        const bool branch_taken_0x2352dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2352E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2352DCu;
        // 0x2352e0: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2352dc) {
            ctx->pc = 0x2352A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2352a4;
        }
    }
    ctx->pc = 0x2352E4u;
label_2352e4:
    // 0x2352e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2352e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2352e8: 0x10e20006  beq         $a3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2352E8u;
    {
        const bool branch_taken_0x2352e8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x2352e8) {
            ctx->pc = 0x235304u;
            goto label_235304;
        }
    }
    ctx->pc = 0x2352F0u;
    // 0x2352f0: 0xc5082a  slt         $at, $a2, $a1
    ctx->pc = 0x2352f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x2352f4: 0x54200001  bnel        $at, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2352F4u;
    {
        const bool branch_taken_0x2352f4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2352f4) {
            ctx->pc = 0x2352F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2352F4u;
            // 0x2352f8: 0x24a7ffff  addiu       $a3, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2352FCu;
            goto label_2352fc;
        }
    }
    ctx->pc = 0x2352FCu;
label_2352fc:
    // 0x2352fc: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x2352FCu;
    {
        const bool branch_taken_0x2352fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2352FCu;
        // 0x235300: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2352fc) {
            ctx->pc = 0x2352A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2352a4;
        }
    }
    ctx->pc = 0x235304u;
label_235304:
    // 0x235304: 0x10a6ffe7  beq         $a1, $a2, . + 4 + (-0x19 << 2)
    ctx->pc = 0x235304u;
    {
        const bool branch_taken_0x235304 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x235304) {
            ctx->pc = 0x2352A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2352a4;
        }
    }
    ctx->pc = 0x23530Cu;
    // 0x23530c: 0xc5082a  slt         $at, $a2, $a1
    ctx->pc = 0x23530cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x235310: 0x54200001  bnel        $at, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x235310u;
    {
        const bool branch_taken_0x235310 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x235310) {
            ctx->pc = 0x235314u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235310u;
            // 0x235314: 0x24a7ffff  addiu       $a3, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235318u;
            goto label_235318;
        }
    }
    ctx->pc = 0x235318u;
label_235318:
    // 0x235318: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x235318u;
    {
        const bool branch_taken_0x235318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23531Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235318u;
        // 0x23531c: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235318) {
            ctx->pc = 0x2352A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2352a4;
        }
    }
    ctx->pc = 0x235320u;
label_235320:
    // 0x235320: 0x3e00008  jr          $ra
    ctx->pc = 0x235320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x235328u;
    // 0x235328: 0x0  nop
    ctx->pc = 0x235328u;
    // NOP
    // 0x23532c: 0x0  nop
    ctx->pc = 0x23532cu;
    // NOP
    ctx->pc = 0x235330u;
}
