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

// Function: sub_001CDD10
// Address: 0x1cdd10 - 0x1cddc0
void sub_001CDD10_0x1cdd10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CDD10_0x1cdd10");
#endif

    ctx->pc = 0x1cdd10u;

    // 0x1cdd10: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CDD10u;
    {
        const bool branch_taken_0x1cdd10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdd10) {
            ctx->pc = 0x1CDD30u;
            goto label_1cdd30;
        }
    }
    ctx->pc = 0x1CDD18u;
    // 0x1cdd18: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1cdd18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1cdd1c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1cdd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1cdd20: 0x54a30002  bnel        $a1, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CDD20u;
    {
        const bool branch_taken_0x1cdd20 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1cdd20) {
            ctx->pc = 0x1CDD24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CDD20u;
            // 0x1cdd24: 0x51843  sra         $v1, $a1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CDD2Cu;
            goto label_1cdd2c;
        }
    }
    ctx->pc = 0x1CDD28u;
    // 0x1cdd28: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1cdd28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1cdd2c:
    // 0x1cdd2c: 0xa0830057  sb          $v1, 0x57($a0)
    ctx->pc = 0x1cdd2cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 87), (uint8_t)GPR_U32(ctx, 3));
label_1cdd30:
    // 0x1cdd30: 0x3e00008  jr          $ra
    ctx->pc = 0x1CDD30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDD30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CDD38u;
    // 0x1cdd38: 0x0  nop
    ctx->pc = 0x1cdd38u;
    // NOP
    // 0x1cdd3c: 0x0  nop
    ctx->pc = 0x1cdd3cu;
    // NOP
    // 0x1cdd40: 0x1080001d  beqz        $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1CDD40u;
    {
        const bool branch_taken_0x1cdd40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdd40) {
            ctx->pc = 0x1CDDB8u;
            goto label_1cddb8;
        }
    }
    ctx->pc = 0x1CDD48u;
    // 0x1cdd48: 0x10a0001b  beqz        $a1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1CDD48u;
    {
        const bool branch_taken_0x1cdd48 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdd48) {
            ctx->pc = 0x1CDDB8u;
            goto label_1cddb8;
        }
    }
    ctx->pc = 0x1CDD50u;
    // 0x1cdd50: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x1cdd50u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1cdd54: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1cdd54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1cdd58: 0x54c30002  bnel        $a2, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CDD58u;
    {
        const bool branch_taken_0x1cdd58 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1cdd58) {
            ctx->pc = 0x1CDD5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CDD58u;
            // 0x1cdd5c: 0x61843  sra         $v1, $a2, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CDD64u;
            goto label_1cdd64;
        }
    }
    ctx->pc = 0x1CDD60u;
    // 0x1cdd60: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1cdd60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1cdd64:
    // 0x1cdd64: 0xa0830054  sb          $v1, 0x54($a0)
    ctx->pc = 0x1cdd64u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 84), (uint8_t)GPR_U32(ctx, 3));
    // 0x1cdd68: 0x90a60001  lbu         $a2, 0x1($a1)
    ctx->pc = 0x1cdd68u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x1cdd6c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1cdd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1cdd70: 0x54c30002  bnel        $a2, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CDD70u;
    {
        const bool branch_taken_0x1cdd70 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1cdd70) {
            ctx->pc = 0x1CDD74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CDD70u;
            // 0x1cdd74: 0x61843  sra         $v1, $a2, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CDD7Cu;
            goto label_1cdd7c;
        }
    }
    ctx->pc = 0x1CDD78u;
    // 0x1cdd78: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1cdd78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1cdd7c:
    // 0x1cdd7c: 0xa0830055  sb          $v1, 0x55($a0)
    ctx->pc = 0x1cdd7cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 85), (uint8_t)GPR_U32(ctx, 3));
    // 0x1cdd80: 0x90a60002  lbu         $a2, 0x2($a1)
    ctx->pc = 0x1cdd80u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x1cdd84: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1cdd84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1cdd88: 0x54c30002  bnel        $a2, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CDD88u;
    {
        const bool branch_taken_0x1cdd88 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1cdd88) {
            ctx->pc = 0x1CDD8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CDD88u;
            // 0x1cdd8c: 0x61843  sra         $v1, $a2, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CDD94u;
            goto label_1cdd94;
        }
    }
    ctx->pc = 0x1CDD90u;
    // 0x1cdd90: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1cdd90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1cdd94:
    // 0x1cdd94: 0xa0830056  sb          $v1, 0x56($a0)
    ctx->pc = 0x1cdd94u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 86), (uint8_t)GPR_U32(ctx, 3));
    // 0x1cdd98: 0x90a50003  lbu         $a1, 0x3($a1)
    ctx->pc = 0x1cdd98u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x1cdd9c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1cdd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1cdda0: 0x54a30002  bnel        $a1, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CDDA0u;
    {
        const bool branch_taken_0x1cdda0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1cdda0) {
            ctx->pc = 0x1CDDA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CDDA0u;
            // 0x1cdda4: 0x51843  sra         $v1, $a1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CDDACu;
            goto label_1cddac;
        }
    }
    ctx->pc = 0x1CDDA8u;
    // 0x1cdda8: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1cdda8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1cddac:
    // 0x1cddac: 0xa0830057  sb          $v1, 0x57($a0)
    ctx->pc = 0x1cddacu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 87), (uint8_t)GPR_U32(ctx, 3));
    // 0x1cddb0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1cddb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1cddb4: 0xac830058  sw          $v1, 0x58($a0)
    ctx->pc = 0x1cddb4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 3));
label_1cddb8:
    // 0x1cddb8: 0x3e00008  jr          $ra
    ctx->pc = 0x1CDDB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDDB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CDDC0u;
}
