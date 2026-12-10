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

// Function: sub_00231810
// Address: 0x231810 - 0x231d40
void sub_00231810_0x231810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00231810_0x231810");
#endif

    switch (ctx->pc) {
        case 0x231844u: goto label_231844;
        case 0x23184cu: goto label_23184c;
        case 0x231854u: goto label_231854;
        case 0x231864u: goto label_231864;
        case 0x23187cu: goto label_23187c;
        case 0x2319fcu: goto label_2319fc;
        case 0x231a04u: goto label_231a04;
        case 0x231a0cu: goto label_231a0c;
        case 0x231a28u: goto label_231a28;
        case 0x231a38u: goto label_231a38;
        case 0x231a40u: goto label_231a40;
        case 0x231a54u: goto label_231a54;
        case 0x231a5cu: goto label_231a5c;
        case 0x231a64u: goto label_231a64;
        case 0x231a6cu: goto label_231a6c;
        case 0x231a7cu: goto label_231a7c;
        case 0x231a88u: goto label_231a88;
        case 0x231a98u: goto label_231a98;
        case 0x231ab4u: goto label_231ab4;
        case 0x231ad0u: goto label_231ad0;
        case 0x231aecu: goto label_231aec;
        case 0x231b04u: goto label_231b04;
        case 0x231b0cu: goto label_231b0c;
        case 0x231b14u: goto label_231b14;
        case 0x231b1cu: goto label_231b1c;
        case 0x231b24u: goto label_231b24;
        case 0x231b30u: goto label_231b30;
        case 0x231b44u: goto label_231b44;
        case 0x231b60u: goto label_231b60;
        case 0x231b6cu: goto label_231b6c;
        case 0x231b7cu: goto label_231b7c;
        case 0x231b84u: goto label_231b84;
        case 0x231b8cu: goto label_231b8c;
        case 0x231b94u: goto label_231b94;
        case 0x231ba8u: goto label_231ba8;
        case 0x231bc0u: goto label_231bc0;
        case 0x231bc8u: goto label_231bc8;
        case 0x231bd0u: goto label_231bd0;
        case 0x231bd8u: goto label_231bd8;
        case 0x231be8u: goto label_231be8;
        case 0x231bfcu: goto label_231bfc;
        case 0x231c04u: goto label_231c04;
        case 0x231c0cu: goto label_231c0c;
        case 0x231c14u: goto label_231c14;
        case 0x231c1cu: goto label_231c1c;
        case 0x231c2cu: goto label_231c2c;
        case 0x231c38u: goto label_231c38;
        case 0x231c58u: goto label_231c58;
        case 0x231c68u: goto label_231c68;
        case 0x231c70u: goto label_231c70;
        case 0x231c80u: goto label_231c80;
        case 0x231c88u: goto label_231c88;
        case 0x231c90u: goto label_231c90;
        case 0x231c98u: goto label_231c98;
        case 0x231ca0u: goto label_231ca0;
        case 0x231ca8u: goto label_231ca8;
        case 0x231cc0u: goto label_231cc0;
        case 0x231cccu: goto label_231ccc;
        case 0x231cdcu: goto label_231cdc;
        case 0x231ce4u: goto label_231ce4;
        case 0x231d14u: goto label_231d14;
        case 0x231d1cu: goto label_231d1c;
        case 0x231d24u: goto label_231d24;
        case 0x231d2cu: goto label_231d2c;
        case 0x231d34u: goto label_231d34;
        default: break;
    }

    ctx->pc = 0x231810u;

    // 0x231810: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x231810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x231814: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x231814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x231818: 0x93859d3c  lbu         $a1, -0x62C4($gp)
    ctx->pc = 0x231818u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942012)));
    // 0x23181c: 0x2ca1000c  sltiu       $at, $a1, 0xC
    ctx->pc = 0x23181cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x231820: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x231820u;
    {
        const bool branch_taken_0x231820 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x231820) {
            ctx->pc = 0x231844u;
            goto label_231844;
        }
    }
    ctx->pc = 0x231828u;
    // 0x231828: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x231828u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x23182c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x23182cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x231830: 0x248496e0  addiu       $a0, $a0, -0x6920
    ctx->pc = 0x231830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940384));
    // 0x231834: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x231834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x231838: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x231838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23183c: 0x600008  jr          $v1
    ctx->pc = 0x23183Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x23184Cu: goto label_23184c;
            case 0x231A88u: goto label_231a88;
            case 0x231A90u: goto label_231a90;
            case 0x231AACu: goto label_231aac;
            case 0x231AC8u: goto label_231ac8;
            case 0x231AE4u: goto label_231ae4;
            case 0x231B3Cu: goto label_231b3c;
            case 0x231B58u: goto label_231b58;
            case 0x231BA0u: goto label_231ba0;
            case 0x231BD0u: goto label_231bd0;
            case 0x231BF4u: goto label_231bf4;
            case 0x231C1Cu: goto label_231c1c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23183Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x231844u;
label_231844:
    // 0x231844: 0x10000104  b           . + 4 + (0x104 << 2)
    ctx->pc = 0x231844u;
    {
        const bool branch_taken_0x231844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231844u;
        // 0x231848: 0xa3809d3c  sb          $zero, -0x62C4($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942012), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231844) {
            ctx->pc = 0x231C58u;
            goto label_231c58;
        }
    }
    ctx->pc = 0x23184Cu;
