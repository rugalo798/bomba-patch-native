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

// Function: sub_001CEBB0
// Address: 0x1cebb0 - 0x1ced10
void sub_001CEBB0_0x1cebb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CEBB0_0x1cebb0");
#endif

    switch (ctx->pc) {
        case 0x1cebfcu: goto label_1cebfc;
        case 0x1cec10u: goto label_1cec10;
        case 0x1cec1cu: goto label_1cec1c;
        case 0x1cec3cu: goto label_1cec3c;
        case 0x1cec64u: goto label_1cec64;
        case 0x1cec8cu: goto label_1cec8c;
        case 0x1cec9cu: goto label_1cec9c;
        case 0x1ceca8u: goto label_1ceca8;
        case 0x1cecb4u: goto label_1cecb4;
        case 0x1cecc4u: goto label_1cecc4;
        case 0x1cecd8u: goto label_1cecd8;
        case 0x1cece4u: goto label_1cece4;
        default: break;
    }

    ctx->pc = 0x1cebb0u;

    // 0x1cebb0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1cebb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1cebb4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1cebb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1cebb8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1cebb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1cebbc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1cebbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1cebc0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1cebc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1cebc4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cebc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1cebc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cebc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cebcc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cebccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cebd0: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x1cebd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x1cebd4: 0x8c850034  lw          $a1, 0x34($a0)
    ctx->pc = 0x1cebd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x1cebd8: 0x8c910048  lw          $s1, 0x48($a0)
    ctx->pc = 0x1cebd8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x1cebdc: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1cebdcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1cebe0: 0x8cb4001c  lw          $s4, 0x1C($a1)
    ctx->pc = 0x1cebe0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x1cebe4: 0x1060003f  beqz        $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x1CEBE4u;
    {
        const bool branch_taken_0x1cebe4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEBE4u;
        // 0x1cebe8: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cebe4) {
            ctx->pc = 0x1CECE4u;
            goto label_1cece4;
        }
    }
    ctx->pc = 0x1CEBECu;
    // 0x1cebec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1cebecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cebf0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1cebf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1cebf4: 0xc077210  jal         func_1DC840
    ctx->pc = 0x1CEBF4u;
    SET_GPR_U32(ctx, 31, 0x1CEBFCu);
    ctx->pc = 0x1CEBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEBF4u;
    // 0x1cebf8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC840u, 0x1CEBF4u, 0x1CEBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEBFCu;
label_1cebfc:
    // 0x1cebfc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1cebfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1cec00: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1cec00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cec04: 0xdc46a5e8  ld          $a2, -0x5A18($v0)
    ctx->pc = 0x1cec04u;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x50A5E8u));
    // 0x1cec08: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1CEC08u;
    SET_GPR_U32(ctx, 31, 0x1CEC10u);
    ctx->pc = 0x1CEC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEC08u;
    // 0x1cec0c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1CEC08u, 0x1CEC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEC10u;
label_1cec10:
    // 0x1cec10: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1cec10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cec14: 0xc0771fc  jal         func_1DC7F0
    ctx->pc = 0x1CEC14u;
    SET_GPR_U32(ctx, 31, 0x1CEC1Cu);
    ctx->pc = 0x1CEC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEC14u;
    // 0x1cec18: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC7F0u, 0x1CEC14u, 0x1CEC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEC1Cu;
label_1cec1c:
    // 0x1cec1c: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x1cec1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x1cec20: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1CEC20u;
    {
        const bool branch_taken_0x1cec20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cec20) {
            ctx->pc = 0x1CEC80u;
            goto label_1cec80;
        }
    }
    ctx->pc = 0x1CEC28u;
    // 0x1cec28: 0x8e320008  lw          $s2, 0x8($s1)
    ctx->pc = 0x1cec28u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1cec2c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cec2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cec30: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cec30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cec34: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x1CEC34u;
    {
        const bool branch_taken_0x1cec34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEC34u;
        // 0x1cec38: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cec34) {
            ctx->pc = 0x1CEC80u;
            goto label_1cec80;
        }
    }
    ctx->pc = 0x1CEC3Cu;
label_1cec3c:
    // 0x1cec3c: 0x8ea2002c  lw          $v0, 0x2C($s5)
    ctx->pc = 0x1cec3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 44)));
    // 0x1cec40: 0x86430000  lh          $v1, 0x0($s2)
    ctx->pc = 0x1cec40u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1cec44: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x1cec44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x1cec48: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1cec48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1cec4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cec4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cec50: 0x8c500004  lw          $s0, 0x4($v0)
    ctx->pc = 0x1cec50u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1cec54: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x1cec54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1cec58: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x1cec58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1cec5c: 0xc04d034  jal         func_1340D0
    ctx->pc = 0x1CEC5Cu;
    SET_GPR_U32(ctx, 31, 0x1CEC64u);
    ctx->pc = 0x1CEC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEC5Cu;
    // 0x1cec60: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1340D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1340D0u, 0x1CEC5Cu, 0x1CEC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEC64u;
