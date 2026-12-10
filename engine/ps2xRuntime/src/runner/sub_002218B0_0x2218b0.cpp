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

// Function: sub_002218B0
// Address: 0x2218b0 - 0x221ab0
void sub_002218B0_0x2218b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002218B0_0x2218b0");
#endif

    switch (ctx->pc) {
        case 0x2218c0u: goto label_2218c0;
        case 0x2218c8u: goto label_2218c8;
        case 0x2218dcu: goto label_2218dc;
        case 0x2218f4u: goto label_2218f4;
        case 0x221908u: goto label_221908;
        case 0x221948u: goto label_221948;
        case 0x221950u: goto label_221950;
        case 0x221964u: goto label_221964;
        case 0x22197cu: goto label_22197c;
        case 0x2219c8u: goto label_2219c8;
        case 0x2219d0u: goto label_2219d0;
        case 0x2219e4u: goto label_2219e4;
        case 0x2219fcu: goto label_2219fc;
        case 0x221a48u: goto label_221a48;
        case 0x221a50u: goto label_221a50;
        case 0x221a64u: goto label_221a64;
        case 0x221a7cu: goto label_221a7c;
        default: break;
    }

    ctx->pc = 0x2218b0u;

    // 0x2218b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2218b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2218b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2218b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2218b8: 0xc088200  jal         func_220800
    ctx->pc = 0x2218B8u;
    SET_GPR_U32(ctx, 31, 0x2218C0u);
    ctx->pc = 0x2218BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2218B8u;
    // 0x2218bc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220800u, 0x2218B8u, 0x2218C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2218C0u;
label_2218c0:
    // 0x2218c0: 0xc08a010  jal         func_228040
    ctx->pc = 0x2218C0u;
    SET_GPR_U32(ctx, 31, 0x2218C8u);
    ctx->pc = 0x2218C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2218C0u;
    // 0x2218c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2218C0u, 0x2218C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2218C8u;
label_2218c8:
    // 0x2218c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2218c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2218cc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2218CCu;
    {
        const bool branch_taken_0x2218cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2218cc) {
            ctx->pc = 0x2218DCu;
            goto label_2218dc;
        }
    }
    ctx->pc = 0x2218D4u;
    // 0x2218d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2218D4u;
    {
        const bool branch_taken_0x2218d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2218D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2218D4u;
        // 0x2218d8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2218d4) {
            ctx->pc = 0x2218ECu;
            goto label_2218ec;
        }
    }
    ctx->pc = 0x2218DCu;
label_2218dc:
    // 0x2218dc: 0x52000003  beql        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2218DCu;
    {
        const bool branch_taken_0x2218dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2218dc) {
            ctx->pc = 0x2218E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2218DCu;
            // 0x2218e0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2218ECu;
            goto label_2218ec;
        }
    }
    ctx->pc = 0x2218E4u;
    // 0x2218e4: 0x3401a680  ori         $at, $zero, 0xA680
    ctx->pc = 0x2218e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42624);
    // 0x2218e8: 0x2018021  addu        $s0, $s0, $at
    ctx->pc = 0x2218e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
label_2218ec:
    // 0x2218ec: 0xc08a010  jal         func_228040
    ctx->pc = 0x2218ECu;
    SET_GPR_U32(ctx, 31, 0x2218F4u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2218ECu, 0x2218F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2218F4u;
label_2218f4:
    // 0x2218f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2218f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2218f8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2218F8u;
    {
        const bool branch_taken_0x2218f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2218f8) {
            ctx->pc = 0x221908u;
            goto label_221908;
        }
    }
    ctx->pc = 0x221900u;
    // 0x221900: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x221900u;
    {
        const bool branch_taken_0x221900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221900u;
        // 0x221904: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221900) {
            ctx->pc = 0x221914u;
            goto label_221914;
        }
    }
    ctx->pc = 0x221908u;
label_221908:
    // 0x221908: 0x56000002  bnel        $s0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x221908u;
    {
        const bool branch_taken_0x221908 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x221908) {
            ctx->pc = 0x22190Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221908u;
            // 0x22190c: 0x92020004  lbu         $v0, 0x4($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x221914u;
            goto label_221914;
        }
    }
    ctx->pc = 0x221910u;
    // 0x221910: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x221910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_221914:
    // 0x221914: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x221914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x221918: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x221918u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22191c: 0x3e00008  jr          $ra
    ctx->pc = 0x22191Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x221920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22191Cu;
        // 0x221920: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22191Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x221924u;
    // 0x221924: 0x0  nop
    ctx->pc = 0x221924u;
    // NOP
    // 0x221928: 0x0  nop
    ctx->pc = 0x221928u;
    // NOP
    // 0x22192c: 0x0  nop
    ctx->pc = 0x22192cu;
    // NOP
    // 0x221930: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x221930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x221934: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x221934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x221938: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x221938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22193c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22193cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221940: 0xc088200  jal         func_220800
    ctx->pc = 0x221940u;
    SET_GPR_U32(ctx, 31, 0x221948u);
    ctx->pc = 0x221944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221940u;
    // 0x221944: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220800u, 0x221940u, 0x221948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221948u;
