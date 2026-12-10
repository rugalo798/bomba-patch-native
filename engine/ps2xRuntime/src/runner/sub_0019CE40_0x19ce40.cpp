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

// Function: sub_0019CE40
// Address: 0x19ce40 - 0x19d1d0
void sub_0019CE40_0x19ce40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019CE40_0x19ce40");
#endif

    switch (ctx->pc) {
        case 0x19ce7cu: goto label_19ce7c;
        case 0x19ce84u: goto label_19ce84;
        case 0x19ce9cu: goto label_19ce9c;
        case 0x19ceacu: goto label_19ceac;
        case 0x19cec4u: goto label_19cec4;
        case 0x19ced4u: goto label_19ced4;
        case 0x19cef0u: goto label_19cef0;
        case 0x19cf14u: goto label_19cf14;
        case 0x19cf24u: goto label_19cf24;
        case 0x19cf48u: goto label_19cf48;
        case 0x19cf6cu: goto label_19cf6c;
        case 0x19cfa8u: goto label_19cfa8;
        case 0x19cfb0u: goto label_19cfb0;
        case 0x19cfd0u: goto label_19cfd0;
        case 0x19cff4u: goto label_19cff4;
        case 0x19d008u: goto label_19d008;
        case 0x19d010u: goto label_19d010;
        case 0x19d030u: goto label_19d030;
        case 0x19d054u: goto label_19d054;
        case 0x19d068u: goto label_19d068;
        case 0x19d070u: goto label_19d070;
        case 0x19d090u: goto label_19d090;
        case 0x19d0b4u: goto label_19d0b4;
        case 0x19d0c8u: goto label_19d0c8;
        case 0x19d0d0u: goto label_19d0d0;
        case 0x19d0f0u: goto label_19d0f0;
        case 0x19d118u: goto label_19d118;
        case 0x19d130u: goto label_19d130;
        case 0x19d138u: goto label_19d138;
        case 0x19d150u: goto label_19d150;
        case 0x19d170u: goto label_19d170;
        case 0x19d194u: goto label_19d194;
        case 0x19d19cu: goto label_19d19c;
        case 0x19d1b8u: goto label_19d1b8;
        default: break;
    }

    ctx->pc = 0x19ce40u;

    // 0x19ce40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19ce40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x19ce44: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19ce44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19ce48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19ce48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19ce4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19ce4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19ce50: 0x8442fdf4  lh          $v0, -0x20C($v0)
    ctx->pc = 0x19ce50u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x4FFDF4u));
    // 0x19ce54: 0x2c41000a  sltiu       $at, $v0, 0xA
    ctx->pc = 0x19ce54u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x19ce58: 0x102000d5  beqz        $at, . + 4 + (0xD5 << 2)
    ctx->pc = 0x19CE58u;
    {
        const bool branch_taken_0x19ce58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ce58) {
            ctx->pc = 0x19D1B0u;
            goto label_19d1b0;
        }
    }
    ctx->pc = 0x19CE60u;
    // 0x19ce60: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x19ce60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x19ce64: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19ce64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x19ce68: 0x2463ec60  addiu       $v1, $v1, -0x13A0
    ctx->pc = 0x19ce68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962272));
    // 0x19ce6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19ce6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19ce70: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x19ce70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19ce74: 0x400008  jr          $v0
    ctx->pc = 0x19CE74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x19CE7Cu: goto label_19ce7c;
            case 0x19CF14u: goto label_19cf14;
            case 0x19CF6Cu: goto label_19cf6c;
            case 0x19CFF4u: goto label_19cff4;
            case 0x19D054u: goto label_19d054;
            case 0x19D0B4u: goto label_19d0b4;
            case 0x19D110u: goto label_19d110;
            case 0x19D130u: goto label_19d130;
            case 0x19D194u: goto label_19d194;
            case 0x19D1B8u: goto label_19d1b8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CE74u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x19CE7Cu;
label_19ce7c:
    // 0x19ce7c: 0xc0712f8  jal         func_1C4BE0
    ctx->pc = 0x19CE7Cu;
    SET_GPR_U32(ctx, 31, 0x19CE84u);
    ctx->pc = 0x1C4BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4BE0u, 0x19CE7Cu, 0x19CE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CE84u;