label_23184c:
    // 0x23184c: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x23184Cu;
    SET_GPR_U32(ctx, 31, 0x231854u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x23184Cu, 0x231854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231854u;
label_231854:
    // 0x231854: 0x10400100  beqz        $v0, . + 4 + (0x100 << 2)
    ctx->pc = 0x231854u;
    {
        const bool branch_taken_0x231854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x231854) {
            ctx->pc = 0x231C58u;
            goto label_231c58;
        }
    }
    ctx->pc = 0x23185Cu;
    // 0x23185c: 0xc06e750  jal         func_1B9D40
    ctx->pc = 0x23185Cu;
    SET_GPR_U32(ctx, 31, 0x231864u);
    ctx->pc = 0x231860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23185Cu;
    // 0x231860: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9D40u, 0x23185Cu, 0x231864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231864u;
label_231864:
    // 0x231864: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x231864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x231868: 0x9042c2c0  lbu         $v0, -0x3D40($v0)
    ctx->pc = 0x231868u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x38C2C0u));
    // 0x23186c: 0x14400100  bnez        $v0, . + 4 + (0x100 << 2)
    ctx->pc = 0x23186Cu;
    {
        const bool branch_taken_0x23186c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23186c) {
            ctx->pc = 0x231C70u;
            goto label_231c70;
        }
    }
    ctx->pc = 0x231874u;
    // 0x231874: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x231874u;
    SET_GPR_U32(ctx, 31, 0x23187Cu);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x231874u, 0x23187Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23187Cu;
