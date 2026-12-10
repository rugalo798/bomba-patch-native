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

// Function: sub_0021CC00
// Address: 0x21cc00 - 0x21ce10
void sub_0021CC00_0x21cc00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021CC00_0x21cc00");
#endif

    switch (ctx->pc) {
        case 0x21cc74u: goto label_21cc74;
        case 0x21cc90u: goto label_21cc90;
        case 0x21cca4u: goto label_21cca4;
        case 0x21ccacu: goto label_21ccac;
        case 0x21ccbcu: goto label_21ccbc;
        case 0x21ccd0u: goto label_21ccd0;
        case 0x21ccd4u: goto label_21ccd4;
        case 0x21ccdcu: goto label_21ccdc;
        case 0x21cce4u: goto label_21cce4;
        case 0x21cd2cu: goto label_21cd2c;
        case 0x21cd34u: goto label_21cd34;
        case 0x21cd80u: goto label_21cd80;
        case 0x21cda8u: goto label_21cda8;
        case 0x21cdb0u: goto label_21cdb0;
        case 0x21cdc8u: goto label_21cdc8;
        case 0x21cdd8u: goto label_21cdd8;
        case 0x21cde0u: goto label_21cde0;
        case 0x21ce00u: goto label_21ce00;
        default: break;
    }

    ctx->pc = 0x21cc00u;

    // 0x21cc00: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x21cc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x21cc04: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x21cc04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x21cc08: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x21cc08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x21cc0c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x21cc0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x21cc10: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x21cc10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cc14: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21cc14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21cc18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21cc18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21cc1c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21cc1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21cc20: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21cc20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cc24: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x21cc24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x21cc28: 0x288300fc  slti        $v1, $a0, 0xFC
    ctx->pc = 0x21cc28u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x21cc2c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x21CC2Cu;
    {
        const bool branch_taken_0x21cc2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21CC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CC2Cu;
        // 0x21cc30: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21cc2c) {
            ctx->pc = 0x21CC40u;
            goto label_21cc40;
        }
    }
    ctx->pc = 0x21CC34u;
    // 0x21cc34: 0x2881010c  slti        $at, $a0, 0x10C
    ctx->pc = 0x21cc34u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)268) ? 1 : 0);
    // 0x21cc38: 0x14200069  bnez        $at, . + 4 + (0x69 << 2)
    ctx->pc = 0x21CC38u;
    {
        const bool branch_taken_0x21cc38 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21cc38) {
            ctx->pc = 0x21CDE0u;
            goto label_21cde0;
        }
    }
    ctx->pc = 0x21CC40u;
label_21cc40:
    // 0x21cc40: 0x288300ca  slti        $v1, $a0, 0xCA
    ctx->pc = 0x21cc40u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x21cc44: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x21CC44u;
    {
        const bool branch_taken_0x21cc44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21cc44) {
            ctx->pc = 0x21CC74u;
            goto label_21cc74;
        }
    }
    ctx->pc = 0x21CC4Cu;
    // 0x21cc4c: 0x288100db  slti        $at, $a0, 0xDB
    ctx->pc = 0x21cc4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)219) ? 1 : 0);
    // 0x21cc50: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x21CC50u;
    {
        const bool branch_taken_0x21cc50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cc50) {
            ctx->pc = 0x21CC74u;
            goto label_21cc74;
        }
    }
    ctx->pc = 0x21CC58u;
    // 0x21cc58: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x21cc58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x21cc5c: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x21cc5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x21cc60: 0x90631609  lbu         $v1, 0x1609($v1)
    ctx->pc = 0x21cc60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x21cc64: 0x10640050  beq         $v1, $a0, . + 4 + (0x50 << 2)
    ctx->pc = 0x21CC64u;
    {
        const bool branch_taken_0x21cc64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x21cc64) {
            ctx->pc = 0x21CDA8u;
            goto label_21cda8;
        }
    }
    ctx->pc = 0x21CC6Cu;
    // 0x21cc6c: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x21CC6Cu;
    {
        const bool branch_taken_0x21cc6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21CC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CC6Cu;
        // 0x21cc70: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21cc6c) {
            ctx->pc = 0x21CDE4u;
            goto label_21cde4;
        }
    }
    ctx->pc = 0x21CC74u;
label_21cc74:
    // 0x21cc74: 0x28810040  slti        $at, $a0, 0x40
    ctx->pc = 0x21cc74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x21cc78: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x21CC78u;
    {
        const bool branch_taken_0x21cc78 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cc78) {
            ctx->pc = 0x21CCACu;
            goto label_21ccac;
        }
    }
    ctx->pc = 0x21CC80u;
    // 0x21cc80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21cc80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cc84: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x21cc84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cc88: 0xc086afc  jal         func_21ABF0
    ctx->pc = 0x21CC88u;
    SET_GPR_U32(ctx, 31, 0x21CC90u);
    ctx->pc = 0x21CC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CC88u;
    // 0x21cc8c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21ABF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21ABF0u, 0x21CC88u, 0x21CC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CC90u;
