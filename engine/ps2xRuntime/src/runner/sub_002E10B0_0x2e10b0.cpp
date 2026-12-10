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

// Function: sub_002E10B0
// Address: 0x2e10b0 - 0x2e1460
void sub_002E10B0_0x2e10b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E10B0_0x2e10b0");
#endif

    switch (ctx->pc) {
        case 0x2e10f0u: goto label_2e10f0;
        case 0x2e10f8u: goto label_2e10f8;
        case 0x2e1100u: goto label_2e1100;
        case 0x2e1118u: goto label_2e1118;
        case 0x2e1120u: goto label_2e1120;
        case 0x2e1140u: goto label_2e1140;
        case 0x2e115cu: goto label_2e115c;
        case 0x2e116cu: goto label_2e116c;
        case 0x2e117cu: goto label_2e117c;
        case 0x2e1184u: goto label_2e1184;
        case 0x2e118cu: goto label_2e118c;
        case 0x2e1194u: goto label_2e1194;
        case 0x2e119cu: goto label_2e119c;
        case 0x2e11b0u: goto label_2e11b0;
        case 0x2e11c4u: goto label_2e11c4;
        case 0x2e11dcu: goto label_2e11dc;
        case 0x2e11e4u: goto label_2e11e4;
        case 0x2e11fcu: goto label_2e11fc;
        case 0x2e1234u: goto label_2e1234;
        case 0x2e1244u: goto label_2e1244;
        case 0x2e1254u: goto label_2e1254;
        case 0x2e125cu: goto label_2e125c;
        case 0x2e128cu: goto label_2e128c;
        case 0x2e1294u: goto label_2e1294;
        case 0x2e12b0u: goto label_2e12b0;
        case 0x2e12b8u: goto label_2e12b8;
        case 0x2e12d4u: goto label_2e12d4;
        case 0x2e12dcu: goto label_2e12dc;
        case 0x2e12e8u: goto label_2e12e8;
        case 0x2e130cu: goto label_2e130c;
        case 0x2e1314u: goto label_2e1314;
        case 0x2e131cu: goto label_2e131c;
        case 0x2e1324u: goto label_2e1324;
        case 0x2e132cu: goto label_2e132c;
        case 0x2e1334u: goto label_2e1334;
        case 0x2e133cu: goto label_2e133c;
        case 0x2e1350u: goto label_2e1350;
        case 0x2e1358u: goto label_2e1358;
        case 0x2e1374u: goto label_2e1374;
        case 0x2e1384u: goto label_2e1384;
        case 0x2e139cu: goto label_2e139c;
        case 0x2e13a4u: goto label_2e13a4;
        case 0x2e13b4u: goto label_2e13b4;
        case 0x2e13c8u: goto label_2e13c8;
        case 0x2e13d0u: goto label_2e13d0;
        case 0x2e13d8u: goto label_2e13d8;
        case 0x2e13dcu: goto label_2e13dc;
        case 0x2e13e4u: goto label_2e13e4;
        case 0x2e13f0u: goto label_2e13f0;
        case 0x2e13f8u: goto label_2e13f8;
        case 0x2e1400u: goto label_2e1400;
        case 0x2e1408u: goto label_2e1408;
        case 0x2e1414u: goto label_2e1414;
        case 0x2e1428u: goto label_2e1428;
        case 0x2e1430u: goto label_2e1430;
        case 0x2e1438u: goto label_2e1438;
        case 0x2e1440u: goto label_2e1440;
        default: break;
    }

    ctx->pc = 0x2e10b0u;

    // 0x2e10b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2e10b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2e10b4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e10b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e10b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e10b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2e10bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e10bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e10c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e10c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e10c4: 0x8c4254d0  lw          $v0, 0x54D0($v0)
    ctx->pc = 0x2e10c4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C54D0u));
    // 0x2e10c8: 0x2c410007  sltiu       $at, $v0, 0x7
    ctx->pc = 0x2e10c8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x2e10cc: 0x102000c3  beqz        $at, . + 4 + (0xC3 << 2)
    ctx->pc = 0x2E10CCu;
    {
        const bool branch_taken_0x2e10cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E10D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E10CCu;
        // 0x2e10d0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e10cc) {
            ctx->pc = 0x2E13DCu;
            goto label_2e13dc;
        }
    }
    ctx->pc = 0x2E10D4u;
    // 0x2e10d4: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2e10d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2e10d8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e10d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2e10dc: 0x2463d020  addiu       $v1, $v1, -0x2FE0
    ctx->pc = 0x2e10dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955040));
    // 0x2e10e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e10e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e10e4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2e10e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2e10e8: 0x400008  jr          $v0
    ctx->pc = 0x2E10E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2E10F0u: goto label_2e10f0;
            case 0x2E11A8u: goto label_2e11a8;
            case 0x2E11DCu: goto label_2e11dc;
            case 0x2E123Cu: goto label_2e123c;
            case 0x2E1348u: goto label_2e1348;
            case 0x2E136Cu: goto label_2e136c;
            case 0x2E139Cu: goto label_2e139c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E10E8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2E10F0u;