label_23187c:
    // 0x23187c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x23187cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x231880: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x231880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x231884: 0x1043005f  beq         $v0, $v1, . + 4 + (0x5F << 2)
    ctx->pc = 0x231884u;
    {
        const bool branch_taken_0x231884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231884) {
            ctx->pc = 0x231A04u;
            goto label_231a04;
        }
    }
    ctx->pc = 0x23188Cu;
    // 0x23188c: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x23188cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x231890: 0x1043005c  beq         $v0, $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x231890u;
    {
        const bool branch_taken_0x231890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231890) {
            ctx->pc = 0x231A04u;
            goto label_231a04;
        }
    }
    ctx->pc = 0x231898u;
    // 0x231898: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x231898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x23189c: 0x10430059  beq         $v0, $v1, . + 4 + (0x59 << 2)
    ctx->pc = 0x23189Cu;
    {
        const bool branch_taken_0x23189c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23189c) {
            ctx->pc = 0x231A04u;
            goto label_231a04;
        }
    }
    ctx->pc = 0x2318A4u;
    // 0x2318a4: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x2318a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2318a8: 0x10430056  beq         $v0, $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x2318A8u;
    {
        const bool branch_taken_0x2318a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2318a8) {
            ctx->pc = 0x231A04u;
            goto label_231a04;
        }
    }
    ctx->pc = 0x2318B0u;
    // 0x2318b0: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2318b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2318b4: 0x10430053  beq         $v0, $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x2318B4u;
    {
        const bool branch_taken_0x2318b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2318b4) {
            ctx->pc = 0x231A04u;
            goto label_231a04;
        }
    }
    ctx->pc = 0x2318BCu;
    // 0x2318bc: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x2318bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2318c0: 0x10430050  beq         $v0, $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x2318C0u;
    {
        const bool branch_taken_0x2318c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2318c0) {
            ctx->pc = 0x231A04u;
            goto label_231a04;
        }
    }
    ctx->pc = 0x2318C8u;
    // 0x2318c8: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x2318c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2318cc: 0x1043004d  beq         $v0, $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x2318CCu;
    {
        const bool branch_taken_0x2318cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2318cc) {
            ctx->pc = 0x231A04u;
            goto label_231a04;
        }
    }
    ctx->pc = 0x2318D4u;
    // 0x2318d4: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x2318d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2318d8: 0x1043004a  beq         $v0, $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x2318D8u;
    {
        const bool branch_taken_0x2318d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2318d8) {
            ctx->pc = 0x231A04u;
            goto label_231a04;
        }
    }
    ctx->pc = 0x2318E0u;
    // 0x2318e0: 0x24030039  addiu       $v1, $zero, 0x39
    ctx->pc = 0x2318e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x2318e4: 0x10430045  beq         $v0, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x2318E4u;
    {
        const bool branch_taken_0x2318e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2318e4) {
            ctx->pc = 0x2319FCu;
            goto label_2319fc;
        }
    }
    ctx->pc = 0x2318ECu;
    // 0x2318ec: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x2318ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x2318f0: 0x10430042  beq         $v0, $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x2318F0u;
    {
        const bool branch_taken_0x2318f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2318f0) {
            ctx->pc = 0x2319FCu;
            goto label_2319fc;
        }
    }
    ctx->pc = 0x2318F8u;
    // 0x2318f8: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x2318f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2318fc: 0x1043003f  beq         $v0, $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x2318FCu;
    {
        const bool branch_taken_0x2318fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2318fc) {
            ctx->pc = 0x2319FCu;
            goto label_2319fc;
        }
    }
    ctx->pc = 0x231904u;
    // 0x231904: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x231904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x231908: 0x1043003c  beq         $v0, $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x231908u;
    {
        const bool branch_taken_0x231908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231908) {
            ctx->pc = 0x2319FCu;
            goto label_2319fc;
        }
    }
    ctx->pc = 0x231910u;
    // 0x231910: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x231910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x231914: 0x10430039  beq         $v0, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x231914u;
    {
        const bool branch_taken_0x231914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231914) {
            ctx->pc = 0x2319FCu;
            goto label_2319fc;
        }
    }
    ctx->pc = 0x23191Cu;
    // 0x23191c: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x23191cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x231920: 0x10430036  beq         $v0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x231920u;
    {
        const bool branch_taken_0x231920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231920) {
            ctx->pc = 0x2319FCu;
            goto label_2319fc;
        }
    }
    ctx->pc = 0x231928u;
    // 0x231928: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x231928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x23192c: 0x10430033  beq         $v0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x23192Cu;
    {
        const bool branch_taken_0x23192c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23192c) {
            ctx->pc = 0x2319FCu;
            goto label_2319fc;
        }
    }
    ctx->pc = 0x231934u;
    // 0x231934: 0x2403001d  addiu       $v1, $zero, 0x1D
    ctx->pc = 0x231934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x231938: 0x10430030  beq         $v0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x231938u;
    {
        const bool branch_taken_0x231938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231938) {
            ctx->pc = 0x2319FCu;
            goto label_2319fc;
        }
    }
    ctx->pc = 0x231940u;
    // 0x231940: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x231940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x231944: 0x1043002d  beq         $v0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x231944u;
    {
        const bool branch_taken_0x231944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231944) {
            ctx->pc = 0x2319FCu;
            goto label_2319fc;
        }
    }
    ctx->pc = 0x23194Cu;
    // 0x23194c: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x23194cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x231950: 0x1043002a  beq         $v0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x231950u;
    {
        const bool branch_taken_0x231950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231950) {
            ctx->pc = 0x2319FCu;
            goto label_2319fc;
        }
    }
    ctx->pc = 0x231958u;
    // 0x231958: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x231958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x23195c: 0x10430027  beq         $v0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x23195Cu;
    {
        const bool branch_taken_0x23195c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23195c) {
            ctx->pc = 0x2319FCu;
            goto label_2319fc;
        }
    }
    ctx->pc = 0x231964u;
    // 0x231964: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x231964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x231968: 0x10430024  beq         $v0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x231968u;
    {
        const bool branch_taken_0x231968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231968) {
            ctx->pc = 0x2319FCu;
            goto label_2319fc;
        }
    }
    ctx->pc = 0x231970u;
    // 0x231970: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x231970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x231974: 0x10430021  beq         $v0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x231974u;
    {
        const bool branch_taken_0x231974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231974) {
            ctx->pc = 0x2319FCu;
            goto label_2319fc;
        }
    }
    ctx->pc = 0x23197Cu;
    // 0x23197c: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x23197cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x231980: 0x1043001e  beq         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x231980u;
    {
        const bool branch_taken_0x231980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231980) {
            ctx->pc = 0x2319FCu;
            goto label_2319fc;
        }
    }
    ctx->pc = 0x231988u;
    // 0x231988: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x231988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x23198c: 0x1043001b  beq         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x23198Cu;
    {
        const bool branch_taken_0x23198c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23198c) {
            ctx->pc = 0x2319FCu;
            goto label_2319fc;
        }
    }
    ctx->pc = 0x231994u;
    // 0x231994: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x231994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x231998: 0x10430018  beq         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x231998u;
    {
        const bool branch_taken_0x231998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231998) {
            ctx->pc = 0x2319FCu;
            goto label_2319fc;
        }
    }
    ctx->pc = 0x2319A0u;
    // 0x2319a0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2319a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2319a4: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x2319A4u;
    {
        const bool branch_taken_0x2319a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2319a4) {
            ctx->pc = 0x2319FCu;
            goto label_2319fc;
        }
    }
    ctx->pc = 0x2319ACu;
    // 0x2319ac: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x2319acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2319b0: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2319B0u;
    {
        const bool branch_taken_0x2319b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2319b0) {
            ctx->pc = 0x2319FCu;
            goto label_2319fc;
        }
    }
    ctx->pc = 0x2319B8u;
    // 0x2319b8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2319b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2319bc: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x2319BCu;
    {
        const bool branch_taken_0x2319bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2319bc) {
            ctx->pc = 0x2319FCu;
            goto label_2319fc;
        }
    }
    ctx->pc = 0x2319C4u;
    // 0x2319c4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2319c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2319c8: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2319C8u;
    {
        const bool branch_taken_0x2319c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2319c8) {
            ctx->pc = 0x2319FCu;
            goto label_2319fc;
        }
    }
    ctx->pc = 0x2319D0u;
    // 0x2319d0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2319d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2319d4: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2319D4u;
    {
        const bool branch_taken_0x2319d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2319d4) {
            ctx->pc = 0x2319FCu;
            goto label_2319fc;
        }
    }
    ctx->pc = 0x2319DCu;
    // 0x2319dc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2319dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2319e0: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2319E0u;
    {
        const bool branch_taken_0x2319e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2319e0) {
            ctx->pc = 0x2319FCu;
            goto label_2319fc;
        }
    }
    ctx->pc = 0x2319E8u;
    // 0x2319e8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2319e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2319ec: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2319ECu;
    {
        const bool branch_taken_0x2319ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2319ec) {
            ctx->pc = 0x2319FCu;
            goto label_2319fc;
        }
    }
    ctx->pc = 0x2319F4u;
    // 0x2319f4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2319F4u;
    {
        const bool branch_taken_0x2319f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2319F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2319F4u;
        // 0x2319f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2319f4) {
            ctx->pc = 0x231A10u;
            goto label_231a10;
        }
    }
    ctx->pc = 0x2319FCu;
