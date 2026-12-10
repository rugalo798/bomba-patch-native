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

// Function: sub_0025BF50
// Address: 0x25bf50 - 0x25c260
void sub_0025BF50_0x25bf50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025BF50_0x25bf50");
#endif

    switch (ctx->pc) {
        case 0x25bf80u: goto label_25bf80;
        case 0x25bfa4u: goto label_25bfa4;
        case 0x25bfacu: goto label_25bfac;
        case 0x25bfb4u: goto label_25bfb4;
        case 0x25bfb8u: goto label_25bfb8;
        case 0x25bfc0u: goto label_25bfc0;
        case 0x25bfd0u: goto label_25bfd0;
        case 0x25bfe4u: goto label_25bfe4;
        case 0x25bfecu: goto label_25bfec;
        case 0x25bffcu: goto label_25bffc;
        case 0x25c010u: goto label_25c010;
        case 0x25c02cu: goto label_25c02c;
        case 0x25c038u: goto label_25c038;
        case 0x25c04cu: goto label_25c04c;
        case 0x25c068u: goto label_25c068;
        case 0x25c078u: goto label_25c078;
        case 0x25c088u: goto label_25c088;
        case 0x25c094u: goto label_25c094;
        case 0x25c0b8u: goto label_25c0b8;
        case 0x25c0c4u: goto label_25c0c4;
        case 0x25c0d8u: goto label_25c0d8;
        case 0x25c0f4u: goto label_25c0f4;
        case 0x25c104u: goto label_25c104;
        case 0x25c114u: goto label_25c114;
        case 0x25c120u: goto label_25c120;
        case 0x25c140u: goto label_25c140;
        case 0x25c14cu: goto label_25c14c;
        case 0x25c160u: goto label_25c160;
        case 0x25c17cu: goto label_25c17c;
        case 0x25c18cu: goto label_25c18c;
        case 0x25c19cu: goto label_25c19c;
        case 0x25c1a8u: goto label_25c1a8;
        case 0x25c1c8u: goto label_25c1c8;
        case 0x25c1d4u: goto label_25c1d4;
        case 0x25c1e8u: goto label_25c1e8;
        case 0x25c204u: goto label_25c204;
        case 0x25c214u: goto label_25c214;
        case 0x25c224u: goto label_25c224;
        case 0x25c230u: goto label_25c230;
        case 0x25c240u: goto label_25c240;
        default: break;
    }

    ctx->pc = 0x25bf50u;

    // 0x25bf50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x25bf50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x25bf54: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x25bf54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25bf58: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x25bf58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x25bf5c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25bf5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25bf60: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25bf60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25bf64: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25bf64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25bf68: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25bf68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25bf6c: 0x946315b0  lhu         $v1, 0x15B0($v1)
    ctx->pc = 0x25bf6cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x25bf70: 0x9442d9e8  lhu         $v0, -0x2618($v0)
    ctx->pc = 0x25bf70u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x38D9E8u));
    // 0x25bf74: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x25BF74u;
    {
        const bool branch_taken_0x25bf74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x25BF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BF74u;
        // 0x25bf78: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bf74) {
            ctx->pc = 0x25BFB4u;
            goto label_25bfb4;
        }
    }
    ctx->pc = 0x25BF7Cu;
    // 0x25bf7c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x25bf7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25bf80:
    // 0x25bf80: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x25BF80u;
    {
        const bool branch_taken_0x25bf80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25bf80) {
            ctx->pc = 0x25C010u;
            goto label_25c010;
        }
    }
    ctx->pc = 0x25BF88u;
    // 0x25bf88: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x25bf88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25bf8c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25bf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25bf90: 0x946315b2  lhu         $v1, 0x15B2($v1)
    ctx->pc = 0x25bf90u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x25bf94: 0x9442d9ea  lhu         $v0, -0x2616($v0)
    ctx->pc = 0x25bf94u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x38D9EAu));
    // 0x25bf98: 0x50620012  beql        $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x25BF98u;
    {
        const bool branch_taken_0x25bf98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x25bf98) {
            ctx->pc = 0x25BF9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BF98u;
            // 0x25bf9c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BFE4u;
            goto label_25bfe4;
        }
    }
    ctx->pc = 0x25BFA0u;
    // 0x25bfa0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x25bfa0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25bfa4:
    // 0x25bfa4: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x25BFA4u;
    {
        const bool branch_taken_0x25bfa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25bfa4) {
            ctx->pc = 0x25C010u;
            goto label_25c010;
        }
    }
    ctx->pc = 0x25BFACu;
