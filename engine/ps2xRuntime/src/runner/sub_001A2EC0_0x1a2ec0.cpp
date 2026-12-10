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

// Function: sub_001A2EC0
// Address: 0x1a2ec0 - 0x1a3220
void sub_001A2EC0_0x1a2ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A2EC0_0x1a2ec0");
#endif

    switch (ctx->pc) {
        case 0x1a2eecu: goto label_1a2eec;
        case 0x1a2f0cu: goto label_1a2f0c;
        case 0x1a2f54u: goto label_1a2f54;
        case 0x1a2f68u: goto label_1a2f68;
        case 0x1a2f84u: goto label_1a2f84;
        case 0x1a2fa4u: goto label_1a2fa4;
        case 0x1a2fdcu: goto label_1a2fdc;
        case 0x1a2fe4u: goto label_1a2fe4;
        case 0x1a2ff0u: goto label_1a2ff0;
        case 0x1a3014u: goto label_1a3014;
        case 0x1a3038u: goto label_1a3038;
        case 0x1a3058u: goto label_1a3058;
        case 0x1a3074u: goto label_1a3074;
        case 0x1a3090u: goto label_1a3090;
        case 0x1a30a0u: goto label_1a30a0;
        case 0x1a30bcu: goto label_1a30bc;
        case 0x1a30d8u: goto label_1a30d8;
        case 0x1a30e0u: goto label_1a30e0;
        case 0x1a30ecu: goto label_1a30ec;
        case 0x1a30f8u: goto label_1a30f8;
        case 0x1a3100u: goto label_1a3100;
        case 0x1a3110u: goto label_1a3110;
        case 0x1a3118u: goto label_1a3118;
        case 0x1a3120u: goto label_1a3120;
        case 0x1a312cu: goto label_1a312c;
        case 0x1a3144u: goto label_1a3144;
        case 0x1a317cu: goto label_1a317c;
        case 0x1a3184u: goto label_1a3184;
        case 0x1a3190u: goto label_1a3190;
        case 0x1a31b4u: goto label_1a31b4;
        case 0x1a31dcu: goto label_1a31dc;
        case 0x1a31fcu: goto label_1a31fc;
        default: break;
    }

    ctx->pc = 0x1a2ec0u;

    // 0x1a2ec0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1a2ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1a2ec4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1a2ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1a2ec8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a2ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a2ecc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a2eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a2ed0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a2ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a2ed4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a2ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a2ed8: 0x8c930044  lw          $s3, 0x44($a0)
    ctx->pc = 0x1a2ed8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x1a2edc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a2edcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2ee0: 0x8c920000  lw          $s2, 0x0($a0)
    ctx->pc = 0x1a2ee0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a2ee4: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x1A2EE4u;
    SET_GPR_U32(ctx, 31, 0x1A2EECu);
    ctx->pc = 0x1A2EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2EE4u;
    // 0x1a2ee8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x1A2EE4u, 0x1A2EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2EECu;
label_1a2eec:
    // 0x1a2eec: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1a2eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1a2ef0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a2ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a2ef4: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1a2ef4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a2ef8: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A2EF8u;
    {
        const bool branch_taken_0x1a2ef8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2EF8u;
        // 0x1a2efc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2ef8) {
            ctx->pc = 0x1A2F40u;
            goto label_1a2f40;
        }
    }
    ctx->pc = 0x1A2F00u;
    // 0x1a2f00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a2f00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2f04: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a2f04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2f08: 0x26640004  addiu       $a0, $s3, 0x4
    ctx->pc = 0x1a2f08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
label_1a2f0c:
    // 0x1a2f0c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1a2f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a2f10: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1a2f10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1a2f14: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1a2f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1a2f18: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x1a2f18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1a2f1c: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x1a2f1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x1a2f20: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a2f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a2f24: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1a2f24u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a2f28: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x1a2f28u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x1a2f2c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1a2f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1a2f30: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a2f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a2f34: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x1a2f34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a2f38: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1A2F38u;
    {
        const bool branch_taken_0x1a2f38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2F38u;
        // 0x1a2f3c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2f38) {
            ctx->pc = 0x1A2F0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a2f0c;
        }
    }
    ctx->pc = 0x1A2F40u;
