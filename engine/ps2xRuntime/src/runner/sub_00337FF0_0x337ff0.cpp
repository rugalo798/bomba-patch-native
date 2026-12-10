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

// Function: sub_00337FF0
// Address: 0x337ff0 - 0x338100
void sub_00337FF0_0x337ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00337FF0_0x337ff0");
#endif

    switch (ctx->pc) {
        case 0x338020u: goto label_338020;
        case 0x338034u: goto label_338034;
        case 0x33805cu: goto label_33805c;
        case 0x338064u: goto label_338064;
        case 0x33806cu: goto label_33806c;
        case 0x338094u: goto label_338094;
        case 0x33809cu: goto label_33809c;
        case 0x3380b0u: goto label_3380b0;
        case 0x3380b8u: goto label_3380b8;
        case 0x3380c0u: goto label_3380c0;
        case 0x3380c4u: goto label_3380c4;
        case 0x3380d0u: goto label_3380d0;
        case 0x3380e0u: goto label_3380e0;
        case 0x3380e8u: goto label_3380e8;
        default: break;
    }

    ctx->pc = 0x337ff0u;

    // 0x337ff0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x337ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x337ff4: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x337ff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x337ff8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x337ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x337ffc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x337ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x338000: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x338000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x338004: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x338004u;
    {
        const bool branch_taken_0x338004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x338008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338004u;
        // 0x338008: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338004) {
            ctx->pc = 0x3380D0u;
            goto label_3380d0;
        }
    }
    ctx->pc = 0x33800Cu;
    // 0x33800c: 0x28410017  slti        $at, $v0, 0x17
    ctx->pc = 0x33800cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x338010: 0x1020002f  beqz        $at, . + 4 + (0x2F << 2)
    ctx->pc = 0x338010u;
    {
        const bool branch_taken_0x338010 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x338010) {
            ctx->pc = 0x3380D0u;
            goto label_3380d0;
        }
    }
    ctx->pc = 0x338018u;
    // 0x338018: 0xc09b2d8  jal         func_26CB60
    ctx->pc = 0x338018u;
    SET_GPR_U32(ctx, 31, 0x338020u);
    ctx->pc = 0x33801Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338018u;
    // 0x33801c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26CB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26CB60u, 0x338018u, 0x338020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338020u;
label_338020:
    // 0x338020: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x338020u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338024: 0x5220002e  beql        $s1, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x338024u;
    {
        const bool branch_taken_0x338024 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x338024) {
            ctx->pc = 0x338028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x338024u;
            // 0x338028: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3380E0u;
            goto label_3380e0;
        }
    }
    ctx->pc = 0x33802Cu;
    // 0x33802c: 0xc09b10c  jal         func_26C430
    ctx->pc = 0x33802Cu;
    SET_GPR_U32(ctx, 31, 0x338034u);
    ctx->pc = 0x338030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33802Cu;
    // 0x338030: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C430u, 0x33802Cu, 0x338034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338034u;
label_338034:
    // 0x338034: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x338034u;
    {
        const bool branch_taken_0x338034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x338034) {
            ctx->pc = 0x338038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x338034u;
            // 0x338038: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x338064u;
            goto label_338064;
        }
    }
    ctx->pc = 0x33803Cu;
    // 0x33803c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x33803cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x338040: 0x50440006  beql        $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x338040u;
    {
        const bool branch_taken_0x338040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x338040) {
            ctx->pc = 0x338044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x338040u;
            // 0x338044: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33805Cu;
            goto label_33805c;
        }
    }
    ctx->pc = 0x338048u;
    // 0x338048: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x338048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33804c: 0x5043001d  beql        $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x33804Cu;
    {
        const bool branch_taken_0x33804c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x33804c) {
            ctx->pc = 0x338050u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33804Cu;
            // 0x338050: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3380C4u;
            goto label_3380c4;
        }
    }
    ctx->pc = 0x338054u;
    // 0x338054: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x338054u;
    {
        const bool branch_taken_0x338054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338054u;
        // 0x338058: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338054) {
            ctx->pc = 0x3380C8u;
            goto label_3380c8;
        }
    }
    ctx->pc = 0x33805Cu;
label_33805c:
    // 0x33805c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x33805Cu;
    {
        const bool branch_taken_0x33805c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33805Cu;
        // 0x338060: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33805c) {
            ctx->pc = 0x3380C4u;
            goto label_3380c4;
        }
    }
    ctx->pc = 0x338064u;
