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

// Function: entry_106340
// Address: 0x106340 - 0x1063d8
void entry_106340_0x1063d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_106340_0x1063d8");
#endif

    switch (ctx->pc) {
        case 0x106354u: goto label_106354;
        case 0x106368u: goto label_106368;
        case 0x106370u: goto label_106370;
        case 0x10638cu: goto label_10638c;
        case 0x1063c4u: goto label_1063c4;
        default: break;
    }

    ctx->pc = 0x106340u;

    // 0x106340: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x106340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x106344: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x106344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x106348: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x106348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10634c: 0x2403ffd1  addiu       $v1, $zero, -0x2F
    ctx->pc = 0x10634cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967249));
    // 0x106350: 0xc  syscall     0
    ctx->pc = 0x106350u;
    ctx->pc = 0x106354u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_106354:
    // 0x106354: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x106354u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106358: 0x12040005  beq         $s0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x106358u;
    {
        const bool branch_taken_0x106358 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        ctx->pc = 0x10635Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106358u;
        // 0x10635c: 0x2e020100  sltiu       $v0, $s0, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x106358) {
            ctx->pc = 0x106370u;
            goto label_106370;
        }
    }
    ctx->pc = 0x106360u;
    // 0x106360: 0xc0414b8  jal         func_1052E0
    ctx->pc = 0x106360u;
    SET_GPR_U32(ctx, 31, 0x106368u);
    ctx->pc = 0x1052E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1052E0u, 0x106360u, 0x106368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106368u;
label_106368:
    // 0x106368: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x106368u;
    {
        const bool branch_taken_0x106368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10636Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106368u;
        // 0x10636c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106368) {
            ctx->pc = 0x1063CCu;
            goto label_1063cc;
        }
    }
    ctx->pc = 0x106370u;
label_106370:
    // 0x106370: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x106370u;
    {
        const bool branch_taken_0x106370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x106374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106370u;
        // 0x106374: 0x3c020035  lui         $v0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106370) {
            ctx->pc = 0x106384u;
            goto label_106384;
        }
    }
    ctx->pc = 0x106378u;
    // 0x106378: 0x8c433b68  lw          $v1, 0x3B68($v0)
    ctx->pc = 0x106378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 15208)));
    // 0x10637c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x10637Cu;
    {
        const bool branch_taken_0x10637c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x106380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10637Cu;
        // 0x106380: 0x3c03003d  lui         $v1, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10637c) {
            ctx->pc = 0x10638Cu;
            goto label_10638c;
        }
    }
    ctx->pc = 0x106384u;
label_106384:
    // 0x106384: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x106384u;
    {
        const bool branch_taken_0x106384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x106388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106384u;
        // 0x106388: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106384) {
            ctx->pc = 0x1063C8u;
            goto label_1063c8;
        }
    }
    ctx->pc = 0x10638Cu;
label_10638c:
    // 0x10638c: 0x3c05003d  lui         $a1, 0x3D
    ctx->pc = 0x10638cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)61 << 16));
    // 0x106390: 0x2463b3e8  addiu       $v1, $v1, -0x4C18
    ctx->pc = 0x106390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947816));
    // 0x106394: 0x8ca4b3e0  lw          $a0, -0x4C20($a1)
    ctx->pc = 0x106394u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3CB3E0u));
    // 0x106398: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x106398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x10639c: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x10639cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1063a0: 0x304201ff  andi        $v0, $v0, 0x1FF
    ctx->pc = 0x1063a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x1063a4: 0x23040  sll         $a2, $v0, 1
    ctx->pc = 0x1063a4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1063a8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1063a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1063ac: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x1063acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1063b0: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x1063b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x1063b4: 0xa0a70008  sb          $a3, 0x8($a1)
    ctx->pc = 0x1063b4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 8), (uint8_t)GPR_U32(ctx, 7));
    // 0x1063b8: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x1063b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1063bc: 0xc0414e4  jal         func_105390
    ctx->pc = 0x1063BCu;
    SET_GPR_U32(ctx, 31, 0x1063C4u);
    ctx->pc = 0x1063C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1063BCu;
    // 0x1063c0: 0xa0700009  sb          $s0, 0x9($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105390u, 0x1063BCu, 0x1063C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1063C4u;
label_1063c4:
    // 0x1063c4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1063c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1063c8:
    // 0x1063c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1063c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1063cc:
    // 0x1063cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1063ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1063d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1063D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1063D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1063D0u;
        // 0x1063d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1063D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1063D8u;
}
