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

// Function: sub_00169FF0
// Address: 0x169ff0 - 0x16a1b0
void sub_00169FF0_0x169ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00169FF0_0x169ff0");
#endif

    switch (ctx->pc) {
        case 0x16a004u: goto label_16a004;
        case 0x16a020u: goto label_16a020;
        case 0x16a068u: goto label_16a068;
        case 0x16a08cu: goto label_16a08c;
        case 0x16a0acu: goto label_16a0ac;
        case 0x16a0b4u: goto label_16a0b4;
        case 0x16a0bcu: goto label_16a0bc;
        case 0x16a0c4u: goto label_16a0c4;
        case 0x16a0d0u: goto label_16a0d0;
        case 0x16a0f0u: goto label_16a0f0;
        case 0x16a120u: goto label_16a120;
        case 0x16a140u: goto label_16a140;
        case 0x16a148u: goto label_16a148;
        case 0x16a150u: goto label_16a150;
        case 0x16a158u: goto label_16a158;
        case 0x16a164u: goto label_16a164;
        case 0x16a17cu: goto label_16a17c;
        case 0x16a190u: goto label_16a190;
        case 0x16a198u: goto label_16a198;
        default: break;
    }

    ctx->pc = 0x169ff0u;

    // 0x169ff0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x169ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x169ff4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x169ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x169ff8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x169ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x169ffc: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x169FFCu;
    SET_GPR_U32(ctx, 31, 0x16A004u);
    ctx->pc = 0x16A000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169FFCu;
    // 0x16a000: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x169FFCu, 0x16A004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A004u;
label_16a004:
    // 0x16a004: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x16a004u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a008: 0x10e00013  beqz        $a3, . + 4 + (0x13 << 2)
    ctx->pc = 0x16A008u;
    {
        const bool branch_taken_0x16a008 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A008u;
        // 0x16a00c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a008) {
            ctx->pc = 0x16A058u;
            goto label_16a058;
        }
    }
    ctx->pc = 0x16A010u;
    // 0x16a010: 0x2409002f  addiu       $t1, $zero, 0x2F
    ctx->pc = 0x16a010u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x16a014: 0x2408005c  addiu       $t0, $zero, 0x5C
    ctx->pc = 0x16a014u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x16a018: 0x2062021  addu        $a0, $s0, $a2
    ctx->pc = 0x16a018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x16a01c: 0x0  nop
    ctx->pc = 0x16a01cu;
    // NOP
label_16a020:
    // 0x16a020: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x16a020u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x16a024: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x16a024u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x16a028: 0xc7282b  sltu        $a1, $a2, $a3
    ctx->pc = 0x16a028u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x16a02c: 0x14490003  bne         $v0, $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x16A02Cu;
    {
        const bool branch_taken_0x16a02c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        ctx->pc = 0x16A030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A02Cu;
        // 0x16a030: 0x90830000  lbu         $v1, 0x0($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a02c) {
            ctx->pc = 0x16A03Cu;
            goto label_16a03c;
        }
    }
    ctx->pc = 0x16A034u;
    // 0x16a034: 0xa0880000  sb          $t0, 0x0($a0)
    ctx->pc = 0x16a034u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x16a038: 0x100182d  daddu       $v1, $t0, $zero
    ctx->pc = 0x16a038u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_16a03c:
    // 0x16a03c: 0x2462ff9f  addiu       $v0, $v1, -0x61
    ctx->pc = 0x16a03cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967199));
    // 0x16a040: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x16a040u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x16a044: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x16A044u;
    {
        const bool branch_taken_0x16a044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A044u;
        // 0x16a048: 0x2462ffe0  addiu       $v0, $v1, -0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a044) {
            ctx->pc = 0x16A050u;
            goto label_16a050;
        }
    }
    ctx->pc = 0x16A04Cu;
    // 0x16a04c: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x16a04cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_16a050:
    // 0x16a050: 0x14a0fff3  bnez        $a1, . + 4 + (-0xD << 2)
    ctx->pc = 0x16A050u;
    {
        const bool branch_taken_0x16a050 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x16A054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A050u;
        // 0x16a054: 0x2062021  addu        $a0, $s0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a050) {
            ctx->pc = 0x16A020u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a020;
        }
    }
    ctx->pc = 0x16A058u;
label_16a058:
    // 0x16a058: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16a058u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16a05c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16a05cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16a060: 0x3e00008  jr          $ra
    ctx->pc = 0x16A060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A060u;
        // 0x16a064: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A068u;