label_1cec64:
    // 0x1cec64: 0xfe020010  sd          $v0, 0x10($s0)
    ctx->pc = 0x1cec64u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 2));
    // 0x1cec68: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1cec68u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1cec6c: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x1cec6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x1cec70: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x1cec70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cec74: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1CEC74u;
    {
        const bool branch_taken_0x1cec74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CEC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEC74u;
        // 0x1cec78: 0x26520002  addiu       $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cec74) {
            ctx->pc = 0x1CEC3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cec3c;
        }
    }
    ctx->pc = 0x1CEC7Cu;
    // 0x1cec7c: 0x0  nop
    ctx->pc = 0x1cec7cu;
    // NOP
label_1cec80:
    // 0x1cec80: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1cec80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cec84: 0xc040d4e  jal         func_103538
    ctx->pc = 0x1CEC84u;
    SET_GPR_U32(ctx, 31, 0x1CEC8Cu);
    ctx->pc = 0x1CEC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEC84u;
    // 0x1cec88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103538u, 0x1CEC84u, 0x1CEC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEC8Cu;
label_1cec8c:
    // 0x1cec8c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1cec8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cec90: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1cec90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1cec94: 0xc077210  jal         func_1DC840
    ctx->pc = 0x1CEC94u;
    SET_GPR_U32(ctx, 31, 0x1CEC9Cu);
    ctx->pc = 0x1CEC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEC94u;
    // 0x1cec98: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC840u, 0x1CEC94u, 0x1CEC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEC9Cu;
label_1cec9c:
    // 0x1cec9c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1cec9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ceca0: 0xc073b44  jal         func_1CED10
    ctx->pc = 0x1CECA0u;
    SET_GPR_U32(ctx, 31, 0x1CECA8u);
    ctx->pc = 0x1CECA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CECA0u;
    // 0x1ceca4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CED10u, 0x1CECA0u, 0x1CECA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CECA8u;
label_1ceca8:
    // 0x1ceca8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1ceca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cecac: 0xc0771fc  jal         func_1DC7F0
    ctx->pc = 0x1CECACu;
    SET_GPR_U32(ctx, 31, 0x1CECB4u);
    ctx->pc = 0x1CECB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CECACu;
    // 0x1cecb0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC7F0u, 0x1CECACu, 0x1CECB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CECB4u;
label_1cecb4:
    // 0x1cecb4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1cecb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cecb8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1cecb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1cecbc: 0xc077210  jal         func_1DC840
    ctx->pc = 0x1CECBCu;
    SET_GPR_U32(ctx, 31, 0x1CECC4u);
    ctx->pc = 0x1CECC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CECBCu;
    // 0x1cecc0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC840u, 0x1CECBCu, 0x1CECC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CECC4u;
label_1cecc4:
    // 0x1cecc4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1cecc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1cecc8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1cecc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ceccc: 0xdc46ab50  ld          $a2, -0x54B0($v0)
    ctx->pc = 0x1cecccu;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x50AB50u));
    // 0x1cecd0: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1CECD0u;
    SET_GPR_U32(ctx, 31, 0x1CECD8u);
    ctx->pc = 0x1CECD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CECD0u;
    // 0x1cecd4: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1CECD0u, 0x1CECD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CECD8u;
label_1cecd8:
    // 0x1cecd8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1cecd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cecdc: 0xc0771fc  jal         func_1DC7F0
    ctx->pc = 0x1CECDCu;
    SET_GPR_U32(ctx, 31, 0x1CECE4u);
    ctx->pc = 0x1CECE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CECDCu;
    // 0x1cece0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC7F0u, 0x1CECDCu, 0x1CECE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CECE4u;
label_1cece4:
    // 0x1cece4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1cece4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1cece8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1cece8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1cecec: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1cececu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cecf0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1cecf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cecf4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cecf4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cecf8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cecf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cecfc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cecfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ced00: 0x3e00008  jr          $ra
    ctx->pc = 0x1CED00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CED04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CED00u;
        // 0x1ced04: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CED00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CED08u;
    // 0x1ced08: 0x0  nop
    ctx->pc = 0x1ced08u;
    // NOP
    // 0x1ced0c: 0x0  nop
    ctx->pc = 0x1ced0cu;
    // NOP
    ctx->pc = 0x1ced10u;
}