label_25bfac:
    // 0x25bfac: 0x100000a4  b           . + 4 + (0xA4 << 2)
    ctx->pc = 0x25BFACu;
    {
        const bool branch_taken_0x25bfac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BFACu;
        // 0x25bfb0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bfac) {
            ctx->pc = 0x25C240u;
            goto label_25c240;
        }
    }
    ctx->pc = 0x25BFB4u;
label_25bfb4:
    // 0x25bfb4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x25bfb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25bfb8:
    // 0x25bfb8: 0xc050250  jal         func_140940
    ctx->pc = 0x25BFB8u;
    SET_GPR_U32(ctx, 31, 0x25BFC0u);
    ctx->pc = 0x25BFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BFB8u;
    // 0x25bfbc: 0x262426d4  addiu       $a0, $s1, 0x26D4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 9940));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x25BFB8u, 0x25BFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BFC0u;
label_25bfc0:
    // 0x25bfc0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x25BFC0u;
    {
        const bool branch_taken_0x25bfc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25bfc0) {
            ctx->pc = 0x25BFC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BFC0u;
            // 0x25bfc4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BFD0u;
            goto label_25bfd0;
        }
    }
    ctx->pc = 0x25BFC8u;
    // 0x25bfc8: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x25BFC8u;
    {
        const bool branch_taken_0x25bfc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BFC8u;
        // 0x25bfcc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bfc8) {
            ctx->pc = 0x25BF80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25bf80;
        }
    }
    ctx->pc = 0x25BFD0u;
label_25bfd0:
    // 0x25bfd0: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x25bfd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x25bfd4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x25BFD4u;
    {
        const bool branch_taken_0x25bfd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25bfd4) {
            ctx->pc = 0x25BFB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25bfb8;
        }
    }
    ctx->pc = 0x25BFDCu;
    // 0x25bfdc: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x25BFDCu;
    {
        const bool branch_taken_0x25bfdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BFDCu;
        // 0x25bfe0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bfdc) {
            ctx->pc = 0x25BF80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25bf80;
        }
    }
    ctx->pc = 0x25BFE4u;
label_25bfe4:
    // 0x25bfe4: 0xc050250  jal         func_140940
    ctx->pc = 0x25BFE4u;
    SET_GPR_U32(ctx, 31, 0x25BFECu);
    ctx->pc = 0x25BFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BFE4u;
    // 0x25bfe8: 0x262426d6  addiu       $a0, $s1, 0x26D6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 9942));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x25BFE4u, 0x25BFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BFECu;
label_25bfec:
    // 0x25bfec: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x25BFECu;
    {
        const bool branch_taken_0x25bfec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25bfec) {
            ctx->pc = 0x25BFF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BFECu;
            // 0x25bff0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BFFCu;
            goto label_25bffc;
        }
    }
    ctx->pc = 0x25BFF4u;
    // 0x25bff4: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x25BFF4u;
    {
        const bool branch_taken_0x25bff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BFF4u;
        // 0x25bff8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bff4) {
            ctx->pc = 0x25BFA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25bfa4;
        }
    }
    ctx->pc = 0x25BFFCu;
label_25bffc:
    // 0x25bffc: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x25bffcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x25c000: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x25C000u;
    {
        const bool branch_taken_0x25c000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25c000) {
            ctx->pc = 0x25BFE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25bfe4;
        }
    }
    ctx->pc = 0x25C008u;
    // 0x25c008: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x25C008u;
    {
        const bool branch_taken_0x25c008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C008u;
        // 0x25c00c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c008) {
            ctx->pc = 0x25BFA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25bfa4;
        }
    }
    ctx->pc = 0x25C010u;