label_2e10f0:
    // 0x2e10f0: 0xc0b03dc  jal         func_2C0F70
    ctx->pc = 0x2E10F0u;
    SET_GPR_U32(ctx, 31, 0x2E10F8u);
    ctx->pc = 0x2C0F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C0F70u, 0x2E10F0u, 0x2E10F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E10F8u;
label_2e10f8:
    // 0x2e10f8: 0xc081544  jal         func_205510
    ctx->pc = 0x2E10F8u;
    SET_GPR_U32(ctx, 31, 0x2E1100u);
    ctx->pc = 0x205510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205510u, 0x2E10F8u, 0x2E1100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1100u;
label_2e1100:
    // 0x2e1100: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e1100u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e1104: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e1104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e1108: 0xa04017d8  sb          $zero, 0x17D8($v0)
    ctx->pc = 0x2e1108u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5717D8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717D8u, _value); } while (0);
    // 0x2e110c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e110cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e1110: 0xc0c97fc  jal         func_325FF0
    ctx->pc = 0x2E1110u;
    SET_GPR_U32(ctx, 31, 0x2E1118u);
    ctx->pc = 0x2E1114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1110u;
    // 0x2e1114: 0xa04317d5  sb          $v1, 0x17D5($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 6101), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x325FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325FF0u, 0x2E1110u, 0x2E1118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1118u;
label_2e1118:
    // 0x2e1118: 0xc0b9c48  jal         func_2E7120
    ctx->pc = 0x2E1118u;
    SET_GPR_U32(ctx, 31, 0x2E1120u);
    ctx->pc = 0x2E7120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E7120u, 0x2E1118u, 0x2E1120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1120u;
