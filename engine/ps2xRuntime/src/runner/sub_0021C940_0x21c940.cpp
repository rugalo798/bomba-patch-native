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

// Function: sub_0021C940
// Address: 0x21c940 - 0x21cb80
void sub_0021C940_0x21c940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021C940_0x21c940");
#endif

    switch (ctx->pc) {
        case 0x21c960u: goto label_21c960;
        case 0x21c968u: goto label_21c968;
        case 0x21c984u: goto label_21c984;
        case 0x21c98cu: goto label_21c98c;
        case 0x21c9d0u: goto label_21c9d0;
        case 0x21ca00u: goto label_21ca00;
        case 0x21ca2cu: goto label_21ca2c;
        case 0x21ca34u: goto label_21ca34;
        case 0x21ca50u: goto label_21ca50;
        case 0x21ca58u: goto label_21ca58;
        case 0x21ca6cu: goto label_21ca6c;
        case 0x21ca8cu: goto label_21ca8c;
        case 0x21caa4u: goto label_21caa4;
        case 0x21caacu: goto label_21caac;
        case 0x21cab4u: goto label_21cab4;
        case 0x21cb18u: goto label_21cb18;
        case 0x21cb20u: goto label_21cb20;
        case 0x21cb4cu: goto label_21cb4c;
        default: break;
    }

    ctx->pc = 0x21c940u;

    // 0x21c940: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x21c940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x21c944: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x21c944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x21c948: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21c948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21c94c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21c94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21c950: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x21c950u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c954: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21c954u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c958: 0xc08779c  jal         func_21DE70
    ctx->pc = 0x21C958u;
    SET_GPR_U32(ctx, 31, 0x21C960u);
    ctx->pc = 0x21C95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C958u;
    // 0x21c95c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DE70u, 0x21C958u, 0x21C960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C960u;
label_21c960:
    // 0x21c960: 0xc08a010  jal         func_228040
    ctx->pc = 0x21C960u;
    SET_GPR_U32(ctx, 31, 0x21C968u);
    ctx->pc = 0x21C964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C960u;
    // 0x21c964: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21C960u, 0x21C968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C968u;
label_21c968:
    // 0x21c968: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21c968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c96c: 0x5043001e  beql        $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x21C96Cu;
    {
        const bool branch_taken_0x21c96c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21c96c) {
            ctx->pc = 0x21C970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C96Cu;
            // 0x21c970: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C9E8u;
            goto label_21c9e8;
        }
    }
    ctx->pc = 0x21C974u;
    // 0x21c974: 0x5200001c  beql        $s0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x21C974u;
    {
        const bool branch_taken_0x21c974 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c974) {
            ctx->pc = 0x21C978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C974u;
            // 0x21c978: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C9E8u;
            goto label_21c9e8;
        }
    }
    ctx->pc = 0x21C97Cu;
    // 0x21c97c: 0xc08779c  jal         func_21DE70
    ctx->pc = 0x21C97Cu;
    SET_GPR_U32(ctx, 31, 0x21C984u);
    ctx->pc = 0x21C980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C97Cu;
    // 0x21c980: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DE70u, 0x21C97Cu, 0x21C984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C984u;
label_21c984:
    // 0x21c984: 0xc08a010  jal         func_228040
    ctx->pc = 0x21C984u;
    SET_GPR_U32(ctx, 31, 0x21C98Cu);
    ctx->pc = 0x21C988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C984u;
    // 0x21c988: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21C984u, 0x21C98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C98Cu;
