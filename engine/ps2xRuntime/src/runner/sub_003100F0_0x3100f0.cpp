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

// Function: sub_003100F0
// Address: 0x3100f0 - 0x3102b0
void sub_003100F0_0x3100f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003100F0_0x3100f0");
#endif

    switch (ctx->pc) {
        case 0x310158u: goto label_310158;
        case 0x31016cu: goto label_31016c;
        case 0x31017cu: goto label_31017c;
        case 0x310188u: goto label_310188;
        case 0x31019cu: goto label_31019c;
        case 0x3101a8u: goto label_3101a8;
        case 0x3101d0u: goto label_3101d0;
        case 0x3101e0u: goto label_3101e0;
        case 0x3101f0u: goto label_3101f0;
        case 0x3101fcu: goto label_3101fc;
        case 0x310204u: goto label_310204;
        case 0x31020cu: goto label_31020c;
        case 0x310220u: goto label_310220;
        case 0x310230u: goto label_310230;
        case 0x31023cu: goto label_31023c;
        case 0x31024cu: goto label_31024c;
        case 0x310254u: goto label_310254;
        case 0x310264u: goto label_310264;
        case 0x310274u: goto label_310274;
        case 0x31027cu: goto label_31027c;
        case 0x310290u: goto label_310290;
        default: break;
    }

    ctx->pc = 0x3100f0u;

    // 0x3100f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3100f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3100f4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3100f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x3100f8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3100f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3100fc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3100fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x310100: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x310100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x310104: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x310104u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x310108: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x310108u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x31010c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x31010cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x310110: 0x8c83003c  lw          $v1, 0x3C($a0)
    ctx->pc = 0x310110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x310114: 0x90620009  lbu         $v0, 0x9($v1)
    ctx->pc = 0x310114u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x310118: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x310118u;
    {
        const bool branch_taken_0x310118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31011Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310118u;
        // 0x31011c: 0x24700074  addiu       $s0, $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 116));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310118) {
            ctx->pc = 0x3101FCu;
            goto label_3101fc;
        }
    }
    ctx->pc = 0x310120u;
    // 0x310120: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x310120u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x310124: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x310124u;
    {
        const bool branch_taken_0x310124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x310124) {
            ctx->pc = 0x310148u;
            goto label_310148;
        }
    }
    ctx->pc = 0x31012Cu;
    // 0x31012c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x31012cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x310130: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x310130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x310134: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x310134u;
    {
        const bool branch_taken_0x310134 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x310134) {
            ctx->pc = 0x310148u;
            goto label_310148;
        }
    }
    ctx->pc = 0x31013Cu;
    // 0x31013c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x31013cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x310140: 0x1462002e  bne         $v1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x310140u;
    {
        const bool branch_taken_0x310140 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x310140) {
            ctx->pc = 0x3101FCu;
            goto label_3101fc;
        }
    }
    ctx->pc = 0x310148u;
label_310148:
    // 0x310148: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x310148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x31014c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x31014cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x310150: 0xc0c9160  jal         func_324580
    ctx->pc = 0x310150u;
    SET_GPR_U32(ctx, 31, 0x310158u);
    ctx->pc = 0x310154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310150u;
    // 0x310154: 0x8e320028  lw          $s2, 0x28($s1) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x310150u, 0x310158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310158u;
label_310158:
    // 0x310158: 0x242082a  slt         $at, $s2, $v0
    ctx->pc = 0x310158u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x31015c: 0x10200027  beqz        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x31015Cu;
    {
        const bool branch_taken_0x31015c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x31015c) {
            ctx->pc = 0x3101FCu;
            goto label_3101fc;
        }
    }
    ctx->pc = 0x310164u;
    // 0x310164: 0xc0c5afc  jal         func_316BF0
    ctx->pc = 0x310164u;
    SET_GPR_U32(ctx, 31, 0x31016Cu);
    ctx->pc = 0x316BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316BF0u, 0x310164u, 0x31016Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31016Cu;
label_31016c:
    // 0x31016c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x31016Cu;
    {
        const bool branch_taken_0x31016c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31016c) {
            ctx->pc = 0x310170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31016Cu;
            // 0x310170: 0x92060004  lbu         $a2, 0x4($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31017Cu;
            goto label_31017c;
        }
    }
    ctx->pc = 0x310174u;
    // 0x310174: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x310174u;
    {
        const bool branch_taken_0x310174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310174u;
        // 0x310178: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310174) {
            ctx->pc = 0x310290u;
            goto label_310290;
        }
    }
    ctx->pc = 0x31017Cu;