label_16a068:
    // 0x16a068: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x16a068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x16a06c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x16a06cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a070: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x16a070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x16a074: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16a074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a078: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x16a078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x16a07c: 0x12000017  beqz        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x16A07Cu;
    {
        const bool branch_taken_0x16a07c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A07Cu;
        // 0x16a080: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a07c) {
            ctx->pc = 0x16A0DCu;
            goto label_16a0dc;
        }
    }
    ctx->pc = 0x16A084u;
    // 0x16a084: 0xc05ac8e  jal         func_16B238
    ctx->pc = 0x16A084u;
    SET_GPR_U32(ctx, 31, 0x16A08Cu);
    ctx->pc = 0x16A088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A084u;
    // 0x16a088: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B238u, 0x16A084u, 0x16A08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A08Cu;
label_16a08c:
    // 0x16a08c: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x16a08cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x16a090: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x16a090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x16a094: 0x24719850  addiu       $s1, $v1, -0x67B0
    ctx->pc = 0x16a094u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940752));
    // 0x16a098: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16a098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a09c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x16A09Cu;
    {
        const bool branch_taken_0x16a09c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16A0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A09Cu;
        // 0x16a0a0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a09c) {
            ctx->pc = 0x16A0D8u;
            goto label_16a0d8;
        }
    }
    ctx->pc = 0x16A0A4u;
    // 0x16a0a4: 0xc05aa72  jal         func_16A9C8
    ctx->pc = 0x16A0A4u;
    SET_GPR_U32(ctx, 31, 0x16A0ACu);
    ctx->pc = 0x16A9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A9C8u, 0x16A0A4u, 0x16A0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A0ACu;
label_16a0ac:
    // 0x16a0ac: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16A0ACu;
    SET_GPR_U32(ctx, 31, 0x16A0B4u);
    ctx->pc = 0x16A0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A0ACu;
    // 0x16a0b0: 0x34048100  ori         $a0, $zero, 0x8100 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33024);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16A0ACu, 0x16A0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A0B4u;
label_16a0b4:
    // 0x16a0b4: 0xc044f5e  jal         func_113D78
    ctx->pc = 0x16A0B4u;
    SET_GPR_U32(ctx, 31, 0x16A0BCu);
    ctx->pc = 0x16A0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A0B4u;
    // 0x16a0b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113D78u, 0x16A0B4u, 0x16A0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A0BCu;
label_16a0bc:
    // 0x16a0bc: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16A0BCu;
    SET_GPR_U32(ctx, 31, 0x16A0C4u);
    ctx->pc = 0x16A0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A0BCu;
    // 0x16a0c0: 0x34048101  ori         $a0, $zero, 0x8101 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33025);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16A0BCu, 0x16A0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A0C4u;
label_16a0c4:
    // 0x16a0c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x16a0c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a0c8: 0xc05a77c  jal         func_169DF0
    ctx->pc = 0x16A0C8u;
    SET_GPR_U32(ctx, 31, 0x16A0D0u);
    ctx->pc = 0x16A0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A0C8u;
    // 0x16a0cc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169DF0u, 0x16A0C8u, 0x16A0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A0D0u;
label_16a0d0:
    // 0x16a0d0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16A0D0u;
    {
        const bool branch_taken_0x16a0d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A0D0u;
        // 0x16a0d4: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a0d0) {
            ctx->pc = 0x16A0E0u;
            goto label_16a0e0;
        }
    }
    ctx->pc = 0x16A0D8u;
label_16a0d8:
    // 0x16a0d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16a0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16a0dc:
    // 0x16a0dc: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x16a0dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_16a0e0:
    // 0x16a0e0: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x16a0e0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16a0e4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x16a0e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16a0e8: 0x3e00008  jr          $ra
    ctx->pc = 0x16A0E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A0E8u;
        // 0x16a0ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A0E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A0F0u;
label_16a0f0:
    // 0x16a0f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x16a0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x16a0f4: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x16a0f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x16a0f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16a0f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a0fc: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x16a0fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x16a100: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16A100u;
    {
        const bool branch_taken_0x16a100 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x16A104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A100u;
        // 0x16a104: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a100) {
            ctx->pc = 0x16A118u;
            goto label_16a118;
        }
    }
    ctx->pc = 0x16A108u;
    // 0x16a108: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16a108u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16a10c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x16A10Cu;
    {
        const bool branch_taken_0x16a10c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A10Cu;
        // 0x16a110: 0x24a5c6d8  addiu       $a1, $a1, -0x3928 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952664));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a10c) {
            ctx->pc = 0x16A188u;
            goto label_16a188;
        }
    }
    ctx->pc = 0x16A114u;
    // 0x16a114: 0x0  nop
    ctx->pc = 0x16a114u;
    // NOP
