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

// Function: sub_0016AEB8
// Address: 0x16aeb8 - 0x16b048
void sub_0016AEB8_0x16aeb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016AEB8_0x16aeb8");
#endif

    switch (ctx->pc) {
        case 0x16af08u: goto label_16af08;
        case 0x16af3cu: goto label_16af3c;
        case 0x16af44u: goto label_16af44;
        case 0x16af48u: goto label_16af48;
        case 0x16af50u: goto label_16af50;
        case 0x16af60u: goto label_16af60;
        case 0x16af68u: goto label_16af68;
        case 0x16af74u: goto label_16af74;
        case 0x16af8cu: goto label_16af8c;
        case 0x16afacu: goto label_16afac;
        case 0x16afc8u: goto label_16afc8;
        case 0x16afd8u: goto label_16afd8;
        case 0x16aff8u: goto label_16aff8;
        case 0x16b014u: goto label_16b014;
        default: break;
    }

    ctx->pc = 0x16aeb8u;

    // 0x16aeb8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x16aeb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x16aebc: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x16aebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
    // 0x16aec0: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x16aec0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16aec4: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x16aec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
    // 0x16aec8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x16aec8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16aecc: 0xffb50068  sd          $s5, 0x68($sp)
    ctx->pc = 0x16aeccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 21));
    // 0x16aed0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x16aed0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16aed4: 0xffb70078  sd          $s7, 0x78($sp)
    ctx->pc = 0x16aed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 23));
    // 0x16aed8: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x16aed8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16aedc: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x16aedcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x16aee0: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x16aee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
    // 0x16aee4: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x16aee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
    // 0x16aee8: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x16aee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
    // 0x16aeec: 0xffbe0080  sd          $fp, 0x80($sp)
    ctx->pc = 0x16aeecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 30));
    // 0x16aef0: 0xffbf0088  sd          $ra, 0x88($sp)
    ctx->pc = 0x16aef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 31));
    // 0x16aef4: 0x1ac0003c  blez        $s6, . + 4 + (0x3C << 2)
    ctx->pc = 0x16AEF4u;
    {
        const bool branch_taken_0x16aef4 = (GPR_S64(ctx, 22) <= 0);
        ctx->pc = 0x16AEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AEF4u;
        // 0x16aef8: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16aef4) {
            ctx->pc = 0x16AFE8u;
            goto label_16afe8;
        }
    }
    ctx->pc = 0x16AEFCu;
    // 0x16aefc: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16aefcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16af00: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x16af00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16af04: 0x245e9980  addiu       $fp, $v0, -0x6680
    ctx->pc = 0x16af04u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941056));
label_16af08:
    // 0x16af08: 0x8fc2000c  lw          $v0, 0xC($fp)
    ctx->pc = 0x16af08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x16af0c: 0x8fc30008  lw          $v1, 0x8($fp)
    ctx->pc = 0x16af0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x16af10: 0x542018  mult        $a0, $v0, $s4
    ctx->pc = 0x16af10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x16af14: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x16af14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x16af18: 0x941021  addu        $v0, $a0, $s4
    ctx->pc = 0x16af18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x16af1c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x16af1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x16af20: 0x2a38821  addu        $s1, $s5, $v1
    ctx->pc = 0x16af20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x16af24: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x16af24u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x16af28: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x16AF28u;
    {
        const bool branch_taken_0x16af28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16AF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AF28u;
        // 0x16af2c: 0x3c130037  lui         $s3, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16af28) {
            ctx->pc = 0x16AFD8u;
            goto label_16afd8;
        }
    }
    ctx->pc = 0x16AF30u;
    // 0x16af30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16af30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16af34: 0xc05aa72  jal         func_16A9C8
    ctx->pc = 0x16AF34u;
    SET_GPR_U32(ctx, 31, 0x16AF3Cu);
    ctx->pc = 0x16AF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AF34u;
    // 0x16af38: 0x26659aa8  addiu       $a1, $s3, -0x6558 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294941352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A9C8u, 0x16AF34u, 0x16AF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AF3Cu;