label_25c010:
    // 0x25c010: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25c010u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25c014: 0x9383a0f4  lbu         $v1, -0x5F0C($gp)
    ctx->pc = 0x25c014u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942964)));
    // 0x25c018: 0x945015b0  lhu         $s0, 0x15B0($v0)
    ctx->pc = 0x25c018u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x25c01c: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x25c01cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x25c020: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x25c020u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x25c024: 0xc0ae5bc  jal         func_2B96F0
    ctx->pc = 0x25C024u;
    SET_GPR_U32(ctx, 31, 0x25C02Cu);
    ctx->pc = 0x25C028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C024u;
    // 0x25c028: 0x290c3  sra         $s2, $v0, 3 (Delay Slot)
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B96F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B96F0u, 0x25C024u, 0x25C02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C02Cu;
label_25c02c:
    // 0x25c02c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25c02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c030: 0xc0b8920  jal         func_2E2480
    ctx->pc = 0x25C030u;
    SET_GPR_U32(ctx, 31, 0x25C038u);
    ctx->pc = 0x25C034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C030u;
    // 0x25c034: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2480u, 0x25C030u, 0x25C038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C038u;
label_25c038:
    // 0x25c038: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x25c038u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x25c03c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x25c03cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c040: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25c040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c044: 0xc09776c  jal         func_25DDB0
    ctx->pc = 0x25C044u;
    SET_GPR_U32(ctx, 31, 0x25C04Cu);
    ctx->pc = 0x25C048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C044u;
    // 0x25c048: 0x24a5d030  addiu       $a1, $a1, -0x2FD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25DDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25DDB0u, 0x25C044u, 0x25C04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C04Cu;
label_25c04c:
    // 0x25c04c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x25c04cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x25c050: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x25c050u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x25c054: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25c054u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c058: 0x2484d030  addiu       $a0, $a0, -0x2FD0
    ctx->pc = 0x25c058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955056));
    // 0x25c05c: 0x24c6ce60  addiu       $a2, $a2, -0x31A0
    ctx->pc = 0x25c05cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954592));
    // 0x25c060: 0xc0973f8  jal         func_25CFE0
    ctx->pc = 0x25C060u;
    SET_GPR_U32(ctx, 31, 0x25C068u);
    ctx->pc = 0x25C064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C060u;
    // 0x25c064: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CFE0u, 0x25C060u, 0x25C068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C068u;
label_25c068:
    // 0x25c068: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25c068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c06c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25c06cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c070: 0xc097280  jal         func_25CA00
    ctx->pc = 0x25C070u;
    SET_GPR_U32(ctx, 31, 0x25C078u);
    ctx->pc = 0x25C074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C070u;
    // 0x25c074: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CA00u, 0x25C070u, 0x25C078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C078u;
label_25c078:
    // 0x25c078: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25c078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c07c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25c07cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c080: 0xc0971ec  jal         func_25C7B0
    ctx->pc = 0x25C080u;
    SET_GPR_U32(ctx, 31, 0x25C088u);
    ctx->pc = 0x25C084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C080u;
    // 0x25c084: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25C7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25C7B0u, 0x25C080u, 0x25C088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C088u;
label_25c088:
    // 0x25c088: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x25c088u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x25c08c: 0xc0973b8  jal         func_25CEE0
    ctx->pc = 0x25C08Cu;
    SET_GPR_U32(ctx, 31, 0x25C094u);
    ctx->pc = 0x25C090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C08Cu;
    // 0x25c090: 0x2484ce60  addiu       $a0, $a0, -0x31A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CEE0u, 0x25C08Cu, 0x25C094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C094u;
