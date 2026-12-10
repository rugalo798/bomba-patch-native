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

// Function: sub_00222890
// Address: 0x222890 - 0x222d40
void sub_00222890_0x222890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00222890_0x222890");
#endif

    switch (ctx->pc) {
        case 0x2228acu: goto label_2228ac;
        case 0x2228c0u: goto label_2228c0;
        case 0x2228d8u: goto label_2228d8;
        case 0x2228f4u: goto label_2228f4;
        case 0x222908u: goto label_222908;
        case 0x222920u: goto label_222920;
        case 0x222934u: goto label_222934;
        case 0x222948u: goto label_222948;
        case 0x222974u: goto label_222974;
        case 0x222988u: goto label_222988;
        case 0x2229a0u: goto label_2229a0;
        case 0x2229b0u: goto label_2229b0;
        case 0x2229ccu: goto label_2229cc;
        case 0x2229d4u: goto label_2229d4;
        case 0x2229e8u: goto label_2229e8;
        case 0x222a00u: goto label_222a00;
        case 0x222a14u: goto label_222a14;
        case 0x222a28u: goto label_222a28;
        case 0x222a88u: goto label_222a88;
        case 0x222ad8u: goto label_222ad8;
        case 0x222aecu: goto label_222aec;
        case 0x222af4u: goto label_222af4;
        case 0x222b08u: goto label_222b08;
        case 0x222b20u: goto label_222b20;
        case 0x222b34u: goto label_222b34;
        case 0x222b48u: goto label_222b48;
        case 0x222b7cu: goto label_222b7c;
        case 0x222b84u: goto label_222b84;
        case 0x222b94u: goto label_222b94;
        case 0x222b9cu: goto label_222b9c;
        case 0x222bb0u: goto label_222bb0;
        case 0x222bd0u: goto label_222bd0;
        case 0x222be0u: goto label_222be0;
        case 0x222c10u: goto label_222c10;
        case 0x222c40u: goto label_222c40;
        case 0x222c48u: goto label_222c48;
        case 0x222c88u: goto label_222c88;
        case 0x222cd8u: goto label_222cd8;
        case 0x222ce0u: goto label_222ce0;
        case 0x222ce8u: goto label_222ce8;
        case 0x222cf0u: goto label_222cf0;
        case 0x222cf8u: goto label_222cf8;
        case 0x222d14u: goto label_222d14;
        default: break;
    }

    ctx->pc = 0x222890u;

    // 0x222890: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x222890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x222894: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x222894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x222898: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x222898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22289c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22289cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2228a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2228a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2228a4: 0xc08a010  jal         func_228040
    ctx->pc = 0x2228A4u;
    SET_GPR_U32(ctx, 31, 0x2228ACu);
    ctx->pc = 0x2228A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2228A4u;
    // 0x2228a8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2228A4u, 0x2228ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2228ACu;
label_2228ac:
    // 0x2228ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2228acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2228b0: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2228B0u;
    {
        const bool branch_taken_0x2228b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2228b0) {
            ctx->pc = 0x2228B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2228B0u;
            // 0x2228b4: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2228C0u;
            goto label_2228c0;
        }
    }
    ctx->pc = 0x2228B8u;
    // 0x2228b8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2228B8u;
    {
        const bool branch_taken_0x2228b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2228BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2228B8u;
        // 0x2228bc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2228b8) {
            ctx->pc = 0x2228D0u;
            goto label_2228d0;
        }
    }
    ctx->pc = 0x2228C0u;