label_2e1120:
    // 0x2e1120: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2e1120u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2e1124: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e1124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e1128: 0xc46161b0  lwc1        $f1, 0x61B0($v1)
    ctx->pc = 0x2e1128u;
    { uint32_t bits = FAST_READ32(0x3961B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2e112c: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x2e112cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2e1130: 0xc44061b4  lwc1        $f0, 0x61B4($v0)
    ctx->pc = 0x2e1130u;
    { uint32_t bits = FAST_READ32(0x3961B4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e1134: 0xe7a10038  swc1        $f1, 0x38($sp)
    ctx->pc = 0x2e1134u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x2e1138: 0xc08d05c  jal         func_234170
    ctx->pc = 0x2E1138u;
    SET_GPR_U32(ctx, 31, 0x2E1140u);
    ctx->pc = 0x2E113Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1138u;
    // 0x2e113c: 0xe7a0003c  swc1        $f0, 0x3C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x234170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234170u, 0x2E1138u, 0x2E1140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1140u;
label_2e1140:
    // 0x2e1140: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e1140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e1144: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2e1144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2e1148: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x2e1148u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x2e114c: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2E114Cu;
    {
        const bool branch_taken_0x2e114c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e114c) {
            ctx->pc = 0x2E116Cu;
            goto label_2e116c;
        }
    }
    ctx->pc = 0x2E1154u;
    // 0x2e1154: 0xc053d30  jal         func_14F4C0
    ctx->pc = 0x2E1154u;
    SET_GPR_U32(ctx, 31, 0x2E115Cu);
    ctx->pc = 0x2E1158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1154u;
    // 0x2e1158: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4C0u, 0x2E1154u, 0x2E115Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E115Cu;
label_2e115c:
    // 0x2e115c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E115Cu;
    {
        const bool branch_taken_0x2e115c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e115c) {
            ctx->pc = 0x2E116Cu;
            goto label_2e116c;
        }
    }
    ctx->pc = 0x2E1164u;
    // 0x2e1164: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x2E1164u;
    SET_GPR_U32(ctx, 31, 0x2E116Cu);
    ctx->pc = 0x2E1168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1164u;
    // 0x2e1168: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x2E1164u, 0x2E116Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E116Cu;
label_2e116c:
    // 0x2e116c: 0x27a40038  addiu       $a0, $sp, 0x38
    ctx->pc = 0x2e116cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x2e1170: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2e1170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e1174: 0xc0d1294  jal         func_344A50
    ctx->pc = 0x2E1174u;
    SET_GPR_U32(ctx, 31, 0x2E117Cu);
    ctx->pc = 0x2E1178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1174u;
    // 0x2e1178: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344A50u, 0x2E1174u, 0x2E117Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E117Cu;
label_2e117c:
    // 0x2e117c: 0xc0ae404  jal         func_2B9010
    ctx->pc = 0x2E117Cu;
    SET_GPR_U32(ctx, 31, 0x2E1184u);
    ctx->pc = 0x2B9010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9010u, 0x2E117Cu, 0x2E1184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1184u;
label_2e1184:
    // 0x2e1184: 0xc0970bc  jal         func_25C2F0
    ctx->pc = 0x2E1184u;
    SET_GPR_U32(ctx, 31, 0x2E118Cu);
    ctx->pc = 0x25C2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25C2F0u, 0x2E1184u, 0x2E118Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E118Cu;
label_2e118c:
    // 0x2e118c: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x2E118Cu;
    SET_GPR_U32(ctx, 31, 0x2E1194u);
    ctx->pc = 0x2E1190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E118Cu;
    // 0x2e1190: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x2E118Cu, 0x2E1194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1194u;
label_2e1194:
    // 0x2e1194: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x2E1194u;
    SET_GPR_U32(ctx, 31, 0x2E119Cu);
    ctx->pc = 0x2E1198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1194u;
    // 0x2e1198: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x2E1194u, 0x2E119Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E119Cu;
label_2e119c:
    // 0x2e119c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e119cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e11a0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e11a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e11a4: 0xac4354d0  sw          $v1, 0x54D0($v0)
    ctx->pc = 0x2e11a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C54D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C54D0u, _value); } while (0);
label_2e11a8:
    // 0x2e11a8: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x2E11A8u;
    SET_GPR_U32(ctx, 31, 0x2E11B0u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x2E11A8u, 0x2E11B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E11B0u;
label_2e11b0:
    // 0x2e11b0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2e11b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e11b4: 0x14440089  bne         $v0, $a0, . + 4 + (0x89 << 2)
    ctx->pc = 0x2E11B4u;
    {
        const bool branch_taken_0x2e11b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x2e11b4) {
            ctx->pc = 0x2E13DCu;
            goto label_2e13dc;
        }
    }
    ctx->pc = 0x2E11BCu;
    // 0x2e11bc: 0xc098c2c  jal         func_2630B0
    ctx->pc = 0x2E11BCu;
    SET_GPR_U32(ctx, 31, 0x2E11C4u);
    ctx->pc = 0x2630B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2630B0u, 0x2E11BCu, 0x2E11C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E11C4u;
label_2e11c4:
    // 0x2e11c4: 0x14400085  bnez        $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x2E11C4u;
    {
        const bool branch_taken_0x2e11c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e11c4) {
            ctx->pc = 0x2E13DCu;
            goto label_2e13dc;
        }
    }
    ctx->pc = 0x2E11CCu;
    // 0x2e11cc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2e11ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2e11d0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e11d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e11d4: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x2E11D4u;
    {
        const bool branch_taken_0x2e11d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E11D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E11D4u;
        // 0x2e11d8: 0xac4354d0  sw          $v1, 0x54D0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 21712), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e11d4) {
            ctx->pc = 0x2E13DCu;
            goto label_2e13dc;
        }
    }
    ctx->pc = 0x2E11DCu;
label_2e11dc:
    // 0x2e11dc: 0xc081540  jal         func_205500
    ctx->pc = 0x2E11DCu;
    SET_GPR_U32(ctx, 31, 0x2E11E4u);
    ctx->pc = 0x205500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205500u, 0x2E11DCu, 0x2E11E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E11E4u;
