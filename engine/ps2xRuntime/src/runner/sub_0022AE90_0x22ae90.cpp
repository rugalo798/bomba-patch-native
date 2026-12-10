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

// Function: sub_0022AE90
// Address: 0x22ae90 - 0x22b160
void sub_0022AE90_0x22ae90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022AE90_0x22ae90");
#endif

    switch (ctx->pc) {
        case 0x22aeb4u: goto label_22aeb4;
        case 0x22aebcu: goto label_22aebc;
        case 0x22aedcu: goto label_22aedc;
        case 0x22aee4u: goto label_22aee4;
        case 0x22aef8u: goto label_22aef8;
        case 0x22af30u: goto label_22af30;
        case 0x22b0b8u: goto label_22b0b8;
        case 0x22b0ecu: goto label_22b0ec;
        case 0x22b114u: goto label_22b114;
        default: break;
    }

    ctx->pc = 0x22ae90u;

    // 0x22ae90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x22ae90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x22ae94: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x22ae94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x22ae98: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22ae98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22ae9c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22ae9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22aea0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22aea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22aea4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22aea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22aea8: 0x8f8283b4  lw          $v0, -0x7C4C($gp)
    ctx->pc = 0x22aea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935476)));
    // 0x22aeac: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22AEACu;
    SET_GPR_U32(ctx, 31, 0x22AEB4u);
    ctx->pc = 0x22AEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AEACu;
    // 0x22aeb0: 0x905216f1  lbu         $s2, 0x16F1($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5873)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22AEACu, 0x22AEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AEB4u;
label_22aeb4:
    // 0x22aeb4: 0xc08a010  jal         func_228040
    ctx->pc = 0x22AEB4u;
    SET_GPR_U32(ctx, 31, 0x22AEBCu);
    ctx->pc = 0x22AEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AEB4u;
    // 0x22aeb8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22AEB4u, 0x22AEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AEBCu;
label_22aebc:
    // 0x22aebc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22aebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22aec0: 0x5043009e  beql        $v0, $v1, . + 4 + (0x9E << 2)
    ctx->pc = 0x22AEC0u;
    {
        const bool branch_taken_0x22aec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22aec0) {
            ctx->pc = 0x22AEC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22AEC0u;
            // 0x22aec4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B13Cu;
            goto label_22b13c;
        }
    }
    ctx->pc = 0x22AEC8u;
    // 0x22aec8: 0x5220009c  beql        $s1, $zero, . + 4 + (0x9C << 2)
    ctx->pc = 0x22AEC8u;
    {
        const bool branch_taken_0x22aec8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x22aec8) {
            ctx->pc = 0x22AECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22AEC8u;
            // 0x22aecc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B13Cu;
            goto label_22b13c;
        }
    }
    ctx->pc = 0x22AED0u;
    // 0x22aed0: 0x8f8283b4  lw          $v0, -0x7C4C($gp)
    ctx->pc = 0x22aed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935476)));
    // 0x22aed4: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22AED4u;
    SET_GPR_U32(ctx, 31, 0x22AEDCu);
    ctx->pc = 0x22AED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AED4u;
    // 0x22aed8: 0x905316f1  lbu         $s3, 0x16F1($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5873)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22AED4u, 0x22AEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AEDCu;
label_22aedc:
    // 0x22aedc: 0xc08a010  jal         func_228040
    ctx->pc = 0x22AEDCu;
    SET_GPR_U32(ctx, 31, 0x22AEE4u);
    ctx->pc = 0x22AEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AEDCu;
    // 0x22aee0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22AEDCu, 0x22AEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AEE4u;
label_22aee4:
    // 0x22aee4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22aee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22aee8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22AEE8u;
    {
        const bool branch_taken_0x22aee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22aee8) {
            ctx->pc = 0x22AEF8u;
            goto label_22aef8;
        }
    }
    ctx->pc = 0x22AEF0u;
    // 0x22aef0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x22AEF0u;
    {
        const bool branch_taken_0x22aef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AEF0u;
        // 0x22aef4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22aef0) {
            ctx->pc = 0x22AF28u;
            goto label_22af28;
        }
    }
    ctx->pc = 0x22AEF8u;