label_19ce84:
    // 0x19ce84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19ce84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ce88: 0x24054266  addiu       $a1, $zero, 0x4266
    ctx->pc = 0x19ce88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16998));
    // 0x19ce8c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x19ce8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19ce90: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x19ce90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x19ce94: 0xc053298  jal         func_14CA60
    ctx->pc = 0x19CE94u;
    SET_GPR_U32(ctx, 31, 0x19CE9Cu);
    ctx->pc = 0x19CE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CE94u;
    // 0x19ce98: 0x24080030  addiu       $t0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x19CE94u, 0x19CE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CE9Cu;
label_19ce9c:
    // 0x19ce9c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19ce9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19cea0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19cea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cea4: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x19CEA4u;
    SET_GPR_U32(ctx, 31, 0x19CEACu);
    ctx->pc = 0x19CEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CEA4u;
    // 0x19cea8: 0xac62fdd8  sw          $v0, -0x228($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294966744), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x19CEA4u, 0x19CEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CEACu;
label_19ceac:
    // 0x19ceac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19ceacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ceb0: 0x24054267  addiu       $a1, $zero, 0x4267
    ctx->pc = 0x19ceb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16999));
    // 0x19ceb4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x19ceb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19ceb8: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x19ceb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x19cebc: 0xc053298  jal         func_14CA60
    ctx->pc = 0x19CEBCu;
    SET_GPR_U32(ctx, 31, 0x19CEC4u);
    ctx->pc = 0x19CEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CEBCu;
    // 0x19cec0: 0x24080030  addiu       $t0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x19CEBCu, 0x19CEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CEC4u;
label_19cec4:
    // 0x19cec4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19cec4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19cec8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19cec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cecc: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x19CECCu;
    SET_GPR_U32(ctx, 31, 0x19CED4u);
    ctx->pc = 0x19CED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CECCu;
    // 0x19ced0: 0xac62fddc  sw          $v0, -0x224($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294966748), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x19CECCu, 0x19CED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CED4u;
label_19ced4:
    // 0x19ced4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x19ced4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x19ced8: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x19ced8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x19cedc: 0x24a5d910  addiu       $a1, $a1, -0x26F0
    ctx->pc = 0x19cedcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957328));
    // 0x19cee0: 0x3444230e  ori         $a0, $v0, 0x230E
    ctx->pc = 0x19cee0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8974);
    // 0x19cee4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19cee4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cee8: 0xc05eb8c  jal         func_17AE30
    ctx->pc = 0x19CEE8u;
    SET_GPR_U32(ctx, 31, 0x19CEF0u);
    ctx->pc = 0x19CEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CEE8u;
    // 0x19ceec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AE30u, 0x19CEE8u, 0x19CEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CEF0u;
label_19cef0:
    // 0x19cef0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19cef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19cef4: 0x1443fff7  bne         $v0, $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x19CEF4u;
    {
        const bool branch_taken_0x19cef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x19cef4) {
            ctx->pc = 0x19CED4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19ced4;
        }
    }
    ctx->pc = 0x19CEFCu;
    // 0x19cefc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19cefcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19cf00: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19cf00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19cf04: 0x8463fdf4  lh          $v1, -0x20C($v1)
    ctx->pc = 0x19cf04u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x4FFDF4u));
    // 0x19cf08: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x19cf08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x19cf0c: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x19CF0Cu;
    {
        const bool branch_taken_0x19cf0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CF0Cu;
        // 0x19cf10: 0xa443fdf4  sh          $v1, -0x20C($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 4294966772), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cf0c) {
            ctx->pc = 0x19D1B0u;
            goto label_19d1b0;
        }
    }
    ctx->pc = 0x19CF14u;
label_19cf14:
    // 0x19cf14: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19cf14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19cf18: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x19cf18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x19cf1c: 0xac40f9e4  sw          $zero, -0x61C($v0)
    ctx->pc = 0x19cf1cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF9E4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9E4u, _value); } while (0);
    // 0x19cf20: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x19cf20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