label_2e11e4:
    // 0x2e11e4: 0x1040007d  beqz        $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x2E11E4u;
    {
        const bool branch_taken_0x2e11e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e11e4) {
            ctx->pc = 0x2E13DCu;
            goto label_2e13dc;
        }
    }
    ctx->pc = 0x2E11ECu;
    // 0x2e11ec: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e11ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e11f0: 0x8042d1a4  lb          $v0, -0x2E5C($v0)
    ctx->pc = 0x2e11f0u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x56D1A4u));
    // 0x2e11f4: 0x5040007b  beql        $v0, $zero, . + 4 + (0x7B << 2)
    ctx->pc = 0x2E11F4u;
    {
        const bool branch_taken_0x2e11f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e11f4) {
            ctx->pc = 0x2E11F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E11F4u;
            // 0x2e11f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E13E4u;
            goto label_2e13e4;
        }
    }
    ctx->pc = 0x2E11FCu;
label_2e11fc:
    // 0x2e11fc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e11fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e1200: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2e1200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2e1204: 0xac4054d4  sw          $zero, 0x54D4($v0)
    ctx->pc = 0x2e1204u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C54D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C54D4u, _value); } while (0);
    // 0x2e1208: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e1208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e120c: 0xac4354d8  sw          $v1, 0x54D8($v0)
    ctx->pc = 0x2e120cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C54D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C54D8u, _value); } while (0);
    // 0x2e1210: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e1210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e1214: 0xac4054dc  sw          $zero, 0x54DC($v0)
    ctx->pc = 0x2e1214u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C54DCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C54DCu, _value); } while (0);
    // 0x2e1218: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e1218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e121c: 0xac4054e0  sw          $zero, 0x54E0($v0)
    ctx->pc = 0x2e121cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C54E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C54E0u, _value); } while (0);
    // 0x2e1220: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e1220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e1224: 0x8042d1a4  lb          $v0, -0x2E5C($v0)
    ctx->pc = 0x2e1224u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x56D1A4u));
    // 0x2e1228: 0x10400073  beqz        $v0, . + 4 + (0x73 << 2)
    ctx->pc = 0x2E1228u;
    {
        const bool branch_taken_0x2e1228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1228) {
            ctx->pc = 0x2E13F8u;
            goto label_2e13f8;
        }
    }
    ctx->pc = 0x2E1230u;
    // 0x2e1230: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2e1230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2e1234:
    // 0x2e1234: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e1234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e1238: 0xac4354d0  sw          $v1, 0x54D0($v0)
    ctx->pc = 0x2e1238u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C54D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C54D0u, _value); } while (0);
label_2e123c:
    // 0x2e123c: 0xc0988bc  jal         func_2622F0
    ctx->pc = 0x2E123Cu;
    SET_GPR_U32(ctx, 31, 0x2E1244u);
    ctx->pc = 0x2622F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2622F0u, 0x2E123Cu, 0x2E1244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1244u;
label_2e1244:
    // 0x2e1244: 0x8f839d80  lw          $v1, -0x6280($gp)
    ctx->pc = 0x2e1244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942080)));
    // 0x2e1248: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e1248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e124c: 0x1062006e  beq         $v1, $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x2E124Cu;
    {
        const bool branch_taken_0x2e124c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e124c) {
            ctx->pc = 0x2E1408u;
            goto label_2e1408;
        }
    }
    ctx->pc = 0x2E1254u;
label_2e1254:
    // 0x2e1254: 0xc0b8324  jal         func_2E0C90
    ctx->pc = 0x2E1254u;
    SET_GPR_U32(ctx, 31, 0x2E125Cu);
    ctx->pc = 0x2E1258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1254u;
    // 0x2e1258: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E0C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E0C90u, 0x2E1254u, 0x2E125Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E125Cu;
