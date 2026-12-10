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

// Function: sub_0015AB18
// Address: 0x15ab18 - 0x15ac50
void sub_0015AB18_0x15ab18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015AB18_0x15ab18");
#endif

    switch (ctx->pc) {
        case 0x15ab80u: goto label_15ab80;
        case 0x15ab94u: goto label_15ab94;
        case 0x15abb0u: goto label_15abb0;
        case 0x15abc0u: goto label_15abc0;
        case 0x15abd4u: goto label_15abd4;
        case 0x15abe8u: goto label_15abe8;
        case 0x15ac00u: goto label_15ac00;
        case 0x15ac0cu: goto label_15ac0c;
        default: break;
    }

    ctx->pc = 0x15ab18u;

    // 0x15ab18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x15ab18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x15ab1c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15ab1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15ab20: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15ab20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15ab24: 0x2446e168  addiu       $a2, $v0, -0x1E98
    ctx->pc = 0x15ab24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959464));
    // 0x15ab28: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15ab28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15ab2c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15ab2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x15ab30: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x15ab30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x15ab34: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x15ab34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x15ab38: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x15ab38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x15ab3c: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x15ab3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x15ab40: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x15ab40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x15ab44: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x15ab44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x15ab48: 0xdcc30000  ld          $v1, 0x0($a2)
    ctx->pc = 0x15ab48u;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x35E168u));
    // 0x15ab4c: 0x14600032  bnez        $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x15AB4Cu;
    {
        const bool branch_taken_0x15ab4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x15AB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AB4Cu;
        // 0x15ab50: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ab4c) {
            ctx->pc = 0x15AC18u;
            goto label_15ac18;
        }
    }
    ctx->pc = 0x15AB54u;
    // 0x15ab54: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15ab54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15ab58: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15ab58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x15ab5c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x15ab5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x15ab60: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x15ab60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x15ab64: 0x2454e0f0  addiu       $s4, $v0, -0x1F10
    ctx->pc = 0x15ab64u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959344));
    // 0x15ab68: 0x2473e0c4  addiu       $s3, $v1, -0x1F3C
    ctx->pc = 0x15ab68u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959300));
    // 0x15ab6c: 0x2492e0b4  addiu       $s2, $a0, -0x1F4C
    ctx->pc = 0x15ab6cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959284));
    // 0x15ab70: 0x24b7e198  addiu       $s7, $a1, -0x1E68
    ctx->pc = 0x15ab70u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959512));
    // 0x15ab74: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x15ab74u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ab78: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x15ab78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15ab7c: 0x3c150036  lui         $s5, 0x36
    ctx->pc = 0x15ab7cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)54 << 16));
label_15ab80:
    // 0x15ab80: 0xde820000  ld          $v0, 0x0($s4)
    ctx->pc = 0x15ab80u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x15ab84: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x15ab84u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
    // 0x15ab88: 0xfe820000  sd          $v0, 0x0($s4)
    ctx->pc = 0x15ab88u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 2));
    // 0x15ab8c: 0xc05d51a  jal         func_175468
    ctx->pc = 0x15AB8Cu;
    SET_GPR_U32(ctx, 31, 0x15AB94u);
    ctx->pc = 0x15AB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AB8Cu;
    // 0x15ab90: 0xae710000  sw          $s1, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175468u, 0x15AB8Cu, 0x15AB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AB94u;
label_15ab94:
    // 0x15ab94: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x15ab94u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x15ab98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x15ab98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ab9c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x15ab9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x15aba0: 0x14510003  bne         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x15ABA0u;
    {
        const bool branch_taken_0x15aba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x15aba0) {
            ctx->pc = 0x15ABB0u;
            goto label_15abb0;
        }
    }
    ctx->pc = 0x15ABA8u;
    // 0x15aba8: 0xc056b72  jal         func_15ADC8
    ctx->pc = 0x15ABA8u;
    SET_GPR_U32(ctx, 31, 0x15ABB0u);
    ctx->pc = 0x15ABACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15ABA8u;
    // 0x15abac: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15ADC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15ADC8u, 0x15ABA8u, 0x15ABB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15ABB0u;
