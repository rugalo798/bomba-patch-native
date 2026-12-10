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

// Function: sub_0024D7C0
// Address: 0x24d7c0 - 0x24d9c0
void sub_0024D7C0_0x24d7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D7C0_0x24d7c0");
#endif

    switch (ctx->pc) {
        case 0x24d7dcu: goto label_24d7dc;
        case 0x24d7ecu: goto label_24d7ec;
        case 0x24d858u: goto label_24d858;
        case 0x24d860u: goto label_24d860;
        case 0x24d868u: goto label_24d868;
        case 0x24d8c4u: goto label_24d8c4;
        case 0x24d8ccu: goto label_24d8cc;
        case 0x24d944u: goto label_24d944;
        case 0x24d9a4u: goto label_24d9a4;
        default: break;
    }

    ctx->pc = 0x24d7c0u;

    // 0x24d7c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24d7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24d7c4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24d7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24d7c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24d7c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24d7cc: 0x2484c900  addiu       $a0, $a0, -0x3700
    ctx->pc = 0x24d7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953216));
    // 0x24d7d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24d7d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d7d4: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x24D7D4u;
    SET_GPR_U32(ctx, 31, 0x24D7DCu);
    ctx->pc = 0x24D7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D7D4u;
    // 0x24d7d8: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x24D7D4u, 0x24D7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D7DCu;
label_24d7dc:
    // 0x24d7dc: 0x3c050025  lui         $a1, 0x25
    ctx->pc = 0x24d7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)37 << 16));
    // 0x24d7e0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x24d7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24d7e4: 0xc094e7c  jal         func_2539F0
    ctx->pc = 0x24D7E4u;
    SET_GPR_U32(ctx, 31, 0x24D7ECu);
    ctx->pc = 0x24D7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D7E4u;
    // 0x24d7e8: 0x24a5d560  addiu       $a1, $a1, -0x2AA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539F0u, 0x24D7E4u, 0x24D7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D7ECu;
label_24d7ec:
    // 0x24d7ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24d7ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d7f0: 0x3e00008  jr          $ra
    ctx->pc = 0x24D7F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D7F0u;
        // 0x24d7f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D7F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D7F8u;
    // 0x24d7f8: 0x0  nop
    ctx->pc = 0x24d7f8u;
    // NOP
    // 0x24d7fc: 0x0  nop
    ctx->pc = 0x24d7fcu;
    // NOP
    // 0x24d800: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24d800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24d804: 0x3e00008  jr          $ra
    ctx->pc = 0x24D804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D804u;
        // 0x24d808: 0x9442c938  lhu         $v0, -0x36C8($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294953272)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D80Cu;
    // 0x24d80c: 0x0  nop
    ctx->pc = 0x24d80cu;
    // NOP
    // 0x24d810: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x24d810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24d814: 0x8094e70  j           func_2539C0
    ctx->pc = 0x24D814u;
    ctx->pc = 0x24D818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D814u;
    // 0x24d818: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539C0u;
    sub_002539C0_0x2539c0(rdram, ctx, runtime); return;
    ctx->pc = 0x24D81Cu;
    // 0x24d81c: 0x0  nop
    ctx->pc = 0x24d81cu;
    // NOP
    // 0x24d820: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24d820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24d824: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24d824u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24d828: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24d828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24d82c: 0x8c64c920  lw          $a0, -0x36E0($v1)
    ctx->pc = 0x24d82cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56C920u));
    // 0x24d830: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x24d830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24d834: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x24D834u;
    {
        const bool branch_taken_0x24d834 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24d834) {
            ctx->pc = 0x24D870u;
            goto label_24d870;
        }
    }
    ctx->pc = 0x24D83Cu;
    // 0x24d83c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24d83cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24d840: 0x50830009  beql        $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x24D840u;
    {
        const bool branch_taken_0x24d840 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24d840) {
            ctx->pc = 0x24D844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24D840u;
            // 0x24d844: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24D868u;
            goto label_24d868;
        }
    }
    ctx->pc = 0x24D848u;
    // 0x24d848: 0x50800003  beql        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x24D848u;
    {
        const bool branch_taken_0x24d848 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x24d848) {
            ctx->pc = 0x24D84Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24D848u;
            // 0x24d84c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24D858u;
            goto label_24d858;
        }
    }
    ctx->pc = 0x24D850u;
    // 0x24d850: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x24D850u;
    {
        const bool branch_taken_0x24d850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D850u;
        // 0x24d854: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d850) {
            ctx->pc = 0x24D874u;
            goto label_24d874;
        }
    }
    ctx->pc = 0x24D858u;