label_2319fc:
    // 0x2319fc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2319FCu;
    {
        const bool branch_taken_0x2319fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2319FCu;
        // 0x231a00: 0x64020001  daddiu      $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2319fc) {
            ctx->pc = 0x231A10u;
            goto label_231a10;
        }
    }
    ctx->pc = 0x231A04u;
label_231a04:
    // 0x231a04: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x231A04u;
    {
        const bool branch_taken_0x231a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231A04u;
        // 0x231a08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231a04) {
            ctx->pc = 0x231A10u;
            goto label_231a10;
        }
    }
    ctx->pc = 0x231A0Cu;
label_231a0c:
    // 0x231a0c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x231a0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_231a10:
    // 0x231a10: 0x10400097  beqz        $v0, . + 4 + (0x97 << 2)
    ctx->pc = 0x231A10u;
    {
        const bool branch_taken_0x231a10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x231a10) {
            ctx->pc = 0x231C70u;
            goto label_231c70;
        }
    }
    ctx->pc = 0x231A18u;
    // 0x231a18: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x231a18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x231a1c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x231a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x231a20: 0xc098724  jal         func_261C90
    ctx->pc = 0x231A20u;
    SET_GPR_U32(ctx, 31, 0x231A28u);
    ctx->pc = 0x231A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231A20u;
    // 0x231a24: 0xa044c2cc  sb          $a0, -0x3D34($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294951628), (uint8_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261C90u, 0x231A20u, 0x231A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231A28u;
label_231a28:
    // 0x231a28: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x231a28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x231a2c: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x231a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x231a30: 0xc07cc28  jal         func_1F30A0
    ctx->pc = 0x231A30u;
    SET_GPR_U32(ctx, 31, 0x231A38u);
    ctx->pc = 0x231A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231A30u;
    // 0x231a34: 0xa040c2cd  sb          $zero, -0x3D33($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294951629), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30A0u, 0x231A30u, 0x231A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231A38u;
label_231a38:
    // 0x231a38: 0xc07cc1c  jal         func_1F3070
    ctx->pc = 0x231A38u;
    SET_GPR_U32(ctx, 31, 0x231A40u);
    ctx->pc = 0x231A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231A38u;
    // 0x231a3c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3070u, 0x231A38u, 0x231A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231A40u;
label_231a40:
    // 0x231a40: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x231a40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x231a44: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x231A44u;
    {
        const bool branch_taken_0x231a44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x231a44) {
            ctx->pc = 0x231A5Cu;
            goto label_231a5c;
        }
    }
    ctx->pc = 0x231A4Cu;
    // 0x231a4c: 0xc07cc28  jal         func_1F30A0
    ctx->pc = 0x231A4Cu;
    SET_GPR_U32(ctx, 31, 0x231A54u);
    ctx->pc = 0x1F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30A0u, 0x231A4Cu, 0x231A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231A54u;
label_231a54:
    // 0x231a54: 0xc07cc0c  jal         func_1F3030
    ctx->pc = 0x231A54u;
    SET_GPR_U32(ctx, 31, 0x231A5Cu);
    ctx->pc = 0x231A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231A54u;
    // 0x231a58: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3030u, 0x231A54u, 0x231A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231A5Cu;
label_231a5c:
    // 0x231a5c: 0xc07cc28  jal         func_1F30A0
    ctx->pc = 0x231A5Cu;
    SET_GPR_U32(ctx, 31, 0x231A64u);
    ctx->pc = 0x231A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231A5Cu;
    // 0x231a60: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30A0u, 0x231A5Cu, 0x231A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231A64u;
label_231a64:
    // 0x231a64: 0xc07cc1c  jal         func_1F3070
    ctx->pc = 0x231A64u;
    SET_GPR_U32(ctx, 31, 0x231A6Cu);
    ctx->pc = 0x231A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231A64u;
    // 0x231a68: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3070u, 0x231A64u, 0x231A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231A6Cu;
label_231a6c:
    // 0x231a6c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x231a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x231a70: 0x14440085  bne         $v0, $a0, . + 4 + (0x85 << 2)
    ctx->pc = 0x231A70u;
    {
        const bool branch_taken_0x231a70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x231a70) {
            ctx->pc = 0x231C88u;
            goto label_231c88;
        }
    }
    ctx->pc = 0x231A78u;
    // 0x231a78: 0x93839d3c  lbu         $v1, -0x62C4($gp)
    ctx->pc = 0x231a78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942012)));
label_231a7c:
    // 0x231a7c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x231a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x231a80: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x231A80u;
    {
        const bool branch_taken_0x231a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231A80u;
        // 0x231a84: 0xa3839d3c  sb          $v1, -0x62C4($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942012), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231a80) {
            ctx->pc = 0x231C58u;
            goto label_231c58;
        }
    }
    ctx->pc = 0x231A88u;
label_231a88:
    // 0x231a88: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x231a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x231a8c: 0xa3829d3c  sb          $v0, -0x62C4($gp)
    ctx->pc = 0x231a8cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942012), (uint8_t)GPR_U32(ctx, 2));
label_231a90:
    // 0x231a90: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x231A90u;
    SET_GPR_U32(ctx, 31, 0x231A98u);
    ctx->pc = 0x231A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231A90u;
    // 0x231a94: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x231A90u, 0x231A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231A98u;