label_2228c0:
    // 0x2228c0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2228C0u;
    {
        const bool branch_taken_0x2228c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2228c0) {
            ctx->pc = 0x2228C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2228C0u;
            // 0x2228c4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2228D0u;
            goto label_2228d0;
        }
    }
    ctx->pc = 0x2228C8u;
    // 0x2228c8: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x2228c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x2228cc: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x2228ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_2228d0:
    // 0x2228d0: 0xc08a010  jal         func_228040
    ctx->pc = 0x2228D0u;
    SET_GPR_U32(ctx, 31, 0x2228D8u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2228D0u, 0x2228D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2228D8u;
label_2228d8:
    // 0x2228d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2228d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2228dc: 0x5043006a  beql        $v0, $v1, . + 4 + (0x6A << 2)
    ctx->pc = 0x2228DCu;
    {
        const bool branch_taken_0x2228dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2228dc) {
            ctx->pc = 0x2228E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2228DCu;
            // 0x2228e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222A88u;
            goto label_222a88;
        }
    }
    ctx->pc = 0x2228E4u;
    // 0x2228e4: 0x52000068  beql        $s0, $zero, . + 4 + (0x68 << 2)
    ctx->pc = 0x2228E4u;
    {
        const bool branch_taken_0x2228e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2228e4) {
            ctx->pc = 0x2228E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2228E4u;
            // 0x2228e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222A88u;
            goto label_222a88;
        }
    }
    ctx->pc = 0x2228ECu;
    // 0x2228ec: 0xc08a010  jal         func_228040
    ctx->pc = 0x2228ECu;
    SET_GPR_U32(ctx, 31, 0x2228F4u);
    ctx->pc = 0x2228F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2228ECu;
    // 0x2228f0: 0x92110001  lbu         $s1, 0x1($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2228ECu, 0x2228F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2228F4u;
label_2228f4:
    // 0x2228f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2228f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2228f8: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2228F8u;
    {
        const bool branch_taken_0x2228f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2228f8) {
            ctx->pc = 0x2228FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2228F8u;
            // 0x2228fc: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222908u;
            goto label_222908;
        }
    }
    ctx->pc = 0x222900u;
    // 0x222900: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x222900u;
    {
        const bool branch_taken_0x222900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222900u;
        // 0x222904: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222900) {
            ctx->pc = 0x222918u;
            goto label_222918;
        }
    }
    ctx->pc = 0x222908u;
label_222908:
    // 0x222908: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x222908u;
    {
        const bool branch_taken_0x222908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x222908) {
            ctx->pc = 0x22290Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222908u;
            // 0x22290c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222918u;
            goto label_222918;
        }
    }
    ctx->pc = 0x222910u;
    // 0x222910: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x222910u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x222914: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x222914u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_222918:
    // 0x222918: 0xc08a010  jal         func_228040
    ctx->pc = 0x222918u;
    SET_GPR_U32(ctx, 31, 0x222920u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222918u, 0x222920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222920u;
label_222920:
    // 0x222920: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222924: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x222924u;
    {
        const bool branch_taken_0x222924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x222924) {
            ctx->pc = 0x222928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222924u;
            // 0x222928: 0x322300ff  andi        $v1, $s1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x222934u;
            goto label_222934;
        }
    }
    ctx->pc = 0x22292Cu;
    // 0x22292c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x22292Cu;
    {
        const bool branch_taken_0x22292c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22292Cu;
        // 0x222930: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22292c) {
            ctx->pc = 0x222964u;
            goto label_222964;
        }
    }
    ctx->pc = 0x222934u;
label_222934:
    // 0x222934: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x222934u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x222938: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x222938u;
    {
        const bool branch_taken_0x222938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x222938) {
            ctx->pc = 0x222948u;
            goto label_222948;
        }
    }
    ctx->pc = 0x222940u;
    // 0x222940: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x222940u;
    {
        const bool branch_taken_0x222940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222940u;
        // 0x222944: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222940) {
            ctx->pc = 0x222964u;
            goto label_222964;
        }
    }
    ctx->pc = 0x222948u;
label_222948:
    // 0x222948: 0x52000006  beql        $s0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x222948u;
    {
        const bool branch_taken_0x222948 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x222948) {
            ctx->pc = 0x22294Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222948u;
            // 0x22294c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222964u;
            goto label_222964;
        }
    }
    ctx->pc = 0x222950u;
    // 0x222950: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x222950u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x222954: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x222954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x222958: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x222958u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22295c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x22295cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x222960: 0x24420a3e  addiu       $v0, $v0, 0xA3E
    ctx->pc = 0x222960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2622));
label_222964:
    // 0x222964: 0x50400048  beql        $v0, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x222964u;
    {
        const bool branch_taken_0x222964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x222964) {
            ctx->pc = 0x222968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222964u;
            // 0x222968: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222A88u;
            goto label_222a88;
        }
    }
    ctx->pc = 0x22296Cu;
    // 0x22296c: 0xc08a010  jal         func_228040
    ctx->pc = 0x22296Cu;
    SET_GPR_U32(ctx, 31, 0x222974u);
    ctx->pc = 0x222970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22296Cu;
    // 0x222970: 0x90500003  lbu         $s0, 0x3($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22296Cu, 0x222974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222974u;
