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

// Function: sub_0028BF90
// Address: 0x28bf90 - 0x28c100
void sub_0028BF90_0x28bf90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028BF90_0x28bf90");
#endif

    switch (ctx->pc) {
        case 0x28bfb8u: goto label_28bfb8;
        case 0x28bfe0u: goto label_28bfe0;
        case 0x28c008u: goto label_28c008;
        case 0x28c040u: goto label_28c040;
        case 0x28c068u: goto label_28c068;
        case 0x28c0a8u: goto label_28c0a8;
        case 0x28c0c0u: goto label_28c0c0;
        default: break;
    }

    ctx->pc = 0x28bf90u;

    // 0x28bf90: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x28bf90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x28bf94: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x28bf94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x28bf98: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x28bf98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x28bf9c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x28bf9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x28bfa0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x28bfa0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bfa4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x28bfa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x28bfa8: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x28bfa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x28bfac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x28bfacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x28bfb0: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x28BFB0u;
    {
        const bool branch_taken_0x28bfb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BFB0u;
        // 0x28bfb4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bfb0) {
            ctx->pc = 0x28BFD4u;
            goto label_28bfd4;
        }
    }
    ctx->pc = 0x28BFB8u;
label_28bfb8:
    // 0x28bfb8: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x28bfb8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x28bfbc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x28bfbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x28bfc0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x28bfc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x28bfc4: 0x0  nop
    ctx->pc = 0x28bfc4u;
    // NOP
    // 0x28bfc8: 0x0  nop
    ctx->pc = 0x28bfc8u;
    // NOP
    // 0x28bfcc: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x28BFCCu;
    {
        const bool branch_taken_0x28bfcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x28bfcc) {
            ctx->pc = 0x28BFB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28bfb8;
        }
    }
    ctx->pc = 0x28BFD4u;
label_28bfd4:
    // 0x28bfd4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x28bfd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x28bfd8: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x28BFD8u;
    {
        const bool branch_taken_0x28bfd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BFD8u;
        // 0x28bfdc: 0x24030010  addiu       $v1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bfd8) {
            ctx->pc = 0x28BFFCu;
            goto label_28bffc;
        }
    }
    ctx->pc = 0x28BFE0u;
label_28bfe0:
    // 0x28bfe0: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x28bfe0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x28bfe4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x28bfe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x28bfe8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x28bfe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x28bfec: 0x0  nop
    ctx->pc = 0x28bfecu;
    // NOP
    // 0x28bff0: 0x0  nop
    ctx->pc = 0x28bff0u;
    // NOP
    // 0x28bff4: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x28BFF4u;
    {
        const bool branch_taken_0x28bff4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x28bff4) {
            ctx->pc = 0x28BFE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28bfe0;
        }
    }
    ctx->pc = 0x28BFFCu;
label_28bffc:
    // 0x28bffc: 0x1220002e  beqz        $s1, . + 4 + (0x2E << 2)
    ctx->pc = 0x28BFFCu;
    {
        const bool branch_taken_0x28bffc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x28bffc) {
            ctx->pc = 0x28C0B8u;
            goto label_28c0b8;
        }
    }
    ctx->pc = 0x28C004u;
    // 0x28c004: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x28c004u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_28c008:
    // 0x28c008: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x28c008u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x28c00c: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x28c00cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x28c010: 0x2232821  addu        $a1, $s1, $v1
    ctx->pc = 0x28c010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x28c014: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x28c014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x28c018: 0x90a50001  lbu         $a1, 0x1($a1)
    ctx->pc = 0x28c018u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x28c01c: 0x10a00032  beqz        $a1, . + 4 + (0x32 << 2)
    ctx->pc = 0x28C01Cu;
    {
        const bool branch_taken_0x28c01c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x28c01c) {
            ctx->pc = 0x28C0E8u;
            goto label_28c0e8;
        }
    }
    ctx->pc = 0x28C024u;
    // 0x28c024: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x28c024u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x28c028: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x28c028u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c02c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x28c02cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x28c030: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x28c030u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x28c034: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x28c034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x28c038: 0x24480005  addiu       $t0, $v0, 0x5
    ctx->pc = 0x28c038u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x28c03c: 0x0  nop
    ctx->pc = 0x28c03cu;
    // NOP