label_231a98:
    // 0x231a98: 0x1040006f  beqz        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x231A98u;
    {
        const bool branch_taken_0x231a98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x231a98) {
            ctx->pc = 0x231C58u;
            goto label_231c58;
        }
    }
    ctx->pc = 0x231AA0u;
    // 0x231aa0: 0x93829d3c  lbu         $v0, -0x62C4($gp)
    ctx->pc = 0x231aa0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942012)));
    // 0x231aa4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x231aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x231aa8: 0xa3829d3c  sb          $v0, -0x62C4($gp)
    ctx->pc = 0x231aa8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942012), (uint8_t)GPR_U32(ctx, 2));
label_231aac:
    // 0x231aac: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x231AACu;
    SET_GPR_U32(ctx, 31, 0x231AB4u);
    ctx->pc = 0x231AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231AACu;
    // 0x231ab0: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x231AACu, 0x231AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231AB4u;
label_231ab4:
    // 0x231ab4: 0x10400068  beqz        $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x231AB4u;
    {
        const bool branch_taken_0x231ab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x231ab4) {
            ctx->pc = 0x231C58u;
            goto label_231c58;
        }
    }
    ctx->pc = 0x231ABCu;
    // 0x231abc: 0x93829d3c  lbu         $v0, -0x62C4($gp)
    ctx->pc = 0x231abcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942012)));
    // 0x231ac0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x231ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x231ac4: 0xa3829d3c  sb          $v0, -0x62C4($gp)
    ctx->pc = 0x231ac4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942012), (uint8_t)GPR_U32(ctx, 2));
label_231ac8:
    // 0x231ac8: 0xc0c970c  jal         func_325C30
    ctx->pc = 0x231AC8u;
    SET_GPR_U32(ctx, 31, 0x231AD0u);
    ctx->pc = 0x325C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325C30u, 0x231AC8u, 0x231AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231AD0u;
label_231ad0:
    // 0x231ad0: 0x10400061  beqz        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x231AD0u;
    {
        const bool branch_taken_0x231ad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x231ad0) {
            ctx->pc = 0x231C58u;
            goto label_231c58;
        }
    }
    ctx->pc = 0x231AD8u;
    // 0x231ad8: 0x93829d3c  lbu         $v0, -0x62C4($gp)
    ctx->pc = 0x231ad8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942012)));
    // 0x231adc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x231adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x231ae0: 0xa3829d3c  sb          $v0, -0x62C4($gp)
    ctx->pc = 0x231ae0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942012), (uint8_t)GPR_U32(ctx, 2));
label_231ae4:
    // 0x231ae4: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x231AE4u;
    SET_GPR_U32(ctx, 31, 0x231AECu);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x231AE4u, 0x231AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231AECu;
label_231aec:
    // 0x231aec: 0x1040005a  beqz        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x231AECu;
    {
        const bool branch_taken_0x231aec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x231aec) {
            ctx->pc = 0x231C58u;
            goto label_231c58;
        }
    }
    ctx->pc = 0x231AF4u;
    // 0x231af4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x231af4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x231af8: 0x24050073  addiu       $a1, $zero, 0x73
    ctx->pc = 0x231af8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x231afc: 0xc050d04  jal         func_143410
    ctx->pc = 0x231AFCu;
    SET_GPR_U32(ctx, 31, 0x231B04u);
    ctx->pc = 0x231B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231AFCu;
    // 0x231b00: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143410u, 0x231AFCu, 0x231B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231B04u;
label_231b04:
    // 0x231b04: 0xc0b9c48  jal         func_2E7120
    ctx->pc = 0x231B04u;
    SET_GPR_U32(ctx, 31, 0x231B0Cu);
    ctx->pc = 0x2E7120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E7120u, 0x231B04u, 0x231B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231B0Cu;
label_231b0c:
    // 0x231b0c: 0xc0c97fc  jal         func_325FF0
    ctx->pc = 0x231B0Cu;
    SET_GPR_U32(ctx, 31, 0x231B14u);
    ctx->pc = 0x325FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325FF0u, 0x231B0Cu, 0x231B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231B14u;
label_231b14:
    // 0x231b14: 0xc07be1c  jal         func_1EF870
    ctx->pc = 0x231B14u;
    SET_GPR_U32(ctx, 31, 0x231B1Cu);
    ctx->pc = 0x1EF870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF870u, 0x231B14u, 0x231B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231B1Cu;
label_231b1c:
    // 0x231b1c: 0xc080cf4  jal         func_2033D0
    ctx->pc = 0x231B1Cu;
    SET_GPR_U32(ctx, 31, 0x231B24u);
    ctx->pc = 0x231B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231B1Cu;
    // 0x231b20: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2033D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2033D0u, 0x231B1Cu, 0x231B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231B24u;
label_231b24:
    // 0x231b24: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x231b24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x231b28: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x231B28u;
    SET_GPR_U32(ctx, 31, 0x231B30u);
    ctx->pc = 0x231B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231B28u;
    // 0x231b2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x231B28u, 0x231B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231B30u;
label_231b30:
    // 0x231b30: 0x93829d3c  lbu         $v0, -0x62C4($gp)
    ctx->pc = 0x231b30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942012)));
    // 0x231b34: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x231b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x231b38: 0xa3829d3c  sb          $v0, -0x62C4($gp)
    ctx->pc = 0x231b38u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942012), (uint8_t)GPR_U32(ctx, 2));
