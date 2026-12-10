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

// Function: sub_0022CA00
// Address: 0x22ca00 - 0x22cb40
void sub_0022CA00_0x22ca00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022CA00_0x22ca00");
#endif

    switch (ctx->pc) {
        case 0x22ca10u: goto label_22ca10;
        case 0x22ca18u: goto label_22ca18;
        case 0x22ca2cu: goto label_22ca2c;
        case 0x22ca3cu: goto label_22ca3c;
        case 0x22ca70u: goto label_22ca70;
        case 0x22ca84u: goto label_22ca84;
        case 0x22ca8cu: goto label_22ca8c;
        case 0x22caa4u: goto label_22caa4;
        case 0x22caacu: goto label_22caac;
        case 0x22cab4u: goto label_22cab4;
        case 0x22cad0u: goto label_22cad0;
        case 0x22caf8u: goto label_22caf8;
        case 0x22cb0cu: goto label_22cb0c;
        case 0x22cb18u: goto label_22cb18;
        default: break;
    }

    ctx->pc = 0x22ca00u;

    // 0x22ca00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22ca00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22ca04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22ca04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22ca08: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22CA08u;
    SET_GPR_U32(ctx, 31, 0x22CA10u);
    ctx->pc = 0x22CA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CA08u;
    // 0x22ca0c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22CA08u, 0x22CA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CA10u;
label_22ca10:
    // 0x22ca10: 0xc08a010  jal         func_228040
    ctx->pc = 0x22CA10u;
    SET_GPR_U32(ctx, 31, 0x22CA18u);
    ctx->pc = 0x22CA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CA10u;
    // 0x22ca14: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22CA10u, 0x22CA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CA18u;
label_22ca18:
    // 0x22ca18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22ca18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ca1c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22CA1Cu;
    {
        const bool branch_taken_0x22ca1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22ca1c) {
            ctx->pc = 0x22CA2Cu;
            goto label_22ca2c;
        }
    }
    ctx->pc = 0x22CA24u;
    // 0x22ca24: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x22CA24u;
    {
        const bool branch_taken_0x22ca24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CA24u;
        // 0x22ca28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ca24) {
            ctx->pc = 0x22CA3Cu;
            goto label_22ca3c;
        }
    }
    ctx->pc = 0x22CA2Cu;
label_22ca2c:
    // 0x22ca2c: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x22CA2Cu;
    {
        const bool branch_taken_0x22ca2c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x22ca2c) {
            ctx->pc = 0x22CA30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CA2Cu;
            // 0x22ca30: 0x920216f1  lbu         $v0, 0x16F1($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5873)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CA3Cu;
            goto label_22ca3c;
        }
    }
    ctx->pc = 0x22CA34u;
    // 0x22ca34: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x22CA34u;
    {
        const bool branch_taken_0x22ca34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CA34u;
        // 0x22ca38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ca34) {
            ctx->pc = 0x22CA3Cu;
            goto label_22ca3c;
        }
    }
    ctx->pc = 0x22CA3Cu;
label_22ca3c:
    // 0x22ca3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22ca3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22ca40: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22ca40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22ca44: 0x3e00008  jr          $ra
    ctx->pc = 0x22CA44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22CA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CA44u;
        // 0x22ca48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CA44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22CA4Cu;
    // 0x22ca4c: 0x0  nop
    ctx->pc = 0x22ca4cu;
    // NOP
    // 0x22ca50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x22ca50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x22ca54: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x22ca54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x22ca58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22ca58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22ca5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22ca5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22ca60: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22ca60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22ca64: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22ca64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ca68: 0xc08a010  jal         func_228040
    ctx->pc = 0x22CA68u;
    SET_GPR_U32(ctx, 31, 0x22CA70u);
    ctx->pc = 0x22CA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CA68u;
    // 0x22ca6c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22CA68u, 0x22CA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CA70u;
label_22ca70:
    // 0x22ca70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22ca70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ca74: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22CA74u;
    {
        const bool branch_taken_0x22ca74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22ca74) {
            ctx->pc = 0x22CA78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CA74u;
            // 0x22ca78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CA84u;
            goto label_22ca84;
        }
    }
    ctx->pc = 0x22CA7Cu;
    // 0x22ca7c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x22CA7Cu;
    {
        const bool branch_taken_0x22ca7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CA7Cu;
        // 0x22ca80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ca7c) {
            ctx->pc = 0x22CB20u;
            goto label_22cb20;
        }
    }
    ctx->pc = 0x22CA84u;
label_22ca84:
    // 0x22ca84: 0xc088314  jal         func_220C50
    ctx->pc = 0x22CA84u;
    SET_GPR_U32(ctx, 31, 0x22CA8Cu);
    ctx->pc = 0x22CA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CA84u;
    // 0x22ca88: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220C50u, 0x22CA84u, 0x22CA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CA8Cu;