label_15abb0:
    // 0x15abb0: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x15ABB0u;
    {
        const bool branch_taken_0x15abb0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x15abb0) {
            ctx->pc = 0x15AC0Cu;
            goto label_15ac0c;
        }
    }
    ctx->pc = 0x15ABB8u;
    // 0x15abb8: 0xc056ca0  jal         func_15B280
    ctx->pc = 0x15ABB8u;
    SET_GPR_U32(ctx, 31, 0x15ABC0u);
    ctx->pc = 0x15B280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B280u, 0x15ABB8u, 0x15ABC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15ABC0u;
label_15abc0:
    // 0x15abc0: 0x14510009  bne         $v0, $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x15ABC0u;
    {
        const bool branch_taken_0x15abc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x15ABC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ABC0u;
        // 0x15abc4: 0x26b0e120  addiu       $s0, $s5, -0x1EE0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4294959392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15abc0) {
            ctx->pc = 0x15ABE8u;
            goto label_15abe8;
        }
    }
    ctx->pc = 0x15ABC8u;
    // 0x15abc8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x15abc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15abcc: 0xc056b78  jal         func_15ADE0
    ctx->pc = 0x15ABCCu;
    SET_GPR_U32(ctx, 31, 0x15ABD4u);
    ctx->pc = 0x15ADE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15ADE0u, 0x15ABCCu, 0x15ABD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15ABD4u;
label_15abd4:
    // 0x15abd4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x15abd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15abd8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x15ABD8u;
    {
        const bool branch_taken_0x15abd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x15abd8) {
            ctx->pc = 0x15ABE8u;
            goto label_15abe8;
        }
    }
    ctx->pc = 0x15ABE0u;
    // 0x15abe0: 0xc056b5e  jal         func_15AD78
    ctx->pc = 0x15ABE0u;
    SET_GPR_U32(ctx, 31, 0x15ABE8u);
    ctx->pc = 0x15ABE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15ABE0u;
    // 0x15abe4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AD78u, 0x15ABE0u, 0x15ABE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15ABE8u;
label_15abe8:
    // 0x15abe8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x15abe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x15abec: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x15abecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15abf0: 0x10500004  beq         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x15ABF0u;
    {
        const bool branch_taken_0x15abf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x15abf0) {
            ctx->pc = 0x15AC04u;
            goto label_15ac04;
        }
    }
    ctx->pc = 0x15ABF8u;
    // 0x15abf8: 0xc057090  jal         func_15C240
    ctx->pc = 0x15ABF8u;
    SET_GPR_U32(ctx, 31, 0x15AC00u);
    ctx->pc = 0x15C240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C240u, 0x15ABF8u, 0x15AC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AC00u;
label_15ac00:
    // 0x15ac00: 0xaef00000  sw          $s0, 0x0($s7)
    ctx->pc = 0x15ac00u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 16));
label_15ac04:
    // 0x15ac04: 0xc056b72  jal         func_15ADC8
    ctx->pc = 0x15AC04u;
    SET_GPR_U32(ctx, 31, 0x15AC0Cu);
    ctx->pc = 0x15ADC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15ADC8u, 0x15AC04u, 0x15AC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AC0Cu;
label_15ac0c:
    // 0x15ac0c: 0xdec20000  ld          $v0, 0x0($s6)
    ctx->pc = 0x15ac0cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x15ac10: 0x1040ffdb  beqz        $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x15AC10u;
    {
        const bool branch_taken_0x15ac10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15AC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AC10u;
        // 0x15ac14: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ac10) {
            ctx->pc = 0x15AB80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15ab80;
        }
    }
    ctx->pc = 0x15AC18u;
label_15ac18:
    // 0x15ac18: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15ac18u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15ac1c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15ac1cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15ac20: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15ac20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15ac24: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15ac24u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15ac28: 0x2442e170  addiu       $v0, $v0, -0x1E90
    ctx->pc = 0x15ac28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959472));
    // 0x15ac2c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x15ac2cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15ac30: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x15ac30u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15ac34: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x15ac34u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15ac38: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x15ac38u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15ac3c: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x15ac3cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15ac40: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x15ac40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15ac44: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x15ac44u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
    // 0x15ac48: 0x8041468  j           func_1051A0
    ctx->pc = 0x15AC48u;
    ctx->pc = 0x15AC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AC48u;
    // 0x15ac4c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051A0u;
    sub_001051A0_0x1051a0(rdram, ctx, runtime); return;
    ctx->pc = 0x15AC50u;
}