label_231b3c:
    // 0x231b3c: 0xc07ca2c  jal         func_1F28B0
    ctx->pc = 0x231B3Cu;
    SET_GPR_U32(ctx, 31, 0x231B44u);
    ctx->pc = 0x1F28B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F28B0u, 0x231B3Cu, 0x231B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231B44u;
label_231b44:
    // 0x231b44: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x231B44u;
    {
        const bool branch_taken_0x231b44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x231b44) {
            ctx->pc = 0x231C58u;
            goto label_231c58;
        }
    }
    ctx->pc = 0x231B4Cu;
    // 0x231b4c: 0x93829d3c  lbu         $v0, -0x62C4($gp)
    ctx->pc = 0x231b4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942012)));
    // 0x231b50: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x231b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x231b54: 0xa3829d3c  sb          $v0, -0x62C4($gp)
    ctx->pc = 0x231b54u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942012), (uint8_t)GPR_U32(ctx, 2));
label_231b58:
    // 0x231b58: 0xc07bdd0  jal         func_1EF740
    ctx->pc = 0x231B58u;
    SET_GPR_U32(ctx, 31, 0x231B60u);
    ctx->pc = 0x1EF740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF740u, 0x231B58u, 0x231B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231B60u;
label_231b60:
    // 0x231b60: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x231b60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x231b64: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x231B64u;
    SET_GPR_U32(ctx, 31, 0x231B6Cu);
    ctx->pc = 0x231B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231B64u;
    // 0x231b68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x231B64u, 0x231B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231B6Cu;
label_231b6c:
    // 0x231b6c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x231b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x231b70: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x231b70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x231b74: 0xc05e554  jal         func_179550
    ctx->pc = 0x231B74u;
    SET_GPR_U32(ctx, 31, 0x231B7Cu);
    ctx->pc = 0x231B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231B74u;
    // 0x231b78: 0xa04417cf  sb          $a0, 0x17CF($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 6095), (uint8_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179550u, 0x231B74u, 0x231B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231B7Cu;
label_231b7c:
    // 0x231b7c: 0xc05f794  jal         func_17DE50
    ctx->pc = 0x231B7Cu;
    SET_GPR_U32(ctx, 31, 0x231B84u);
    ctx->pc = 0x231B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231B7Cu;
    // 0x231b80: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DE50u, 0x231B7Cu, 0x231B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231B84u;
label_231b84:
    // 0x231b84: 0xc05f790  jal         func_17DE40
    ctx->pc = 0x231B84u;
    SET_GPR_U32(ctx, 31, 0x231B8Cu);
    ctx->pc = 0x231B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231B84u;
    // 0x231b88: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DE40u, 0x231B84u, 0x231B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231B8Cu;
label_231b8c:
    // 0x231b8c: 0xc05f780  jal         func_17DE00
    ctx->pc = 0x231B8Cu;
    SET_GPR_U32(ctx, 31, 0x231B94u);
    ctx->pc = 0x231B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231B8Cu;
    // 0x231b90: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DE00u, 0x231B8Cu, 0x231B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231B94u;
label_231b94:
    // 0x231b94: 0x93829d3c  lbu         $v0, -0x62C4($gp)
    ctx->pc = 0x231b94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942012)));
    // 0x231b98: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x231b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x231b9c: 0xa3829d3c  sb          $v0, -0x62C4($gp)
    ctx->pc = 0x231b9cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942012), (uint8_t)GPR_U32(ctx, 2));
label_231ba0:
    // 0x231ba0: 0xc23450c  jal         func_8D1430
    ctx->pc = 0x231BA0u;
    SET_GPR_U32(ctx, 31, 0x231BA8u);
    ctx->pc = 0x8D1430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D1430u, 0x231BA0u, 0x231BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231BA8u;
label_231ba8:
    // 0x231ba8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x231ba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x231bac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x231bacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x231bb0: 0x1044003b  beq         $v0, $a0, . + 4 + (0x3B << 2)
    ctx->pc = 0x231BB0u;
    {
        const bool branch_taken_0x231bb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x231bb0) {
            ctx->pc = 0x231CA0u;
            goto label_231ca0;
        }
    }
    ctx->pc = 0x231BB8u;
    // 0x231bb8: 0xc09119c  jal         func_244670
    ctx->pc = 0x231BB8u;
    SET_GPR_U32(ctx, 31, 0x231BC0u);
    ctx->pc = 0x244670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244670u, 0x231BB8u, 0x231BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231BC0u;
label_231bc0:
    // 0x231bc0: 0xc092e10  jal         func_24B840
    ctx->pc = 0x231BC0u;
    SET_GPR_U32(ctx, 31, 0x231BC8u);
    ctx->pc = 0x24B840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B840u, 0x231BC0u, 0x231BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231BC8u;
label_231bc8:
    // 0x231bc8: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x231BC8u;
    {
        const bool branch_taken_0x231bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231bc8) {
            ctx->pc = 0x231C58u;
            goto label_231c58;
        }
    }
    ctx->pc = 0x231BD0u;
label_231bd0:
    // 0x231bd0: 0xc07cad4  jal         func_1F2B50
    ctx->pc = 0x231BD0u;
    SET_GPR_U32(ctx, 31, 0x231BD8u);
    ctx->pc = 0x1F2B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2B50u, 0x231BD0u, 0x231BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231BD8u;