label_28c040:
    // 0x28c040: 0x312600ff  andi        $a2, $t1, 0xFF
    ctx->pc = 0x28c040u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x28c044: 0xdd1021  addu        $v0, $a2, $sp
    ctx->pc = 0x28c044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 29)));
    // 0x28c048: 0x24470050  addiu       $a3, $v0, 0x50
    ctx->pc = 0x28c048u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x28c04c: 0x90e50000  lbu         $a1, 0x0($a3)
    ctx->pc = 0x28c04cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x28c050: 0x10a0001b  beqz        $a1, . + 4 + (0x1B << 2)
    ctx->pc = 0x28C050u;
    {
        const bool branch_taken_0x28c050 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x28c050) {
            ctx->pc = 0x28C0C0u;
            goto label_28c0c0;
        }
    }
    ctx->pc = 0x28C058u;
    // 0x28c058: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x28c058u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x28c05c: 0x10a20018  beq         $a1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x28C05Cu;
    {
        const bool branch_taken_0x28c05c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x28c05c) {
            ctx->pc = 0x28C0C0u;
            goto label_28c0c0;
        }
    }
    ctx->pc = 0x28C064u;
    // 0x28c064: 0x0  nop
    ctx->pc = 0x28c064u;
    // NOP
label_28c068:
    // 0x28c068: 0x25220001  addiu       $v0, $t1, 0x1
    ctx->pc = 0x28c068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x28c06c: 0x304900ff  andi        $t1, $v0, 0xFF
    ctx->pc = 0x28c06cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x28c070: 0x29220010  slti        $v0, $t1, 0x10
    ctx->pc = 0x28c070u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x28c074: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x28C074u;
    {
        const bool branch_taken_0x28c074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28c074) {
            ctx->pc = 0x28C040u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28c040;
        }
    }
    ctx->pc = 0x28C07Cu;
    // 0x28c07c: 0x90660000  lbu         $a2, 0x0($v1)
    ctx->pc = 0x28c07cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x28c080: 0x41140  sll         $v0, $a0, 5
    ctx->pc = 0x28c080u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x28c084: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x28c084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x28c088: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x28c088u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x28c08c: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x28c08cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x28c090: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x28c090u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x28c094: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x28c094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x28c098: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x28c098u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x28c09c: 0x24680010  addiu       $t0, $v1, 0x10
    ctx->pc = 0x28c09cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x28c0a0: 0xc0a3040  jal         func_28C100
    ctx->pc = 0x28C0A0u;
    SET_GPR_U32(ctx, 31, 0x28C0A8u);
    ctx->pc = 0x28C0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C0A0u;
    // 0x28c0a4: 0x2422021  addu        $a0, $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C100u, 0x28C0A0u, 0x28C0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C0A8u;
label_28c0a8:
    // 0x28c0a8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x28c0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x28c0ac: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x28C0ACu;
    {
        const bool branch_taken_0x28c0ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C0ACu;
        // 0x28c0b0: 0x307000ff  andi        $s0, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c0ac) {
            ctx->pc = 0x28C008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28c008;
        }
    }
    ctx->pc = 0x28C0B4u;
    // 0x28c0b4: 0x0  nop
    ctx->pc = 0x28c0b4u;
    // NOP
label_28c0b8:
    // 0x28c0b8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x28C0B8u;
    {
        const bool branch_taken_0x28c0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28c0b8) {
            ctx->pc = 0x28C0E8u;
            goto label_28c0e8;
        }
    }
    ctx->pc = 0x28C0C0u;
label_28c0c0:
    // 0x28c0c0: 0xdd1021  addu        $v0, $a2, $sp
    ctx->pc = 0x28c0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 29)));
    // 0x28c0c4: 0x24450040  addiu       $a1, $v0, 0x40
    ctx->pc = 0x28c0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x28c0c8: 0x90660000  lbu         $a2, 0x0($v1)
    ctx->pc = 0x28c0c8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x28c0cc: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x28c0ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x28c0d0: 0xa0e60000  sb          $a2, 0x0($a3)
    ctx->pc = 0x28c0d0u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x28c0d4: 0xa1020000  sb          $v0, 0x0($t0)
    ctx->pc = 0x28c0d4u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x28c0d8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x28c0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x28c0dc: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x28C0DCu;
    {
        const bool branch_taken_0x28c0dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C0DCu;
        // 0x28c0e0: 0xa0a20000  sb          $v0, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c0dc) {
            ctx->pc = 0x28C068u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28c068;
        }
    }
    ctx->pc = 0x28C0E4u;
    // 0x28c0e4: 0x0  nop
    ctx->pc = 0x28c0e4u;
    // NOP
label_28c0e8:
    // 0x28c0e8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x28c0e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28c0ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x28c0ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28c0f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x28c0f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28c0f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x28c0f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28c0f8: 0x3e00008  jr          $ra
    ctx->pc = 0x28C0F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28C0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C0F8u;
        // 0x28c0fc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28C0F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28C100u;
}