label_21cc90:
    // 0x21cc90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21cc90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cc94: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x21cc94u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21cc98: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x21cc98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cc9c: 0xc086668  jal         func_2199A0
    ctx->pc = 0x21CC9Cu;
    SET_GPR_U32(ctx, 31, 0x21CCA4u);
    ctx->pc = 0x21CCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CC9Cu;
    // 0x21cca0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2199A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2199A0u, 0x21CC9Cu, 0x21CCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CCA4u;
label_21cca4:
    // 0x21cca4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x21CCA4u;
    {
        const bool branch_taken_0x21cca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21CCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CCA4u;
        // 0x21cca8: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21cca4) {
            ctx->pc = 0x21CCD4u;
            goto label_21ccd4;
        }
    }
    ctx->pc = 0x21CCACu;
label_21ccac:
    // 0x21ccac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21ccacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ccb0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x21ccb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ccb4: 0xc086afc  jal         func_21ABF0
    ctx->pc = 0x21CCB4u;
    SET_GPR_U32(ctx, 31, 0x21CCBCu);
    ctx->pc = 0x21CCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CCB4u;
    // 0x21ccb8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21ABF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21ABF0u, 0x21CCB4u, 0x21CCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CCBCu;
label_21ccbc:
    // 0x21ccbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21ccbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ccc0: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x21ccc0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21ccc4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x21ccc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ccc8: 0xc086668  jal         func_2199A0
    ctx->pc = 0x21CCC8u;
    SET_GPR_U32(ctx, 31, 0x21CCD0u);
    ctx->pc = 0x21CCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CCC8u;
    // 0x21cccc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2199A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2199A0u, 0x21CCC8u, 0x21CCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CCD0u;
label_21ccd0:
    // 0x21ccd0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x21ccd0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_21ccd4:
    // 0x21ccd4: 0xc08779c  jal         func_21DE70
    ctx->pc = 0x21CCD4u;
    SET_GPR_U32(ctx, 31, 0x21CCDCu);
    ctx->pc = 0x21CCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CCD4u;
    // 0x21ccd8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DE70u, 0x21CCD4u, 0x21CCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CCDCu;
label_21ccdc:
    // 0x21ccdc: 0xc08a010  jal         func_228040
    ctx->pc = 0x21CCDCu;
    SET_GPR_U32(ctx, 31, 0x21CCE4u);
    ctx->pc = 0x21CCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CCDCu;
    // 0x21cce0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21CCDCu, 0x21CCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CCE4u;
label_21cce4:
    // 0x21cce4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21cce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21cce8: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x21CCE8u;
    {
        const bool branch_taken_0x21cce8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21cce8) {
            ctx->pc = 0x21CD24u;
            goto label_21cd24;
        }
    }
    ctx->pc = 0x21CCF0u;
    // 0x21ccf0: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x21CCF0u;
    {
        const bool branch_taken_0x21ccf0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ccf0) {
            ctx->pc = 0x21CD24u;
            goto label_21cd24;
        }
    }
    ctx->pc = 0x21CCF8u;
    // 0x21ccf8: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x21ccf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x21ccfc: 0x28610020  slti        $at, $v1, 0x20
    ctx->pc = 0x21ccfcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21cd00: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x21CD00u;
    {
        const bool branch_taken_0x21cd00 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cd00) {
            ctx->pc = 0x21CD24u;
            goto label_21cd24;
        }
    }
    ctx->pc = 0x21CD08u;
    // 0x21cd08: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x21cd08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21cd0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21cd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21cd10: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21cd10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21cd14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21cd14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21cd18: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21cd18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21cd1c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x21cd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x21cd20: 0xa45201e4  sh          $s2, 0x1E4($v0)
    ctx->pc = 0x21cd20u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 484), (uint16_t)GPR_U32(ctx, 18));
label_21cd24:
    // 0x21cd24: 0xc08779c  jal         func_21DE70
    ctx->pc = 0x21CD24u;
    SET_GPR_U32(ctx, 31, 0x21CD2Cu);
    ctx->pc = 0x21CD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CD24u;
    // 0x21cd28: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DE70u, 0x21CD24u, 0x21CD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CD2Cu;
label_21cd2c:
    // 0x21cd2c: 0xc08a010  jal         func_228040
    ctx->pc = 0x21CD2Cu;
    SET_GPR_U32(ctx, 31, 0x21CD34u);
    ctx->pc = 0x21CD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CD2Cu;
    // 0x21cd30: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21CD2Cu, 0x21CD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CD34u;