label_222974:
    // 0x222974: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222978: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x222978u;
    {
        const bool branch_taken_0x222978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x222978) {
            ctx->pc = 0x22297Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222978u;
            // 0x22297c: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222988u;
            goto label_222988;
        }
    }
    ctx->pc = 0x222980u;
    // 0x222980: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x222980u;
    {
        const bool branch_taken_0x222980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222980u;
        // 0x222984: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222980) {
            ctx->pc = 0x222998u;
            goto label_222998;
        }
    }
    ctx->pc = 0x222988u;
label_222988:
    // 0x222988: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x222988u;
    {
        const bool branch_taken_0x222988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x222988) {
            ctx->pc = 0x22298Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222988u;
            // 0x22298c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222998u;
            goto label_222998;
        }
    }
    ctx->pc = 0x222990u;
    // 0x222990: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x222990u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x222994: 0x419821  addu        $s3, $v0, $at
    ctx->pc = 0x222994u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_222998:
    // 0x222998: 0xc08a010  jal         func_228040
    ctx->pc = 0x222998u;
    SET_GPR_U32(ctx, 31, 0x2229A0u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222998u, 0x2229A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2229A0u;
label_2229a0:
    // 0x2229a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2229a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2229a4: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2229A4u;
    {
        const bool branch_taken_0x2229a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2229a4) {
            ctx->pc = 0x2229CCu;
            goto label_2229cc;
        }
    }
    ctx->pc = 0x2229ACu;
    // 0x2229ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2229acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2229b0:
    // 0x2229b0: 0x50400035  beql        $v0, $zero, . + 4 + (0x35 << 2)
    ctx->pc = 0x2229B0u;
    {
        const bool branch_taken_0x2229b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2229b0) {
            ctx->pc = 0x2229B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2229B0u;
            // 0x2229b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222A88u;
            goto label_222a88;
        }
    }
    ctx->pc = 0x2229B8u;
    // 0x2229b8: 0x90420016  lbu         $v0, 0x16($v0)
    ctx->pc = 0x2229b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x2229bc: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x2229bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
    // 0x2229c0: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x2229c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x2229c4: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2229C4u;
    {
        const bool branch_taken_0x2229c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2229C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2229C4u;
        // 0x2229c8: 0x2102a  slt         $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2229c4) {
            ctx->pc = 0x222A88u;
            goto label_222a88;
        }
    }
    ctx->pc = 0x2229CCu;
label_2229cc:
    // 0x2229cc: 0xc08a010  jal         func_228040
    ctx->pc = 0x2229CCu;
    SET_GPR_U32(ctx, 31, 0x2229D4u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2229CCu, 0x2229D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2229D4u;
label_2229d4:
    // 0x2229d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2229d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2229d8: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2229D8u;
    {
        const bool branch_taken_0x2229d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2229d8) {
            ctx->pc = 0x2229DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2229D8u;
            // 0x2229dc: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2229E8u;
            goto label_2229e8;
        }
    }
    ctx->pc = 0x2229E0u;
    // 0x2229e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2229E0u;
    {
        const bool branch_taken_0x2229e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2229E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2229E0u;
        // 0x2229e4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2229e0) {
            ctx->pc = 0x2229F8u;
            goto label_2229f8;
        }
    }
    ctx->pc = 0x2229E8u;
label_2229e8:
    // 0x2229e8: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2229E8u;
    {
        const bool branch_taken_0x2229e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2229e8) {
            ctx->pc = 0x2229ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2229E8u;
            // 0x2229ec: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2229F8u;
            goto label_2229f8;
        }
    }
    ctx->pc = 0x2229F0u;
    // 0x2229f0: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x2229f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x2229f4: 0x419021  addu        $s2, $v0, $at
    ctx->pc = 0x2229f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_2229f8:
    // 0x2229f8: 0xc08a010  jal         func_228040
    ctx->pc = 0x2229F8u;
    SET_GPR_U32(ctx, 31, 0x222A00u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2229F8u, 0x222A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222A00u;
label_222a00:
    // 0x222a00: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222a04: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x222A04u;
    {
        const bool branch_taken_0x222a04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x222a04) {
            ctx->pc = 0x222A08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222A04u;
            // 0x222a08: 0x322300ff  andi        $v1, $s1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x222A14u;
            goto label_222a14;
        }
    }
    ctx->pc = 0x222A0Cu;
    // 0x222a0c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x222A0Cu;
    {
        const bool branch_taken_0x222a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222A0Cu;
        // 0x222a10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222a0c) {
            ctx->pc = 0x222A44u;
            goto label_222a44;
        }
    }
    ctx->pc = 0x222A14u;
