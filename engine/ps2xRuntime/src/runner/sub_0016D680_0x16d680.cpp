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

// Function: sub_0016D680
// Address: 0x16d680 - 0x16d7a8
void sub_0016D680_0x16d680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016D680_0x16d680");
#endif

    switch (ctx->pc) {
        case 0x16d6e0u: goto label_16d6e0;
        case 0x16d6f0u: goto label_16d6f0;
        case 0x16d728u: goto label_16d728;
        case 0x16d748u: goto label_16d748;
        case 0x16d770u: goto label_16d770;
        case 0x16d784u: goto label_16d784;
        default: break;
    }

    ctx->pc = 0x16d680u;

    // 0x16d680: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16d680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16d684: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16d684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16d688: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16d688u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d68c: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x16D68Cu;
    {
        const bool branch_taken_0x16d68c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D68Cu;
        // 0x16d690: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d68c) {
            ctx->pc = 0x16D6B0u;
            goto label_16d6b0;
        }
    }
    ctx->pc = 0x16D694u;
    // 0x16d694: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16d694u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16d698: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16d698u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d69c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16d69cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16d6a0: 0x2484d0b8  addiu       $a0, $a0, -0x2F48
    ctx->pc = 0x16d6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955192));
    // 0x16d6a4: 0x805b700  j           func_16DC00
    ctx->pc = 0x16D6A4u;
    ctx->pc = 0x16D6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D6A4u;
    // 0x16d6a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DC00u;
    sub_0016DC00_0x16dc00(rdram, ctx, runtime); return;
    ctx->pc = 0x16D6ACu;
    // 0x16d6ac: 0x0  nop
    ctx->pc = 0x16d6acu;
    // NOP
label_16d6b0:
    // 0x16d6b0: 0x82020001  lb          $v0, 0x1($s0)
    ctx->pc = 0x16d6b0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x16d6b4: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x16D6B4u;
    {
        const bool branch_taken_0x16d6b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d6b4) {
            ctx->pc = 0x16D6B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D6B4u;
            // 0x16d6b8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D6F8u;
            goto label_16d6f8;
        }
    }
    ctx->pc = 0x16D6BCu;
    // 0x16d6bc: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x16d6bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x16d6c0: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x16D6C0u;
    {
        const bool branch_taken_0x16d6c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D6C0u;
        // 0x16d6c4: 0xa2000001  sb          $zero, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d6c0) {
            ctx->pc = 0x16D6E4u;
            goto label_16d6e4;
        }
    }
    ctx->pc = 0x16D6C8u;
    // 0x16d6c8: 0x82030002  lb          $v1, 0x2($s0)
    ctx->pc = 0x16d6c8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x16d6cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16d6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16d6d0: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16D6D0u;
    {
        const bool branch_taken_0x16d6d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16d6d0) {
            ctx->pc = 0x16D6D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D6D0u;
            // 0x16d6d4: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D6E8u;
            goto label_16d6e8;
        }
    }
    ctx->pc = 0x16D6D8u;
    // 0x16d6d8: 0xc057ac8  jal         func_15EB20
    ctx->pc = 0x16D6D8u;
    SET_GPR_U32(ctx, 31, 0x16D6E0u);
    ctx->pc = 0x15EB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EB20u, 0x16D6D8u, 0x16D6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D6E0u;
label_16d6e0:
    // 0x16d6e0: 0xa2000002  sb          $zero, 0x2($s0)
    ctx->pc = 0x16d6e0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
label_16d6e4:
    // 0x16d6e4: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x16d6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_16d6e8:
    // 0x16d6e8: 0xc05b576  jal         func_16D5D8
    ctx->pc = 0x16D6E8u;
    SET_GPR_U32(ctx, 31, 0x16D6F0u);
    ctx->pc = 0x16D6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D6E8u;
    // 0x16d6ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D5D8u, 0x16D6E8u, 0x16D6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D6F0u;