label_2e125c:
    // 0x2e125c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e125cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e1260: 0x8c4354e0  lw          $v1, 0x54E0($v0)
    ctx->pc = 0x2e1260u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C54E0u));
    // 0x2e1264: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2e1264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2e1268: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2E1268u;
    {
        const bool branch_taken_0x2e1268 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E126Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1268u;
        // 0x2e126c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1268) {
            ctx->pc = 0x2E12D4u;
            goto label_2e12d4;
        }
    }
    ctx->pc = 0x2E1270u;
    // 0x2e1270: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e1270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e1274: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2E1274u;
    {
        const bool branch_taken_0x2e1274 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e1274) {
            ctx->pc = 0x2E12B0u;
            goto label_2e12b0;
        }
    }
    ctx->pc = 0x2E127Cu;
    // 0x2e127c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E127Cu;
    {
        const bool branch_taken_0x2e127c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e127c) {
            ctx->pc = 0x2E128Cu;
            goto label_2e128c;
        }
    }
    ctx->pc = 0x2E1284u;
    // 0x2e1284: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2E1284u;
    {
        const bool branch_taken_0x2e1284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1284) {
            ctx->pc = 0x2E12E8u;
            goto label_2e12e8;
        }
    }
    ctx->pc = 0x2E128Cu;
label_2e128c:
    // 0x2e128c: 0xc08d9a4  jal         func_236690
    ctx->pc = 0x2E128Cu;
    SET_GPR_U32(ctx, 31, 0x2E1294u);
    ctx->pc = 0x236690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236690u, 0x2E128Cu, 0x2E1294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1294u;
label_2e1294:
    // 0x2e1294: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e1294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e1298: 0x5443005e  bnel        $v0, $v1, . + 4 + (0x5E << 2)
    ctx->pc = 0x2E1298u;
    {
        const bool branch_taken_0x2e1298 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e1298) {
            ctx->pc = 0x2E129Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E1298u;
            // 0x2e129c: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E1414u;
            goto label_2e1414;
        }
    }
    ctx->pc = 0x2E12A0u;
    // 0x2e12a0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e12a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e12a4: 0xa3839d98  sb          $v1, -0x6268($gp)
    ctx->pc = 0x2e12a4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942104), (uint8_t)GPR_U32(ctx, 3));
    // 0x2e12a8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2E12A8u;
    {
        const bool branch_taken_0x2e12a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E12ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E12A8u;
        // 0x2e12ac: 0xac4354e0  sw          $v1, 0x54E0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 21728), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e12a8) {
            ctx->pc = 0x2E12E8u;
            goto label_2e12e8;
        }
    }
    ctx->pc = 0x2E12B0u;
label_2e12b0:
    // 0x2e12b0: 0xc08da3c  jal         func_2368F0
    ctx->pc = 0x2E12B0u;
    SET_GPR_U32(ctx, 31, 0x2E12B8u);
    ctx->pc = 0x2368F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2368F0u, 0x2E12B0u, 0x2E12B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E12B8u;
label_2e12b8:
    // 0x2e12b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e12b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e12bc: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x2E12BCu;
    {
        const bool branch_taken_0x2e12bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e12bc) {
            ctx->pc = 0x2E12E8u;
            goto label_2e12e8;
        }
    }
    ctx->pc = 0x2E12C4u;
    // 0x2e12c4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2e12c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2e12c8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e12c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e12cc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2E12CCu;
    {
        const bool branch_taken_0x2e12cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E12D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E12CCu;
        // 0x2e12d0: 0xac4354e0  sw          $v1, 0x54E0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 21728), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e12cc) {
            ctx->pc = 0x2E12E8u;
            goto label_2e12e8;
        }
    }
    ctx->pc = 0x2E12D4u;
label_2e12d4:
    // 0x2e12d4: 0xc2239f0  jal         func_88E7C0
    ctx->pc = 0x2E12D4u;
    SET_GPR_U32(ctx, 31, 0x2E12DCu);
    ctx->pc = 0x88E7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88E7C0u, 0x2E12D4u, 0x2E12DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E12DCu;