label_222a14:
    // 0x222a14: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x222a14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x222a18: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x222A18u;
    {
        const bool branch_taken_0x222a18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x222a18) {
            ctx->pc = 0x222A28u;
            goto label_222a28;
        }
    }
    ctx->pc = 0x222A20u;
    // 0x222a20: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x222A20u;
    {
        const bool branch_taken_0x222a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222A20u;
        // 0x222a24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222a20) {
            ctx->pc = 0x222A44u;
            goto label_222a44;
        }
    }
    ctx->pc = 0x222A28u;
label_222a28:
    // 0x222a28: 0x52400006  beql        $s2, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x222A28u;
    {
        const bool branch_taken_0x222a28 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x222a28) {
            ctx->pc = 0x222A2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222A28u;
            // 0x222a2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222A44u;
            goto label_222a44;
        }
    }
    ctx->pc = 0x222A30u;
    // 0x222a30: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x222a30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x222a34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x222a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x222a38: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x222a38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x222a3c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x222a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x222a40: 0x24420a3e  addiu       $v0, $v0, 0xA3E
    ctx->pc = 0x222a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2622));
label_222a44:
    // 0x222a44: 0x5260ffda  beql        $s3, $zero, . + 4 + (-0x26 << 2)
    ctx->pc = 0x222A44u;
    {
        const bool branch_taken_0x222a44 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x222a44) {
            ctx->pc = 0x222A48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222A44u;
            // 0x222a48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2229B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2229b0;
        }
    }
    ctx->pc = 0x222A4Cu;
    // 0x222a4c: 0x5040ffd8  beql        $v0, $zero, . + 4 + (-0x28 << 2)
    ctx->pc = 0x222A4Cu;
    {
        const bool branch_taken_0x222a4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x222a4c) {
            ctx->pc = 0x222A50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222A4Cu;
            // 0x222a50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2229B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2229b0;
        }
    }
    ctx->pc = 0x222A54u;
    // 0x222a54: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x222a54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x222a58: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x222a58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x222a5c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x222a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x222a60: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x222a60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x222a64: 0x28610061  slti        $at, $v1, 0x61
    ctx->pc = 0x222a64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)97) ? 1 : 0);
    // 0x222a68: 0x5020ffd1  beql        $at, $zero, . + 4 + (-0x2F << 2)
    ctx->pc = 0x222A68u;
    {
        const bool branch_taken_0x222a68 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x222a68) {
            ctx->pc = 0x222A6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222A68u;
            // 0x222a6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2229B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2229b0;
        }
    }
    ctx->pc = 0x222A70u;
    // 0x222a70: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x222a70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x222a74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x222a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x222a78: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x222a78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x222a7c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x222a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x222a80: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x222A80u;
    {
        const bool branch_taken_0x222a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222A80u;
        // 0x222a84: 0x24420126  addiu       $v0, $v0, 0x126 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222a80) {
            ctx->pc = 0x2229B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2229b0;
        }
    }
    ctx->pc = 0x222A88u;
label_222a88:
    // 0x222a88: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x222a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x222a8c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x222a8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x222a90: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x222a90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x222a94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x222a94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x222a98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x222a98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x222a9c: 0x3e00008  jr          $ra
    ctx->pc = 0x222A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x222AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222A9Cu;
        // 0x222aa0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x222A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x222AA4u;
    // 0x222aa4: 0x0  nop
    ctx->pc = 0x222aa4u;
    // NOP
    // 0x222aa8: 0x0  nop
    ctx->pc = 0x222aa8u;
    // NOP
    // 0x222aac: 0x0  nop
    ctx->pc = 0x222aacu;
    // NOP
    // 0x222ab0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x222ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x222ab4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x222ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x222ab8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x222ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x222abc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x222abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x222ac0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x222ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x222ac4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x222ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x222ac8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x222ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x222acc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x222accu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222ad0: 0xc08a010  jal         func_228040
    ctx->pc = 0x222AD0u;
    SET_GPR_U32(ctx, 31, 0x222AD8u);
    ctx->pc = 0x222AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222AD0u;
    // 0x222ad4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222AD0u, 0x222AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222AD8u;
