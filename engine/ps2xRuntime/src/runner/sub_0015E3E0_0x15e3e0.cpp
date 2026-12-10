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

// Function: sub_0015E3E0
// Address: 0x15e3e0 - 0x15e4b0
void sub_0015E3E0_0x15e3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E3E0_0x15e3e0");
#endif

    switch (ctx->pc) {
        case 0x15e448u: goto label_15e448;
        case 0x15e498u: goto label_15e498;
        default: break;
    }

    ctx->pc = 0x15e3e0u;

    // 0x15e3e0: 0x3c0d0036  lui         $t5, 0x36
    ctx->pc = 0x15e3e0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)54 << 16));
    // 0x15e3e4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15e3e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15e3e8: 0x8da96450  lw          $t1, 0x6450($t5)
    ctx->pc = 0x15e3e8u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x366450u));
    // 0x15e3ec: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x15e3ecu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e3f0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15e3f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15e3f4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x15e3f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e3f8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15e3f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15e3fc: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x15e3fcu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e400: 0xc0582d  daddu       $t3, $a2, $zero
    ctx->pc = 0x15e400u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e404: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x15e404u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e408: 0x1920001b  blez        $t1, . + 4 + (0x1B << 2)
    ctx->pc = 0x15E408u;
    {
        const bool branch_taken_0x15e408 = (GPR_S64(ctx, 9) <= 0);
        ctx->pc = 0x15E40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E408u;
        // 0x15e40c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15e408) {
            ctx->pc = 0x15E478u;
            goto label_15e478;
        }
    }
    ctx->pc = 0x15E410u;
    // 0x15e410: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15e410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15e414: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x15e414u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x15e418: 0x2447644c  addiu       $a3, $v0, 0x644C
    ctx->pc = 0x15e418u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 25676));
    // 0x15e41c: 0x24846460  addiu       $a0, $a0, 0x6460
    ctx->pc = 0x15e41cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25696));
    // 0x15e420: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x15e420u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x36644Cu));
    // 0x15e424: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15e424u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15e428: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15e428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15e42c: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x15e42cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x15e430: 0x448021  addu        $s0, $v0, $a0
    ctx->pc = 0x15e430u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15e434: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x15e434u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15e438: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x15E438u;
    {
        const bool branch_taken_0x15e438 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x15E43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E438u;
        // 0x15e43c: 0x8da36450  lw          $v1, 0x6450($t5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 25680)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15e438) {
            ctx->pc = 0x15E47Cu;
            goto label_15e47c;
        }
    }
    ctx->pc = 0x15E440u;
    // 0x15e440: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x15e440u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e444: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x15e444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_15e448:
    // 0x15e448: 0xa6102a  slt         $v0, $a1, $a2
    ctx->pc = 0x15e448u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x15e44c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x15E44Cu;
    {
        const bool branch_taken_0x15e44c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15E450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E44Cu;
        // 0x15e450: 0x8da36450  lw          $v1, 0x6450($t5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 25680)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15e44c) {
            ctx->pc = 0x15E47Cu;
            goto label_15e47c;
        }
    }
    ctx->pc = 0x15E454u;
    // 0x15e454: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x15e454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x15e458: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x15e458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x15e45c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x15e45cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15e460: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x15e460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x15e464: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x15e464u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x15e468: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x15e468u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15e46c: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x15e46cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15e470: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x15E470u;
    {
        const bool branch_taken_0x15e470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e470) {
            ctx->pc = 0x15E474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15E470u;
            // 0x15e474: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15E448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15e448;
        }
    }
    ctx->pc = 0x15E478u;
label_15e478:
    // 0x15e478: 0x8da36450  lw          $v1, 0x6450($t5)
    ctx->pc = 0x15e478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 25680)));
label_15e47c:
    // 0x15e47c: 0x10a30008  beq         $a1, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x15E47Cu;
    {
        const bool branch_taken_0x15e47c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x15E480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E47Cu;
        // 0x15e480: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15e47c) {
            ctx->pc = 0x15E4A0u;
            goto label_15e4a0;
        }
    }
    ctx->pc = 0x15E484u;
    // 0x15e484: 0x180282d  daddu       $a1, $t4, $zero
    ctx->pc = 0x15e484u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e488: 0x140302d  daddu       $a2, $t2, $zero
    ctx->pc = 0x15e488u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e48c: 0x160382d  daddu       $a3, $t3, $zero
    ctx->pc = 0x15e48cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e490: 0xc057880  jal         func_15E200
    ctx->pc = 0x15E490u;
    SET_GPR_U32(ctx, 31, 0x15E498u);
    ctx->pc = 0x15E494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E490u;
    // 0x15e494: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E200u, 0x15E490u, 0x15E498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E498u;
label_15e498:
    // 0x15e498: 0xa2000003  sb          $zero, 0x3($s0)
    ctx->pc = 0x15e498u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x15e49c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x15e49cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_15e4a0:
    // 0x15e4a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15e4a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e4a4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15e4a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15e4a8: 0x3e00008  jr          $ra
    ctx->pc = 0x15E4A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15E4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E4A8u;
        // 0x15e4ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E4A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E4B0u;
}