label_24d858:
    // 0x24d858: 0xc094e50  jal         func_253940
    ctx->pc = 0x24D858u;
    SET_GPR_U32(ctx, 31, 0x24D860u);
    ctx->pc = 0x253940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253940u, 0x24D858u, 0x24D860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D860u;
label_24d860:
    // 0x24d860: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x24D860u;
    {
        const bool branch_taken_0x24d860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24d860) {
            ctx->pc = 0x24D870u;
            goto label_24d870;
        }
    }
    ctx->pc = 0x24D868u;
label_24d868:
    // 0x24d868: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24d868u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24d86c: 0xac64c920  sw          $a0, -0x36E0($v1)
    ctx->pc = 0x24d86cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x56C920u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C920u, _value); } while (0);
label_24d870:
    // 0x24d870: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24d870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24d874:
    // 0x24d874: 0x3e00008  jr          $ra
    ctx->pc = 0x24D874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D874u;
        // 0x24d878: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D87Cu;
    // 0x24d87c: 0x0  nop
    ctx->pc = 0x24d87cu;
    // NOP
    // 0x24d880: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x24d880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24d884: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24d884u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24d888: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24d888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24d88c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24d88cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24d890: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24d890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24d894: 0x8c63c920  lw          $v1, -0x36E0($v1)
    ctx->pc = 0x24d894u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56C920u));
    // 0x24d898: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24d898u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d89c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x24d89cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24d8a0: 0x14640017  bne         $v1, $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x24D8A0u;
    {
        const bool branch_taken_0x24d8a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x24d8a0) {
            ctx->pc = 0x24D900u;
            goto label_24d900;
        }
    }
    ctx->pc = 0x24D8A8u;
    // 0x24d8a8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24d8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24d8ac: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x24d8acu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x24d8b0: 0x9063c93d  lbu         $v1, -0x36C3($v1)
    ctx->pc = 0x24d8b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x56C93Du));
    // 0x24d8b4: 0x14710003  bne         $v1, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24D8B4u;
    {
        const bool branch_taken_0x24d8b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x24d8b4) {
            ctx->pc = 0x24D8C4u;
            goto label_24d8c4;
        }
    }
    ctx->pc = 0x24D8BCu;
    // 0x24d8bc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x24D8BCu;
    {
        const bool branch_taken_0x24d8bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D8BCu;
        // 0x24d8c0: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d8bc) {
            ctx->pc = 0x24D904u;
            goto label_24d904;
        }
    }
    ctx->pc = 0x24D8C4u;
label_24d8c4:
    // 0x24d8c4: 0xc09543c  jal         func_2550F0
    ctx->pc = 0x24D8C4u;
    SET_GPR_U32(ctx, 31, 0x24D8CCu);
    ctx->pc = 0x24D8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D8C4u;
    // 0x24d8c8: 0x27a4003c  addiu       $a0, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2550F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2550F0u, 0x24D8C4u, 0x24D8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D8CCu;
label_24d8cc:
    // 0x24d8cc: 0x93a5003d  lbu         $a1, 0x3D($sp)
    ctx->pc = 0x24d8ccu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 61)));
    // 0x24d8d0: 0xb1082a  slt         $at, $a1, $s1
    ctx->pc = 0x24d8d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x24d8d4: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x24D8D4u;
    {
        const bool branch_taken_0x24d8d4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x24d8d4) {
            ctx->pc = 0x24D8ECu;
            goto label_24d8ec;
        }
    }
    ctx->pc = 0x24D8DCu;
    // 0x24d8dc: 0x93a3003c  lbu         $v1, 0x3C($sp)
    ctx->pc = 0x24d8dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x24d8e0: 0x223082a  slt         $at, $s1, $v1
    ctx->pc = 0x24d8e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x24d8e4: 0x201180a  movz        $v1, $s0, $at
    ctx->pc = 0x24d8e4u;
    if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
    // 0x24d8e8: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x24d8e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_24d8ec:
    // 0x24d8ec: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24d8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24d8f0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x24d8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24d8f4: 0xa065c93e  sb          $a1, -0x36C2($v1)
    ctx->pc = 0x24d8f4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x56C93Eu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56C93Eu, _value); } while (0);
    // 0x24d8f8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24d8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24d8fc: 0xac64c920  sw          $a0, -0x36E0($v1)
    ctx->pc = 0x24d8fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x56C920u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C920u, _value); } while (0);