label_231bd8:
    // 0x231bd8: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x231BD8u;
    {
        const bool branch_taken_0x231bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x231bd8) {
            ctx->pc = 0x231C58u;
            goto label_231c58;
        }
    }
    ctx->pc = 0x231BE0u;
    // 0x231be0: 0xc0c974c  jal         func_325D30
    ctx->pc = 0x231BE0u;
    SET_GPR_U32(ctx, 31, 0x231BE8u);
    ctx->pc = 0x325D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325D30u, 0x231BE0u, 0x231BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231BE8u;
label_231be8:
    // 0x231be8: 0x93829d3c  lbu         $v0, -0x62C4($gp)
    ctx->pc = 0x231be8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942012)));
    // 0x231bec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x231becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x231bf0: 0xa3829d3c  sb          $v0, -0x62C4($gp)
    ctx->pc = 0x231bf0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942012), (uint8_t)GPR_U32(ctx, 2));
label_231bf4:
    // 0x231bf4: 0xc07cc28  jal         func_1F30A0
    ctx->pc = 0x231BF4u;
    SET_GPR_U32(ctx, 31, 0x231BFCu);
    ctx->pc = 0x231BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231BF4u;
    // 0x231bf8: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30A0u, 0x231BF4u, 0x231BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231BFCu;
label_231bfc:
    // 0x231bfc: 0xc07cc0c  jal         func_1F3030
    ctx->pc = 0x231BFCu;
    SET_GPR_U32(ctx, 31, 0x231C04u);
    ctx->pc = 0x231C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231BFCu;
    // 0x231c00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3030u, 0x231BFCu, 0x231C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231C04u;
label_231c04:
    // 0x231c04: 0xc07cc28  jal         func_1F30A0
    ctx->pc = 0x231C04u;
    SET_GPR_U32(ctx, 31, 0x231C0Cu);
    ctx->pc = 0x231C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231C04u;
    // 0x231c08: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30A0u, 0x231C04u, 0x231C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231C0Cu;
label_231c0c:
    // 0x231c0c: 0xc07cc0c  jal         func_1F3030
    ctx->pc = 0x231C0Cu;
    SET_GPR_U32(ctx, 31, 0x231C14u);
    ctx->pc = 0x231C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231C0Cu;
    // 0x231c10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3030u, 0x231C0Cu, 0x231C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231C14u;
label_231c14:
    // 0x231c14: 0xc0c9704  jal         func_325C10
    ctx->pc = 0x231C14u;
    SET_GPR_U32(ctx, 31, 0x231C1Cu);
    ctx->pc = 0x325C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325C10u, 0x231C14u, 0x231C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231C1Cu;
label_231c1c:
    // 0x231c1c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x231c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x231c20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x231c20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231c24: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x231C24u;
    SET_GPR_U32(ctx, 31, 0x231C2Cu);
    ctx->pc = 0x231C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231C24u;
    // 0x231c28: 0xa3809d3c  sb          $zero, -0x62C4($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942012), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x231C24u, 0x231C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231C2Cu;
label_231c2c:
    // 0x231c2c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x231c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x231c30: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x231C30u;
    SET_GPR_U32(ctx, 31, 0x231C38u);
    ctx->pc = 0x231C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231C30u;
    // 0x231c34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x231C30u, 0x231C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231C38u;
label_231c38:
    // 0x231c38: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x231c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x231c3c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x231c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x231c40: 0x9042c2c1  lbu         $v0, -0x3D3F($v0)
    ctx->pc = 0x231c40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x38C2C1u));
    // 0x231c44: 0x1043001e  beq         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x231C44u;
    {
        const bool branch_taken_0x231c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231c44) {
            ctx->pc = 0x231CC0u;
            goto label_231cc0;
        }
    }
    ctx->pc = 0x231C4Cu;
    // 0x231c4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x231c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231c50: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x231C50u;
    SET_GPR_U32(ctx, 31, 0x231C58u);
    ctx->pc = 0x231C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231C50u;
    // 0x231c54: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x231C50u, 0x231C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231C58u;
label_231c58:
    // 0x231c58: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x231c58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x231c5c: 0x9063c2cd  lbu         $v1, -0x3D33($v1)
    ctx->pc = 0x231c5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x38C2CDu));
    // 0x231c60: 0x1460001e  bnez        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x231C60u;
    {
        const bool branch_taken_0x231c60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x231c60) {
            ctx->pc = 0x231CDCu;
            goto label_231cdc;
        }
    }
    ctx->pc = 0x231C68u;
label_231c68:
    // 0x231c68: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x231C68u;
    {
        const bool branch_taken_0x231c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231C68u;
        // 0x231c6c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231c68) {
            ctx->pc = 0x231D38u;
            goto label_231d38;
        }
    }
    ctx->pc = 0x231C70u;
label_231c70:
    // 0x231c70: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x231c70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x231c74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x231c74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231c78: 0xc098724  jal         func_261C90
    ctx->pc = 0x231C78u;
    SET_GPR_U32(ctx, 31, 0x231C80u);
    ctx->pc = 0x231C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231C78u;
    // 0x231c7c: 0xa040c2cc  sb          $zero, -0x3D34($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294951628), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261C90u, 0x231C78u, 0x231C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231C80u;
label_231c80:
    // 0x231c80: 0x1000ff69  b           . + 4 + (-0x97 << 2)
    ctx->pc = 0x231C80u;
    {
        const bool branch_taken_0x231c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231c80) {
            ctx->pc = 0x231A28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_231a28;
        }
    }
    ctx->pc = 0x231C88u;