label_19cf24:
    // 0x19cf24: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x19cf24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x19cf28: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x19cf28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x19cf2c: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x19cf2cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x19cf30: 0x24a5e440  addiu       $a1, $a1, -0x1BC0
    ctx->pc = 0x19cf30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960192));
    // 0x19cf34: 0x34441931  ori         $a0, $v0, 0x1931
    ctx->pc = 0x19cf34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6449);
    // 0x19cf38: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x19cf38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x19cf3c: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x19cf3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x19cf40: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x19CF40u;
    SET_GPR_U32(ctx, 31, 0x19CF48u);
    ctx->pc = 0x19CF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CF40u;
    // 0x19cf44: 0x2508fde0  addiu       $t0, $t0, -0x220 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x19CF40u, 0x19CF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CF48u;
label_19cf48:
    // 0x19cf48: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19cf48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19cf4c: 0x1443fff5  bne         $v0, $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x19CF4Cu;
    {
        const bool branch_taken_0x19cf4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x19cf4c) {
            ctx->pc = 0x19CF24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19cf24;
        }
    }
    ctx->pc = 0x19CF54u;
    // 0x19cf54: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19cf54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19cf58: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19cf58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19cf5c: 0x8463fdf4  lh          $v1, -0x20C($v1)
    ctx->pc = 0x19cf5cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x4FFDF4u));
    // 0x19cf60: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x19cf60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x19cf64: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x19CF64u;
    {
        const bool branch_taken_0x19cf64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CF64u;
        // 0x19cf68: 0xa443fdf4  sh          $v1, -0x20C($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 4294966772), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cf64) {
            ctx->pc = 0x19D1B0u;
            goto label_19d1b0;
        }
    }
    ctx->pc = 0x19CF6Cu;
label_19cf6c:
    // 0x19cf6c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19cf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19cf70: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x19cf70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x19cf74: 0xac40f9e8  sw          $zero, -0x618($v0)
    ctx->pc = 0x19cf74u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF9E8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9E8u, _value); } while (0);
    // 0x19cf78: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19cf78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19cf7c: 0xac40f9ec  sw          $zero, -0x614($v0)
    ctx->pc = 0x19cf7cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF9ECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9ECu, _value); } while (0);
    // 0x19cf80: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19cf80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19cf84: 0xac40f9f0  sw          $zero, -0x610($v0)
    ctx->pc = 0x19cf84u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF9F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9F0u, _value); } while (0);
    // 0x19cf88: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19cf88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19cf8c: 0xac40f9f4  sw          $zero, -0x60C($v0)
    ctx->pc = 0x19cf8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF9F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9F4u, _value); } while (0);
    // 0x19cf90: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19cf90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19cf94: 0xac40f9f8  sw          $zero, -0x608($v0)
    ctx->pc = 0x19cf94u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF9F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9F8u, _value); } while (0);
    // 0x19cf98: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19cf98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19cf9c: 0xac40f9fc  sw          $zero, -0x604($v0)
    ctx->pc = 0x19cf9cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF9FCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9FCu, _value); } while (0);
    // 0x19cfa0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19cfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19cfa4: 0xa440fdf6  sh          $zero, -0x20A($v0)
    ctx->pc = 0x19cfa4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFDF6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFDF6u, _value); } while (0);
label_19cfa8:
    // 0x19cfa8: 0xc0712f4  jal         func_1C4BD0
    ctx->pc = 0x19CFA8u;
    SET_GPR_U32(ctx, 31, 0x19CFB0u);
    ctx->pc = 0x1C4BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4BD0u, 0x19CFA8u, 0x19CFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CFB0u;
label_19cfb0:
    // 0x19cfb0: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x19cfb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x19cfb4: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x19cfb4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x19cfb8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19cfb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cfbc: 0x24a5e280  addiu       $a1, $a1, -0x1D80
    ctx->pc = 0x19cfbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959744));
    // 0x19cfc0: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x19cfc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x19cfc4: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x19cfc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19cfc8: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x19CFC8u;
    SET_GPR_U32(ctx, 31, 0x19CFD0u);
    ctx->pc = 0x19CFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CFC8u;
    // 0x19cfcc: 0x2508fde0  addiu       $t0, $t0, -0x220 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x19CFC8u, 0x19CFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CFD0u;