label_222ad8:
    // 0x222ad8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222adc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x222ADCu;
    {
        const bool branch_taken_0x222adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x222adc) {
            ctx->pc = 0x222AECu;
            goto label_222aec;
        }
    }
    ctx->pc = 0x222AE4u;
    // 0x222ae4: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x222AE4u;
    {
        const bool branch_taken_0x222ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222AE4u;
        // 0x222ae8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222ae4) {
            ctx->pc = 0x222D14u;
            goto label_222d14;
        }
    }
    ctx->pc = 0x222AECu;
label_222aec:
    // 0x222aec: 0xc08a010  jal         func_228040
    ctx->pc = 0x222AECu;
    SET_GPR_U32(ctx, 31, 0x222AF4u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222AECu, 0x222AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222AF4u;
label_222af4:
    // 0x222af4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222af8: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x222AF8u;
    {
        const bool branch_taken_0x222af8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x222af8) {
            ctx->pc = 0x222AFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222AF8u;
            // 0x222afc: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222B08u;
            goto label_222b08;
        }
    }
    ctx->pc = 0x222B00u;
    // 0x222b00: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x222B00u;
    {
        const bool branch_taken_0x222b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222B00u;
        // 0x222b04: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222b00) {
            ctx->pc = 0x222B18u;
            goto label_222b18;
        }
    }
    ctx->pc = 0x222B08u;
label_222b08:
    // 0x222b08: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x222B08u;
    {
        const bool branch_taken_0x222b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x222b08) {
            ctx->pc = 0x222B0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222B08u;
            // 0x222b0c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222B18u;
            goto label_222b18;
        }
    }
    ctx->pc = 0x222B10u;
    // 0x222b10: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x222b10u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x222b14: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x222b14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_222b18:
    // 0x222b18: 0xc08a010  jal         func_228040
    ctx->pc = 0x222B18u;
    SET_GPR_U32(ctx, 31, 0x222B20u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222B18u, 0x222B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222B20u;
label_222b20:
    // 0x222b20: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222b24: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x222B24u;
    {
        const bool branch_taken_0x222b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x222b24) {
            ctx->pc = 0x222B28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222B24u;
            // 0x222b28: 0x322300ff  andi        $v1, $s1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x222B34u;
            goto label_222b34;
        }
    }
    ctx->pc = 0x222B2Cu;
    // 0x222b2c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x222B2Cu;
    {
        const bool branch_taken_0x222b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222B2Cu;
        // 0x222b30: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222b2c) {
            ctx->pc = 0x222B64u;
            goto label_222b64;
        }
    }
    ctx->pc = 0x222B34u;
label_222b34:
    // 0x222b34: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x222b34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x222b38: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x222B38u;
    {
        const bool branch_taken_0x222b38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x222b38) {
            ctx->pc = 0x222B48u;
            goto label_222b48;
        }
    }
    ctx->pc = 0x222B40u;
    // 0x222b40: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x222B40u;
    {
        const bool branch_taken_0x222b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222B40u;
        // 0x222b44: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222b40) {
            ctx->pc = 0x222B64u;
            goto label_222b64;
        }
    }
    ctx->pc = 0x222B48u;
label_222b48:
    // 0x222b48: 0x52000006  beql        $s0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x222B48u;
    {
        const bool branch_taken_0x222b48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x222b48) {
            ctx->pc = 0x222B4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222B48u;
            // 0x222b4c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222B64u;
            goto label_222b64;
        }
    }
    ctx->pc = 0x222B50u;
    // 0x222b50: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x222b50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x222b54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x222b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x222b58: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x222b58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x222b5c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x222b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x222b60: 0x24530a3e  addiu       $s3, $v0, 0xA3E
    ctx->pc = 0x222b60u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 2622));