label_16af3c:
    // 0x16af3c: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16AF3Cu;
    SET_GPR_U32(ctx, 31, 0x16AF44u);
    ctx->pc = 0x16AF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AF3Cu;
    // 0x16af40: 0x34049400  ori         $a0, $zero, 0x9400 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)37888);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16AF3Cu, 0x16AF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AF44u;
label_16af44:
    // 0x16af44: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x16af44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16af48:
    // 0x16af48: 0xc044f5e  jal         func_113D78
    ctx->pc = 0x16AF48u;
    SET_GPR_U32(ctx, 31, 0x16AF50u);
    ctx->pc = 0x16AF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AF48u;
    // 0x16af4c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113D78u, 0x16AF48u, 0x16AF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AF50u;
label_16af50:
    // 0x16af50: 0x1050fffd  beq         $v0, $s0, . + 4 + (-0x3 << 2)
    ctx->pc = 0x16AF50u;
    {
        const bool branch_taken_0x16af50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x16af50) {
            ctx->pc = 0x16AF48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16af48;
        }
    }
    ctx->pc = 0x16AF58u;
    // 0x16af58: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16AF58u;
    SET_GPR_U32(ctx, 31, 0x16AF60u);
    ctx->pc = 0x16AF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AF58u;
    // 0x16af5c: 0x34049401  ori         $a0, $zero, 0x9401 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)37889);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16AF58u, 0x16AF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AF60u;
label_16af60:
    // 0x16af60: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16AF60u;
    SET_GPR_U32(ctx, 31, 0x16AF68u);
    ctx->pc = 0x16AF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AF60u;
    // 0x16af64: 0x34049500  ori         $a0, $zero, 0x9500 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)38144);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16AF60u, 0x16AF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AF68u;
label_16af68:
    // 0x16af68: 0x26659aa8  addiu       $a1, $s3, -0x6558
    ctx->pc = 0x16af68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294941352));
    // 0x16af6c: 0xc05a77c  jal         func_169DF0
    ctx->pc = 0x16AF6Cu;
    SET_GPR_U32(ctx, 31, 0x16AF74u);
    ctx->pc = 0x16AF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AF6Cu;
    // 0x16af70: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169DF0u, 0x16AF6Cu, 0x16AF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AF74u;
label_16af74:
    // 0x16af74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16af74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16af78: 0x5443000f  bnel        $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x16AF78u;
    {
        const bool branch_taken_0x16af78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x16af78) {
            ctx->pc = 0x16AF7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16AF78u;
            // 0x16af7c: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16AFB8u;
            goto label_16afb8;
        }
    }
    ctx->pc = 0x16AF80u;
    // 0x16af80: 0x34049501  ori         $a0, $zero, 0x9501
    ctx->pc = 0x16af80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)38145);
    // 0x16af84: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16AF84u;
    SET_GPR_U32(ctx, 31, 0x16AF8Cu);
    ctx->pc = 0x16AF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AF84u;
    // 0x16af88: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16AF84u, 0x16AF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AF8Cu;
label_16af8c:
    // 0x16af8c: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x16af8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x16af90: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x16af90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16af94: 0x2444c8d8  addiu       $a0, $v0, -0x3728
    ctx->pc = 0x16af94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953176));
    // 0x16af98: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x16af98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x16af9c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x16af9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16afa0: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x16afa0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x16afa4: 0xc057106  jal         func_15C418
    ctx->pc = 0x16AFA4u;
    SET_GPR_U32(ctx, 31, 0x16AFACu);
    ctx->pc = 0x16AFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AFA4u;
    // 0x16afa8: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C418u, 0x16AFA4u, 0x16AFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AFACu;