label_1a2f40:
    // 0x1a2f40: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x1a2f40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1a2f44: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A2F44u;
    {
        const bool branch_taken_0x1a2f44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2f44) {
            ctx->pc = 0x1A2F54u;
            goto label_1a2f54;
        }
    }
    ctx->pc = 0x1A2F4Cu;
    // 0x1a2f4c: 0xc050284  jal         func_140A10
    ctx->pc = 0x1A2F4Cu;
    SET_GPR_U32(ctx, 31, 0x1A2F54u);
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x1A2F4Cu, 0x1A2F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2F54u;
label_1a2f54:
    // 0x1a2f54: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x1a2f54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1a2f58: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A2F58u;
    {
        const bool branch_taken_0x1a2f58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2f58) {
            ctx->pc = 0x1A2F68u;
            goto label_1a2f68;
        }
    }
    ctx->pc = 0x1A2F60u;
    // 0x1a2f60: 0xc050284  jal         func_140A10
    ctx->pc = 0x1A2F60u;
    SET_GPR_U32(ctx, 31, 0x1A2F68u);
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x1A2F60u, 0x1A2F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2F68u;
label_1a2f68:
    // 0x1a2f68: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1a2f68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1a2f6c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a2f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a2f70: 0x5044006b  beql        $v0, $a0, . + 4 + (0x6B << 2)
    ctx->pc = 0x1A2F70u;
    {
        const bool branch_taken_0x1a2f70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1a2f70) {
            ctx->pc = 0x1A2F74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A2F70u;
            // 0x1a2f74: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A3120u;
            goto label_1a3120;
        }
    }
    ctx->pc = 0x1A2F78u;
    // 0x1a2f78: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1a2f78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a2f7c: 0xc0533cc  jal         func_14CF30
    ctx->pc = 0x1A2F7Cu;
    SET_GPR_U32(ctx, 31, 0x1A2F84u);
    ctx->pc = 0x1A2F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2F7Cu;
    // 0x1a2f80: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CF30u, 0x1A2F7Cu, 0x1A2F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2F84u;
label_1a2f84:
    // 0x1a2f84: 0x8e470004  lw          $a3, 0x4($s2)
    ctx->pc = 0x1a2f84u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1a2f88: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a2f88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a2f8c: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x1a2f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1a2f90: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1a2f90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1a2f94: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1a2f94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a2f98: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x1a2f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1a2f9c: 0xc0533cc  jal         func_14CF30
    ctx->pc = 0x1A2F9Cu;
    SET_GPR_U32(ctx, 31, 0x1A2FA4u);
    ctx->pc = 0x1A2FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2F9Cu;
    // 0x1a2fa0: 0x628821  addu        $s1, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CF30u, 0x1A2F9Cu, 0x1A2FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2FA4u;
label_1a2fa4:
    // 0x1a2fa4: 0x92440003  lbu         $a0, 0x3($s2)
    ctx->pc = 0x1a2fa4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x1a2fa8: 0x28810017  slti        $at, $a0, 0x17
    ctx->pc = 0x1a2fa8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x1a2fac: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1A2FACu;
    {
        const bool branch_taken_0x1a2fac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2FACu;
        // 0x1a2fb0: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2fac) {
            ctx->pc = 0x1A2FDCu;
            goto label_1a2fdc;
        }
    }
    ctx->pc = 0x1A2FB4u;
    // 0x1a2fb4: 0x9f839bb8  lwu         $v1, -0x6448($gp)
    ctx->pc = 0x1a2fb4u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 28), 4294941624)));
    // 0x1a2fb8: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1a2fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a2fbc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a2fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a2fc0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1a2fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1a2fc4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a2fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a2fc8: 0x21280  sll         $v0, $v0, 10
    ctx->pc = 0x1a2fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
    // 0x1a2fcc: 0x62102d  daddu       $v0, $v1, $v0
    ctx->pc = 0x1a2fccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 2));
    // 0x1a2fd0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1a2fd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1a2fd4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1A2FD4u;
    {
        const bool branch_taken_0x1a2fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2FD4u;
        // 0x1a2fd8: 0x2103f  dsra32      $v0, $v0, 0 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2fd4) {
            ctx->pc = 0x1A2FF0u;
            goto label_1a2ff0;
        }
    }
    ctx->pc = 0x1A2FDCu;
label_1a2fdc:
    // 0x1a2fdc: 0xc06ae4c  jal         func_1AB930
    ctx->pc = 0x1A2FDCu;
    SET_GPR_U32(ctx, 31, 0x1A2FE4u);
    ctx->pc = 0x1AB930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB930u, 0x1A2FDCu, 0x1A2FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2FE4u;