label_25c094:
    // 0x25c094: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25c094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25c098: 0x9383a0f5  lbu         $v1, -0x5F0B($gp)
    ctx->pc = 0x25c098u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942965)));
    // 0x25c09c: 0xa450d9e8  sh          $s0, -0x2618($v0)
    ctx->pc = 0x25c09cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x38D9E8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x38D9E8u, _value); } while (0);
    // 0x25c0a0: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x25c0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x25c0a4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25c0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25c0a8: 0x945015b2  lhu         $s0, 0x15B2($v0)
    ctx->pc = 0x25c0a8u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x25c0ac: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x25c0acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x25c0b0: 0xc0ae5bc  jal         func_2B96F0
    ctx->pc = 0x25C0B0u;
    SET_GPR_U32(ctx, 31, 0x25C0B8u);
    ctx->pc = 0x25C0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C0B0u;
    // 0x25c0b4: 0x290c3  sra         $s2, $v0, 3 (Delay Slot)
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B96F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B96F0u, 0x25C0B0u, 0x25C0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C0B8u;
label_25c0b8:
    // 0x25c0b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25c0b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c0bc: 0xc0b8920  jal         func_2E2480
    ctx->pc = 0x25C0BCu;
    SET_GPR_U32(ctx, 31, 0x25C0C4u);
    ctx->pc = 0x25C0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C0BCu;
    // 0x25c0c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2480u, 0x25C0BCu, 0x25C0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C0C4u;
label_25c0c4:
    // 0x25c0c4: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x25c0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x25c0c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x25c0c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c0cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25c0ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c0d0: 0xc09776c  jal         func_25DDB0
    ctx->pc = 0x25C0D0u;
    SET_GPR_U32(ctx, 31, 0x25C0D8u);
    ctx->pc = 0x25C0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C0D0u;
    // 0x25c0d4: 0x24a5d030  addiu       $a1, $a1, -0x2FD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25DDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25DDB0u, 0x25C0D0u, 0x25C0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C0D8u;
label_25c0d8:
    // 0x25c0d8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x25c0d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x25c0dc: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x25c0dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x25c0e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25c0e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c0e4: 0x2484d030  addiu       $a0, $a0, -0x2FD0
    ctx->pc = 0x25c0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955056));
    // 0x25c0e8: 0x24c6ce60  addiu       $a2, $a2, -0x31A0
    ctx->pc = 0x25c0e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954592));
    // 0x25c0ec: 0xc0973f8  jal         func_25CFE0
    ctx->pc = 0x25C0ECu;
    SET_GPR_U32(ctx, 31, 0x25C0F4u);
    ctx->pc = 0x25C0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C0ECu;
    // 0x25c0f0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CFE0u, 0x25C0ECu, 0x25C0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C0F4u;
label_25c0f4:
    // 0x25c0f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25c0f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c0f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25c0f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c0fc: 0xc097280  jal         func_25CA00
    ctx->pc = 0x25C0FCu;
    SET_GPR_U32(ctx, 31, 0x25C104u);
    ctx->pc = 0x25C100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C0FCu;
    // 0x25c100: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CA00u, 0x25C0FCu, 0x25C104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C104u;
label_25c104:
    // 0x25c104: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25c104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c108: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x25c108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25c10c: 0xc0971ec  jal         func_25C7B0
    ctx->pc = 0x25C10Cu;
    SET_GPR_U32(ctx, 31, 0x25C114u);
    ctx->pc = 0x25C110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C10Cu;
    // 0x25c110: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25C7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25C7B0u, 0x25C10Cu, 0x25C114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C114u;
label_25c114:
    // 0x25c114: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x25c114u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x25c118: 0xc0973b8  jal         func_25CEE0
    ctx->pc = 0x25C118u;
    SET_GPR_U32(ctx, 31, 0x25C120u);
    ctx->pc = 0x25C11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C118u;
    // 0x25c11c: 0x2484ce60  addiu       $a0, $a0, -0x31A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CEE0u, 0x25C118u, 0x25C120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C120u;
label_25c120:
    // 0x25c120: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25c120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25c124: 0x9383a0f4  lbu         $v1, -0x5F0C($gp)
    ctx->pc = 0x25c124u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942964)));
    // 0x25c128: 0xa450d9ea  sh          $s0, -0x2616($v0)
    ctx->pc = 0x25c128u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x38D9EAu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x38D9EAu, _value); } while (0);
    // 0x25c12c: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x25c12cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x25c130: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25c130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25c134: 0x945015b0  lhu         $s0, 0x15B0($v0)
    ctx->pc = 0x25c134u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x25c138: 0xc0ae5bc  jal         func_2B96F0
    ctx->pc = 0x25C138u;
    SET_GPR_U32(ctx, 31, 0x25C140u);
    ctx->pc = 0x25C13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C138u;
    // 0x25c13c: 0x30720001  andi        $s2, $v1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B96F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B96F0u, 0x25C138u, 0x25C140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C140u;
