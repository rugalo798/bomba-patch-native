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

// Function: sub_001EBA20
// Address: 0x1eba20 - 0x1ebb90
void sub_001EBA20_0x1eba20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBA20_0x1eba20");
#endif

    switch (ctx->pc) {
        case 0x1eba78u: goto label_1eba78;
        case 0x1eba84u: goto label_1eba84;
        case 0x1ebb30u: goto label_1ebb30;
        case 0x1ebb38u: goto label_1ebb38;
        case 0x1ebb44u: goto label_1ebb44;
        case 0x1ebb4cu: goto label_1ebb4c;
        case 0x1ebb54u: goto label_1ebb54;
        case 0x1ebb5cu: goto label_1ebb5c;
        default: break;
    }

    ctx->pc = 0x1eba20u;

    // 0x1eba20: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1eba20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1eba24: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1eba24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1eba28: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1eba28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1eba2c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1eba2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1eba30: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x1eba30u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eba34: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1eba34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1eba38: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x1eba38u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eba3c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1eba3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1eba40: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1eba40u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eba44: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1eba44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1eba48: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1eba48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eba4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1eba4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1eba50: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1eba50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eba54: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1eba54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1eba58: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1eba58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eba5c: 0x1280003d  beqz        $s4, . + 4 + (0x3D << 2)
    ctx->pc = 0x1EBA5Cu;
    {
        const bool branch_taken_0x1eba5c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EBA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBA5Cu;
        // 0x1eba60: 0x120802d  daddu       $s0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eba5c) {
            ctx->pc = 0x1EBB54u;
            goto label_1ebb54;
        }
    }
    ctx->pc = 0x1EBA64u;
    // 0x1eba64: 0x1260003b  beqz        $s3, . + 4 + (0x3B << 2)
    ctx->pc = 0x1EBA64u;
    {
        const bool branch_taken_0x1eba64 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eba64) {
            ctx->pc = 0x1EBB54u;
            goto label_1ebb54;
        }
    }
    ctx->pc = 0x1EBA6Cu;
    // 0x1eba6c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1eba6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eba70: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1EBA70u;
    SET_GPR_U32(ctx, 31, 0x1EBA78u);
    ctx->pc = 0x1EBA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBA70u;
    // 0x1eba74: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1EBA70u, 0x1EBA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBA78u;
label_1eba78:
    // 0x1eba78: 0xaf829c7c  sw          $v0, -0x6384($gp)
    ctx->pc = 0x1eba78u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941820), GPR_U32(ctx, 2));
    // 0x1eba7c: 0xc074214  jal         func_1D0850
    ctx->pc = 0x1EBA7Cu;
    SET_GPR_U32(ctx, 31, 0x1EBA84u);
    ctx->pc = 0x1EBA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBA7Cu;
    // 0x1eba80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0850u, 0x1EBA7Cu, 0x1EBA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBA84u;