label_16d6f0:
    // 0x16d6f0: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x16d6f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x16d6f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16d6f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16d6f8:
    // 0x16d6f8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16d6f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16d6fc: 0x3e00008  jr          $ra
    ctx->pc = 0x16D6FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D6FCu;
        // 0x16d700: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D6FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D704u;
    // 0x16d704: 0x0  nop
    ctx->pc = 0x16d704u;
    // NOP
    // 0x16d708: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16d708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16d70c: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16D70Cu;
    {
        const bool branch_taken_0x16d70c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D70Cu;
        // 0x16d710: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d70c) {
            ctx->pc = 0x16D728u;
            goto label_16d728;
        }
    }
    ctx->pc = 0x16D714u;
    // 0x16d714: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16d714u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16d718: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16d718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d71c: 0x2484d0e8  addiu       $a0, $a0, -0x2F18
    ctx->pc = 0x16d71cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955240));
    // 0x16d720: 0x805b700  j           func_16DC00
    ctx->pc = 0x16D720u;
    ctx->pc = 0x16D724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D720u;
    // 0x16d724: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DC00u;
    sub_0016DC00_0x16dc00(rdram, ctx, runtime); return;
    ctx->pc = 0x16D728u;
label_16d728:
    // 0x16d728: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16d728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16d72c: 0x54a20002  bnel        $a1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x16D72Cu;
    {
        const bool branch_taken_0x16d72c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x16d72c) {
            ctx->pc = 0x16D730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D72Cu;
            // 0x16d730: 0xa0800004  sb          $zero, 0x4($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D738u;
            goto label_16d738;
        }
    }
    ctx->pc = 0x16D734u;
    // 0x16d734: 0xa0850004  sb          $a1, 0x4($a0)
    ctx->pc = 0x16d734u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 5));
label_16d738:
    // 0x16d738: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16d738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d73c: 0x3e00008  jr          $ra
    ctx->pc = 0x16D73Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D73Cu;
        // 0x16d740: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D73Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D744u;
    // 0x16d744: 0x0  nop
    ctx->pc = 0x16d744u;
    // NOP
label_16d748:
    // 0x16d748: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16d748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16d74c: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16d74cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16d750: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x16d750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x16d754: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16d754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16d758: 0x2450a1c0  addiu       $s0, $v0, -0x5E40
    ctx->pc = 0x16d758u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943168));
    // 0x16d75c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16d75cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16d760: 0x2411001f  addiu       $s1, $zero, 0x1F
    ctx->pc = 0x16d760u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x16d764: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16d764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16d768: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x16d768u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16d76c: 0x0  nop
    ctx->pc = 0x16d76cu;
    // NOP
label_16d770:
    // 0x16d770: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x16d770u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16d774: 0x54520004  bnel        $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x16D774u;
    {
        const bool branch_taken_0x16d774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x16d774) {
            ctx->pc = 0x16D778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D774u;
            // 0x16d778: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D788u;
            goto label_16d788;
        }
    }
    ctx->pc = 0x16D77Cu;
    // 0x16d77c: 0xc05b836  jal         func_16E0D8
    ctx->pc = 0x16D77Cu;
    SET_GPR_U32(ctx, 31, 0x16D784u);
    ctx->pc = 0x16D780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D77Cu;
    // 0x16d780: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E0D8u, 0x16D77Cu, 0x16D784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D784u;
label_16d784:
    // 0x16d784: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x16d784u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_16d788:
    // 0x16d788: 0x621fff9  bgez        $s1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x16D788u;
    {
        const bool branch_taken_0x16d788 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x16D78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D788u;
        // 0x16d78c: 0x26100238  addiu       $s0, $s0, 0x238 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d788) {
            ctx->pc = 0x16D770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d770;
        }
    }
    ctx->pc = 0x16D790u;
    // 0x16d790: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16d790u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d794: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16d794u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16d798: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16d798u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16d79c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x16d79cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16d7a0: 0x3e00008  jr          $ra
    ctx->pc = 0x16D7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D7A0u;
        // 0x16d7a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D7A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D7A8u;
}