label_222b64:
    // 0x222b64: 0x5260006b  beql        $s3, $zero, . + 4 + (0x6B << 2)
    ctx->pc = 0x222B64u;
    {
        const bool branch_taken_0x222b64 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x222b64) {
            ctx->pc = 0x222B68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222B64u;
            // 0x222b68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222D14u;
            goto label_222d14;
        }
    }
    ctx->pc = 0x222B6Cu;
    // 0x222b6c: 0x92620005  lbu         $v0, 0x5($s3)
    ctx->pc = 0x222b6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x222b70: 0x2102a  slt         $v0, $zero, $v0
    ctx->pc = 0x222b70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x222b74: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x222B74u;
    {
        const bool branch_taken_0x222b74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x222B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222B74u;
        // 0x222b78: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222b74) {
            ctx->pc = 0x222B84u;
            goto label_222b84;
        }
    }
    ctx->pc = 0x222B7Cu;
label_222b7c:
    // 0x222b7c: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x222B7Cu;
    {
        const bool branch_taken_0x222b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222B7Cu;
        // 0x222b80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222b7c) {
            ctx->pc = 0x222D14u;
            goto label_222d14;
        }
    }
    ctx->pc = 0x222B84u;
label_222b84:
    // 0x222b84: 0x323000ff  andi        $s0, $s1, 0xFF
    ctx->pc = 0x222b84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x222b88: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x222b88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x222b8c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x222b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x222b90: 0x2a880  sll         $s5, $v0, 2
    ctx->pc = 0x222b90u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_222b94:
    // 0x222b94: 0xc08a010  jal         func_228040
    ctx->pc = 0x222B94u;
    SET_GPR_U32(ctx, 31, 0x222B9Cu);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222B94u, 0x222B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222B9Cu;
label_222b9c:
    // 0x222b9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222ba0: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x222BA0u;
    {
        const bool branch_taken_0x222ba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x222ba0) {
            ctx->pc = 0x222BB0u;
            goto label_222bb0;
        }
    }
    ctx->pc = 0x222BA8u;
    // 0x222ba8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x222BA8u;
    {
        const bool branch_taken_0x222ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222BA8u;
        // 0x222bac: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222ba8) {
            ctx->pc = 0x222BC8u;
            goto label_222bc8;
        }
    }
    ctx->pc = 0x222BB0u;
label_222bb0:
    // 0x222bb0: 0x8f8283ac  lw          $v0, -0x7C54($gp)
    ctx->pc = 0x222bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x222bb4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x222BB4u;
    {
        const bool branch_taken_0x222bb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x222bb4) {
            ctx->pc = 0x222BB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222BB4u;
            // 0x222bb8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222BC8u;
            goto label_222bc8;
        }
    }
    ctx->pc = 0x222BBCu;
    // 0x222bbc: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x222bbcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x222bc0: 0x419021  addu        $s2, $v0, $at
    ctx->pc = 0x222bc0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x222bc4: 0x0  nop
    ctx->pc = 0x222bc4u;
    // NOP
label_222bc8:
    // 0x222bc8: 0xc08a010  jal         func_228040
    ctx->pc = 0x222BC8u;
    SET_GPR_U32(ctx, 31, 0x222BD0u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222BC8u, 0x222BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222BD0u;
label_222bd0:
    // 0x222bd0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222bd4: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x222BD4u;
    {
        const bool branch_taken_0x222bd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x222bd4) {
            ctx->pc = 0x222C08u;
            goto label_222c08;
        }
    }
    ctx->pc = 0x222BDCu;
    // 0x222bdc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x222bdcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_222be0:
    // 0x222be0: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x222BE0u;
    {
        const bool branch_taken_0x222be0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x222be0) {
            ctx->pc = 0x222CF8u;
            goto label_222cf8;
        }
    }
    ctx->pc = 0x222BE8u;
    // 0x222be8: 0x90420016  lbu         $v0, 0x16($v0)
    ctx->pc = 0x222be8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x222bec: 0x216bc  dsll32      $v0, $v0, 26
    ctx->pc = 0x222becu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 26));
    // 0x222bf0: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x222bf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x222bf4: 0x14400040  bnez        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x222BF4u;
    {
        const bool branch_taken_0x222bf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x222bf4) {
            ctx->pc = 0x222CF8u;
            goto label_222cf8;
        }
    }
    ctx->pc = 0x222BFCu;
    // 0x222bfc: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x222BFCu;
    {
        const bool branch_taken_0x222bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222BFCu;
        // 0x222c00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222bfc) {
            ctx->pc = 0x222D14u;
            goto label_222d14;
        }
    }
    ctx->pc = 0x222C04u;
    // 0x222c04: 0x0  nop
    ctx->pc = 0x222c04u;
    // NOP