label_338064:
    // 0x338064: 0xc09b110  jal         func_26C440
    ctx->pc = 0x338064u;
    SET_GPR_U32(ctx, 31, 0x33806Cu);
    ctx->pc = 0x26C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C440u, 0x338064u, 0x33806Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33806Cu;
label_33806c:
    // 0x33806c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x33806cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x338070: 0x50430013  beql        $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x338070u;
    {
        const bool branch_taken_0x338070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x338070) {
            ctx->pc = 0x338074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x338070u;
            // 0x338074: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3380C0u;
            goto label_3380c0;
        }
    }
    ctx->pc = 0x338078u;
    // 0x338078: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x338078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33807c: 0x5043000e  beql        $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x33807Cu;
    {
        const bool branch_taken_0x33807c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x33807c) {
            ctx->pc = 0x338080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33807Cu;
            // 0x338080: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3380B8u;
            goto label_3380b8;
        }
    }
    ctx->pc = 0x338084u;
    // 0x338084: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x338084u;
    {
        const bool branch_taken_0x338084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x338084) {
            ctx->pc = 0x338088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x338084u;
            // 0x338088: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x338094u;
            goto label_338094;
        }
    }
    ctx->pc = 0x33808Cu;
    // 0x33808c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x33808Cu;
    {
        const bool branch_taken_0x33808c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x33808c) {
            ctx->pc = 0x3380C4u;
            goto label_3380c4;
        }
    }
    ctx->pc = 0x338094u;
label_338094:
    // 0x338094: 0xc09b108  jal         func_26C420
    ctx->pc = 0x338094u;
    SET_GPR_U32(ctx, 31, 0x33809Cu);
    ctx->pc = 0x26C420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C420u, 0x338094u, 0x33809Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33809Cu;
label_33809c:
    // 0x33809c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x33809Cu;
    {
        const bool branch_taken_0x33809c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33809c) {
            ctx->pc = 0x3380A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33809Cu;
            // 0x3380a0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3380B0u;
            goto label_3380b0;
        }
    }
    ctx->pc = 0x3380A4u;
    // 0x3380a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3380a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3380a8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3380A8u;
    {
        const bool branch_taken_0x3380a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3380ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3380A8u;
        // 0x3380ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3380a8) {
            ctx->pc = 0x3380C4u;
            goto label_3380c4;
        }
    }
    ctx->pc = 0x3380B0u;
label_3380b0:
    // 0x3380b0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3380B0u;
    {
        const bool branch_taken_0x3380b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3380B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3380B0u;
        // 0x3380b4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3380b0) {
            ctx->pc = 0x3380C4u;
            goto label_3380c4;
        }
    }
    ctx->pc = 0x3380B8u;
label_3380b8:
    // 0x3380b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3380B8u;
    {
        const bool branch_taken_0x3380b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3380BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3380B8u;
        // 0x3380bc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3380b8) {
            ctx->pc = 0x3380C4u;
            goto label_3380c4;
        }
    }
    ctx->pc = 0x3380C0u;
label_3380c0:
    // 0x3380c0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3380c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_3380c4:
    // 0x3380c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3380c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3380c8:
    // 0x3380c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3380C8u;
    {
        const bool branch_taken_0x3380c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3380CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3380C8u;
        // 0x3380cc: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3380c8) {
            ctx->pc = 0x3380ECu;
            goto label_3380ec;
        }
    }
    ctx->pc = 0x3380D0u;
label_3380d0:
    // 0x3380d0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x3380d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3380d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3380d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3380d8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3380D8u;
    {
        const bool branch_taken_0x3380d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3380DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3380D8u;
        // 0x3380dc: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3380d8) {
            ctx->pc = 0x3380E8u;
            goto label_3380e8;
        }
    }
    ctx->pc = 0x3380E0u;
label_3380e0:
    // 0x3380e0: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x3380E0u;
    {
        const bool branch_taken_0x3380e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3380E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3380E0u;
        // 0x3380e4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3380e0) {
            ctx->pc = 0x3380C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3380c4;
        }
    }
    ctx->pc = 0x3380E8u;
label_3380e8:
    // 0x3380e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3380e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3380ec:
    // 0x3380ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3380ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3380f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3380f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3380f4: 0x3e00008  jr          $ra
    ctx->pc = 0x3380F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3380F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3380F4u;
        // 0x3380f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3380F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3380FCu;
    // 0x3380fc: 0x0  nop
    ctx->pc = 0x3380fcu;
    // NOP
    ctx->pc = 0x338100u;
}