label_19cfd0:
    // 0x19cfd0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19cfd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19cfd4: 0x1443fff4  bne         $v0, $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x19CFD4u;
    {
        const bool branch_taken_0x19cfd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x19cfd4) {
            ctx->pc = 0x19CFA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19cfa8;
        }
    }
    ctx->pc = 0x19CFDCu;
    // 0x19cfdc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19cfdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19cfe0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19cfe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19cfe4: 0x8463fdf4  lh          $v1, -0x20C($v1)
    ctx->pc = 0x19cfe4u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x4FFDF4u));
    // 0x19cfe8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x19cfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x19cfec: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x19CFECu;
    {
        const bool branch_taken_0x19cfec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CFECu;
        // 0x19cff0: 0xa443fdf4  sh          $v1, -0x20C($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 4294966772), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cfec) {
            ctx->pc = 0x19D1B0u;
            goto label_19d1b0;
        }
    }
    ctx->pc = 0x19CFF4u;
label_19cff4:
    // 0x19cff4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19cff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19cff8: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x19cff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x19cffc: 0xac40fa1c  sw          $zero, -0x5E4($v0)
    ctx->pc = 0x19cffcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA1Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA1Cu, _value); } while (0);
    // 0x19d000: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x19d000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19d004: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x19d004u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
label_19d008:
    // 0x19d008: 0xc0712e0  jal         func_1C4B80
    ctx->pc = 0x19D008u;
    SET_GPR_U32(ctx, 31, 0x19D010u);
    ctx->pc = 0x1C4B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4B80u, 0x19D008u, 0x19D010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D010u;
label_19d010:
    // 0x19d010: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x19d010u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x19d014: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x19d014u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x19d018: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19d018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d01c: 0x24a5e440  addiu       $a1, $a1, -0x1BC0
    ctx->pc = 0x19d01cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960192));
    // 0x19d020: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x19d020u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x19d024: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x19d024u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x19d028: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x19D028u;
    SET_GPR_U32(ctx, 31, 0x19D030u);
    ctx->pc = 0x19D02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D028u;
    // 0x19d02c: 0x2508fde0  addiu       $t0, $t0, -0x220 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x19D028u, 0x19D030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D030u;
label_19d030:
    // 0x19d030: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19d030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19d034: 0x1443fff4  bne         $v0, $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x19D034u;
    {
        const bool branch_taken_0x19d034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x19d034) {
            ctx->pc = 0x19D008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19d008;
        }
    }
    ctx->pc = 0x19D03Cu;
    // 0x19d03c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19d03cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19d040: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19d040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19d044: 0x8463fdf4  lh          $v1, -0x20C($v1)
    ctx->pc = 0x19d044u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x4FFDF4u));
    // 0x19d048: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x19d048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x19d04c: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x19D04Cu;
    {
        const bool branch_taken_0x19d04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D04Cu;
        // 0x19d050: 0xa443fdf4  sh          $v1, -0x20C($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 4294966772), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d04c) {
            ctx->pc = 0x19D1B0u;
            goto label_19d1b0;
        }
    }
    ctx->pc = 0x19D054u;
label_19d054:
    // 0x19d054: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19d054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19d058: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x19d058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x19d05c: 0xac40fa20  sw          $zero, -0x5E0($v0)
    ctx->pc = 0x19d05cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA20u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA20u, _value); } while (0);
    // 0x19d060: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x19d060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x19d064: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x19d064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
label_19d068:
    // 0x19d068: 0xc0712d8  jal         func_1C4B60
    ctx->pc = 0x19D068u;
    SET_GPR_U32(ctx, 31, 0x19D070u);
    ctx->pc = 0x1C4B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4B60u, 0x19D068u, 0x19D070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D070u;