label_1a2fe4:
    // 0x1a2fe4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a2fe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2fe8: 0xc053d08  jal         func_14F420
    ctx->pc = 0x1A2FE8u;
    SET_GPR_U32(ctx, 31, 0x1A2FF0u);
    ctx->pc = 0x1A2FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2FE8u;
    // 0x1a2fec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x1A2FE8u, 0x1A2FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2FF0u;
label_1a2ff0:
    // 0x1a2ff0: 0xae420018  sw          $v0, 0x18($s2)
    ctx->pc = 0x1a2ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
    // 0x1a2ff4: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1a2ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1a2ff8: 0xae42001c  sw          $v0, 0x1C($s2)
    ctx->pc = 0x1a2ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
    // 0x1a2ffc: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x1a2ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1a3000: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x1a3000u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1a3004: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x1a3004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x1a3008: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1a3008u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a300c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1A300Cu;
    SET_GPR_U32(ctx, 31, 0x1A3014u);
    ctx->pc = 0x1A3010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A300Cu;
    // 0x1a3010: 0x26710004  addiu       $s1, $s3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1A300Cu, 0x1A3014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3014u;
label_1a3014:
    // 0x1a3014: 0x8e43001c  lw          $v1, 0x1C($s2)
    ctx->pc = 0x1a3014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x1a3018: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1a3018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1a301c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a301cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a3020: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x1a3020u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    // 0x1a3024: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1a3024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1a3028: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x1a3028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x1a302c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x1a302cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1a3030: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1A3030u;
    SET_GPR_U32(ctx, 31, 0x1A3038u);
    ctx->pc = 0x1A3034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3030u;
    // 0x1a3034: 0x8e460008  lw          $a2, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1A3030u, 0x1A3038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3038u;
label_1a3038:
    // 0x1a3038: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x1a3038u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x1a303c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a303cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a3040: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x1a3040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1a3044: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1a3044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a3048: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1a3048u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a304c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a304cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a3050: 0xc0533cc  jal         func_14CF30
    ctx->pc = 0x1A3050u;
    SET_GPR_U32(ctx, 31, 0x1A3058u);
    ctx->pc = 0x1A3054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3050u;
    // 0x1a3054: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CF30u, 0x1A3050u, 0x1A3058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3058u;
label_1a3058:
    // 0x1a3058: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x1a3058u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x1a305c: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x1a305cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1a3060: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1a3060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1a3064: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a3064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a3068: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x1a3068u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    // 0x1a306c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1a306cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1a3070: 0x8c510008  lw          $s1, 0x8($v0)
    ctx->pc = 0x1a3070u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_1a3074:
    // 0x1a3074: 0x92420003  lbu         $v0, 0x3($s2)
    ctx->pc = 0x1a3074u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x1a3078: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1a3078u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a307c: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x1a307cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1a3080: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x1a3080u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a3084: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x1a3084u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a3088: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1A3088u;
    SET_GPR_U32(ctx, 31, 0x1A3090u);
    ctx->pc = 0x1A308Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3088u;
    // 0x1a308c: 0x24450834  addiu       $a1, $v0, 0x834 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 2100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1A3088u, 0x1A3090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3090u;
label_1a3090:
    // 0x1a3090: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x1a3090u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1a3094: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a3094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3098: 0xc052ff8  jal         func_14BFE0
    ctx->pc = 0x1A3098u;
    SET_GPR_U32(ctx, 31, 0x1A30A0u);
    ctx->pc = 0x1A309Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3098u;
    // 0x1a309c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BFE0u, 0x1A3098u, 0x1A30A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A30A0u;
label_1a30a0:
    // 0x1a30a0: 0x92420003  lbu         $v0, 0x3($s2)
    ctx->pc = 0x1a30a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x1a30a4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1a30a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a30a8: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x1a30a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1a30ac: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x1a30acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1a30b0: 0x24080040  addiu       $t0, $zero, 0x40
    ctx->pc = 0x1a30b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a30b4: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1A30B4u;
    SET_GPR_U32(ctx, 31, 0x1A30BCu);
    ctx->pc = 0x1A30B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A30B4u;
    // 0x1a30b8: 0x24450866  addiu       $a1, $v0, 0x866 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 2150));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1A30B4u, 0x1A30BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A30BCu;