label_21c98c:
    // 0x21c98c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21c98cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c990: 0x50430009  beql        $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x21C990u;
    {
        const bool branch_taken_0x21c990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21c990) {
            ctx->pc = 0x21C994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C990u;
            // 0x21c994: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C9B8u;
            goto label_21c9b8;
        }
    }
    ctx->pc = 0x21C998u;
    // 0x21c998: 0x52200007  beql        $s1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x21C998u;
    {
        const bool branch_taken_0x21c998 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c998) {
            ctx->pc = 0x21C99Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C998u;
            // 0x21c99c: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C9B8u;
            goto label_21c9b8;
        }
    }
    ctx->pc = 0x21C9A0u;
    // 0x21c9a0: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x21c9a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x21c9a4: 0x28410020  slti        $at, $v0, 0x20
    ctx->pc = 0x21c9a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21c9a8: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21C9A8u;
    {
        const bool branch_taken_0x21c9a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c9a8) {
            ctx->pc = 0x21C9ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C9A8u;
            // 0x21c9ac: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C9B8u;
            goto label_21c9b8;
        }
    }
    ctx->pc = 0x21C9B0u;
    // 0x21c9b0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x21c9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x21c9b4: 0x904204b1  lbu         $v0, 0x4B1($v0)
    ctx->pc = 0x21c9b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1201)));
label_21c9b8:
    // 0x21c9b8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21c9b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21c9bc: 0x28620020  slti        $v0, $v1, 0x20
    ctx->pc = 0x21c9bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21c9c0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21C9C0u;
    {
        const bool branch_taken_0x21c9c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c9c0) {
            ctx->pc = 0x21C9C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C9C0u;
            // 0x21c9c4: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C9D0u;
            goto label_21c9d0;
        }
    }
    ctx->pc = 0x21C9C8u;
    // 0x21c9c8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21C9C8u;
    {
        const bool branch_taken_0x21c9c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C9C8u;
        // 0x21c9cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c9c8) {
            ctx->pc = 0x21C9E8u;
            goto label_21c9e8;
        }
    }
    ctx->pc = 0x21C9D0u;
label_21c9d0:
    // 0x21c9d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21c9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21c9d4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21c9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21c9d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21c9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21c9dc: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21c9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21c9e0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x21c9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x21c9e4: 0x944201e4  lhu         $v0, 0x1E4($v0)
    ctx->pc = 0x21c9e4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 484)));
label_21c9e8:
    // 0x21c9e8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x21c9e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21c9ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21c9ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21c9f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21c9f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c9f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21c9f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c9f8: 0x3e00008  jr          $ra
    ctx->pc = 0x21C9F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21C9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C9F8u;
        // 0x21c9fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C9F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21CA00u;
label_21ca00:
    // 0x21ca00: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x21ca00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x21ca04: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x21ca04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x21ca08: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x21ca08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x21ca0c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x21ca0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x21ca10: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x21ca10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ca14: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21ca14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21ca18: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x21ca18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ca1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21ca1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21ca20: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x21ca20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ca24: 0xc08779c  jal         func_21DE70
    ctx->pc = 0x21CA24u;
    SET_GPR_U32(ctx, 31, 0x21CA2Cu);
    ctx->pc = 0x21CA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CA24u;
    // 0x21ca28: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DE70u, 0x21CA24u, 0x21CA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CA2Cu;
label_21ca2c:
    // 0x21ca2c: 0xc08a010  jal         func_228040
    ctx->pc = 0x21CA2Cu;
    SET_GPR_U32(ctx, 31, 0x21CA34u);
    ctx->pc = 0x21CA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CA2Cu;
    // 0x21ca30: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21CA2Cu, 0x21CA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CA34u;
label_21ca34:
    // 0x21ca34: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21ca34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ca38: 0x10430026  beq         $v0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x21CA38u;
    {
        const bool branch_taken_0x21ca38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21ca38) {
            ctx->pc = 0x21CAD4u;
            goto label_21cad4;
        }
    }
    ctx->pc = 0x21CA40u;
    // 0x21ca40: 0x12200024  beqz        $s1, . + 4 + (0x24 << 2)
    ctx->pc = 0x21CA40u;
    {
        const bool branch_taken_0x21ca40 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ca40) {
            ctx->pc = 0x21CAD4u;
            goto label_21cad4;
        }
    }
    ctx->pc = 0x21CA48u;
    // 0x21ca48: 0xc08779c  jal         func_21DE70
    ctx->pc = 0x21CA48u;
    SET_GPR_U32(ctx, 31, 0x21CA50u);
    ctx->pc = 0x21CA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CA48u;
    // 0x21ca4c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DE70u, 0x21CA48u, 0x21CA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CA50u;
