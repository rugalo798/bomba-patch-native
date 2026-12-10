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

// Function: sub_00319120
// Address: 0x319120 - 0x319320
void sub_00319120_0x319120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00319120_0x319120");
#endif

    switch (ctx->pc) {
        case 0x319158u: goto label_319158;
        case 0x319164u: goto label_319164;
        case 0x319174u: goto label_319174;
        case 0x319178u: goto label_319178;
        case 0x319184u: goto label_319184;
        case 0x319190u: goto label_319190;
        case 0x319198u: goto label_319198;
        case 0x3191acu: goto label_3191ac;
        case 0x3191b8u: goto label_3191b8;
        case 0x3191e8u: goto label_3191e8;
        case 0x3191f8u: goto label_3191f8;
        case 0x319204u: goto label_319204;
        case 0x319214u: goto label_319214;
        case 0x319224u: goto label_319224;
        case 0x31923cu: goto label_31923c;
        case 0x31924cu: goto label_31924c;
        case 0x31925cu: goto label_31925c;
        case 0x319264u: goto label_319264;
        case 0x31926cu: goto label_31926c;
        case 0x319274u: goto label_319274;
        case 0x319298u: goto label_319298;
        case 0x3192b4u: goto label_3192b4;
        case 0x3192d0u: goto label_3192d0;
        case 0x3192dcu: goto label_3192dc;
        case 0x3192f8u: goto label_3192f8;
        default: break;
    }

    ctx->pc = 0x319120u;

    // 0x319120: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x319120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x319124: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x319124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x319128: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x319128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x31912c: 0x27a60088  addiu       $a2, $sp, 0x88
    ctx->pc = 0x31912cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x319130: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x319130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x319134: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x319134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x319138: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x319138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x31913c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31913cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x319140: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x319140u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319144: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x319144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x319148: 0x27b10060  addiu       $s1, $sp, 0x60
    ctx->pc = 0x319148u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x31914c: 0x8c90003c  lw          $s0, 0x3C($a0)
    ctx->pc = 0x31914cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x319150: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x319150u;
    SET_GPR_U32(ctx, 31, 0x319158u);
    ctx->pc = 0x319154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319150u;
    // 0x319154: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x319150u, 0x319158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319158u;
label_319158:
    // 0x319158: 0x92050034  lbu         $a1, 0x34($s0)
    ctx->pc = 0x319158u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x31915c: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x31915Cu;
    SET_GPR_U32(ctx, 31, 0x319164u);
    ctx->pc = 0x319160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31915Cu;
    // 0x319160: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x31915Cu, 0x319164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319164u;
label_319164:
    // 0x319164: 0x8e030048  lw          $v1, 0x48($s0)
    ctx->pc = 0x319164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x319168: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x319168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x31916c: 0x5062003f  beql        $v1, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x31916Cu;
    {
        const bool branch_taken_0x31916c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31916c) {
            ctx->pc = 0x319170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31916Cu;
            // 0x319170: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31926Cu;
            goto label_31926c;
        }
    }
    ctx->pc = 0x319174u;
label_319174:
    // 0x319174: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x319174u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_319178:
    // 0x319178: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x319178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31917c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31917Cu;
    SET_GPR_U32(ctx, 31, 0x319184u);
    ctx->pc = 0x319180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31917Cu;
    // 0x319180: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31917Cu, 0x319184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319184u;
label_319184:
    // 0x319184: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x319184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319188: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x319188u;
    SET_GPR_U32(ctx, 31, 0x319190u);
    ctx->pc = 0x31918Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319188u;
    // 0x31918c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x319188u, 0x319190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319190u;
label_319190:
    // 0x319190: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x319190u;
    SET_GPR_U32(ctx, 31, 0x319198u);
    ctx->pc = 0x319194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319190u;
    // 0x319194: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x319190u, 0x319198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319198u;
label_319198:
    // 0x319198: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x319198u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x31919c: 0x2a61000b  slti        $at, $s3, 0xB
    ctx->pc = 0x31919cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x3191a0: 0x5020003d  beql        $at, $zero, . + 4 + (0x3D << 2)
    ctx->pc = 0x3191A0u;
    {
        const bool branch_taken_0x3191a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3191a0) {
            ctx->pc = 0x3191A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3191A0u;
            // 0x3191a4: 0x2662fff6  addiu       $v0, $s3, -0xA (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967286));
            ctx->in_delay_slot = false;
            ctx->pc = 0x319298u;
            goto label_319298;
        }
    }
    ctx->pc = 0x3191A8u;
    // 0x3191a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3191a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3191ac:
    // 0x3191ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3191acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3191b0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3191B0u;
    SET_GPR_U32(ctx, 31, 0x3191B8u);
    ctx->pc = 0x3191B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3191B0u;
    // 0x3191b4: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3191B0u, 0x3191B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3191B8u;