label_25c140:
    // 0x25c140: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25c140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c144: 0xc0b8920  jal         func_2E2480
    ctx->pc = 0x25C144u;
    SET_GPR_U32(ctx, 31, 0x25C14Cu);
    ctx->pc = 0x25C148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C144u;
    // 0x25c148: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2480u, 0x25C144u, 0x25C14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C14Cu;
label_25c14c:
    // 0x25c14c: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x25c14cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x25c150: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x25c150u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c154: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25c154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c158: 0xc09776c  jal         func_25DDB0
    ctx->pc = 0x25C158u;
    SET_GPR_U32(ctx, 31, 0x25C160u);
    ctx->pc = 0x25C15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C158u;
    // 0x25c15c: 0x24a5d030  addiu       $a1, $a1, -0x2FD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25DDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25DDB0u, 0x25C158u, 0x25C160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C160u;
label_25c160:
    // 0x25c160: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x25c160u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x25c164: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x25c164u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x25c168: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25c168u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c16c: 0x2484d030  addiu       $a0, $a0, -0x2FD0
    ctx->pc = 0x25c16cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955056));
    // 0x25c170: 0x24c6ce60  addiu       $a2, $a2, -0x31A0
    ctx->pc = 0x25c170u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954592));
    // 0x25c174: 0xc0973f8  jal         func_25CFE0
    ctx->pc = 0x25C174u;
    SET_GPR_U32(ctx, 31, 0x25C17Cu);
    ctx->pc = 0x25C178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C174u;
    // 0x25c178: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CFE0u, 0x25C174u, 0x25C17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C17Cu;
label_25c17c:
    // 0x25c17c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25c17cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c180: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x25c180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25c184: 0xc097280  jal         func_25CA00
    ctx->pc = 0x25C184u;
    SET_GPR_U32(ctx, 31, 0x25C18Cu);
    ctx->pc = 0x25C188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C184u;
    // 0x25c188: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CA00u, 0x25C184u, 0x25C18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C18Cu;
label_25c18c:
    // 0x25c18c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25c18cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c190: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25c190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c194: 0xc0971ec  jal         func_25C7B0
    ctx->pc = 0x25C194u;
    SET_GPR_U32(ctx, 31, 0x25C19Cu);
    ctx->pc = 0x25C198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C194u;
    // 0x25c198: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25C7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25C7B0u, 0x25C194u, 0x25C19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C19Cu;
label_25c19c:
    // 0x25c19c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x25c19cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x25c1a0: 0xc0973b8  jal         func_25CEE0
    ctx->pc = 0x25C1A0u;
    SET_GPR_U32(ctx, 31, 0x25C1A8u);
    ctx->pc = 0x25C1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C1A0u;
    // 0x25c1a4: 0x2484ce60  addiu       $a0, $a0, -0x31A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CEE0u, 0x25C1A0u, 0x25C1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C1A8u;