label_31017c:
    // 0x31017c: 0x27a40058  addiu       $a0, $sp, 0x58
    ctx->pc = 0x31017cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x310180: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x310180u;
    SET_GPR_U32(ctx, 31, 0x310188u);
    ctx->pc = 0x310184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310180u;
    // 0x310184: 0x27a50054  addiu       $a1, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x310180u, 0x310188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310188u;
label_310188:
    // 0x310188: 0x92100004  lbu         $s0, 0x4($s0)
    ctx->pc = 0x310188u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x31018c: 0xc7b50054  lwc1        $f21, 0x54($sp)
    ctx->pc = 0x31018cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x310190: 0xc7b40058  lwc1        $f20, 0x58($sp)
    ctx->pc = 0x310190u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x310194: 0xc0bcef0  jal         func_2F3BC0
    ctx->pc = 0x310194u;
    SET_GPR_U32(ctx, 31, 0x31019Cu);
    ctx->pc = 0x310198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310194u;
    // 0x310198: 0x27a4005f  addiu       $a0, $sp, 0x5F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 95));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3BC0u, 0x310194u, 0x31019Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31019Cu;
label_31019c:
    // 0x31019c: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x31019Cu;
    {
        const bool branch_taken_0x31019c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31019c) {
            ctx->pc = 0x3101A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31019Cu;
            // 0x3101a0: 0x3c024570  lui         $v0, 0x4570 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17776 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31020Cu;
            goto label_31020c;
        }
    }
    ctx->pc = 0x3101A4u;
    // 0x3101a4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3101a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3101a8:
    // 0x3101a8: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x3101A8u;
    {
        const bool branch_taken_0x3101a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3101a8) {
            ctx->pc = 0x3101FCu;
            goto label_3101fc;
        }
    }
    ctx->pc = 0x3101B0u;
    // 0x3101b0: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x3101b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3101b4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x3101b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x3101b8: 0x3c050031  lui         $a1, 0x31
    ctx->pc = 0x3101b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49 << 16));
    // 0x3101bc: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x3101bcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x3101c0: 0x24a5ef70  addiu       $a1, $a1, -0x1090
    ctx->pc = 0x3101c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963056));
    // 0x3101c4: 0x34440063  ori         $a0, $v0, 0x63
    ctx->pc = 0x3101c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)99);
    // 0x3101c8: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x3101C8u;
    SET_GPR_U32(ctx, 31, 0x3101D0u);
    ctx->pc = 0x3101CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3101C8u;
    // 0x3101cc: 0x24e72810  addiu       $a3, $a3, 0x2810 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x3101C8u, 0x3101D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3101D0u;
label_3101d0:
    // 0x3101d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3101d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3101d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3101d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3101d8: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x3101D8u;
    SET_GPR_U32(ctx, 31, 0x3101E0u);
    ctx->pc = 0x3101DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3101D8u;
    // 0x3101dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x3101D8u, 0x3101E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3101E0u;
label_3101e0:
    // 0x3101e0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3101e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3101e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3101e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3101e8: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x3101E8u;
    SET_GPR_U32(ctx, 31, 0x3101F0u);
    ctx->pc = 0x3101ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3101E8u;
    // 0x3101ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x3101E8u, 0x3101F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3101F0u;
label_3101f0:
    // 0x3101f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3101f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3101f4: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x3101F4u;
    SET_GPR_U32(ctx, 31, 0x3101FCu);
    ctx->pc = 0x3101F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3101F4u;
    // 0x3101f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x3101F4u, 0x3101FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3101FCu;
label_3101fc:
    // 0x3101fc: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x3101FCu;
    SET_GPR_U32(ctx, 31, 0x310204u);
    ctx->pc = 0x310200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3101FCu;
    // 0x310200: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x3101FCu, 0x310204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310204u;
label_310204:
    // 0x310204: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x310204u;
    {
        const bool branch_taken_0x310204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310204u;
        // 0x310208: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310204) {
            ctx->pc = 0x310290u;
            goto label_310290;
        }
    }
    ctx->pc = 0x31020Cu;