label_22aef8:
    // 0x22aef8: 0x5200000b  beql        $s0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x22AEF8u;
    {
        const bool branch_taken_0x22aef8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22aef8) {
            ctx->pc = 0x22AEFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22AEF8u;
            // 0x22aefc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22AF28u;
            goto label_22af28;
        }
    }
    ctx->pc = 0x22AF00u;
    // 0x22af00: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x22af00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x22af04: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x22af04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22af08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22af08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22af0c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22af0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22af10: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x22af10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x22af14: 0x90434ab9  lbu         $v1, 0x4AB9($v0)
    ctx->pc = 0x22af14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19129)));
    // 0x22af18: 0x90424abe  lbu         $v0, 0x4ABE($v0)
    ctx->pc = 0x22af18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19134)));
    // 0x22af1c: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x22af1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x22af20: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x22af20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x22af24: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x22af24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_22af28:
    // 0x22af28: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x22AF28u;
    SET_GPR_U32(ctx, 31, 0x22AF30u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x22AF28u, 0x22AF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AF30u;
label_22af30:
    // 0x22af30: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22af30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22af34: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x22af34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x22af38: 0x1043006c  beq         $v0, $v1, . + 4 + (0x6C << 2)
    ctx->pc = 0x22AF38u;
    {
        const bool branch_taken_0x22af38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22af38) {
            ctx->pc = 0x22B0ECu;
            goto label_22b0ec;
        }
    }
    ctx->pc = 0x22AF40u;
    // 0x22af40: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x22af40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x22af44: 0x10430069  beq         $v0, $v1, . + 4 + (0x69 << 2)
    ctx->pc = 0x22AF44u;
    {
        const bool branch_taken_0x22af44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22af44) {
            ctx->pc = 0x22B0ECu;
            goto label_22b0ec;
        }
    }
    ctx->pc = 0x22AF4Cu;
    // 0x22af4c: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x22af4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x22af50: 0x10430066  beq         $v0, $v1, . + 4 + (0x66 << 2)
    ctx->pc = 0x22AF50u;
    {
        const bool branch_taken_0x22af50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22af50) {
            ctx->pc = 0x22B0ECu;
            goto label_22b0ec;
        }
    }
    ctx->pc = 0x22AF58u;
    // 0x22af58: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x22af58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x22af5c: 0x10430063  beq         $v0, $v1, . + 4 + (0x63 << 2)
    ctx->pc = 0x22AF5Cu;
    {
        const bool branch_taken_0x22af5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22af5c) {
            ctx->pc = 0x22B0ECu;
            goto label_22b0ec;
        }
    }
    ctx->pc = 0x22AF64u;
    // 0x22af64: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x22af64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x22af68: 0x10430060  beq         $v0, $v1, . + 4 + (0x60 << 2)
    ctx->pc = 0x22AF68u;
    {
        const bool branch_taken_0x22af68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22af68) {
            ctx->pc = 0x22B0ECu;
            goto label_22b0ec;
        }
    }
    ctx->pc = 0x22AF70u;
    // 0x22af70: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x22af70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x22af74: 0x1043005d  beq         $v0, $v1, . + 4 + (0x5D << 2)
    ctx->pc = 0x22AF74u;
    {
        const bool branch_taken_0x22af74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22af74) {
            ctx->pc = 0x22B0ECu;
            goto label_22b0ec;
        }
    }
    ctx->pc = 0x22AF7Cu;
    // 0x22af7c: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x22af7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x22af80: 0x1043005a  beq         $v0, $v1, . + 4 + (0x5A << 2)
    ctx->pc = 0x22AF80u;
    {
        const bool branch_taken_0x22af80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22af80) {
            ctx->pc = 0x22B0ECu;
            goto label_22b0ec;
        }
    }
    ctx->pc = 0x22AF88u;
    // 0x22af88: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x22af88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x22af8c: 0x10430057  beq         $v0, $v1, . + 4 + (0x57 << 2)
    ctx->pc = 0x22AF8Cu;
    {
        const bool branch_taken_0x22af8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22af8c) {
            ctx->pc = 0x22B0ECu;
            goto label_22b0ec;
        }
    }
    ctx->pc = 0x22AF94u;
    // 0x22af94: 0x24030025  addiu       $v1, $zero, 0x25
    ctx->pc = 0x22af94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x22af98: 0x10430047  beq         $v0, $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x22AF98u;
    {
        const bool branch_taken_0x22af98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22af98) {
            ctx->pc = 0x22B0B8u;
            goto label_22b0b8;
        }
    }
    ctx->pc = 0x22AFA0u;
    // 0x22afa0: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x22afa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x22afa4: 0x10430044  beq         $v0, $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x22AFA4u;
    {
        const bool branch_taken_0x22afa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22afa4) {
            ctx->pc = 0x22B0B8u;
            goto label_22b0b8;
        }
    }
    ctx->pc = 0x22AFACu;
    // 0x22afac: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x22afacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x22afb0: 0x10430041  beq         $v0, $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x22AFB0u;
    {
        const bool branch_taken_0x22afb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22afb0) {
            ctx->pc = 0x22B0B8u;
            goto label_22b0b8;
        }
    }
    ctx->pc = 0x22AFB8u;
    // 0x22afb8: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x22afb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x22afbc: 0x1043003e  beq         $v0, $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x22AFBCu;
    {
        const bool branch_taken_0x22afbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22afbc) {
            ctx->pc = 0x22B0B8u;
            goto label_22b0b8;
        }
    }
    ctx->pc = 0x22AFC4u;
    // 0x22afc4: 0x24030038  addiu       $v1, $zero, 0x38
    ctx->pc = 0x22afc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x22afc8: 0x1043003b  beq         $v0, $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x22AFC8u;
    {
        const bool branch_taken_0x22afc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22afc8) {
            ctx->pc = 0x22B0B8u;
            goto label_22b0b8;
        }
    }
    ctx->pc = 0x22AFD0u;
    // 0x22afd0: 0x24030036  addiu       $v1, $zero, 0x36
    ctx->pc = 0x22afd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x22afd4: 0x10430038  beq         $v0, $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x22AFD4u;
    {
        const bool branch_taken_0x22afd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22afd4) {
            ctx->pc = 0x22B0B8u;
            goto label_22b0b8;
        }
    }
    ctx->pc = 0x22AFDCu;
    // 0x22afdc: 0x24030034  addiu       $v1, $zero, 0x34
    ctx->pc = 0x22afdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x22afe0: 0x10430035  beq         $v0, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x22AFE0u;
    {
        const bool branch_taken_0x22afe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22afe0) {
            ctx->pc = 0x22B0B8u;
            goto label_22b0b8;
        }
    }
    ctx->pc = 0x22AFE8u;
    // 0x22afe8: 0x24030033  addiu       $v1, $zero, 0x33
    ctx->pc = 0x22afe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x22afec: 0x10430032  beq         $v0, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x22AFECu;
    {
        const bool branch_taken_0x22afec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22afec) {
            ctx->pc = 0x22B0B8u;
            goto label_22b0b8;
        }
    }
    ctx->pc = 0x22AFF4u;
    // 0x22aff4: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x22aff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x22aff8: 0x1043002f  beq         $v0, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x22AFF8u;
    {
        const bool branch_taken_0x22aff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22aff8) {
            ctx->pc = 0x22B0B8u;
            goto label_22b0b8;
        }
    }
    ctx->pc = 0x22B000u;
    // 0x22b000: 0x2403002f  addiu       $v1, $zero, 0x2F
    ctx->pc = 0x22b000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x22b004: 0x1043002c  beq         $v0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x22B004u;
    {
        const bool branch_taken_0x22b004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22b004) {
            ctx->pc = 0x22B0B8u;
            goto label_22b0b8;
        }
    }
    ctx->pc = 0x22B00Cu;
    // 0x22b00c: 0x24030029  addiu       $v1, $zero, 0x29
    ctx->pc = 0x22b00cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x22b010: 0x10430029  beq         $v0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x22B010u;
    {
        const bool branch_taken_0x22b010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22b010) {
            ctx->pc = 0x22B0B8u;
            goto label_22b0b8;
        }
    }
    ctx->pc = 0x22B018u;
    // 0x22b018: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x22b018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x22b01c: 0x10430026  beq         $v0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x22B01Cu;
    {
        const bool branch_taken_0x22b01c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22b01c) {
            ctx->pc = 0x22B0B8u;
            goto label_22b0b8;
        }
    }
    ctx->pc = 0x22B024u;
    // 0x22b024: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x22b024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x22b028: 0x10430023  beq         $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x22B028u;
    {
        const bool branch_taken_0x22b028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22b028) {
            ctx->pc = 0x22B0B8u;
            goto label_22b0b8;
        }
    }
    ctx->pc = 0x22B030u;
    // 0x22b030: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22b030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22b034: 0x10430020  beq         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x22B034u;
    {
        const bool branch_taken_0x22b034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22b034) {
            ctx->pc = 0x22B0B8u;
            goto label_22b0b8;
        }
    }
    ctx->pc = 0x22B03Cu;
    // 0x22b03c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x22B03Cu;
    {
        const bool branch_taken_0x22b03c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b03c) {
            ctx->pc = 0x22B0B8u;
            goto label_22b0b8;
        }
    }
    ctx->pc = 0x22B044u;
    // 0x22b044: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x22b044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x22b048: 0x1043001b  beq         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x22B048u;
    {
        const bool branch_taken_0x22b048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22b048) {
            ctx->pc = 0x22B0B8u;
            goto label_22b0b8;
        }
    }
    ctx->pc = 0x22B050u;
    // 0x22b050: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x22b050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x22b054: 0x10430018  beq         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x22B054u;
    {
        const bool branch_taken_0x22b054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22b054) {
            ctx->pc = 0x22B0B8u;
            goto label_22b0b8;
        }
    }
    ctx->pc = 0x22B05Cu;
    // 0x22b05c: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x22b05cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x22b060: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x22B060u;
    {
        const bool branch_taken_0x22b060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22b060) {
            ctx->pc = 0x22B0B8u;
            goto label_22b0b8;
        }
    }
    ctx->pc = 0x22B068u;
    // 0x22b068: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x22b068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x22b06c: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x22B06Cu;
    {
        const bool branch_taken_0x22b06c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22b06c) {
            ctx->pc = 0x22B0B8u;
            goto label_22b0b8;
        }
    }
    ctx->pc = 0x22B074u;
    // 0x22b074: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x22b074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x22b078: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x22B078u;
    {
        const bool branch_taken_0x22b078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22b078) {
            ctx->pc = 0x22B0B8u;
            goto label_22b0b8;
        }
    }
    ctx->pc = 0x22B080u;
    // 0x22b080: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x22b080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x22b084: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x22B084u;
    {
        const bool branch_taken_0x22b084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22b084) {
            ctx->pc = 0x22B0B8u;
            goto label_22b0b8;
        }
    }
    ctx->pc = 0x22B08Cu;
    // 0x22b08c: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x22b08cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x22b090: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x22B090u;
    {
        const bool branch_taken_0x22b090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22b090) {
            ctx->pc = 0x22B0B8u;
            goto label_22b0b8;
        }
    }
    ctx->pc = 0x22B098u;
    // 0x22b098: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x22b098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x22b09c: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x22B09Cu;
    {
        const bool branch_taken_0x22b09c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22b09c) {
            ctx->pc = 0x22B0B8u;
            goto label_22b0b8;
        }
    }
    ctx->pc = 0x22B0A4u;
    // 0x22b0a4: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x22b0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x22b0a8: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22B0A8u;
    {
        const bool branch_taken_0x22b0a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22b0a8) {
            ctx->pc = 0x22B0B8u;
            goto label_22b0b8;
        }
    }
    ctx->pc = 0x22B0B0u;
    // 0x22b0b0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x22B0B0u;
    {
        const bool branch_taken_0x22b0b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B0B0u;
        // 0x22b0b4: 0x324300ff  andi        $v1, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b0b0) {
            ctx->pc = 0x22B114u;
            goto label_22b114;
        }
    }
    ctx->pc = 0x22B0B8u;