label_21ca50:
    // 0x21ca50: 0xc08a010  jal         func_228040
    ctx->pc = 0x21CA50u;
    SET_GPR_U32(ctx, 31, 0x21CA58u);
    ctx->pc = 0x21CA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CA50u;
    // 0x21ca54: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21CA50u, 0x21CA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CA58u;
label_21ca58:
    // 0x21ca58: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21ca58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ca5c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21CA5Cu;
    {
        const bool branch_taken_0x21ca5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21ca5c) {
            ctx->pc = 0x21CA6Cu;
            goto label_21ca6c;
        }
    }
    ctx->pc = 0x21CA64u;
    // 0x21ca64: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x21CA64u;
    {
        const bool branch_taken_0x21ca64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21CA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CA64u;
        // 0x21ca68: 0x640300ff  daddiu      $v1, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ca64) {
            ctx->pc = 0x21CA8Cu;
            goto label_21ca8c;
        }
    }
    ctx->pc = 0x21CA6Cu;
label_21ca6c:
    // 0x21ca6c: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x21CA6Cu;
    {
        const bool branch_taken_0x21ca6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ca6c) {
            ctx->pc = 0x21CAA4u;
            goto label_21caa4;
        }
    }
    ctx->pc = 0x21CA74u;
    // 0x21ca74: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x21ca74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x21ca78: 0x28610020  slti        $at, $v1, 0x20
    ctx->pc = 0x21ca78u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21ca7c: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x21CA7Cu;
    {
        const bool branch_taken_0x21ca7c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ca7c) {
            ctx->pc = 0x21CAACu;
            goto label_21caac;
        }
    }
    ctx->pc = 0x21CA84u;
    // 0x21ca84: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x21ca84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x21ca88: 0x906304b1  lbu         $v1, 0x4B1($v1)
    ctx->pc = 0x21ca88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1201)));
label_21ca8c:
    // 0x21ca8c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21ca8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21ca90: 0x28830020  slti        $v1, $a0, 0x20
    ctx->pc = 0x21ca90u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21ca94: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x21CA94u;
    {
        const bool branch_taken_0x21ca94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ca94) {
            ctx->pc = 0x21CAB4u;
            goto label_21cab4;
        }
    }
    ctx->pc = 0x21CA9Cu;
    // 0x21ca9c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x21CA9Cu;
    {
        const bool branch_taken_0x21ca9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21CAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CA9Cu;
        // 0x21caa0: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ca9c) {
            ctx->pc = 0x21CAD8u;
            goto label_21cad8;
        }
    }
    ctx->pc = 0x21CAA4u;
label_21caa4:
    // 0x21caa4: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x21CAA4u;
    {
        const bool branch_taken_0x21caa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21CAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CAA4u;
        // 0x21caa8: 0x640300ff  daddiu      $v1, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21caa4) {
            ctx->pc = 0x21CA8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21ca8c;
        }
    }
    ctx->pc = 0x21CAACu;
label_21caac:
    // 0x21caac: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x21CAACu;
    {
        const bool branch_taken_0x21caac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21CAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CAACu;
        // 0x21cab0: 0x640300ff  daddiu      $v1, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21caac) {
            ctx->pc = 0x21CA8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21ca8c;
        }
    }
    ctx->pc = 0x21CAB4u;
label_21cab4:
    // 0x21cab4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x21cab4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x21cab8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21cab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21cabc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x21cabcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21cac0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21cac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21cac4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x21cac4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21cac8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x21cac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x21cacc: 0xa47201e4  sh          $s2, 0x1E4($v1)
    ctx->pc = 0x21caccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 484), (uint16_t)GPR_U32(ctx, 18));
    // 0x21cad0: 0xa07401e6  sb          $s4, 0x1E6($v1)
    ctx->pc = 0x21cad0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 486), (uint8_t)GPR_U32(ctx, 20));