label_1a30bc:
    // 0x1a30bc: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1a30bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1a30c0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a30c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a30c4: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A30C4u;
    {
        const bool branch_taken_0x1a30c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a30c4) {
            ctx->pc = 0x1A30C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A30C4u;
            // 0x1a30c8: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A30E0u;
            goto label_1a30e0;
        }
    }
    ctx->pc = 0x1A30CCu;
    // 0x1a30cc: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x1a30ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1a30d0: 0xc0527d8  jal         func_149F60
    ctx->pc = 0x1A30D0u;
    SET_GPR_U32(ctx, 31, 0x1A30D8u);
    ctx->pc = 0x1A30D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A30D0u;
    // 0x1a30d4: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149F60u, 0x1A30D0u, 0x1A30D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A30D8u;
label_1a30d8:
    // 0x1a30d8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A30D8u;
    {
        const bool branch_taken_0x1a30d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A30DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A30D8u;
        // 0x1a30dc: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a30d8) {
            ctx->pc = 0x1A30F0u;
            goto label_1a30f0;
        }
    }
    ctx->pc = 0x1A30E0u;
label_1a30e0:
    // 0x1a30e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a30e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a30e4: 0xc052ff8  jal         func_14BFE0
    ctx->pc = 0x1A30E4u;
    SET_GPR_U32(ctx, 31, 0x1A30ECu);
    ctx->pc = 0x1A30E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A30E4u;
    // 0x1a30e8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BFE0u, 0x1A30E4u, 0x1A30ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A30ECu;
label_1a30ec:
    // 0x1a30ec: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x1a30ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_1a30f0:
    // 0x1a30f0: 0xc05311c  jal         func_14C470
    ctx->pc = 0x1A30F0u;
    SET_GPR_U32(ctx, 31, 0x1A30F8u);
    ctx->pc = 0x1A30F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A30F0u;
    // 0x1a30f4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C470u, 0x1A30F0u, 0x1A30F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A30F8u;
label_1a30f8:
    // 0x1a30f8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1A30F8u;
    SET_GPR_U32(ctx, 31, 0x1A3100u);
    ctx->pc = 0x1A30FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A30F8u;
    // 0x1a30fc: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1A30F8u, 0x1A3100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3100u;
label_1a3100:
    // 0x1a3100: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a3100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a3104: 0xa2420001  sb          $v0, 0x1($s2)
    ctx->pc = 0x1a3104u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a3108: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1A3108u;
    SET_GPR_U32(ctx, 31, 0x1A3110u);
    ctx->pc = 0x1A310Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3108u;
    // 0x1a310c: 0x8e44000c  lw          $a0, 0xC($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1A3108u, 0x1A3110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3110u;
label_1a3110:
    // 0x1a3110: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1A3110u;
    SET_GPR_U32(ctx, 31, 0x1A3118u);
    ctx->pc = 0x1A3114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3110u;
    // 0x1a3114: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1A3110u, 0x1A3118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3118u;
label_1a3118:
    // 0x1a3118: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x1A3118u;
    {
        const bool branch_taken_0x1a3118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A311Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3118u;
        // 0x1a311c: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3118) {
            ctx->pc = 0x1A31FCu;
            goto label_1a31fc;
        }
    }
    ctx->pc = 0x1A3120u;
label_1a3120:
    // 0x1a3120: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1a3120u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a3124: 0xc0533cc  jal         func_14CF30
    ctx->pc = 0x1A3124u;
    SET_GPR_U32(ctx, 31, 0x1A312Cu);
    ctx->pc = 0x1A3128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3124u;
    // 0x1a3128: 0xae400008  sw          $zero, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CF30u, 0x1A3124u, 0x1A312Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A312Cu;
label_1a312c:
    // 0x1a312c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x1a312cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1a3130: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a3130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a3134: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1a3134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1a3138: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1a3138u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a313c: 0xc0533cc  jal         func_14CF30
    ctx->pc = 0x1A313Cu;
    SET_GPR_U32(ctx, 31, 0x1A3144u);
    ctx->pc = 0x1A3140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A313Cu;
    // 0x1a3140: 0x628821  addu        $s1, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CF30u, 0x1A313Cu, 0x1A3144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3144u;