label_1eba84:
    // 0x1eba84: 0x50400036  beql        $v0, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x1EBA84u;
    {
        const bool branch_taken_0x1eba84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eba84) {
            ctx->pc = 0x1EBA88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EBA84u;
            // 0x1eba88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EBB60u;
            goto label_1ebb60;
        }
    }
    ctx->pc = 0x1EBA8Cu;
    // 0x1eba8c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1eba8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1eba90: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x1eba90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1eba94: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x1eba94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1eba98: 0x14430030  bne         $v0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x1EBA98u;
    {
        const bool branch_taken_0x1eba98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1eba98) {
            ctx->pc = 0x1EBB5Cu;
            goto label_1ebb5c;
        }
    }
    ctx->pc = 0x1EBAA0u;
    // 0x1ebaa0: 0x90820005  lbu         $v0, 0x5($a0)
    ctx->pc = 0x1ebaa0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x1ebaa4: 0x1443002d  bne         $v0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x1EBAA4u;
    {
        const bool branch_taken_0x1ebaa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ebaa4) {
            ctx->pc = 0x1EBB5Cu;
            goto label_1ebb5c;
        }
    }
    ctx->pc = 0x1EBAACu;
    // 0x1ebaac: 0x8f829c7c  lw          $v0, -0x6384($gp)
    ctx->pc = 0x1ebaacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    // 0x1ebab0: 0xac440014  sw          $a0, 0x14($v0)
    ctx->pc = 0x1ebab0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 4));
    // 0x1ebab4: 0x8f829c7c  lw          $v0, -0x6384($gp)
    ctx->pc = 0x1ebab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    // 0x1ebab8: 0xac540000  sw          $s4, 0x0($v0)
    ctx->pc = 0x1ebab8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 20));
    // 0x1ebabc: 0x8f829c7c  lw          $v0, -0x6384($gp)
    ctx->pc = 0x1ebabcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    // 0x1ebac0: 0xac530004  sw          $s3, 0x4($v0)
    ctx->pc = 0x1ebac0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 19));
    // 0x1ebac4: 0x8f829c7c  lw          $v0, -0x6384($gp)
    ctx->pc = 0x1ebac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    // 0x1ebac8: 0xac520008  sw          $s2, 0x8($v0)
    ctx->pc = 0x1ebac8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 18));
    // 0x1ebacc: 0x8f829c7c  lw          $v0, -0x6384($gp)
    ctx->pc = 0x1ebaccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    // 0x1ebad0: 0xac510010  sw          $s1, 0x10($v0)
    ctx->pc = 0x1ebad0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 17));
    // 0x1ebad4: 0x8f829c7c  lw          $v0, -0x6384($gp)
    ctx->pc = 0x1ebad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    // 0x1ebad8: 0xac550018  sw          $s5, 0x18($v0)
    ctx->pc = 0x1ebad8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 21));
    // 0x1ebadc: 0x8f869c7c  lw          $a2, -0x6384($gp)
    ctx->pc = 0x1ebadcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    // 0x1ebae0: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x1ebae0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ebae4: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x1ebae4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1ebae8: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x1ebae8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1ebaec: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x1ebaecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1ebaf0: 0xa0c5001c  sb          $a1, 0x1C($a2)
    ctx->pc = 0x1ebaf0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 28), (uint8_t)GPR_U32(ctx, 5));
    // 0x1ebaf4: 0xa0c4001d  sb          $a0, 0x1D($a2)
    ctx->pc = 0x1ebaf4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 29), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ebaf8: 0xa0c3001e  sb          $v1, 0x1E($a2)
    ctx->pc = 0x1ebaf8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 30), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ebafc: 0xa0c2001f  sb          $v0, 0x1F($a2)
    ctx->pc = 0x1ebafcu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 31), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ebb00: 0x8f869c7c  lw          $a2, -0x6384($gp)
    ctx->pc = 0x1ebb00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    // 0x1ebb04: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x1ebb04u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1ebb08: 0x92040005  lbu         $a0, 0x5($s0)
    ctx->pc = 0x1ebb08u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x1ebb0c: 0x92030006  lbu         $v1, 0x6($s0)
    ctx->pc = 0x1ebb0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1ebb10: 0x92020007  lbu         $v0, 0x7($s0)
    ctx->pc = 0x1ebb10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x1ebb14: 0xa0c50020  sb          $a1, 0x20($a2)
    ctx->pc = 0x1ebb14u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 32), (uint8_t)GPR_U32(ctx, 5));
    // 0x1ebb18: 0xa0c40021  sb          $a0, 0x21($a2)
    ctx->pc = 0x1ebb18u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 33), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ebb1c: 0xa0c30022  sb          $v1, 0x22($a2)
    ctx->pc = 0x1ebb1cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 34), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ebb20: 0xa0c20023  sb          $v0, 0x23($a2)
    ctx->pc = 0x1ebb20u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 35), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ebb24: 0x8f829c7c  lw          $v0, -0x6384($gp)
    ctx->pc = 0x1ebb24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    // 0x1ebb28: 0xc07b2d8  jal         func_1ECB60
    ctx->pc = 0x1EBB28u;
    SET_GPR_U32(ctx, 31, 0x1EBB30u);
    ctx->pc = 0x1EBB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBB28u;
    // 0x1ebb2c: 0xac56000c  sw          $s6, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB60u, 0x1EBB28u, 0x1EBB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBB30u;
label_1ebb30:
    // 0x1ebb30: 0xc07af10  jal         func_1EBC40
    ctx->pc = 0x1EBB30u;
    SET_GPR_U32(ctx, 31, 0x1EBB38u);
    ctx->pc = 0x1EBC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC40u, 0x1EBB30u, 0x1EBB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBB38u;
label_1ebb38:
    // 0x1ebb38: 0x8f829c7c  lw          $v0, -0x6384($gp)
    ctx->pc = 0x1ebb38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    // 0x1ebb3c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1EBB3Cu;
    SET_GPR_U32(ctx, 31, 0x1EBB44u);
    ctx->pc = 0x1EBB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBB3Cu;
    // 0x1ebb40: 0x8c440024  lw          $a0, 0x24($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1EBB3Cu, 0x1EBB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBB44u;
label_1ebb44:
    // 0x1ebb44: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1EBB44u;
    SET_GPR_U32(ctx, 31, 0x1EBB4Cu);
    ctx->pc = 0x1EBB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBB44u;
    // 0x1ebb48: 0x8f849c7c  lw          $a0, -0x6384($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1EBB44u, 0x1EBB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBB4Cu;
label_1ebb4c:
    // 0x1ebb4c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EBB4Cu;
    {
        const bool branch_taken_0x1ebb4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EBB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBB4Cu;
        // 0x1ebb50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebb4c) {
            ctx->pc = 0x1EBB60u;
            goto label_1ebb60;
        }
    }
    ctx->pc = 0x1EBB54u;
label_1ebb54:
    // 0x1ebb54: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1EBB54u;
    {
        const bool branch_taken_0x1ebb54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EBB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBB54u;
        // 0x1ebb58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebb54) {
            ctx->pc = 0x1EBB60u;
            goto label_1ebb60;
        }
    }
    ctx->pc = 0x1EBB5Cu;
label_1ebb5c:
    // 0x1ebb5c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ebb5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ebb60:
    // 0x1ebb60: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1ebb60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ebb64: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1ebb64u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ebb68: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1ebb68u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ebb6c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ebb6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ebb70: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ebb70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ebb74: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ebb74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ebb78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ebb78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ebb7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ebb7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ebb80: 0x3e00008  jr          $ra
    ctx->pc = 0x1EBB80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EBB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBB80u;
        // 0x1ebb84: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBB80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBB88u;
    // 0x1ebb88: 0x0  nop
    ctx->pc = 0x1ebb88u;
    // NOP
    // 0x1ebb8c: 0x0  nop
    ctx->pc = 0x1ebb8cu;
    // NOP
    ctx->pc = 0x1ebb90u;
}
