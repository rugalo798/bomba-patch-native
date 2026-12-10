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

// Function: sub_001AF040
// Address: 0x1af040 - 0x1af150
void sub_001AF040_0x1af040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AF040_0x1af040");
#endif

    switch (ctx->pc) {
        case 0x1af058u: goto label_1af058;
        case 0x1af060u: goto label_1af060;
        case 0x1af068u: goto label_1af068;
        case 0x1af090u: goto label_1af090;
        case 0x1af0ccu: goto label_1af0cc;
        case 0x1af0f0u: goto label_1af0f0;
        case 0x1af140u: goto label_1af140;
        default: break;
    }

    ctx->pc = 0x1af040u;

    // 0x1af040: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1af040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1af044: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1af044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1af048: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1af048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1af04c: 0x8c900044  lw          $s0, 0x44($a0)
    ctx->pc = 0x1af04cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x1af050: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x1AF050u;
    SET_GPR_U32(ctx, 31, 0x1AF058u);
    ctx->pc = 0x1AF054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF050u;
    // 0x1af054: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x1AF050u, 0x1AF058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF058u;
label_1af058:
    // 0x1af058: 0xaf909c00  sw          $s0, -0x6400($gp)
    ctx->pc = 0x1af058u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941696), GPR_U32(ctx, 16));
    // 0x1af05c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1af05cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1af060:
    // 0x1af060: 0xc06bc60  jal         func_1AF180
    ctx->pc = 0x1AF060u;
    SET_GPR_U32(ctx, 31, 0x1AF068u);
    ctx->pc = 0x1AF064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF060u;
    // 0x1af064: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF180u, 0x1AF060u, 0x1AF068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF068u;
label_1af068:
    // 0x1af068: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1af068u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1af06c: 0x2a030009  slti        $v1, $s0, 0x9
    ctx->pc = 0x1af06cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1af070: 0x0  nop
    ctx->pc = 0x1af070u;
    // NOP
    // 0x1af074: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1AF074u;
    {
        const bool branch_taken_0x1af074 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1af074) {
            ctx->pc = 0x1AF060u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1af060;
        }
    }
    ctx->pc = 0x1AF07Cu;
    // 0x1af07c: 0x8f849c00  lw          $a0, -0x6400($gp)
    ctx->pc = 0x1af07cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941696)));
    // 0x1af080: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AF080u;
    {
        const bool branch_taken_0x1af080 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af080) {
            ctx->pc = 0x1AF094u;
            goto label_1af094;
        }
    }
    ctx->pc = 0x1AF088u;
    // 0x1af088: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1AF088u;
    SET_GPR_U32(ctx, 31, 0x1AF090u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1AF088u, 0x1AF090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF090u;
label_1af090:
    // 0x1af090: 0xaf809c00  sw          $zero, -0x6400($gp)
    ctx->pc = 0x1af090u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941696), GPR_U32(ctx, 0));
label_1af094:
    // 0x1af094: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1af094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1af098: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1af098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1af09c: 0x3e00008  jr          $ra
    ctx->pc = 0x1AF09Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AF0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF09Cu;
        // 0x1af0a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF09Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AF0A4u;
    // 0x1af0a4: 0x0  nop
    ctx->pc = 0x1af0a4u;
    // NOP
    // 0x1af0a8: 0x0  nop
    ctx->pc = 0x1af0a8u;
    // NOP
    // 0x1af0ac: 0x0  nop
    ctx->pc = 0x1af0acu;
    // NOP
    // 0x1af0b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1af0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1af0b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1af0b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1af0b8: 0x8f849c00  lw          $a0, -0x6400($gp)
    ctx->pc = 0x1af0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941696)));
    // 0x1af0bc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AF0BCu;
    {
        const bool branch_taken_0x1af0bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af0bc) {
            ctx->pc = 0x1AF0D0u;
            goto label_1af0d0;
        }
    }
    ctx->pc = 0x1AF0C4u;
    // 0x1af0c4: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1AF0C4u;
    SET_GPR_U32(ctx, 31, 0x1AF0CCu);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1AF0C4u, 0x1AF0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF0CCu;
label_1af0cc:
    // 0x1af0cc: 0xaf809c00  sw          $zero, -0x6400($gp)
    ctx->pc = 0x1af0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941696), GPR_U32(ctx, 0));
label_1af0d0:
    // 0x1af0d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1af0d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1af0d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1AF0D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AF0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF0D4u;
        // 0x1af0d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF0D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AF0DCu;
    // 0x1af0dc: 0x0  nop
    ctx->pc = 0x1af0dcu;
    // NOP
    // 0x1af0e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1af0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1af0e4: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1af0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1af0e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1af0e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1af0ec: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x1af0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1af0f0:
    // 0x1af0f0: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x1af0f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1af0f4: 0x2463fffb  addiu       $v1, $v1, -0x5
    ctx->pc = 0x1af0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x1af0f8: 0xa0400001  sb          $zero, 0x1($v0)
    ctx->pc = 0x1af0f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x1af0fc: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x1af0fcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x1af100: 0xa0400003  sb          $zero, 0x3($v0)
    ctx->pc = 0x1af100u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x1af104: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x1af104u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x1af108: 0x1c60fff9  bgtz        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1AF108u;
    {
        const bool branch_taken_0x1af108 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x1AF10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF108u;
        // 0x1af10c: 0x24420005  addiu       $v0, $v0, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af108) {
            ctx->pc = 0x1AF0F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1af0f0;
        }
    }
    ctx->pc = 0x1AF110u;
    // 0x1af110: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1af110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1af114: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1af114u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
    // 0x1af118: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x1af118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x1af11c: 0x24a5f150  addiu       $a1, $a1, -0xEB0
    ctx->pc = 0x1af11cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963536));
    // 0x1af120: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1af120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1af124: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1af124u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af128: 0x8c4463a0  lw          $a0, 0x63A0($v0)
    ctx->pc = 0x1af128u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3963A0u));
    // 0x1af12c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1af12cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af130: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x1af130u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1af134: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1af134u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1af138: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x1AF138u;
    SET_GPR_U32(ctx, 31, 0x1AF140u);
    ctx->pc = 0x1AF13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF138u;
    // 0x1af13c: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x1AF138u, 0x1AF140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF140u;
label_1af140:
    // 0x1af140: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1af140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1af144: 0x3e00008  jr          $ra
    ctx->pc = 0x1AF144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AF148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF144u;
        // 0x1af148: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AF14Cu;
    // 0x1af14c: 0x0  nop
    ctx->pc = 0x1af14cu;
    // NOP
    ctx->pc = 0x1af150u;
}
