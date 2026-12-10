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

// Function: sub_002DBF10
// Address: 0x2dbf10 - 0x2dc000
void sub_002DBF10_0x2dbf10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DBF10_0x2dbf10");
#endif

    switch (ctx->pc) {
        case 0x2dbf2cu: goto label_2dbf2c;
        case 0x2dbf68u: goto label_2dbf68;
        case 0x2dbf88u: goto label_2dbf88;
        case 0x2dbf98u: goto label_2dbf98;
        case 0x2dbfa4u: goto label_2dbfa4;
        case 0x2dbfb0u: goto label_2dbfb0;
        case 0x2dbfbcu: goto label_2dbfbc;
        case 0x2dbfccu: goto label_2dbfcc;
        case 0x2dbfd4u: goto label_2dbfd4;
        case 0x2dbfdcu: goto label_2dbfdc;
        case 0x2dbfe4u: goto label_2dbfe4;
        default: break;
    }

    ctx->pc = 0x2dbf10u;

    // 0x2dbf10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2dbf10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2dbf14: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2dbf14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2dbf18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2dbf18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2dbf1c: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x2dbf1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2dbf20: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2dbf20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2dbf24: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2DBF24u;
    {
        const bool branch_taken_0x2dbf24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBF24u;
        // 0x2dbf28: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbf24) {
            ctx->pc = 0x2DBF48u;
            goto label_2dbf48;
        }
    }
    ctx->pc = 0x2DBF2Cu;
label_2dbf2c:
    // 0x2dbf2c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2dbf2cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2dbf30: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2dbf30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2dbf34: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2dbf34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2dbf38: 0x0  nop
    ctx->pc = 0x2dbf38u;
    // NOP
    // 0x2dbf3c: 0x0  nop
    ctx->pc = 0x2dbf3cu;
    // NOP
    // 0x2dbf40: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2DBF40u;
    {
        const bool branch_taken_0x2dbf40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dbf40) {
            ctx->pc = 0x2DBF2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dbf2c;
        }
    }
    ctx->pc = 0x2DBF48u;
label_2dbf48:
    // 0x2dbf48: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2dbf48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2dbf4c: 0xdc426158  ld          $v0, 0x6158($v0)
    ctx->pc = 0x2dbf4cu;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x396158u));
    // 0x2dbf50: 0xffa20028  sd          $v0, 0x28($sp)
    ctx->pc = 0x2dbf50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 2));
    // 0x2dbf54: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x2dbf54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2dbf58: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DBF58u;
    {
        const bool branch_taken_0x2dbf58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dbf58) {
            ctx->pc = 0x2DBF5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DBF58u;
            // 0x2dbf5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DBF68u;
            goto label_2dbf68;
        }
    }
    ctx->pc = 0x2DBF60u;
    // 0x2dbf60: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2DBF60u;
    {
        const bool branch_taken_0x2dbf60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBF60u;
        // 0x2dbf64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbf60) {
            ctx->pc = 0x2DBFE4u;
            goto label_2dbfe4;
        }
    }
    ctx->pc = 0x2DBF68u;
label_2dbf68:
    // 0x2dbf68: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2dbf68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dbf6c: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x2dbf6cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2dbf70: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x2dbf70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dbf74: 0xa2050002  sb          $a1, 0x2($s0)
    ctx->pc = 0x2dbf74u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x2dbf78: 0xa2060003  sb          $a2, 0x3($s0)
    ctx->pc = 0x2dbf78u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 6));
    // 0x2dbf7c: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x2dbf7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dbf80: 0xc07a034  jal         func_1E80D0
    ctx->pc = 0x2DBF80u;
    SET_GPR_U32(ctx, 31, 0x2DBF88u);
    ctx->pc = 0x2DBF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DBF80u;
    // 0x2dbf84: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E80D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E80D0u, 0x2DBF80u, 0x2DBF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBF88u;
label_2dbf88:
    // 0x2dbf88: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x2dbf88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x2dbf8c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2dbf8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2dbf90: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2DBF90u;
    SET_GPR_U32(ctx, 31, 0x2DBF98u);
    ctx->pc = 0x2DBF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DBF90u;
    // 0x2dbf94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2DBF90u, 0x2DBF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBF98u;
label_2dbf98:
    // 0x2dbf98: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2dbf98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2dbf9c: 0xc079f64  jal         func_1E7D90
    ctx->pc = 0x2DBF9Cu;
    SET_GPR_U32(ctx, 31, 0x2DBFA4u);
    ctx->pc = 0x2DBFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DBF9Cu;
    // 0x2dbfa0: 0x27a50028  addiu       $a1, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7D90u, 0x2DBF9Cu, 0x2DBFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBFA4u;
label_2dbfa4:
    // 0x2dbfa4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2dbfa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2dbfa8: 0xc081858  jal         func_206160
    ctx->pc = 0x2DBFA8u;
    SET_GPR_U32(ctx, 31, 0x2DBFB0u);
    ctx->pc = 0x2DBFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DBFA8u;
    // 0x2dbfac: 0x27a5003c  addiu       $a1, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2DBFA8u, 0x2DBFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBFB0u;
label_2dbfb0:
    // 0x2dbfb0: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2dbfb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2dbfb4: 0xc079fe0  jal         func_1E7F80
    ctx->pc = 0x2DBFB4u;
    SET_GPR_U32(ctx, 31, 0x2DBFBCu);
    ctx->pc = 0x2DBFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DBFB4u;
    // 0x2dbfb8: 0x27a5003c  addiu       $a1, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F80u, 0x2DBFB4u, 0x2DBFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBFBCu;
label_2dbfbc:
    // 0x2dbfbc: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x2dbfbcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2dbfc0: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x2dbfc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x2dbfc4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DBFC4u;
    {
        const bool branch_taken_0x2dbfc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dbfc4) {
            ctx->pc = 0x2DBFC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DBFC4u;
            // 0x2dbfc8: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DBFD4u;
            goto label_2dbfd4;
        }
    }
    ctx->pc = 0x2DBFCCu;
label_2dbfcc:
    // 0x2dbfcc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2DBFCCu;
    {
        const bool branch_taken_0x2dbfcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBFCCu;
        // 0x2dbfd0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbfcc) {
            ctx->pc = 0x2DBFE4u;
            goto label_2dbfe4;
        }
    }
    ctx->pc = 0x2DBFD4u;
label_2dbfd4:
    // 0x2dbfd4: 0xc079f9c  jal         func_1E7E70
    ctx->pc = 0x2DBFD4u;
    SET_GPR_U32(ctx, 31, 0x2DBFDCu);
    ctx->pc = 0x1E7E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7E70u, 0x2DBFD4u, 0x2DBFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBFDCu;
label_2dbfdc:
    // 0x2dbfdc: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x2DBFDCu;
    {
        const bool branch_taken_0x2dbfdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dbfdc) {
            ctx->pc = 0x2DBFCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dbfcc;
        }
    }
    ctx->pc = 0x2DBFE4u;
label_2dbfe4:
    // 0x2dbfe4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2dbfe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2dbfe8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2dbfe8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2dbfec: 0x3e00008  jr          $ra
    ctx->pc = 0x2DBFECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DBFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBFECu;
        // 0x2dbff0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DBFECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DBFF4u;
    // 0x2dbff4: 0x0  nop
    ctx->pc = 0x2dbff4u;
    // NOP
    // 0x2dbff8: 0x0  nop
    ctx->pc = 0x2dbff8u;
    // NOP
    // 0x2dbffc: 0x0  nop
    ctx->pc = 0x2dbffcu;
    // NOP
    ctx->pc = 0x2dc000u;
}