label_2e12dc:
    // 0x2e12dc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E12DCu;
    {
        const bool branch_taken_0x2e12dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e12dc) {
            ctx->pc = 0x2E12E8u;
            goto label_2e12e8;
        }
    }
    ctx->pc = 0x2E12E4u;
    // 0x2e12e4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e12e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e12e8:
    // 0x2e12e8: 0x1200003c  beqz        $s0, . + 4 + (0x3C << 2)
    ctx->pc = 0x2E12E8u;
    {
        const bool branch_taken_0x2e12e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e12e8) {
            ctx->pc = 0x2E13DCu;
            goto label_2e13dc;
        }
    }
    ctx->pc = 0x2E12F0u;
    // 0x2e12f0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e12f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e12f4: 0x8c4254dc  lw          $v0, 0x54DC($v0)
    ctx->pc = 0x2e12f4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C54DCu));
    // 0x2e12f8: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x2e12f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2e12fc: 0x14200037  bnez        $at, . + 4 + (0x37 << 2)
    ctx->pc = 0x2E12FCu;
    {
        const bool branch_taken_0x2e12fc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e12fc) {
            ctx->pc = 0x2E13DCu;
            goto label_2e13dc;
        }
    }
    ctx->pc = 0x2E1304u;
    // 0x2e1304: 0xc2236ec  jal         func_88DBB0
    ctx->pc = 0x2E1304u;
    SET_GPR_U32(ctx, 31, 0x2E130Cu);
    ctx->pc = 0x88DBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88DBB0u, 0x2E1304u, 0x2E130Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E130Cu;
label_2e130c:
    // 0x2e130c: 0xc074244  jal         func_1D0910
    ctx->pc = 0x2E130Cu;
    SET_GPR_U32(ctx, 31, 0x2E1314u);
    ctx->pc = 0x2E1310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E130Cu;
    // 0x2e1310: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0910u, 0x2E130Cu, 0x2E1314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1314u;
label_2e1314:
    // 0x2e1314: 0xc074244  jal         func_1D0910
    ctx->pc = 0x2E1314u;
    SET_GPR_U32(ctx, 31, 0x2E131Cu);
    ctx->pc = 0x2E1318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1314u;
    // 0x2e1318: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0910u, 0x2E1314u, 0x2E131Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E131Cu;
label_2e131c:
    // 0x2e131c: 0xc081000  jal         func_204000
    ctx->pc = 0x2E131Cu;
    SET_GPR_U32(ctx, 31, 0x2E1324u);
    ctx->pc = 0x204000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204000u, 0x2E131Cu, 0x2E1324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1324u;
label_2e1324:
    // 0x2e1324: 0xc080cf4  jal         func_2033D0
    ctx->pc = 0x2E1324u;
    SET_GPR_U32(ctx, 31, 0x2E132Cu);
    ctx->pc = 0x2E1328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1324u;
    // 0x2e1328: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2033D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2033D0u, 0x2E1324u, 0x2E132Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E132Cu;
label_2e132c:
    // 0x2e132c: 0xc0ae720  jal         func_2B9C80
    ctx->pc = 0x2E132Cu;
    SET_GPR_U32(ctx, 31, 0x2E1334u);
    ctx->pc = 0x2E1330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E132Cu;
    // 0x2e1330: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9C80u, 0x2E132Cu, 0x2E1334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1334u;
label_2e1334:
    // 0x2e1334: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x2E1334u;
    SET_GPR_U32(ctx, 31, 0x2E133Cu);
    ctx->pc = 0x2E1338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1334u;
    // 0x2e1338: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x2E1334u, 0x2E133Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E133Cu;
label_2e133c:
    // 0x2e133c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2e133cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2e1340: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e1340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e1344: 0xac4354d0  sw          $v1, 0x54D0($v0)
    ctx->pc = 0x2e1344u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C54D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C54D0u, _value); } while (0);
label_2e1348:
    // 0x2e1348: 0xc06e750  jal         func_1B9D40
    ctx->pc = 0x2E1348u;
    SET_GPR_U32(ctx, 31, 0x2E1350u);
    ctx->pc = 0x2E134Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1348u;
    // 0x2e134c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9D40u, 0x2E1348u, 0x2E1350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1350u;
label_2e1350:
    // 0x2e1350: 0xc0b8324  jal         func_2E0C90
    ctx->pc = 0x2E1350u;
    SET_GPR_U32(ctx, 31, 0x2E1358u);
    ctx->pc = 0x2E1354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1350u;
    // 0x2e1354: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E0C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E0C90u, 0x2E1350u, 0x2E1358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1358u;