label_221948:
    // 0x221948: 0xc08a010  jal         func_228040
    ctx->pc = 0x221948u;
    SET_GPR_U32(ctx, 31, 0x221950u);
    ctx->pc = 0x22194Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221948u;
    // 0x22194c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x221948u, 0x221950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221950u;
label_221950:
    // 0x221950: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x221950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221954: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x221954u;
    {
        const bool branch_taken_0x221954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x221954) {
            ctx->pc = 0x221964u;
            goto label_221964;
        }
    }
    ctx->pc = 0x22195Cu;
    // 0x22195c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x22195Cu;
    {
        const bool branch_taken_0x22195c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22195Cu;
        // 0x221960: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22195c) {
            ctx->pc = 0x221974u;
            goto label_221974;
        }
    }
    ctx->pc = 0x221964u;
label_221964:
    // 0x221964: 0x52000003  beql        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x221964u;
    {
        const bool branch_taken_0x221964 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x221964) {
            ctx->pc = 0x221968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221964u;
            // 0x221968: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x221974u;
            goto label_221974;
        }
    }
    ctx->pc = 0x22196Cu;
    // 0x22196c: 0x3401a680  ori         $at, $zero, 0xA680
    ctx->pc = 0x22196cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42624);
    // 0x221970: 0x2018021  addu        $s0, $s0, $at
    ctx->pc = 0x221970u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
label_221974:
    // 0x221974: 0xc08a010  jal         func_228040
    ctx->pc = 0x221974u;
    SET_GPR_U32(ctx, 31, 0x22197Cu);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x221974u, 0x22197Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22197Cu;
label_22197c:
    // 0x22197c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22197cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221980: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x221980u;
    {
        const bool branch_taken_0x221980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x221980) {
            ctx->pc = 0x221994u;
            goto label_221994;
        }
    }
    ctx->pc = 0x221988u;
    // 0x221988: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x221988u;
    {
        const bool branch_taken_0x221988 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x221988) {
            ctx->pc = 0x221994u;
            goto label_221994;
        }
    }
    ctx->pc = 0x221990u;
    // 0x221990: 0xa2110003  sb          $s1, 0x3($s0)
    ctx->pc = 0x221990u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 17));
label_221994:
    // 0x221994: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x221994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x221998: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x221998u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22199c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22199cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2219a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2219A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2219A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2219A0u;
        // 0x2219a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2219A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2219A8u;
    // 0x2219a8: 0x0  nop
    ctx->pc = 0x2219a8u;
    // NOP
    // 0x2219ac: 0x0  nop
    ctx->pc = 0x2219acu;
    // NOP
    // 0x2219b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2219b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2219b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2219b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2219b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2219b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2219bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2219bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2219c0: 0xc088200  jal         func_220800
    ctx->pc = 0x2219C0u;
    SET_GPR_U32(ctx, 31, 0x2219C8u);
    ctx->pc = 0x2219C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2219C0u;
    // 0x2219c4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220800u, 0x2219C0u, 0x2219C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2219C8u;
label_2219c8:
    // 0x2219c8: 0xc08a010  jal         func_228040
    ctx->pc = 0x2219C8u;
    SET_GPR_U32(ctx, 31, 0x2219D0u);
    ctx->pc = 0x2219CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2219C8u;
    // 0x2219cc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2219C8u, 0x2219D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2219D0u;
label_2219d0:
    // 0x2219d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2219d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2219d4: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2219D4u;
    {
        const bool branch_taken_0x2219d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2219d4) {
            ctx->pc = 0x2219E4u;
            goto label_2219e4;
        }
    }
    ctx->pc = 0x2219DCu;
    // 0x2219dc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2219DCu;
    {
        const bool branch_taken_0x2219dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2219E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2219DCu;
        // 0x2219e0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2219dc) {
            ctx->pc = 0x2219F4u;
            goto label_2219f4;
        }
    }
    ctx->pc = 0x2219E4u;
label_2219e4:
    // 0x2219e4: 0x52000003  beql        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2219E4u;
    {
        const bool branch_taken_0x2219e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2219e4) {
            ctx->pc = 0x2219E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2219E4u;
            // 0x2219e8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2219F4u;
            goto label_2219f4;
        }
    }
    ctx->pc = 0x2219ECu;
    // 0x2219ec: 0x3401a680  ori         $at, $zero, 0xA680
    ctx->pc = 0x2219ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42624);
    // 0x2219f0: 0x2018021  addu        $s0, $s0, $at
    ctx->pc = 0x2219f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