label_19d070:
    // 0x19d070: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x19d070u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x19d074: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x19d074u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x19d078: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19d078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d07c: 0x24a5e440  addiu       $a1, $a1, -0x1BC0
    ctx->pc = 0x19d07cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960192));
    // 0x19d080: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x19d080u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x19d084: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x19d084u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x19d088: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x19D088u;
    SET_GPR_U32(ctx, 31, 0x19D090u);
    ctx->pc = 0x19D08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D088u;
    // 0x19d08c: 0x2508fde0  addiu       $t0, $t0, -0x220 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x19D088u, 0x19D090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D090u;
label_19d090:
    // 0x19d090: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19d090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19d094: 0x1443fff4  bne         $v0, $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x19D094u;
    {
        const bool branch_taken_0x19d094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x19d094) {
            ctx->pc = 0x19D068u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19d068;
        }
    }
    ctx->pc = 0x19D09Cu;
    // 0x19d09c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19d09cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19d0a0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19d0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19d0a4: 0x8463fdf4  lh          $v1, -0x20C($v1)
    ctx->pc = 0x19d0a4u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x4FFDF4u));
    // 0x19d0a8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x19d0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x19d0ac: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x19D0ACu;
    {
        const bool branch_taken_0x19d0ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D0ACu;
        // 0x19d0b0: 0xa443fdf4  sh          $v1, -0x20C($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 4294966772), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d0ac) {
            ctx->pc = 0x19D1B0u;
            goto label_19d1b0;
        }
    }
    ctx->pc = 0x19D0B4u;
label_19d0b4:
    // 0x19d0b4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19d0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19d0b8: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x19d0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x19d0bc: 0xac40fa24  sw          $zero, -0x5DC($v0)
    ctx->pc = 0x19d0bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA24u, _value); } while (0);
    // 0x19d0c0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x19d0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x19d0c4: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x19d0c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
label_19d0c8:
    // 0x19d0c8: 0xc0712d0  jal         func_1C4B40
    ctx->pc = 0x19D0C8u;
    SET_GPR_U32(ctx, 31, 0x19D0D0u);
    ctx->pc = 0x1C4B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4B40u, 0x19D0C8u, 0x19D0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D0D0u;
label_19d0d0:
    // 0x19d0d0: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x19d0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x19d0d4: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x19d0d4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x19d0d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19d0d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d0dc: 0x24a5e440  addiu       $a1, $a1, -0x1BC0
    ctx->pc = 0x19d0dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960192));
    // 0x19d0e0: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x19d0e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x19d0e4: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x19d0e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x19d0e8: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x19D0E8u;
    SET_GPR_U32(ctx, 31, 0x19D0F0u);
    ctx->pc = 0x19D0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D0E8u;
    // 0x19d0ec: 0x2508fde0  addiu       $t0, $t0, -0x220 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x19D0E8u, 0x19D0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D0F0u;
label_19d0f0:
    // 0x19d0f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19d0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19d0f4: 0x1443fff4  bne         $v0, $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x19D0F4u;
    {
        const bool branch_taken_0x19d0f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x19d0f4) {
            ctx->pc = 0x19D0C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19d0c8;
        }
    }
    ctx->pc = 0x19D0FCu;
    // 0x19d0fc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19d0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19d100: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19d100u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19d104: 0x8463fdf4  lh          $v1, -0x20C($v1)
    ctx->pc = 0x19d104u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x4FFDF4u));
    // 0x19d108: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x19d108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x19d10c: 0xa443fdf4  sh          $v1, -0x20C($v0)
    ctx->pc = 0x19d10cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4FFDF4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFDF4u, _value); } while (0);
label_19d110:
    // 0x19d110: 0xc0677a4  jal         func_19DE90
    ctx->pc = 0x19D110u;
    SET_GPR_U32(ctx, 31, 0x19D118u);
    ctx->pc = 0x19D114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D110u;
    // 0x19d114: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19DE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DE90u, 0x19D110u, 0x19D118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D118u;
label_19d118:
    // 0x19d118: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19d118u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19d11c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19d11cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19d120: 0x8463fdf4  lh          $v1, -0x20C($v1)
    ctx->pc = 0x19d120u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x4FFDF4u));
    // 0x19d124: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x19d124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x19d128: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x19D128u;
    {
        const bool branch_taken_0x19d128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D128u;
        // 0x19d12c: 0xa443fdf4  sh          $v1, -0x20C($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 4294966772), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d128) {
            ctx->pc = 0x19D1B0u;
            goto label_19d1b0;
        }
    }
    ctx->pc = 0x19D130u;