label_16afac:
    // 0x16afac: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x16AFACu;
    {
        const bool branch_taken_0x16afac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16AFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AFACu;
        // 0x16afb0: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16afac) {
            ctx->pc = 0x16AFDCu;
            goto label_16afdc;
        }
    }
    ctx->pc = 0x16AFB4u;
    // 0x16afb4: 0x0  nop
    ctx->pc = 0x16afb4u;
    // NOP
label_16afb8:
    // 0x16afb8: 0x34049502  ori         $a0, $zero, 0x9502
    ctx->pc = 0x16afb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)38146);
    // 0x16afbc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x16afbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x16afc0: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16AFC0u;
    SET_GPR_U32(ctx, 31, 0x16AFC8u);
    ctx->pc = 0x16AFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AFC0u;
    // 0x16afc4: 0xafa30030  sw          $v1, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16AFC0u, 0x16AFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AFC8u;
label_16afc8:
    // 0x16afc8: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x16afc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x16afcc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x16afccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16afd0: 0xc057106  jal         func_15C418
    ctx->pc = 0x16AFD0u;
    SET_GPR_U32(ctx, 31, 0x16AFD8u);
    ctx->pc = 0x16AFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AFD0u;
    // 0x16afd4: 0x2444c8f0  addiu       $a0, $v0, -0x3710 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C418u, 0x16AFD0u, 0x16AFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AFD8u;
label_16afd8:
    // 0x16afd8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x16afd8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_16afdc:
    // 0x16afdc: 0x296102a  slt         $v0, $s4, $s6
    ctx->pc = 0x16afdcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x16afe0: 0x1440ffc9  bnez        $v0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x16AFE0u;
    {
        const bool branch_taken_0x16afe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16AFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AFE0u;
        // 0x16afe4: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16afe0) {
            ctx->pc = 0x16AF08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16af08;
        }
    }
    ctx->pc = 0x16AFE8u;
label_16afe8:
    // 0x16afe8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16afe8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16afec: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x16afecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16aff0: 0xc057106  jal         func_15C418
    ctx->pc = 0x16AFF0u;
    SET_GPR_U32(ctx, 31, 0x16AFF8u);
    ctx->pc = 0x16AFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AFF0u;
    // 0x16aff4: 0x2484c908  addiu       $a0, $a0, -0x36F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C418u, 0x16AFF0u, 0x16AFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AFF8u;
label_16aff8:
    // 0x16aff8: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x16aff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16affc: 0x18600006  blez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x16AFFCu;
    {
        const bool branch_taken_0x16affc = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x16B000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AFFCu;
        // 0x16b000: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16affc) {
            ctx->pc = 0x16B018u;
            goto label_16b018;
        }
    }
    ctx->pc = 0x16B004u;
    // 0x16b004: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16b004u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16b008: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x16b008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x16b00c: 0xc057124  jal         func_15C490
    ctx->pc = 0x16B00Cu;
    SET_GPR_U32(ctx, 31, 0x16B014u);
    ctx->pc = 0x16B010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B00Cu;
    // 0x16b010: 0x2484c920  addiu       $a0, $a0, -0x36E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x16B00Cu, 0x16B014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B014u;
label_16b014:
    // 0x16b014: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x16b014u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_16b018:
    // 0x16b018: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x16b018u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16b01c: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x16b01cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x16b020: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x16b020u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16b024: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x16b024u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x16b028: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x16b028u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x16b02c: 0xdfb50068  ld          $s5, 0x68($sp)
    ctx->pc = 0x16b02cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x16b030: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x16b030u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x16b034: 0xdfb70078  ld          $s7, 0x78($sp)
    ctx->pc = 0x16b034u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x16b038: 0xdfbe0080  ld          $fp, 0x80($sp)
    ctx->pc = 0x16b038u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16b03c: 0xdfbf0088  ld          $ra, 0x88($sp)
    ctx->pc = 0x16b03cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x16b040: 0x3e00008  jr          $ra
    ctx->pc = 0x16B040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16B044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B040u;
        // 0x16b044: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16B048u;
}