label_3191b8:
    // 0x3191b8: 0x9203003a  lbu         $v1, 0x3A($s0)
    ctx->pc = 0x3191b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 58)));
    // 0x3191bc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x3191bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3191c0: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3191C0u;
    {
        const bool branch_taken_0x3191c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3191c0) {
            ctx->pc = 0x3191E8u;
            goto label_3191e8;
        }
    }
    ctx->pc = 0x3191C8u;
    // 0x3191c8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3191c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3191cc: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3191CCu;
    {
        const bool branch_taken_0x3191cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3191cc) {
            ctx->pc = 0x3191E8u;
            goto label_3191e8;
        }
    }
    ctx->pc = 0x3191D4u;
    // 0x3191d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3191d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3191d8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3191D8u;
    {
        const bool branch_taken_0x3191d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3191d8) {
            ctx->pc = 0x3191E8u;
            goto label_3191e8;
        }
    }
    ctx->pc = 0x3191E0u;
    // 0x3191e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3191E0u;
    {
        const bool branch_taken_0x3191e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3191E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3191E0u;
        // 0x3191e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3191e0) {
            ctx->pc = 0x3191ECu;
            goto label_3191ec;
        }
    }
    ctx->pc = 0x3191E8u;
label_3191e8:
    // 0x3191e8: 0x92060040  lbu         $a2, 0x40($s0)
    ctx->pc = 0x3191e8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 64)));
label_3191ec:
    // 0x3191ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3191ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3191f0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3191F0u;
    SET_GPR_U32(ctx, 31, 0x3191F8u);
    ctx->pc = 0x3191F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3191F0u;
    // 0x3191f4: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3191F0u, 0x3191F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3191F8u;
label_3191f8:
    // 0x3191f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3191f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3191fc: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x3191FCu;
    SET_GPR_U32(ctx, 31, 0x319204u);
    ctx->pc = 0x319200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3191FCu;
    // 0x319200: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x3191FCu, 0x319204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319204u;
label_319204:
    // 0x319204: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x319204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319208: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x319208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31920c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x31920Cu;
    SET_GPR_U32(ctx, 31, 0x319214u);
    ctx->pc = 0x319210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31920Cu;
    // 0x319210: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x31920Cu, 0x319214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319214u;
label_319214:
    // 0x319214: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x319214u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x319218: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x319218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31921c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x31921Cu;
    SET_GPR_U32(ctx, 31, 0x319224u);
    ctx->pc = 0x319220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31921Cu;
    // 0x319220: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x31921Cu, 0x319224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319224u;
label_319224:
    // 0x319224: 0x501025  or          $v0, $v0, $s0
    ctx->pc = 0x319224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x319228: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x319228u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x31922c: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x31922Cu;
    {
        const bool branch_taken_0x31922c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31922c) {
            ctx->pc = 0x319240u;
            goto label_319240;
        }
    }
    ctx->pc = 0x319234u;
    // 0x319234: 0xc0c642c  jal         func_3190B0
    ctx->pc = 0x319234u;
    SET_GPR_U32(ctx, 31, 0x31923Cu);
    ctx->pc = 0x3190B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3190B0u, 0x319234u, 0x31923Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31923Cu;
label_31923c:
    // 0x31923c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x31923cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_319240:
    // 0x319240: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x319240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319244: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319244u;
    SET_GPR_U32(ctx, 31, 0x31924Cu);
    ctx->pc = 0x319248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319244u;
    // 0x319248: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319244u, 0x31924Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31924Cu;
label_31924c:
    // 0x31924c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x31924cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319250: 0x24040088  addiu       $a0, $zero, 0x88
    ctx->pc = 0x319250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    // 0x319254: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x319254u;
    SET_GPR_U32(ctx, 31, 0x31925Cu);
    ctx->pc = 0x319258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319254u;
    // 0x319258: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x319254u, 0x31925Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31925Cu;
label_31925c:
    // 0x31925c: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x31925Cu;
    SET_GPR_U32(ctx, 31, 0x319264u);
    ctx->pc = 0x319260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31925Cu;
    // 0x319260: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x31925Cu, 0x319264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319264u;
label_319264:
    // 0x319264: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x319264u;
    {
        const bool branch_taken_0x319264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319264u;
        // 0x319268: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319264) {
            ctx->pc = 0x3192F8u;
            goto label_3192f8;
        }
    }
    ctx->pc = 0x31926Cu;
