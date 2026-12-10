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

// Function: sub_00173310
// Address: 0x173310 - 0x173430
void sub_00173310_0x173310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00173310_0x173310");
#endif

    switch (ctx->pc) {
        case 0x173338u: goto label_173338;
        case 0x173360u: goto label_173360;
        case 0x173378u: goto label_173378;
        case 0x1733c0u: goto label_1733c0;
        case 0x1733e8u: goto label_1733e8;
        case 0x173404u: goto label_173404;
        case 0x173410u: goto label_173410;
        case 0x173418u: goto label_173418;
        default: break;
    }

    ctx->pc = 0x173310u;

    // 0x173310: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x173314: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x173314u;
    {
        const bool branch_taken_0x173314 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x173318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173314u;
        // 0x173318: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173314) {
            ctx->pc = 0x173338u;
            goto label_173338;
        }
    }
    ctx->pc = 0x17331Cu;
    // 0x17331c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x17331cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x173320: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x173320u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x173324: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x173324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173328: 0x2484e5f8  addiu       $a0, $a0, -0x1A08
    ctx->pc = 0x173328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960632));
    // 0x17332c: 0x24a5e568  addiu       $a1, $a1, -0x1A98
    ctx->pc = 0x17332cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960488));
    // 0x173330: 0x805cb98  j           func_172E60
    ctx->pc = 0x173330u;
    ctx->pc = 0x173334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173330u;
    // 0x173334: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E60u;
    sub_00172E60_0x172e60(rdram, ctx, runtime); return;
    ctx->pc = 0x173338u;
label_173338:
    // 0x173338: 0x80820004  lb          $v0, 0x4($a0)
    ctx->pc = 0x173338u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x17333c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x17333Cu;
    {
        const bool branch_taken_0x17333c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17333c) {
            ctx->pc = 0x173340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17333Cu;
            // 0x173340: 0x8c820010  lw          $v0, 0x10($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x173360u;
            goto label_173360;
        }
    }
    ctx->pc = 0x173344u;
    // 0x173344: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x173344u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x173348: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x173348u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x17334c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17334cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173350: 0x2484e608  addiu       $a0, $a0, -0x19F8
    ctx->pc = 0x173350u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960648));
    // 0x173354: 0x24a5e598  addiu       $a1, $a1, -0x1A68
    ctx->pc = 0x173354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960536));
    // 0x173358: 0x805cb98  j           func_172E60
    ctx->pc = 0x173358u;
    ctx->pc = 0x17335Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173358u;
    // 0x17335c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E60u;
    sub_00172E60_0x172e60(rdram, ctx, runtime); return;
    ctx->pc = 0x173360u;
label_173360:
    // 0x173360: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x173360u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173364: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x173364u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x173368: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x173368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x17336c: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x17336Cu;
    {
        const bool branch_taken_0x17336c = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x173370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17336Cu;
        // 0x173370: 0xac870014  sw          $a3, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17336c) {
            ctx->pc = 0x1733A0u;
            goto label_1733a0;
        }
    }
    ctx->pc = 0x173374u;
    // 0x173374: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x173374u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_173378:
    // 0x173378: 0xaca0000c  sw          $zero, 0xC($a1)
    ctx->pc = 0x173378u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
    // 0x17337c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x17337cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x173380: 0x24a30010  addiu       $v1, $a1, 0x10
    ctx->pc = 0x173380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x173384: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x173384u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
    // 0x173388: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x173388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x17338c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x17338cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x173390: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x173390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x173394: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x173394u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x173398: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x173398u;
    {
        const bool branch_taken_0x173398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17339Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173398u;
        // 0x17339c: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173398) {
            ctx->pc = 0x173378u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_173378;
        }
    }
    ctx->pc = 0x1733A0u;
label_1733a0:
    // 0x1733a0: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x1733a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1733a4: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1733a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1733a8: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1733a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1733ac: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x1733acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x1733b0: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x1733b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x1733b4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1733b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1733b8: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x1733b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x1733bc: 0x0  nop
    ctx->pc = 0x1733bcu;
    // NOP
label_1733c0:
    // 0x1733c0: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x1733c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x1733c4: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1733c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1733c8: 0x0  nop
    ctx->pc = 0x1733c8u;
    // NOP
    // 0x1733cc: 0x0  nop
    ctx->pc = 0x1733ccu;
    // NOP
    // 0x1733d0: 0x0  nop
    ctx->pc = 0x1733d0u;
    // NOP
    // 0x1733d4: 0x4c1fffa  bgez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1733D4u;
    {
        const bool branch_taken_0x1733d4 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x1733D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1733D4u;
        // 0x1733d8: 0x2484fffc  addiu       $a0, $a0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1733d4) {
            ctx->pc = 0x1733C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1733c0;
        }
    }
    ctx->pc = 0x1733DCu;
    // 0x1733dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1733dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1733e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1733E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1733E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1733E0u;
        // 0x1733e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1733E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1733E8u;
label_1733e8:
    // 0x1733e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1733e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1733ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1733ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1733f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1733f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1733f4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1733f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1733f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1733f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1733fc: 0xc05c5f6  jal         func_1717D8
    ctx->pc = 0x1733FCu;
    SET_GPR_U32(ctx, 31, 0x173404u);
    ctx->pc = 0x173400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1733FCu;
    // 0x173400: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x1733FCu, 0x173404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173404u;
label_173404:
    // 0x173404: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x173404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173408: 0xc05cd0c  jal         func_173430
    ctx->pc = 0x173408u;
    SET_GPR_U32(ctx, 31, 0x173410u);
    ctx->pc = 0x17340Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173408u;
    // 0x17340c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173430u, 0x173408u, 0x173410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173410u;
label_173410:
    // 0x173410: 0xc05c5fc  jal         func_1717F0
    ctx->pc = 0x173410u;
    SET_GPR_U32(ctx, 31, 0x173418u);
    ctx->pc = 0x173414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173410u;
    // 0x173414: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717F0u, 0x173410u, 0x173418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173418u;
label_173418:
    // 0x173418: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x173418u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x17341c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x17341cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173420: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x173420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x173424: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x173424u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173428: 0x3e00008  jr          $ra
    ctx->pc = 0x173428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17342Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173428u;
        // 0x17342c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173430u;
}