label_21cad4:
    // 0x21cad4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x21cad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_21cad8:
    // 0x21cad8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x21cad8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21cadc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x21cadcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21cae0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21cae0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21cae4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21cae4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21cae8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21cae8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21caec: 0x3e00008  jr          $ra
    ctx->pc = 0x21CAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21CAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CAECu;
        // 0x21caf0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21CAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21CAF4u;
    // 0x21caf4: 0x0  nop
    ctx->pc = 0x21caf4u;
    // NOP
    // 0x21caf8: 0x0  nop
    ctx->pc = 0x21caf8u;
    // NOP
    // 0x21cafc: 0x0  nop
    ctx->pc = 0x21cafcu;
    // NOP
    // 0x21cb00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21cb00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21cb04: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21cb04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21cb08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21cb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21cb0c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x21cb0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cb10: 0xc08779c  jal         func_21DE70
    ctx->pc = 0x21CB10u;
    SET_GPR_U32(ctx, 31, 0x21CB18u);
    ctx->pc = 0x21CB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CB10u;
    // 0x21cb14: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DE70u, 0x21CB10u, 0x21CB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CB18u;
label_21cb18:
    // 0x21cb18: 0xc08a010  jal         func_228040
    ctx->pc = 0x21CB18u;
    SET_GPR_U32(ctx, 31, 0x21CB20u);
    ctx->pc = 0x21CB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CB18u;
    // 0x21cb1c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21CB18u, 0x21CB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CB20u;
label_21cb20:
    // 0x21cb20: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21cb20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21cb24: 0x5043000f  beql        $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x21CB24u;
    {
        const bool branch_taken_0x21cb24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21cb24) {
            ctx->pc = 0x21CB28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21CB24u;
            // 0x21cb28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21CB64u;
            goto label_21cb64;
        }
    }
    ctx->pc = 0x21CB2Cu;
    // 0x21cb2c: 0x5200000d  beql        $s0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x21CB2Cu;
    {
        const bool branch_taken_0x21cb2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cb2c) {
            ctx->pc = 0x21CB30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21CB2Cu;
            // 0x21cb30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21CB64u;
            goto label_21cb64;
        }
    }
    ctx->pc = 0x21CB34u;
    // 0x21cb34: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x21cb34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x21cb38: 0x28620020  slti        $v0, $v1, 0x20
    ctx->pc = 0x21cb38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21cb3c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21CB3Cu;
    {
        const bool branch_taken_0x21cb3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21cb3c) {
            ctx->pc = 0x21CB40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21CB3Cu;
            // 0x21cb40: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21CB4Cu;
            goto label_21cb4c;
        }
    }
    ctx->pc = 0x21CB44u;
    // 0x21cb44: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21CB44u;
    {
        const bool branch_taken_0x21cb44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21CB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CB44u;
        // 0x21cb48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21cb44) {
            ctx->pc = 0x21CB64u;
            goto label_21cb64;
        }
    }
    ctx->pc = 0x21CB4Cu;
label_21cb4c:
    // 0x21cb4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21cb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21cb50: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21cb50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21cb54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21cb54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21cb58: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21cb58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21cb5c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x21cb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x21cb60: 0x944201e4  lhu         $v0, 0x1E4($v0)
    ctx->pc = 0x21cb60u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 484)));
label_21cb64:
    // 0x21cb64: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21cb64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21cb68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21cb68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21cb6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21cb6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21cb70: 0x3e00008  jr          $ra
    ctx->pc = 0x21CB70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21CB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CB70u;
        // 0x21cb74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21CB70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21CB78u;
    // 0x21cb78: 0x0  nop
    ctx->pc = 0x21cb78u;
    // NOP
    // 0x21cb7c: 0x0  nop
    ctx->pc = 0x21cb7cu;
    // NOP
    ctx->pc = 0x21cb80u;
}