label_16a118:
    // 0x16a118: 0xc05ac8e  jal         func_16B238
    ctx->pc = 0x16A118u;
    SET_GPR_U32(ctx, 31, 0x16A120u);
    ctx->pc = 0x16A11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A118u;
    // 0x16a11c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B238u, 0x16A118u, 0x16A120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A120u;
label_16a120:
    // 0x16a120: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x16a120u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x16a124: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x16a124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x16a128: 0x24719850  addiu       $s1, $v1, -0x67B0
    ctx->pc = 0x16a128u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940752));
    // 0x16a12c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16a12cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a130: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x16A130u;
    {
        const bool branch_taken_0x16a130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16A134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A130u;
        // 0x16a134: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a130) {
            ctx->pc = 0x16A19Cu;
            goto label_16a19c;
        }
    }
    ctx->pc = 0x16A138u;
    // 0x16a138: 0xc05aa72  jal         func_16A9C8
    ctx->pc = 0x16A138u;
    SET_GPR_U32(ctx, 31, 0x16A140u);
    ctx->pc = 0x16A9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A9C8u, 0x16A138u, 0x16A140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A140u;
label_16a140:
    // 0x16a140: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16A140u;
    SET_GPR_U32(ctx, 31, 0x16A148u);
    ctx->pc = 0x16A144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A140u;
    // 0x16a144: 0x34048200  ori         $a0, $zero, 0x8200 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33280);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16A140u, 0x16A148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A148u;
label_16a148:
    // 0x16a148: 0xc044f5e  jal         func_113D78
    ctx->pc = 0x16A148u;
    SET_GPR_U32(ctx, 31, 0x16A150u);
    ctx->pc = 0x16A14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A148u;
    // 0x16a14c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113D78u, 0x16A148u, 0x16A150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A150u;
label_16a150:
    // 0x16a150: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16A150u;
    SET_GPR_U32(ctx, 31, 0x16A158u);
    ctx->pc = 0x16A154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A150u;
    // 0x16a154: 0x34048201  ori         $a0, $zero, 0x8201 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33281);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16A150u, 0x16A158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A158u;
label_16a158:
    // 0x16a158: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x16a158u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a15c: 0xc05a77c  jal         func_169DF0
    ctx->pc = 0x16A15Cu;
    SET_GPR_U32(ctx, 31, 0x16A164u);
    ctx->pc = 0x16A160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A15Cu;
    // 0x16a160: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169DF0u, 0x16A15Cu, 0x16A164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A164u;
label_16a164:
    // 0x16a164: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16a164u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16a168: 0x2484c708  addiu       $a0, $a0, -0x38F8
    ctx->pc = 0x16a168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952712));
    // 0x16a16c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x16A16Cu;
    {
        const bool branch_taken_0x16a16c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16A170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A16Cu;
        // 0x16a170: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a16c) {
            ctx->pc = 0x16A198u;
            goto label_16a198;
        }
    }
    ctx->pc = 0x16A174u;
    // 0x16a174: 0xc057124  jal         func_15C490
    ctx->pc = 0x16A174u;
    SET_GPR_U32(ctx, 31, 0x16A17Cu);
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x16A174u, 0x16A17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A17Cu;
label_16a17c:
    // 0x16a17c: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16a17cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16a180: 0x24a5c730  addiu       $a1, $a1, -0x38D0
    ctx->pc = 0x16a180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952752));
    // 0x16a184: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x16a184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16a188:
    // 0x16a188: 0xc05a770  jal         func_169DC0
    ctx->pc = 0x16A188u;
    SET_GPR_U32(ctx, 31, 0x16A190u);
    ctx->pc = 0x169DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169DC0u, 0x16A188u, 0x16A190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A190u;
label_16a190:
    // 0x16a190: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x16A190u;
    {
        const bool branch_taken_0x16a190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A190u;
        // 0x16a194: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a190) {
            ctx->pc = 0x16A19Cu;
            goto label_16a19c;
        }
    }
    ctx->pc = 0x16A198u;
label_16a198:
    // 0x16a198: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x16a198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_16a19c:
    // 0x16a19c: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x16a19cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16a1a0: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x16a1a0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16a1a4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x16a1a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16a1a8: 0x3e00008  jr          $ra
    ctx->pc = 0x16A1A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A1A8u;
        // 0x16a1ac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A1A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A1B0u;
}