label_21cd34:
    // 0x21cd34: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21cd34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21cd38: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x21CD38u;
    {
        const bool branch_taken_0x21cd38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21cd38) {
            ctx->pc = 0x21CD74u;
            goto label_21cd74;
        }
    }
    ctx->pc = 0x21CD40u;
    // 0x21cd40: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x21CD40u;
    {
        const bool branch_taken_0x21cd40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cd40) {
            ctx->pc = 0x21CD74u;
            goto label_21cd74;
        }
    }
    ctx->pc = 0x21CD48u;
    // 0x21cd48: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x21cd48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x21cd4c: 0x28610020  slti        $at, $v1, 0x20
    ctx->pc = 0x21cd4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21cd50: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x21CD50u;
    {
        const bool branch_taken_0x21cd50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cd50) {
            ctx->pc = 0x21CD74u;
            goto label_21cd74;
        }
    }
    ctx->pc = 0x21CD58u;
    // 0x21cd58: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x21cd58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21cd5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21cd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21cd60: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21cd60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21cd64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21cd64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21cd68: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21cd68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21cd6c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x21cd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x21cd70: 0xa05101e7  sb          $s1, 0x1E7($v0)
    ctx->pc = 0x21cd70u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 487), (uint8_t)GPR_U32(ctx, 17));
label_21cd74:
    // 0x21cd74: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x21cd74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cd78: 0xc086e78  jal         func_21B9E0
    ctx->pc = 0x21CD78u;
    SET_GPR_U32(ctx, 31, 0x21CD80u);
    ctx->pc = 0x21CD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CD78u;
    // 0x21cd7c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B9E0u, 0x21CD78u, 0x21CD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CD80u;
label_21cd80:
    // 0x21cd80: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x21CD80u;
    {
        const bool branch_taken_0x21cd80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cd80) {
            ctx->pc = 0x21CDE0u;
            goto label_21cde0;
        }
    }
    ctx->pc = 0x21CD88u;
    // 0x21cd88: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x21cd88u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21cd8c: 0x2403fff0  addiu       $v1, $zero, -0x10
    ctx->pc = 0x21cd8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x21cd90: 0x64040002  daddiu      $a0, $zero, 0x2
    ctx->pc = 0x21cd90u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
    // 0x21cd94: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x21cd94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x21cd98: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x21cd98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x21cd9c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x21cd9cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x21cda0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x21CDA0u;
    {
        const bool branch_taken_0x21cda0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cda0) {
            ctx->pc = 0x21CDE0u;
            goto label_21cde0;
        }
    }
    ctx->pc = 0x21CDA8u;
label_21cda8:
    // 0x21cda8: 0xc082324  jal         func_208C90
    ctx->pc = 0x21CDA8u;
    SET_GPR_U32(ctx, 31, 0x21CDB0u);
    ctx->pc = 0x208C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208C90u, 0x21CDA8u, 0x21CDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CDB0u;
label_21cdb0:
    // 0x21cdb0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21cdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21cdb4: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21CDB4u;
    {
        const bool branch_taken_0x21cdb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21cdb4) {
            ctx->pc = 0x21CDE0u;
            goto label_21cde0;
        }
    }
    ctx->pc = 0x21CDBCu;
    // 0x21cdbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21cdbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cdc0: 0xc2b38d0  jal         func_ACE340
    ctx->pc = 0x21CDC0u;
    SET_GPR_U32(ctx, 31, 0x21CDC8u);
    ctx->pc = 0x21CDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CDC0u;
    // 0x21cdc4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xACE340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xACE340u, 0x21CDC0u, 0x21CDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CDC8u;
label_21cdc8:
    // 0x21cdc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21cdc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cdcc: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x21cdccu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21cdd0: 0xc2b38b8  jal         func_ACE2E0
    ctx->pc = 0x21CDD0u;
    SET_GPR_U32(ctx, 31, 0x21CDD8u);
    ctx->pc = 0x21CDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CDD0u;
    // 0x21cdd4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xACE2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xACE2E0u, 0x21CDD0u, 0x21CDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CDD8u;
label_21cdd8:
    // 0x21cdd8: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
    ctx->pc = 0x21CDD8u;
    {
        const bool branch_taken_0x21cdd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21CDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CDD8u;
        // 0x21cddc: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21cdd8) {
            ctx->pc = 0x21CCD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21ccd4;
        }
    }
    ctx->pc = 0x21CDE0u;
label_21cde0:
    // 0x21cde0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x21cde0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_21cde4:
    // 0x21cde4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x21cde4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21cde8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x21cde8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21cdec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21cdecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21cdf0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21cdf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21cdf4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21cdf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21cdf8: 0x3e00008  jr          $ra
    ctx->pc = 0x21CDF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21CDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CDF8u;
        // 0x21cdfc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21CDF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21CE00u;
label_21ce00:
    // 0x21ce00: 0x3e00008  jr          $ra
    ctx->pc = 0x21CE00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21CE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CE00u;
        // 0x21ce04: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21CE00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21CE08u;
    // 0x21ce08: 0x0  nop
    ctx->pc = 0x21ce08u;
    // NOP
    // 0x21ce0c: 0x0  nop
    ctx->pc = 0x21ce0cu;
    // NOP
    ctx->pc = 0x21ce10u;
}