label_22ca8c:
    // 0x22ca8c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x22ca8cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22ca90: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x22ca90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x22ca94: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22CA94u;
    {
        const bool branch_taken_0x22ca94 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x22ca94) {
            ctx->pc = 0x22CAA4u;
            goto label_22caa4;
        }
    }
    ctx->pc = 0x22CA9Cu;
    // 0x22ca9c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x22CA9Cu;
    {
        const bool branch_taken_0x22ca9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CA9Cu;
        // 0x22caa0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ca9c) {
            ctx->pc = 0x22CB20u;
            goto label_22cb20;
        }
    }
    ctx->pc = 0x22CAA4u;
label_22caa4:
    // 0x22caa4: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22CAA4u;
    SET_GPR_U32(ctx, 31, 0x22CAACu);
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22CAA4u, 0x22CAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CAACu;
label_22caac:
    // 0x22caac: 0xc08a010  jal         func_228040
    ctx->pc = 0x22CAACu;
    SET_GPR_U32(ctx, 31, 0x22CAB4u);
    ctx->pc = 0x22CAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CAACu;
    // 0x22cab0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22CAACu, 0x22CAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CAB4u;
label_22cab4:
    // 0x22cab4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22cab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22cab8: 0x50430019  beql        $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x22CAB8u;
    {
        const bool branch_taken_0x22cab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22cab8) {
            ctx->pc = 0x22CABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CAB8u;
            // 0x22cabc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CB20u;
            goto label_22cb20;
        }
    }
    ctx->pc = 0x22CAC0u;
    // 0x22cac0: 0x52000017  beql        $s0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x22CAC0u;
    {
        const bool branch_taken_0x22cac0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22cac0) {
            ctx->pc = 0x22CAC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CAC0u;
            // 0x22cac4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CB20u;
            goto label_22cb20;
        }
    }
    ctx->pc = 0x22CAC8u;
    // 0x22cac8: 0xc08af3c  jal         func_22BCF0
    ctx->pc = 0x22CAC8u;
    SET_GPR_U32(ctx, 31, 0x22CAD0u);
    ctx->pc = 0x22CACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CAC8u;
    // 0x22cacc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BCF0u, 0x22CAC8u, 0x22CAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CAD0u;
label_22cad0:
    // 0x22cad0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22cad0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22cad4: 0x26113cd6  addiu       $s1, $s0, 0x3CD6
    ctx->pc = 0x22cad4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 15574));
    // 0x22cad8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x22cad8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22cadc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22cadcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22cae0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22cae0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22cae4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x22cae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x22cae8: 0x90424aba  lbu         $v0, 0x4ABA($v0)
    ctx->pc = 0x22cae8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19130)));
    // 0x22caec: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x22caecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x22caf0: 0xc08a010  jal         func_228040
    ctx->pc = 0x22CAF0u;
    SET_GPR_U32(ctx, 31, 0x22CAF8u);
    ctx->pc = 0x22CAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CAF0u;
    // 0x22caf4: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22CAF0u, 0x22CAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CAF8u;
label_22caf8:
    // 0x22caf8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22caf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22cafc: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22CAFCu;
    {
        const bool branch_taken_0x22cafc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22cafc) {
            ctx->pc = 0x22CB00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CAFCu;
            // 0x22cb00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CB0Cu;
            goto label_22cb0c;
        }
    }
    ctx->pc = 0x22CB04u;
    // 0x22cb04: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x22CB04u;
    {
        const bool branch_taken_0x22cb04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CB04u;
        // 0x22cb08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cb04) {
            ctx->pc = 0x22CB1Cu;
            goto label_22cb1c;
        }
    }
    ctx->pc = 0x22CB0Cu;
label_22cb0c:
    // 0x22cb0c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x22cb0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cb10: 0xc08a4e4  jal         func_229390
    ctx->pc = 0x22CB10u;
    SET_GPR_U32(ctx, 31, 0x22CB18u);
    ctx->pc = 0x22CB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CB10u;
    // 0x22cb14: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229390u, 0x22CB10u, 0x22CB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CB18u;
label_22cb18:
    // 0x22cb18: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x22cb18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_22cb1c:
    // 0x22cb1c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22cb1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_22cb20:
    // 0x22cb20: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x22cb20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22cb24: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22cb24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22cb28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22cb28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22cb2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22cb2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22cb30: 0x3e00008  jr          $ra
    ctx->pc = 0x22CB30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22CB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CB30u;
        // 0x22cb34: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CB30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22CB38u;
    // 0x22cb38: 0x0  nop
    ctx->pc = 0x22cb38u;
    // NOP
    // 0x22cb3c: 0x0  nop
    ctx->pc = 0x22cb3cu;
    // NOP
    ctx->pc = 0x22cb40u;
}