label_2219f4:
    // 0x2219f4: 0xc08a010  jal         func_228040
    ctx->pc = 0x2219F4u;
    SET_GPR_U32(ctx, 31, 0x2219FCu);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2219F4u, 0x2219FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2219FCu;
label_2219fc:
    // 0x2219fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2219fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221a00: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x221A00u;
    {
        const bool branch_taken_0x221a00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x221a00) {
            ctx->pc = 0x221A14u;
            goto label_221a14;
        }
    }
    ctx->pc = 0x221A08u;
    // 0x221a08: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x221A08u;
    {
        const bool branch_taken_0x221a08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x221a08) {
            ctx->pc = 0x221A14u;
            goto label_221a14;
        }
    }
    ctx->pc = 0x221A10u;
    // 0x221a10: 0xa2110002  sb          $s1, 0x2($s0)
    ctx->pc = 0x221a10u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 17));
label_221a14:
    // 0x221a14: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x221a14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x221a18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x221a18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x221a1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x221a1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x221a20: 0x3e00008  jr          $ra
    ctx->pc = 0x221A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x221A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221A20u;
        // 0x221a24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x221A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x221A28u;
    // 0x221a28: 0x0  nop
    ctx->pc = 0x221a28u;
    // NOP
    // 0x221a2c: 0x0  nop
    ctx->pc = 0x221a2cu;
    // NOP
    // 0x221a30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x221a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x221a34: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x221a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x221a38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x221a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x221a3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x221a3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221a40: 0xc088200  jal         func_220800
    ctx->pc = 0x221A40u;
    SET_GPR_U32(ctx, 31, 0x221A48u);
    ctx->pc = 0x221A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221A40u;
    // 0x221a44: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220800u, 0x221A40u, 0x221A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221A48u;
label_221a48:
    // 0x221a48: 0xc08a010  jal         func_228040
    ctx->pc = 0x221A48u;
    SET_GPR_U32(ctx, 31, 0x221A50u);
    ctx->pc = 0x221A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221A48u;
    // 0x221a4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x221A48u, 0x221A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221A50u;
label_221a50:
    // 0x221a50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x221a50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221a54: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x221A54u;
    {
        const bool branch_taken_0x221a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x221a54) {
            ctx->pc = 0x221A64u;
            goto label_221a64;
        }
    }
    ctx->pc = 0x221A5Cu;
    // 0x221a5c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x221A5Cu;
    {
        const bool branch_taken_0x221a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221A5Cu;
        // 0x221a60: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221a5c) {
            ctx->pc = 0x221A74u;
            goto label_221a74;
        }
    }
    ctx->pc = 0x221A64u;
label_221a64:
    // 0x221a64: 0x52000003  beql        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x221A64u;
    {
        const bool branch_taken_0x221a64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x221a64) {
            ctx->pc = 0x221A68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221A64u;
            // 0x221a68: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x221A74u;
            goto label_221a74;
        }
    }
    ctx->pc = 0x221A6Cu;
    // 0x221a6c: 0x3401a680  ori         $at, $zero, 0xA680
    ctx->pc = 0x221a6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42624);
    // 0x221a70: 0x2018021  addu        $s0, $s0, $at
    ctx->pc = 0x221a70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
label_221a74:
    // 0x221a74: 0xc08a010  jal         func_228040
    ctx->pc = 0x221A74u;
    SET_GPR_U32(ctx, 31, 0x221A7Cu);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x221A74u, 0x221A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221A7Cu;
label_221a7c:
    // 0x221a7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x221a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221a80: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x221A80u;
    {
        const bool branch_taken_0x221a80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x221a80) {
            ctx->pc = 0x221A94u;
            goto label_221a94;
        }
    }
    ctx->pc = 0x221A88u;
    // 0x221a88: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x221A88u;
    {
        const bool branch_taken_0x221a88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x221a88) {
            ctx->pc = 0x221A94u;
            goto label_221a94;
        }
    }
    ctx->pc = 0x221A90u;
    // 0x221a90: 0xa2110001  sb          $s1, 0x1($s0)
    ctx->pc = 0x221a90u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 17));
label_221a94:
    // 0x221a94: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x221a94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x221a98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x221a98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x221a9c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x221a9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x221aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x221AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x221AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221AA0u;
        // 0x221aa4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x221AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x221AA8u;
    // 0x221aa8: 0x0  nop
    ctx->pc = 0x221aa8u;
    // NOP
    // 0x221aac: 0x0  nop
    ctx->pc = 0x221aacu;
    // NOP
    ctx->pc = 0x221ab0u;
}