label_31020c:
    // 0x31020c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x31020cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x310210: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x310210u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x310214: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x310214u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x310218: 0xc0c8fe0  jal         func_323F80
    ctx->pc = 0x310218u;
    SET_GPR_U32(ctx, 31, 0x310220u);
    ctx->pc = 0x31021Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310218u;
    // 0x31021c: 0x4600ab86  mov.s       $f14, $f21 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x323F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323F80u, 0x310218u, 0x310220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310220u;
label_310220:
    // 0x310220: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x310220u;
    {
        const bool branch_taken_0x310220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x310220) {
            ctx->pc = 0x310224u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x310220u;
            // 0x310224: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x310230u;
            goto label_310230;
        }
    }
    ctx->pc = 0x310228u;
    // 0x310228: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x310228u;
    {
        const bool branch_taken_0x310228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31022Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310228u;
        // 0x31022c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310228) {
            ctx->pc = 0x3101A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3101a8;
        }
    }
    ctx->pc = 0x310230u;
label_310230:
    // 0x310230: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x310230u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x310234: 0xc0c902c  jal         func_3240B0
    ctx->pc = 0x310234u;
    SET_GPR_U32(ctx, 31, 0x31023Cu);
    ctx->pc = 0x310238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310234u;
    // 0x310238: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3240B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3240B0u, 0x310234u, 0x31023Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31023Cu;
label_31023c:
    // 0x31023c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x31023Cu;
    {
        const bool branch_taken_0x31023c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31023c) {
            ctx->pc = 0x310240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31023Cu;
            // 0x310240: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31024Cu;
            goto label_31024c;
        }
    }
    ctx->pc = 0x310244u;
    // 0x310244: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x310244u;
    {
        const bool branch_taken_0x310244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310244u;
        // 0x310248: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310244) {
            ctx->pc = 0x3101A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3101a8;
        }
    }
    ctx->pc = 0x31024Cu;
label_31024c:
    // 0x31024c: 0xc0c5c1c  jal         func_317070
    ctx->pc = 0x31024Cu;
    SET_GPR_U32(ctx, 31, 0x310254u);
    ctx->pc = 0x317070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317070u, 0x31024Cu, 0x310254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310254u;
label_310254:
    // 0x310254: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x310254u;
    {
        const bool branch_taken_0x310254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x310254) {
            ctx->pc = 0x310274u;
            goto label_310274;
        }
    }
    ctx->pc = 0x31025Cu;
    // 0x31025c: 0xc0c5c1c  jal         func_317070
    ctx->pc = 0x31025Cu;
    SET_GPR_U32(ctx, 31, 0x310264u);
    ctx->pc = 0x310260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31025Cu;
    // 0x310260: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317070u, 0x31025Cu, 0x310264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310264u;
label_310264:
    // 0x310264: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x310264u;
    {
        const bool branch_taken_0x310264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x310264) {
            ctx->pc = 0x310274u;
            goto label_310274;
        }
    }
    ctx->pc = 0x31026Cu;
    // 0x31026c: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x31026Cu;
    {
        const bool branch_taken_0x31026c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31026Cu;
        // 0x310270: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31026c) {
            ctx->pc = 0x3101A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3101a8;
        }
    }
    ctx->pc = 0x310274u;
label_310274:
    // 0x310274: 0xc0c5c10  jal         func_317040
    ctx->pc = 0x310274u;
    SET_GPR_U32(ctx, 31, 0x31027Cu);
    ctx->pc = 0x317040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317040u, 0x310274u, 0x31027Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31027Cu;
label_31027c:
    // 0x31027c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x31027cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x310280: 0x5443ffc9  bnel        $v0, $v1, . + 4 + (-0x37 << 2)
    ctx->pc = 0x310280u;
    {
        const bool branch_taken_0x310280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x310280) {
            ctx->pc = 0x310284u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x310280u;
            // 0x310284: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3101A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3101a8;
        }
    }
    ctx->pc = 0x310288u;
    // 0x310288: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    ctx->pc = 0x310288u;
    {
        const bool branch_taken_0x310288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31028Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310288u;
        // 0x31028c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310288) {
            ctx->pc = 0x3101A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3101a8;
        }
    }
    ctx->pc = 0x310290u;
label_310290:
    // 0x310290: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x310290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x310294: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x310294u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x310298: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x310298u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31029c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x31029cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x3102a0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3102a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3102a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3102a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3102a8: 0x3e00008  jr          $ra
    ctx->pc = 0x3102A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3102ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3102A8u;
        // 0x3102ac: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3102A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3102B0u;
}