label_222c08:
    // 0x222c08: 0xc08a010  jal         func_228040
    ctx->pc = 0x222C08u;
    SET_GPR_U32(ctx, 31, 0x222C10u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222C08u, 0x222C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222C10u;
label_222c10:
    // 0x222c10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222c14: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x222C14u;
    {
        const bool branch_taken_0x222c14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x222c14) {
            ctx->pc = 0x222C28u;
            goto label_222c28;
        }
    }
    ctx->pc = 0x222C1Cu;
    // 0x222c1c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x222C1Cu;
    {
        const bool branch_taken_0x222c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222C1Cu;
        // 0x222c20: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222c1c) {
            ctx->pc = 0x222C40u;
            goto label_222c40;
        }
    }
    ctx->pc = 0x222C24u;
    // 0x222c24: 0x0  nop
    ctx->pc = 0x222c24u;
    // NOP
label_222c28:
    // 0x222c28: 0x8f8283ac  lw          $v0, -0x7C54($gp)
    ctx->pc = 0x222c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x222c2c: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x222C2Cu;
    {
        const bool branch_taken_0x222c2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x222c2c) {
            ctx->pc = 0x222CD0u;
            goto label_222cd0;
        }
    }
    ctx->pc = 0x222C34u;
    // 0x222c34: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x222c34u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x222c38: 0x418821  addu        $s1, $v0, $at
    ctx->pc = 0x222c38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x222c3c: 0x0  nop
    ctx->pc = 0x222c3cu;
    // NOP
label_222c40:
    // 0x222c40: 0xc08a010  jal         func_228040
    ctx->pc = 0x222C40u;
    SET_GPR_U32(ctx, 31, 0x222C48u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222C40u, 0x222C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222C48u;
label_222c48:
    // 0x222c48: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222c4c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x222C4Cu;
    {
        const bool branch_taken_0x222c4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x222c4c) {
            ctx->pc = 0x222C60u;
            goto label_222c60;
        }
    }
    ctx->pc = 0x222C54u;
    // 0x222c54: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x222C54u;
    {
        const bool branch_taken_0x222c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222C54u;
        // 0x222c58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222c54) {
            ctx->pc = 0x222C88u;
            goto label_222c88;
        }
    }
    ctx->pc = 0x222C5Cu;
    // 0x222c5c: 0x0  nop
    ctx->pc = 0x222c5cu;
    // NOP
label_222c60:
    // 0x222c60: 0x2a020007  slti        $v0, $s0, 0x7
    ctx->pc = 0x222c60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x222c64: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x222C64u;
    {
        const bool branch_taken_0x222c64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x222c64) {
            ctx->pc = 0x222C78u;
            goto label_222c78;
        }
    }
    ctx->pc = 0x222C6Cu;
    // 0x222c6c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x222C6Cu;
    {
        const bool branch_taken_0x222c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222C6Cu;
        // 0x222c70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222c6c) {
            ctx->pc = 0x222C88u;
            goto label_222c88;
        }
    }
    ctx->pc = 0x222C74u;
    // 0x222c74: 0x0  nop
    ctx->pc = 0x222c74u;
    // NOP
label_222c78:
    // 0x222c78: 0x12200017  beqz        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x222C78u;
    {
        const bool branch_taken_0x222c78 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x222c78) {
            ctx->pc = 0x222CD8u;
            goto label_222cd8;
        }
    }
    ctx->pc = 0x222C80u;
    // 0x222c80: 0x2351021  addu        $v0, $s1, $s5
    ctx->pc = 0x222c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
    // 0x222c84: 0x24420a3e  addiu       $v0, $v0, 0xA3E
    ctx->pc = 0x222c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2622));