label_1a3144:
    // 0x1a3144: 0x92440003  lbu         $a0, 0x3($s2)
    ctx->pc = 0x1a3144u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x1a3148: 0x28810017  slti        $at, $a0, 0x17
    ctx->pc = 0x1a3148u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x1a314c: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1A314Cu;
    {
        const bool branch_taken_0x1a314c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A314Cu;
        // 0x1a3150: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a314c) {
            ctx->pc = 0x1A317Cu;
            goto label_1a317c;
        }
    }
    ctx->pc = 0x1A3154u;
    // 0x1a3154: 0x9f839bb8  lwu         $v1, -0x6448($gp)
    ctx->pc = 0x1a3154u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 28), 4294941624)));
    // 0x1a3158: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1a3158u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a315c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a315cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a3160: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1a3160u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1a3164: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a3164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a3168: 0x21280  sll         $v0, $v0, 10
    ctx->pc = 0x1a3168u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
    // 0x1a316c: 0x62102d  daddu       $v0, $v1, $v0
    ctx->pc = 0x1a316cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 2));
    // 0x1a3170: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1a3170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1a3174: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1A3174u;
    {
        const bool branch_taken_0x1a3174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3174u;
        // 0x1a3178: 0x2103f  dsra32      $v0, $v0, 0 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3174) {
            ctx->pc = 0x1A3190u;
            goto label_1a3190;
        }
    }
    ctx->pc = 0x1A317Cu;
label_1a317c:
    // 0x1a317c: 0xc06ae4c  jal         func_1AB930
    ctx->pc = 0x1A317Cu;
    SET_GPR_U32(ctx, 31, 0x1A3184u);
    ctx->pc = 0x1AB930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB930u, 0x1A317Cu, 0x1A3184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3184u;
label_1a3184:
    // 0x1a3184: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a3184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3188: 0xc053d08  jal         func_14F420
    ctx->pc = 0x1A3188u;
    SET_GPR_U32(ctx, 31, 0x1A3190u);
    ctx->pc = 0x1A318Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3188u;
    // 0x1a318c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x1A3188u, 0x1A3190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3190u;
label_1a3190:
    // 0x1a3190: 0xae420018  sw          $v0, 0x18($s2)
    ctx->pc = 0x1a3190u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
    // 0x1a3194: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1a3194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1a3198: 0xae42001c  sw          $v0, 0x1C($s2)
    ctx->pc = 0x1a3198u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
    // 0x1a319c: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x1a319cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1a31a0: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x1a31a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1a31a4: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x1a31a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x1a31a8: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1a31a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a31ac: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1A31ACu;
    SET_GPR_U32(ctx, 31, 0x1A31B4u);
    ctx->pc = 0x1A31B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A31ACu;
    // 0x1a31b0: 0x26710004  addiu       $s1, $s3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1A31ACu, 0x1A31B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A31B4u;
label_1a31b4:
    // 0x1a31b4: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x1a31b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x1a31b8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a31b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a31bc: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1a31bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a31c0: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1a31c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a31c4: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x1a31c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    // 0x1a31c8: 0x8e43001c  lw          $v1, 0x1C($s2)
    ctx->pc = 0x1a31c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x1a31cc: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1a31ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1a31d0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a31d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a31d4: 0xc0533cc  jal         func_14CF30
    ctx->pc = 0x1A31D4u;
    SET_GPR_U32(ctx, 31, 0x1A31DCu);
    ctx->pc = 0x1A31D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A31D4u;
    // 0x1a31d8: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CF30u, 0x1A31D4u, 0x1A31DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A31DCu;
label_1a31dc:
    // 0x1a31dc: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x1a31dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x1a31e0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x1a31e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1a31e4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1a31e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1a31e8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a31e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a31ec: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x1a31ecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    // 0x1a31f0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1a31f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1a31f4: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
    ctx->pc = 0x1A31F4u;
    {
        const bool branch_taken_0x1a31f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A31F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A31F4u;
        // 0x1a31f8: 0x8c510004  lw          $s1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a31f4) {
            ctx->pc = 0x1A3074u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3074;
        }
    }
    ctx->pc = 0x1A31FCu;
label_1a31fc:
    // 0x1a31fc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a31fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a3200: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a3200u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a3204: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a3204u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a3208: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a3208u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a320c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A320Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A3210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A320Cu;
        // 0x1a3210: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A320Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A3214u;
    // 0x1a3214: 0x0  nop
    ctx->pc = 0x1a3214u;
    // NOP
    // 0x1a3218: 0x0  nop
    ctx->pc = 0x1a3218u;
    // NOP
    // 0x1a321c: 0x0  nop
    ctx->pc = 0x1a321cu;
    // NOP
    ctx->pc = 0x1a3220u;
}