label_231c88:
    // 0x231c88: 0xc07cc28  jal         func_1F30A0
    ctx->pc = 0x231C88u;
    SET_GPR_U32(ctx, 31, 0x231C90u);
    ctx->pc = 0x1F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30A0u, 0x231C88u, 0x231C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231C90u;
label_231c90:
    // 0x231c90: 0xc07cc0c  jal         func_1F3030
    ctx->pc = 0x231C90u;
    SET_GPR_U32(ctx, 31, 0x231C98u);
    ctx->pc = 0x231C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231C90u;
    // 0x231c94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3030u, 0x231C90u, 0x231C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231C98u;
label_231c98:
    // 0x231c98: 0x1000ff78  b           . + 4 + (-0x88 << 2)
    ctx->pc = 0x231C98u;
    {
        const bool branch_taken_0x231c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231C98u;
        // 0x231c9c: 0x93839d3c  lbu         $v1, -0x62C4($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942012)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231c98) {
            ctx->pc = 0x231A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_231a7c;
        }
    }
    ctx->pc = 0x231CA0u;
label_231ca0:
    // 0x231ca0: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x231CA0u;
    SET_GPR_U32(ctx, 31, 0x231CA8u);
    ctx->pc = 0x231CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231CA0u;
    // 0x231ca4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x231CA0u, 0x231CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231CA8u;
label_231ca8:
    // 0x231ca8: 0x93839d3c  lbu         $v1, -0x62C4($gp)
    ctx->pc = 0x231ca8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942012)));
    // 0x231cac: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x231cacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x231cb0: 0xa040c2cd  sb          $zero, -0x3D33($v0)
    ctx->pc = 0x231cb0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x38C2CDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38C2CDu, _value); } while (0);
    // 0x231cb4: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x231cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x231cb8: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x231CB8u;
    {
        const bool branch_taken_0x231cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231CB8u;
        // 0x231cbc: 0xa3829d3c  sb          $v0, -0x62C4($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942012), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231cb8) {
            ctx->pc = 0x231BD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_231bd0;
        }
    }
    ctx->pc = 0x231CC0u;
label_231cc0:
    // 0x231cc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x231cc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231cc4: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x231CC4u;
    SET_GPR_U32(ctx, 31, 0x231CCCu);
    ctx->pc = 0x231CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231CC4u;
    // 0x231cc8: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x231CC4u, 0x231CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231CCCu;
label_231ccc:
    // 0x231ccc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x231cccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x231cd0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x231cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x231cd4: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x231CD4u;
    {
        const bool branch_taken_0x231cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231CD4u;
        // 0x231cd8: 0xa0641609  sb          $a0, 0x1609($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 5641), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231cd4) {
            ctx->pc = 0x231C58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_231c58;
        }
    }
    ctx->pc = 0x231CDCu;
label_231cdc:
    // 0x231cdc: 0xc099ef8  jal         func_267BE0
    ctx->pc = 0x231CDCu;
    SET_GPR_U32(ctx, 31, 0x231CE4u);
    ctx->pc = 0x267BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267BE0u, 0x231CDCu, 0x231CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231CE4u;
label_231ce4:
    // 0x231ce4: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x231ce4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x231ce8: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x231ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x231cec: 0x10a30011  beq         $a1, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x231CECu;
    {
        const bool branch_taken_0x231cec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x231cec) {
            ctx->pc = 0x231D34u;
            goto label_231d34;
        }
    }
    ctx->pc = 0x231CF4u;
    // 0x231cf4: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x231cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x231cf8: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x231CF8u;
    {
        const bool branch_taken_0x231cf8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x231cf8) {
            ctx->pc = 0x231D14u;
            goto label_231d14;
        }
    }
    ctx->pc = 0x231D00u;
    // 0x231d00: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x231d00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x231d04: 0x10a40003  beq         $a1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x231D04u;
    {
        const bool branch_taken_0x231d04 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x231d04) {
            ctx->pc = 0x231D14u;
            goto label_231d14;
        }
    }
    ctx->pc = 0x231D0Cu;
    // 0x231d0c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x231D0Cu;
    {
        const bool branch_taken_0x231d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231d0c) {
            ctx->pc = 0x231D24u;
            goto label_231d24;
        }
    }
    ctx->pc = 0x231D14u;
label_231d14:
    // 0x231d14: 0xc07f2ac  jal         func_1FCAB0
    ctx->pc = 0x231D14u;
    SET_GPR_U32(ctx, 31, 0x231D1Cu);
    ctx->pc = 0x1FCAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCAB0u, 0x231D14u, 0x231D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231D1Cu;
label_231d1c:
    // 0x231d1c: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x231D1Cu;
    {
        const bool branch_taken_0x231d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231d1c) {
            ctx->pc = 0x231C68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_231c68;
        }
    }
    ctx->pc = 0x231D24u;
label_231d24:
    // 0x231d24: 0xc099efc  jal         func_267BF0
    ctx->pc = 0x231D24u;
    SET_GPR_U32(ctx, 31, 0x231D2Cu);
    ctx->pc = 0x267BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267BF0u, 0x231D24u, 0x231D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231D2Cu;
label_231d2c:
    // 0x231d2c: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x231D2Cu;
    {
        const bool branch_taken_0x231d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231d2c) {
            ctx->pc = 0x231C68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_231c68;
        }
    }
    ctx->pc = 0x231D34u;
label_231d34:
    // 0x231d34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x231d34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_231d38:
    // 0x231d38: 0x3e00008  jr          $ra
    ctx->pc = 0x231D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231D38u;
        // 0x231d3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231D40u;
}