label_222c88:
    // 0x222c88: 0x12400015  beqz        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x222C88u;
    {
        const bool branch_taken_0x222c88 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x222c88) {
            ctx->pc = 0x222CE0u;
            goto label_222ce0;
        }
    }
    ctx->pc = 0x222C90u;
    // 0x222c90: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x222C90u;
    {
        const bool branch_taken_0x222c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x222c90) {
            ctx->pc = 0x222CE8u;
            goto label_222ce8;
        }
    }
    ctx->pc = 0x222C98u;
    // 0x222c98: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x222c98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x222c9c: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x222c9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x222ca0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x222ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x222ca4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x222ca4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x222ca8: 0x28610061  slti        $at, $v1, 0x61
    ctx->pc = 0x222ca8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)97) ? 1 : 0);
    // 0x222cac: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x222CACu;
    {
        const bool branch_taken_0x222cac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x222cac) {
            ctx->pc = 0x222CF0u;
            goto label_222cf0;
        }
    }
    ctx->pc = 0x222CB4u;
    // 0x222cb4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x222cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x222cb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x222cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x222cbc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x222cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x222cc0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x222cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x222cc4: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x222CC4u;
    {
        const bool branch_taken_0x222cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222CC4u;
        // 0x222cc8: 0x24420126  addiu       $v0, $v0, 0x126 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222cc4) {
            ctx->pc = 0x222BE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_222be0;
        }
    }
    ctx->pc = 0x222CCCu;
    // 0x222ccc: 0x0  nop
    ctx->pc = 0x222cccu;
    // NOP
label_222cd0:
    // 0x222cd0: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x222CD0u;
    {
        const bool branch_taken_0x222cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222CD0u;
        // 0x222cd4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222cd0) {
            ctx->pc = 0x222C40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_222c40;
        }
    }
    ctx->pc = 0x222CD8u;
label_222cd8:
    // 0x222cd8: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x222CD8u;
    {
        const bool branch_taken_0x222cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222CD8u;
        // 0x222cdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222cd8) {
            ctx->pc = 0x222C88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_222c88;
        }
    }
    ctx->pc = 0x222CE0u;
label_222ce0:
    // 0x222ce0: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x222CE0u;
    {
        const bool branch_taken_0x222ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222CE0u;
        // 0x222ce4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222ce0) {
            ctx->pc = 0x222BE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_222be0;
        }
    }
    ctx->pc = 0x222CE8u;
label_222ce8:
    // 0x222ce8: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x222CE8u;
    {
        const bool branch_taken_0x222ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222CE8u;
        // 0x222cec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222ce8) {
            ctx->pc = 0x222BE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_222be0;
        }
    }
    ctx->pc = 0x222CF0u;
label_222cf0:
    // 0x222cf0: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x222CF0u;
    {
        const bool branch_taken_0x222cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222CF0u;
        // 0x222cf4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222cf0) {
            ctx->pc = 0x222BE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_222be0;
        }
    }
    ctx->pc = 0x222CF8u;
label_222cf8:
    // 0x222cf8: 0x92620005  lbu         $v0, 0x5($s3)
    ctx->pc = 0x222cf8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x222cfc: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x222cfcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x222d00: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x222d00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x222d04: 0x1440ffa3  bnez        $v0, . + 4 + (-0x5D << 2)
    ctx->pc = 0x222D04u;
    {
        const bool branch_taken_0x222d04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x222d04) {
            ctx->pc = 0x222B94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_222b94;
        }
    }
    ctx->pc = 0x222D0Cu;
    // 0x222d0c: 0x1000ff9b  b           . + 4 + (-0x65 << 2)
    ctx->pc = 0x222D0Cu;
    {
        const bool branch_taken_0x222d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x222d0c) {
            ctx->pc = 0x222B7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_222b7c;
        }
    }
    ctx->pc = 0x222D14u;
label_222d14:
    // 0x222d14: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x222d14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x222d18: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x222d18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x222d1c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x222d1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x222d20: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x222d20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x222d24: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x222d24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x222d28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x222d28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x222d2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x222d2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x222d30: 0x3e00008  jr          $ra
    ctx->pc = 0x222D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x222D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222D30u;
        // 0x222d34: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x222D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x222D38u;
    // 0x222d38: 0x0  nop
    ctx->pc = 0x222d38u;
    // NOP
    // 0x222d3c: 0x0  nop
    ctx->pc = 0x222d3cu;
    // NOP
    ctx->pc = 0x222d40u;
}