label_24d900:
    // 0x24d900: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24d900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_24d904:
    // 0x24d904: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24d904u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24d908: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24d908u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d90c: 0x3e00008  jr          $ra
    ctx->pc = 0x24D90Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D90Cu;
        // 0x24d910: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D90Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D914u;
    // 0x24d914: 0x0  nop
    ctx->pc = 0x24d914u;
    // NOP
    // 0x24d918: 0x0  nop
    ctx->pc = 0x24d918u;
    // NOP
    // 0x24d91c: 0x0  nop
    ctx->pc = 0x24d91cu;
    // NOP
    // 0x24d920: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24d920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24d924: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24d924u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24d928: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24d928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24d92c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24d92cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24d930: 0x8c63c920  lw          $v1, -0x36E0($v1)
    ctx->pc = 0x24d930u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56C920u));
    // 0x24d934: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x24D934u;
    {
        const bool branch_taken_0x24d934 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x24D938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D934u;
        // 0x24d938: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d934) {
            ctx->pc = 0x24D97Cu;
            goto label_24d97c;
        }
    }
    ctx->pc = 0x24D93Cu;
    // 0x24d93c: 0xc09543c  jal         func_2550F0
    ctx->pc = 0x24D93Cu;
    SET_GPR_U32(ctx, 31, 0x24D944u);
    ctx->pc = 0x24D940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D93Cu;
    // 0x24d940: 0x27a4002c  addiu       $a0, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2550F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2550F0u, 0x24D93Cu, 0x24D944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D944u;
label_24d944:
    // 0x24d944: 0x93a5002d  lbu         $a1, 0x2D($sp)
    ctx->pc = 0x24d944u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 45)));
    // 0x24d948: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x24d948u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x24d94c: 0xa4082a  slt         $at, $a1, $a0
    ctx->pc = 0x24d94cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x24d950: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x24D950u;
    {
        const bool branch_taken_0x24d950 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x24d950) {
            ctx->pc = 0x24D968u;
            goto label_24d968;
        }
    }
    ctx->pc = 0x24D958u;
    // 0x24d958: 0x93a3002c  lbu         $v1, 0x2C($sp)
    ctx->pc = 0x24d958u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x24d95c: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x24d95cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x24d960: 0x201180a  movz        $v1, $s0, $at
    ctx->pc = 0x24d960u;
    if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
    // 0x24d964: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x24d964u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_24d968:
    // 0x24d968: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24d968u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24d96c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x24d96cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24d970: 0xa065c93d  sb          $a1, -0x36C3($v1)
    ctx->pc = 0x24d970u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x56C93Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56C93Du, _value); } while (0);
    // 0x24d974: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24d974u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24d978: 0xac64c920  sw          $a0, -0x36E0($v1)
    ctx->pc = 0x24d978u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x56C920u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C920u, _value); } while (0);
label_24d97c:
    // 0x24d97c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24d97cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24d980: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24d980u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d984: 0x3e00008  jr          $ra
    ctx->pc = 0x24D984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D984u;
        // 0x24d988: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D98Cu;
    // 0x24d98c: 0x0  nop
    ctx->pc = 0x24d98cu;
    // NOP
    // 0x24d990: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24d990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24d994: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x24d994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24d998: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24d998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24d99c: 0xc094e70  jal         func_2539C0
    ctx->pc = 0x24D99Cu;
    SET_GPR_U32(ctx, 31, 0x24D9A4u);
    ctx->pc = 0x24D9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D99Cu;
    // 0x24d9a0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539C0u, 0x24D99Cu, 0x24D9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D9A4u;
label_24d9a4:
    // 0x24d9a4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24d9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24d9a8: 0xac60c920  sw          $zero, -0x36E0($v1)
    ctx->pc = 0x24d9a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56C920u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C920u, _value); } while (0);
    // 0x24d9ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24d9acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d9b0: 0x3e00008  jr          $ra
    ctx->pc = 0x24D9B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D9B0u;
        // 0x24d9b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D9B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D9B8u;
    // 0x24d9b8: 0x0  nop
    ctx->pc = 0x24d9b8u;
    // NOP
    // 0x24d9bc: 0x0  nop
    ctx->pc = 0x24d9bcu;
    // NOP
    ctx->pc = 0x24d9c0u;
}