label_2e1358:
    // 0x2e1358: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2E1358u;
    {
        const bool branch_taken_0x2e1358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1358) {
            ctx->pc = 0x2E13DCu;
            goto label_2e13dc;
        }
    }
    ctx->pc = 0x2E1360u;
    // 0x2e1360: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2e1360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2e1364: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e1364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e1368: 0xac4354d0  sw          $v1, 0x54D0($v0)
    ctx->pc = 0x2e1368u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C54D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C54D0u, _value); } while (0);
label_2e136c:
    // 0x2e136c: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x2E136Cu;
    SET_GPR_U32(ctx, 31, 0x2E1374u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x2E136Cu, 0x2E1374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1374u;
label_2e1374:
    // 0x2e1374: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2E1374u;
    {
        const bool branch_taken_0x2e1374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1374) {
            ctx->pc = 0x2E13DCu;
            goto label_2e13dc;
        }
    }
    ctx->pc = 0x2E137Cu;
    // 0x2e137c: 0xc07bd80  jal         func_1EF600
    ctx->pc = 0x2E137Cu;
    SET_GPR_U32(ctx, 31, 0x2E1384u);
    ctx->pc = 0x1EF600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF600u, 0x2E137Cu, 0x2E1384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1384u;
label_2e1384:
    // 0x2e1384: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e1384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e1388: 0x904215ba  lbu         $v0, 0x15BA($v0)
    ctx->pc = 0x2e1388u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715BAu));
    // 0x2e138c: 0x54400028  bnel        $v0, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x2E138Cu;
    {
        const bool branch_taken_0x2e138c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e138c) {
            ctx->pc = 0x2E1390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E138Cu;
            // 0x2e1390: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E1430u;
            goto label_2e1430;
        }
    }
    ctx->pc = 0x2E1394u;
    // 0x2e1394: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2E1394u;
    {
        const bool branch_taken_0x2e1394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1394u;
        // 0x2e1398: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1394) {
            ctx->pc = 0x2E13DCu;
            goto label_2e13dc;
        }
    }
    ctx->pc = 0x2E139Cu;
label_2e139c:
    // 0x2e139c: 0xc0b867c  jal         func_2E19F0
    ctx->pc = 0x2E139Cu;
    SET_GPR_U32(ctx, 31, 0x2E13A4u);
    ctx->pc = 0x2E19F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E19F0u, 0x2E139Cu, 0x2E13A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E13A4u;
label_2e13a4:
    // 0x2e13a4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2E13A4u;
    {
        const bool branch_taken_0x2e13a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e13a4) {
            ctx->pc = 0x2E13DCu;
            goto label_2e13dc;
        }
    }
    ctx->pc = 0x2E13ACu;
    // 0x2e13ac: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x2E13ACu;
    SET_GPR_U32(ctx, 31, 0x2E13B4u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x2E13ACu, 0x2E13B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E13B4u;
label_2e13b4:
    // 0x2e13b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e13b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e13b8: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2E13B8u;
    {
        const bool branch_taken_0x2e13b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e13b8) {
            ctx->pc = 0x2E13DCu;
            goto label_2e13dc;
        }
    }
    ctx->pc = 0x2E13C0u;
    // 0x2e13c0: 0xc0b82f4  jal         func_2E0BD0
    ctx->pc = 0x2E13C0u;
    SET_GPR_U32(ctx, 31, 0x2E13C8u);
    ctx->pc = 0x2E0BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E0BD0u, 0x2E13C0u, 0x2E13C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E13C8u;
label_2e13c8:
    // 0x2e13c8: 0xc0988b0  jal         func_2622C0
    ctx->pc = 0x2E13C8u;
    SET_GPR_U32(ctx, 31, 0x2E13D0u);
    ctx->pc = 0x2622C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2622C0u, 0x2E13C8u, 0x2E13D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E13D0u;
label_2e13d0:
    // 0x2e13d0: 0xc098648  jal         func_261920
    ctx->pc = 0x2E13D0u;
    SET_GPR_U32(ctx, 31, 0x2E13D8u);
    ctx->pc = 0x261920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261920u, 0x2E13D0u, 0x2E13D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E13D8u;
label_2e13d8:
    // 0x2e13d8: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x2e13d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2e13dc:
    // 0x2e13dc: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2E13DCu;
    {
        const bool branch_taken_0x2e13dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E13E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E13DCu;
        // 0x2e13e0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e13dc) {
            ctx->pc = 0x2E1440u;
            goto label_2e1440;
        }
    }
    ctx->pc = 0x2E13E4u;
