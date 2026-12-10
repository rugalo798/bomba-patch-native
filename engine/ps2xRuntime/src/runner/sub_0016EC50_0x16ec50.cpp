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

// Function: sub_0016EC50
// Address: 0x16ec50 - 0x16ed50
void sub_0016EC50_0x16ec50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016EC50_0x16ec50");
#endif

    switch (ctx->pc) {
        case 0x16ec88u: goto label_16ec88;
        case 0x16ece0u: goto label_16ece0;
        case 0x16ed0cu: goto label_16ed0c;
        case 0x16ed30u: goto label_16ed30;
        default: break;
    }

    ctx->pc = 0x16ec50u;

    // 0x16ec50: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16ec50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16ec54: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16ec54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16ec58: 0x2442f328  addiu       $v0, $v0, -0xCD8
    ctx->pc = 0x16ec58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964008));
    // 0x16ec5c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16ec5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16ec60: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16ec60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x16ec64: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x16ec64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ec68: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x16ec68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ec6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16ec6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ec70: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16ec70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16ec74: 0x24060168  addiu       $a2, $zero, 0x168
    ctx->pc = 0x16ec74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
    // 0x16ec78: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16ec78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16ec7c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16ec7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16ec80: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x16EC80u;
    SET_GPR_U32(ctx, 31, 0x16EC88u);
    ctx->pc = 0x16EC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EC80u;
    // 0x16ec84: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x16EC80u, 0x16EC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EC88u;
label_16ec88:
    // 0x16ec88: 0x56400005  bnel        $s2, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x16EC88u;
    {
        const bool branch_taken_0x16ec88 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x16ec88) {
            ctx->pc = 0x16EC8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16EC88u;
            // 0x16ec8c: 0x2a620400  slti        $v0, $s3, 0x400 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)1024) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x16ECA0u;
            goto label_16eca0;
        }
    }
    ctx->pc = 0x16EC90u;
    // 0x16ec90: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16ec90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16ec94: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x16EC94u;
    {
        const bool branch_taken_0x16ec94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16EC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EC94u;
        // 0x16ec98: 0x2484daf0  addiu       $a0, $a0, -0x2510 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957808));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ec94) {
            ctx->pc = 0x16ED28u;
            goto label_16ed28;
        }
    }
    ctx->pc = 0x16EC9Cu;
    // 0x16ec9c: 0x0  nop
    ctx->pc = 0x16ec9cu;
    // NOP
label_16eca0:
    // 0x16eca0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x16ECA0u;
    {
        const bool branch_taken_0x16eca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16eca0) {
            ctx->pc = 0x16ECA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16ECA0u;
            // 0x16eca4: 0x32420003  andi        $v0, $s2, 0x3 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)3);
            ctx->in_delay_slot = false;
            ctx->pc = 0x16ECB8u;
            goto label_16ecb8;
        }
    }
    ctx->pc = 0x16ECA8u;
    // 0x16eca8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16eca8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16ecac: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x16ECACu;
    {
        const bool branch_taken_0x16ecac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16ECB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16ECACu;
        // 0x16ecb0: 0x2484db18  addiu       $a0, $a0, -0x24E8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957848));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ecac) {
            ctx->pc = 0x16ED28u;
            goto label_16ed28;
        }
    }
    ctx->pc = 0x16ECB4u;
    // 0x16ecb4: 0x0  nop
    ctx->pc = 0x16ecb4u;
    // NOP
label_16ecb8:
    // 0x16ecb8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16ECB8u;
    {
        const bool branch_taken_0x16ecb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16ECBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16ECB8u;
        // 0x16ecbc: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ecb8) {
            ctx->pc = 0x16ECC8u;
            goto label_16ecc8;
        }
    }
    ctx->pc = 0x16ECC0u;
    // 0x16ecc0: 0x2421023  subu        $v0, $s2, $v0
    ctx->pc = 0x16ecc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x16ecc4: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x16ecc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_16ecc8:
    // 0x16ecc8: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x16ecc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16eccc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16ecccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ecd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16ecd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ecd4: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x16ecd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x16ecd8: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x16ECD8u;
    SET_GPR_U32(ctx, 31, 0x16ECE0u);
    ctx->pc = 0x16ECDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16ECD8u;
    // 0x16ecdc: 0x2630002c  addiu       $s0, $s1, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x16ECD8u, 0x16ECE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ECE0u;
label_16ece0:
    // 0x16ece0: 0x32020003  andi        $v0, $s0, 0x3
    ctx->pc = 0x16ece0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)3);
    // 0x16ece4: 0xae320000  sw          $s2, 0x0($s1)
    ctx->pc = 0x16ece4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
    // 0x16ece8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16ECE8u;
    {
        const bool branch_taken_0x16ece8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16ECECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16ECE8u;
        // 0x16ecec: 0xae330004  sw          $s3, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ece8) {
            ctx->pc = 0x16ECF8u;
            goto label_16ecf8;
        }
    }
    ctx->pc = 0x16ECF0u;
    // 0x16ecf0: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x16ecf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x16ecf4: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x16ecf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_16ecf8:
    // 0x16ecf8: 0x26020180  addiu       $v0, $s0, 0x180
    ctx->pc = 0x16ecf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 384));
    // 0x16ecfc: 0xae300008  sw          $s0, 0x8($s1)
    ctx->pc = 0x16ecfcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
    // 0x16ed00: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x16ed00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x16ed04: 0xc05bb74  jal         func_16EDD0
    ctx->pc = 0x16ED04u;
    SET_GPR_U32(ctx, 31, 0x16ED0Cu);
    ctx->pc = 0x16ED08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16ED04u;
    // 0x16ed08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EDD0u, 0x16ED04u, 0x16ED0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ED0Cu;
label_16ed0c:
    // 0x16ed0c: 0x26030300  addiu       $v1, $s0, 0x300
    ctx->pc = 0x16ed0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 768));
    // 0x16ed10: 0x2531021  addu        $v0, $s2, $s3
    ctx->pc = 0x16ed10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x16ed14: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x16ed14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x16ed18: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x16ED18u;
    {
        const bool branch_taken_0x16ed18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16ed18) {
            ctx->pc = 0x16ED1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16ED18u;
            // 0x16ed1c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16ED34u;
            goto label_16ed34;
        }
    }
    ctx->pc = 0x16ED20u;
    // 0x16ed20: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16ed20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16ed24: 0x2484db40  addiu       $a0, $a0, -0x24C0
    ctx->pc = 0x16ed24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957888));
label_16ed28:
    // 0x16ed28: 0xc05bac8  jal         func_16EB20
    ctx->pc = 0x16ED28u;
    SET_GPR_U32(ctx, 31, 0x16ED30u);
    ctx->pc = 0x16EB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EB20u, 0x16ED28u, 0x16ED30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ED30u;
label_16ed30:
    // 0x16ed30: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x16ed30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16ed34:
    // 0x16ed34: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16ed34u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16ed38: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16ed38u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16ed3c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16ed3cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16ed40: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16ed40u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16ed44: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16ed44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16ed48: 0x3e00008  jr          $ra
    ctx->pc = 0x16ED48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16ED4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16ED48u;
        // 0x16ed4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16ED48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16ED50u;
}