label_25c1a8:
    // 0x25c1a8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25c1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25c1ac: 0x9383a0f5  lbu         $v1, -0x5F0B($gp)
    ctx->pc = 0x25c1acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942965)));
    // 0x25c1b0: 0xa450d9e8  sh          $s0, -0x2618($v0)
    ctx->pc = 0x25c1b0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x38D9E8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x38D9E8u, _value); } while (0);
    // 0x25c1b4: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x25c1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x25c1b8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25c1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25c1bc: 0x945115b2  lhu         $s1, 0x15B2($v0)
    ctx->pc = 0x25c1bcu;
    SET_GPR_ZE32(ctx, 17, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x25c1c0: 0xc0ae5bc  jal         func_2B96F0
    ctx->pc = 0x25C1C0u;
    SET_GPR_U32(ctx, 31, 0x25C1C8u);
    ctx->pc = 0x25C1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C1C0u;
    // 0x25c1c4: 0x30720001  andi        $s2, $v1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B96F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B96F0u, 0x25C1C0u, 0x25C1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C1C8u;
label_25c1c8:
    // 0x25c1c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25c1c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c1cc: 0xc0b8920  jal         func_2E2480
    ctx->pc = 0x25C1CCu;
    SET_GPR_U32(ctx, 31, 0x25C1D4u);
    ctx->pc = 0x25C1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C1CCu;
    // 0x25c1d0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2480u, 0x25C1CCu, 0x25C1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C1D4u;
label_25c1d4:
    // 0x25c1d4: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x25c1d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x25c1d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25c1d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c1dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25c1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c1e0: 0xc09776c  jal         func_25DDB0
    ctx->pc = 0x25C1E0u;
    SET_GPR_U32(ctx, 31, 0x25C1E8u);
    ctx->pc = 0x25C1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C1E0u;
    // 0x25c1e4: 0x24a5d030  addiu       $a1, $a1, -0x2FD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25DDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25DDB0u, 0x25C1E0u, 0x25C1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C1E8u;
label_25c1e8:
    // 0x25c1e8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x25c1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x25c1ec: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x25c1ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x25c1f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25c1f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c1f4: 0x2484d030  addiu       $a0, $a0, -0x2FD0
    ctx->pc = 0x25c1f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955056));
    // 0x25c1f8: 0x24c6ce60  addiu       $a2, $a2, -0x31A0
    ctx->pc = 0x25c1f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954592));
    // 0x25c1fc: 0xc0973f8  jal         func_25CFE0
    ctx->pc = 0x25C1FCu;
    SET_GPR_U32(ctx, 31, 0x25C204u);
    ctx->pc = 0x25C200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C1FCu;
    // 0x25c200: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CFE0u, 0x25C1FCu, 0x25C204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C204u;
label_25c204:
    // 0x25c204: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x25c204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25c208: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25c208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c20c: 0xc097280  jal         func_25CA00
    ctx->pc = 0x25C20Cu;
    SET_GPR_U32(ctx, 31, 0x25C214u);
    ctx->pc = 0x25C210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C20Cu;
    // 0x25c210: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CA00u, 0x25C20Cu, 0x25C214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C214u;
label_25c214:
    // 0x25c214: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x25c214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25c218: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25c218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c21c: 0xc0971ec  jal         func_25C7B0
    ctx->pc = 0x25C21Cu;
    SET_GPR_U32(ctx, 31, 0x25C224u);
    ctx->pc = 0x25C220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C21Cu;
    // 0x25c220: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25C7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25C7B0u, 0x25C21Cu, 0x25C224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C224u;
label_25c224:
    // 0x25c224: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x25c224u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x25c228: 0xc0973b8  jal         func_25CEE0
    ctx->pc = 0x25C228u;
    SET_GPR_U32(ctx, 31, 0x25C230u);
    ctx->pc = 0x25C22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C228u;
    // 0x25c22c: 0x2484ce60  addiu       $a0, $a0, -0x31A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CEE0u, 0x25C228u, 0x25C230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C230u;
label_25c230:
    // 0x25c230: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25c230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25c234: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x25c234u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25c238: 0x1000ff5c  b           . + 4 + (-0xA4 << 2)
    ctx->pc = 0x25C238u;
    {
        const bool branch_taken_0x25c238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C238u;
        // 0x25c23c: 0xa451d9ea  sh          $s1, -0x2616($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 4294957546), (uint16_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c238) {
            ctx->pc = 0x25BFACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25bfac;
        }
    }
    ctx->pc = 0x25C240u;
label_25c240:
    // 0x25c240: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x25c240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25c244: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25c244u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25c248: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25c248u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25c24c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25c24cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c250: 0x3e00008  jr          $ra
    ctx->pc = 0x25C250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C250u;
        // 0x25c254: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C258u;
    // 0x25c258: 0x0  nop
    ctx->pc = 0x25c258u;
    // NOP
    // 0x25c25c: 0x0  nop
    ctx->pc = 0x25c25cu;
    // NOP
    ctx->pc = 0x25c260u;
}