label_2e13e4:
    // 0x2e13e4: 0x24050073  addiu       $a1, $zero, 0x73
    ctx->pc = 0x2e13e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x2e13e8: 0xc050d04  jal         func_143410
    ctx->pc = 0x2E13E8u;
    SET_GPR_U32(ctx, 31, 0x2E13F0u);
    ctx->pc = 0x2E13ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E13E8u;
    // 0x2e13ec: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143410u, 0x2E13E8u, 0x2E13F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E13F0u;
label_2e13f0:
    // 0x2e13f0: 0x1000ff82  b           . + 4 + (-0x7E << 2)
    ctx->pc = 0x2E13F0u;
    {
        const bool branch_taken_0x2e13f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e13f0) {
            ctx->pc = 0x2E11FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e11fc;
        }
    }
    ctx->pc = 0x2E13F8u;
label_2e13f8:
    // 0x2e13f8: 0xc0b86a4  jal         func_2E1A90
    ctx->pc = 0x2E13F8u;
    SET_GPR_U32(ctx, 31, 0x2E1400u);
    ctx->pc = 0x2E1A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E1A90u, 0x2E13F8u, 0x2E1400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1400u;
label_2e1400:
    // 0x2e1400: 0x1000ff8c  b           . + 4 + (-0x74 << 2)
    ctx->pc = 0x2E1400u;
    {
        const bool branch_taken_0x2e1400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1400u;
        // 0x2e1404: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1400) {
            ctx->pc = 0x2E1234u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e1234;
        }
    }
    ctx->pc = 0x2E1408u;
label_2e1408:
    // 0x2e1408: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e1408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e140c: 0x1000ff91  b           . + 4 + (-0x6F << 2)
    ctx->pc = 0x2E140Cu;
    {
        const bool branch_taken_0x2e140c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E140Cu;
        // 0x2e1410: 0xa04015ba  sb          $zero, 0x15BA($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 5562), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e140c) {
            ctx->pc = 0x2E1254u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e1254;
        }
    }
    ctx->pc = 0x2E1414u;
label_2e1414:
    // 0x2e1414: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e1414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e1418: 0xac4354e0  sw          $v1, 0x54E0($v0)
    ctx->pc = 0x2e1418u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C54E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C54E0u, _value); } while (0);
    // 0x2e141c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2e141cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2e1420: 0xc223764  jal         func_88DD90
    ctx->pc = 0x2E1420u;
    SET_GPR_U32(ctx, 31, 0x2E1428u);
    ctx->pc = 0x2E1424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1420u;
    // 0x2e1424: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88DD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88DD90u, 0x2E1420u, 0x2E1428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1428u;
label_2e1428:
    // 0x2e1428: 0x1000ffaf  b           . + 4 + (-0x51 << 2)
    ctx->pc = 0x2E1428u;
    {
        const bool branch_taken_0x2e1428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1428) {
            ctx->pc = 0x2E12E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e12e8;
        }
    }
    ctx->pc = 0x2E1430u;
label_2e1430:
    // 0x2e1430: 0xc0683d8  jal         func_1A0F60
    ctx->pc = 0x2E1430u;
    SET_GPR_U32(ctx, 31, 0x2E1438u);
    ctx->pc = 0x1A0F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0F60u, 0x2E1430u, 0x2E1438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1438u;
label_2e1438:
    // 0x2e1438: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x2E1438u;
    {
        const bool branch_taken_0x2e1438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E143Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1438u;
        // 0x2e143c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1438) {
            ctx->pc = 0x2E13DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e13dc;
        }
    }
    ctx->pc = 0x2E1440u;
label_2e1440:
    // 0x2e1440: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e1440u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e1444: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e1444u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e1448: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e1448u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e144c: 0x3e00008  jr          $ra
    ctx->pc = 0x2E144Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E1450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E144Cu;
        // 0x2e1450: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E144Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E1454u;
    // 0x2e1454: 0x0  nop
    ctx->pc = 0x2e1454u;
    // NOP
    // 0x2e1458: 0x0  nop
    ctx->pc = 0x2e1458u;
    // NOP
    // 0x2e145c: 0x0  nop
    ctx->pc = 0x2e145cu;
    // NOP
    ctx->pc = 0x2e1460u;
}
