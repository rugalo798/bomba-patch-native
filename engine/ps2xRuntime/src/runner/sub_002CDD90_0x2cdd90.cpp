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

// Function: sub_002CDD90
// Address: 0x2cdd90 - 0x2cde80
void sub_002CDD90_0x2cdd90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CDD90_0x2cdd90");
#endif

    switch (ctx->pc) {
        case 0x2cddc8u: goto label_2cddc8;
        case 0x2cdde8u: goto label_2cdde8;
        case 0x2cddf8u: goto label_2cddf8;
        case 0x2cde00u: goto label_2cde00;
        case 0x2cde08u: goto label_2cde08;
        case 0x2cde24u: goto label_2cde24;
        case 0x2cde3cu: goto label_2cde3c;
        case 0x2cde44u: goto label_2cde44;
        case 0x2cde54u: goto label_2cde54;
        case 0x2cde5cu: goto label_2cde5c;
        default: break;
    }

    ctx->pc = 0x2cdd90u;

    // 0x2cdd90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2cdd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2cdd94: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2cdd94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2cdd98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2cdd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2cdd9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2cdd9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2cdda0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2cdda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2cdda4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2cdda4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdda8: 0x1200002c  beqz        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x2CDDA8u;
    {
        const bool branch_taken_0x2cdda8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cdda8) {
            ctx->pc = 0x2CDE5Cu;
            goto label_2cde5c;
        }
    }
    ctx->pc = 0x2CDDB0u;
    // 0x2cddb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2cddb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cddb4: 0xa2020010  sb          $v0, 0x10($s0)
    ctx->pc = 0x2cddb4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x2cddb8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2cddb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2cddbc: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x2cddbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2cddc0: 0xc080658  jal         func_201960
    ctx->pc = 0x2CDDC0u;
    SET_GPR_U32(ctx, 31, 0x2CDDC8u);
    ctx->pc = 0x2CDDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDDC0u;
    // 0x2cddc4: 0x8c510008  lw          $s1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201960u, 0x2CDDC0u, 0x2CDDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDDC8u;
label_2cddc8:
    // 0x2cddc8: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x2cddc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2cddcc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2cddccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cddd0: 0x1246000d  beq         $s2, $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x2CDDD0u;
    {
        const bool branch_taken_0x2cddd0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 6));
        if (branch_taken_0x2cddd0) {
            ctx->pc = 0x2CDE08u;
            goto label_2cde08;
        }
    }
    ctx->pc = 0x2CDDD8u;
    // 0x2cddd8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2cddd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2cdddc: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x2cdddcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2cdde0: 0xc080800  jal         func_202000
    ctx->pc = 0x2CDDE0u;
    SET_GPR_U32(ctx, 31, 0x2CDDE8u);
    ctx->pc = 0x2CDDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDDE0u;
    // 0x2cdde4: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202000u, 0x2CDDE0u, 0x2CDDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDDE8u;
label_2cdde8:
    // 0x2cdde8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2cdde8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cddec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cddecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cddf0: 0xc0b3880  jal         func_2CE200
    ctx->pc = 0x2CDDF0u;
    SET_GPR_U32(ctx, 31, 0x2CDDF8u);
    ctx->pc = 0x2CDDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDDF0u;
    // 0x2cddf4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CE200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CE200u, 0x2CDDF0u, 0x2CDDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDDF8u;
label_2cddf8:
    // 0x2cddf8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2CDDF8u;
    {
        const bool branch_taken_0x2cddf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cddf8) {
            ctx->pc = 0x2CDE44u;
            goto label_2cde44;
        }
    }
    ctx->pc = 0x2CDE00u;
label_2cde00:
    // 0x2cde00: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2CDE00u;
    {
        const bool branch_taken_0x2cde00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CDE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDE00u;
        // 0x2cde04: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cde00) {
            ctx->pc = 0x2CDE60u;
            goto label_2cde60;
        }
    }
    ctx->pc = 0x2CDE08u;
label_2cde08:
    // 0x2cde08: 0x92030010  lbu         $v1, 0x10($s0)
    ctx->pc = 0x2cde08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2cde0c: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x2cde0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x2cde10: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2cde10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2cde14: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2cde14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2cde18: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x2cde18u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2cde1c: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2CDE1Cu;
    SET_GPR_U32(ctx, 31, 0x2CDE24u);
    ctx->pc = 0x2CDE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDE1Cu;
    // 0x2cde20: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2CDE1Cu, 0x2CDE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDE24u;
label_2cde24:
    // 0x2cde24: 0x92030012  lbu         $v1, 0x12($s0)
    ctx->pc = 0x2cde24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x2cde28: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x2cde28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2cde2c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2cde2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2cde30: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2cde30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x2cde34: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2CDE34u;
    SET_GPR_U32(ctx, 31, 0x2CDE3Cu);
    ctx->pc = 0x2CDE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDE34u;
    // 0x2cde38: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2CDE34u, 0x2CDE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDE3Cu;
label_2cde3c:
    // 0x2cde3c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2CDE3Cu;
    {
        const bool branch_taken_0x2cde3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cde3c) {
            ctx->pc = 0x2CDE5Cu;
            goto label_2cde5c;
        }
    }
    ctx->pc = 0x2CDE44u;
label_2cde44:
    // 0x2cde44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cde44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cde48: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2cde48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cde4c: 0xc0b3880  jal         func_2CE200
    ctx->pc = 0x2CDE4Cu;
    SET_GPR_U32(ctx, 31, 0x2CDE54u);
    ctx->pc = 0x2CDE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDE4Cu;
    // 0x2cde50: 0x2406006b  addiu       $a2, $zero, 0x6B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CE200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CE200u, 0x2CDE4Cu, 0x2CDE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDE54u;
label_2cde54:
    // 0x2cde54: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x2CDE54u;
    {
        const bool branch_taken_0x2cde54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cde54) {
            ctx->pc = 0x2CDE00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cde00;
        }
    }
    ctx->pc = 0x2CDE5Cu;
label_2cde5c:
    // 0x2cde5c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2cde5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2cde60:
    // 0x2cde60: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2cde60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cde64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2cde64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cde68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cde68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cde6c: 0x3e00008  jr          $ra
    ctx->pc = 0x2CDE6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CDE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDE6Cu;
        // 0x2cde70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CDE6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CDE74u;
    // 0x2cde74: 0x0  nop
    ctx->pc = 0x2cde74u;
    // NOP
    // 0x2cde78: 0x0  nop
    ctx->pc = 0x2cde78u;
    // NOP
    // 0x2cde7c: 0x0  nop
    ctx->pc = 0x2cde7cu;
    // NOP
    ctx->pc = 0x2cde80u;
}
