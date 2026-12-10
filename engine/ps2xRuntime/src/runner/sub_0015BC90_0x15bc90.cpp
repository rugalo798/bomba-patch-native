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

// Function: sub_0015BC90
// Address: 0x15bc90 - 0x15bd10
void sub_0015BC90_0x15bc90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015BC90_0x15bc90");
#endif

    switch (ctx->pc) {
        case 0x15bcc8u: goto label_15bcc8;
        case 0x15bcecu: goto label_15bcec;
        default: break;
    }

    ctx->pc = 0x15bc90u;

    // 0x15bc90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x15bc90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x15bc94: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15bc94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15bc98: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x15bc98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x15bc9c: 0x2451e0cc  addiu       $s1, $v0, -0x1F34
    ctx->pc = 0x15bc9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959308));
    // 0x15bca0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x15bca0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x35E0CCu));
    // 0x15bca4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x15bca4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15bca8: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x15bca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x15bcac: 0x14640012  bne         $v1, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x15BCACu;
    {
        const bool branch_taken_0x15bcac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x15BCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BCACu;
        // 0x15bcb0: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15bcac) {
            ctx->pc = 0x15BCF8u;
            goto label_15bcf8;
        }
    }
    ctx->pc = 0x15BCB4u;
    // 0x15bcb4: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15bcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15bcb8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x15bcb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15bcbc: 0x2450e118  addiu       $s0, $v0, -0x1EE8
    ctx->pc = 0x15bcbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959384));
    // 0x15bcc0: 0xc041498  jal         func_105260
    ctx->pc = 0x15BCC0u;
    SET_GPR_U32(ctx, 31, 0x15BCC8u);
    ctx->pc = 0x15BCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BCC0u;
    // 0x15bcc4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105260u, 0x15BCC0u, 0x15BCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BCC8u;
label_15bcc8:
    // 0x15bcc8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x15bcc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15bccc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x15bcccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x15bcd0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x15BCD0u;
    {
        const bool branch_taken_0x15bcd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x15BCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BCD0u;
        // 0x15bcd4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15bcd0) {
            ctx->pc = 0x15BCE0u;
            goto label_15bce0;
        }
    }
    ctx->pc = 0x15BCD8u;
    // 0x15bcd8: 0x54640008  bnel        $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x15BCD8u;
    {
        const bool branch_taken_0x15bcd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x15bcd8) {
            ctx->pc = 0x15BCDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15BCD8u;
            // 0x15bcdc: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15BCFCu;
            goto label_15bcfc;
        }
    }
    ctx->pc = 0x15BCE0u;
label_15bce0:
    // 0x15bce0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x15bce0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15bce4: 0xc0414a4  jal         func_105290
    ctx->pc = 0x15BCE4u;
    SET_GPR_U32(ctx, 31, 0x15BCECu);
    ctx->pc = 0x105290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105290u, 0x15BCE4u, 0x15BCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BCECu;
label_15bcec:
    // 0x15bcec: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x15bcecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15bcf0: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x15BCF0u;
    {
        const bool branch_taken_0x15bcf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x15bcf0) {
            ctx->pc = 0x15BCF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15BCF0u;
            // 0x15bcf4: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15BCF8u;
            goto label_15bcf8;
        }
    }
    ctx->pc = 0x15BCF8u;
label_15bcf8:
    // 0x15bcf8: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x15bcf8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_15bcfc:
    // 0x15bcfc: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x15bcfcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15bd00: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x15bd00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15bd04: 0x3e00008  jr          $ra
    ctx->pc = 0x15BD04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15BD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BD04u;
        // 0x15bd08: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15BD04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15BD0Cu;
    // 0x15bd0c: 0x0  nop
    ctx->pc = 0x15bd0cu;
    // NOP
    ctx->pc = 0x15bd10u;
}