label_22b0b8:
    // 0x22b0b8: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x22b0b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x22b0bc: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x22b0bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22b0c0: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x22b0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x22b0c4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x22b0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x22b0c8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22b0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22b0cc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x22b0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x22b0d0: 0x90444ab6  lbu         $a0, 0x4AB6($v0)
    ctx->pc = 0x22b0d0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19126)));
    // 0x22b0d4: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x22b0d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x22b0d8: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x22B0D8u;
    {
        const bool branch_taken_0x22b0d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22b0d8) {
            ctx->pc = 0x22B0DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B0D8u;
            // 0x22b0dc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B13Cu;
            goto label_22b13c;
        }
    }
    ctx->pc = 0x22B0E0u;
    // 0x22b0e0: 0x641026  xor         $v0, $v1, $a0
    ctx->pc = 0x22b0e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 4));
    // 0x22b0e4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x22B0E4u;
    {
        const bool branch_taken_0x22b0e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B0E4u;
        // 0x22b0e8: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b0e4) {
            ctx->pc = 0x22B13Cu;
            goto label_22b13c;
        }
    }
    ctx->pc = 0x22B0ECu;
label_22b0ec:
    // 0x22b0ec: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x22b0ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x22b0f0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x22b0f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22b0f4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x22b0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x22b0f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x22b0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22b0fc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x22b0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22b100: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x22b100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x22b104: 0x90634ab6  lbu         $v1, 0x4AB6($v1)
    ctx->pc = 0x22b104u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19126)));
    // 0x22b108: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x22b108u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22b10c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x22B10Cu;
    {
        const bool branch_taken_0x22b10c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B10Cu;
        // 0x22b110: 0x38420001  xori        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b10c) {
            ctx->pc = 0x22B13Cu;
            goto label_22b13c;
        }
    }
    ctx->pc = 0x22B114u;
label_22b114:
    // 0x22b114: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x22b114u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22b118: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x22b118u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22b11c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22b11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22b120: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22b120u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22b124: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x22b124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x22b128: 0x90424ab6  lbu         $v0, 0x4AB6($v0)
    ctx->pc = 0x22b128u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19126)));
    // 0x22b12c: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x22b12cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22b130: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x22B130u;
    {
        const bool branch_taken_0x22b130 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b130) {
            ctx->pc = 0x22B134u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B130u;
            // 0x22b134: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B13Cu;
            goto label_22b13c;
        }
    }
    ctx->pc = 0x22B138u;
    // 0x22b138: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x22b138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_22b13c:
    // 0x22b13c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x22b13cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22b140: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22b140u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22b144: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22b144u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22b148: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22b148u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22b14c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22b14cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22b150: 0x3e00008  jr          $ra
    ctx->pc = 0x22B150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22B154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B150u;
        // 0x22b154: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22B158u;
    // 0x22b158: 0x0  nop
    ctx->pc = 0x22b158u;
    // NOP
    // 0x22b15c: 0x0  nop
    ctx->pc = 0x22b15cu;
    // NOP
    ctx->pc = 0x22b160u;
}