label_31926c:
    // 0x31926c: 0xc0bce00  jal         func_2F3800
    ctx->pc = 0x31926Cu;
    SET_GPR_U32(ctx, 31, 0x319274u);
    ctx->pc = 0x2F3800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3800u, 0x31926Cu, 0x319274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319274u;
label_319274:
    // 0x319274: 0xc7a10074  lwc1        $f1, 0x74($sp)
    ctx->pc = 0x319274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x319278: 0x3c02441e  lui         $v0, 0x441E
    ctx->pc = 0x319278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17438 << 16));
    // 0x31927c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31927cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x319280: 0x0  nop
    ctx->pc = 0x319280u;
    // NOP
    // 0x319284: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x319284u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x319288: 0x4500ffba  bc1f        . + 4 + (-0x46 << 2)
    ctx->pc = 0x319288u;
    {
        const bool branch_taken_0x319288 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x319288) {
            ctx->pc = 0x319174u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_319174;
        }
    }
    ctx->pc = 0x319290u;
    // 0x319290: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x319290u;
    {
        const bool branch_taken_0x319290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319290u;
        // 0x319294: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319290) {
            ctx->pc = 0x319178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_319178;
        }
    }
    ctx->pc = 0x319298u;
label_319298:
    // 0x319298: 0x3c080032  lui         $t0, 0x32
    ctx->pc = 0x319298u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)50 << 16));
    // 0x31929c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x31929cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x3192a0: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x3192a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3192a4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3192a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3192a8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3192a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3192ac: 0xc0bc854  jal         func_2F2150
    ctx->pc = 0x3192ACu;
    SET_GPR_U32(ctx, 31, 0x3192B4u);
    ctx->pc = 0x3192B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3192ACu;
    // 0x3192b0: 0x250890f0  addiu       $t0, $t0, -0x6F10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294938864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2150u, 0x3192ACu, 0x3192B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3192B4u;
label_3192b4:
    // 0x3192b4: 0x3c080032  lui         $t0, 0x32
    ctx->pc = 0x3192b4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)50 << 16));
    // 0x3192b8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3192b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3192bc: 0x27a40084  addiu       $a0, $sp, 0x84
    ctx->pc = 0x3192bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x3192c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3192c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3192c4: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3192c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3192c8: 0xc0bc840  jal         func_2F2100
    ctx->pc = 0x3192C8u;
    SET_GPR_U32(ctx, 31, 0x3192D0u);
    ctx->pc = 0x3192CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3192C8u;
    // 0x3192cc: 0x250890c0  addiu       $t0, $t0, -0x6F40 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294938816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2100u, 0x3192C8u, 0x3192D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3192D0u;
label_3192d0:
    // 0x3192d0: 0x328500ff  andi        $a1, $s4, 0xFF
    ctx->pc = 0x3192d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x3192d4: 0xc0bd33c  jal         func_2F4CF0
    ctx->pc = 0x3192D4u;
    SET_GPR_U32(ctx, 31, 0x3192DCu);
    ctx->pc = 0x3192D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3192D4u;
    // 0x3192d8: 0x27a4008e  addiu       $a0, $sp, 0x8E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 142));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4CF0u, 0x3192D4u, 0x3192DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3192DCu;
label_3192dc:
    // 0x3192dc: 0x87a2008e  lh          $v0, 0x8E($sp)
    ctx->pc = 0x3192dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 142)));
    // 0x3192e0: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x3192e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3192e4: 0x8fa30084  lw          $v1, 0x84($sp)
    ctx->pc = 0x3192e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x3192e8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x3192e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x3192ec: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x3192ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x3192f0: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x3192F0u;
    {
        const bool branch_taken_0x3192f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3192F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3192F0u;
        // 0x3192f4: 0x43302a  slt         $a2, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3192f0) {
            ctx->pc = 0x3191ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3191ac;
        }
    }
    ctx->pc = 0x3192F8u;
label_3192f8:
    // 0x3192f8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x3192f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3192fc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3192fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x319300: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x319300u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x319304: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x319304u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x319308: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x319308u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31930c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x31930cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x319310: 0x3e00008  jr          $ra
    ctx->pc = 0x319310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x319314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319310u;
        // 0x319314: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x319318u;
    // 0x319318: 0x0  nop
    ctx->pc = 0x319318u;
    // NOP
    // 0x31931c: 0x0  nop
    ctx->pc = 0x31931cu;
    // NOP
    ctx->pc = 0x319320u;
}