label_19d130:
    // 0x19d130: 0xc0712f0  jal         func_1C4BC0
    ctx->pc = 0x19D130u;
    SET_GPR_U32(ctx, 31, 0x19D138u);
    ctx->pc = 0x1C4BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4BC0u, 0x19D130u, 0x19D138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D138u;
label_19d138:
    // 0x19d138: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19d138u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d13c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19d13cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19d140: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19d140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19d144: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x19d144u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x19d148: 0xac60fa00  sw          $zero, -0x600($v1)
    ctx->pc = 0x19d148u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA00u, _value); } while (0);
    // 0x19d14c: 0xac40fa04  sw          $zero, -0x5FC($v0)
    ctx->pc = 0x19d14cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA04u, _value); } while (0);
label_19d150:
    // 0x19d150: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x19d150u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x19d154: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x19d154u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x19d158: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19d158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d15c: 0x24a5e070  addiu       $a1, $a1, -0x1F90
    ctx->pc = 0x19d15cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959216));
    // 0x19d160: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x19d160u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x19d164: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x19d164u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19d168: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x19D168u;
    SET_GPR_U32(ctx, 31, 0x19D170u);
    ctx->pc = 0x19D16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D168u;
    // 0x19d16c: 0x2508fde0  addiu       $t0, $t0, -0x220 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x19D168u, 0x19D170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D170u;
label_19d170:
    // 0x19d170: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19d170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19d174: 0x1443fff6  bne         $v0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x19D174u;
    {
        const bool branch_taken_0x19d174 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x19d174) {
            ctx->pc = 0x19D150u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19d150;
        }
    }
    ctx->pc = 0x19D17Cu;
    // 0x19d17c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19d17cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19d180: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19d180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19d184: 0x8463fdf4  lh          $v1, -0x20C($v1)
    ctx->pc = 0x19d184u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x4FFDF4u));
    // 0x19d188: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x19d188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x19d18c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x19D18Cu;
    {
        const bool branch_taken_0x19d18c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D18Cu;
        // 0x19d190: 0xa443fdf4  sh          $v1, -0x20C($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 4294966772), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d18c) {
            ctx->pc = 0x19D1B0u;
            goto label_19d1b0;
        }
    }
    ctx->pc = 0x19D194u;
label_19d194:
    // 0x19d194: 0xc0676b8  jal         func_19DAE0
    ctx->pc = 0x19D194u;
    SET_GPR_U32(ctx, 31, 0x19D19Cu);
    ctx->pc = 0x19D198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D194u;
    // 0x19d198: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19DAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DAE0u, 0x19D194u, 0x19D19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D19Cu;
label_19d19c:
    // 0x19d19c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19d19cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19d1a0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19d1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19d1a4: 0x8463fdf4  lh          $v1, -0x20C($v1)
    ctx->pc = 0x19d1a4u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x4FFDF4u));
    // 0x19d1a8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x19d1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x19d1ac: 0xa443fdf4  sh          $v1, -0x20C($v0)
    ctx->pc = 0x19d1acu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4FFDF4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFDF4u, _value); } while (0);
label_19d1b0:
    // 0x19d1b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x19D1B0u;
    {
        const bool branch_taken_0x19d1b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D1B0u;
        // 0x19d1b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d1b0) {
            ctx->pc = 0x19D1BCu;
            goto label_19d1bc;
        }
    }
    ctx->pc = 0x19D1B8u;
label_19d1b8:
    // 0x19d1b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19d1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19d1bc:
    // 0x19d1bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19d1bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19d1c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19d1c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19d1c4: 0x3e00008  jr          $ra
    ctx->pc = 0x19D1C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19D1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D1C4u;
        // 0x19d1c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D1C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D1CCu;
    // 0x19d1cc: 0x0  nop
    ctx->pc = 0x19d1ccu;
    // NOP
    ctx->pc = 0x19d1d0u;
}
