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

// Function: sub_00148260
// Address: 0x148260 - 0x148450
void sub_00148260_0x148260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00148260_0x148260");
#endif

    switch (ctx->pc) {
        case 0x14828cu: goto label_14828c;
        case 0x148298u: goto label_148298;
        case 0x1482a4u: goto label_1482a4;
        case 0x1482b0u: goto label_1482b0;
        case 0x1482d4u: goto label_1482d4;
        case 0x1482e0u: goto label_1482e0;
        case 0x148310u: goto label_148310;
        case 0x14831cu: goto label_14831c;
        default: break;
    }

    ctx->pc = 0x148260u;

    // 0x148260: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x148260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x148264: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x148264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x148268: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x148268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x14826c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x14826cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x148270: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x148270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x148274: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x148274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x148278: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x148278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14827c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14827cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x148280: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x148280u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148284: 0xc05024c  jal         func_140930
    ctx->pc = 0x148284u;
    SET_GPR_U32(ctx, 31, 0x14828Cu);
    ctx->pc = 0x148288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148284u;
    // 0x148288: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x148284u, 0x14828Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14828Cu;
label_14828c:
    // 0x14828c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x14828cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148290: 0xc050248  jal         func_140920
    ctx->pc = 0x148290u;
    SET_GPR_U32(ctx, 31, 0x148298u);
    ctx->pc = 0x148294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148290u;
    // 0x148294: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x148290u, 0x148298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148298u;
label_148298:
    // 0x148298: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x148298u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14829c: 0xc050238  jal         func_1408E0
    ctx->pc = 0x14829Cu;
    SET_GPR_U32(ctx, 31, 0x1482A4u);
    ctx->pc = 0x1482A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14829Cu;
    // 0x1482a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x14829Cu, 0x1482A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1482A4u;
label_1482a4:
    // 0x1482a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1482a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1482a8: 0xc050230  jal         func_1408C0
    ctx->pc = 0x1482A8u;
    SET_GPR_U32(ctx, 31, 0x1482B0u);
    ctx->pc = 0x1482ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1482A8u;
    // 0x1482ac: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x1482A8u, 0x1482B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1482B0u;
label_1482b0:
    // 0x1482b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1482b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1482b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1482b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1482b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1482b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1482bc: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1482bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1482c0: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1482c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1482c4: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1482c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1482c8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1482c8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1482cc: 0xc0532a0  jal         func_14CA80
    ctx->pc = 0x1482CCu;
    SET_GPR_U32(ctx, 31, 0x1482D4u);
    ctx->pc = 0x1482D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1482CCu;
    // 0x1482d0: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA80u, 0x1482CCu, 0x1482D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1482D4u;
label_1482d4:
    // 0x1482d4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1482d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1482d8: 0xc050238  jal         func_1408E0
    ctx->pc = 0x1482D8u;
    SET_GPR_U32(ctx, 31, 0x1482E0u);
    ctx->pc = 0x1482DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1482D8u;
    // 0x1482dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x1482D8u, 0x1482E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1482E0u;
label_1482e0:
    // 0x1482e0: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x1482e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1482e4: 0x1020004d  beqz        $at, . + 4 + (0x4D << 2)
    ctx->pc = 0x1482E4u;
    {
        const bool branch_taken_0x1482e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1482E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1482E4u;
        // 0x1482e8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1482e4) {
            ctx->pc = 0x14841Cu;
            goto label_14841c;
        }
    }
    ctx->pc = 0x1482ECu;
    // 0x1482ec: 0x3c070036  lui         $a3, 0x36
    ctx->pc = 0x1482ecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)54 << 16));
    // 0x1482f0: 0x27aa007d  addiu       $t2, $sp, 0x7D
    ctx->pc = 0x1482f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 125));
    // 0x1482f4: 0x27a9007e  addiu       $t1, $sp, 0x7E
    ctx->pc = 0x1482f4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 126));
    // 0x1482f8: 0x27a8007f  addiu       $t0, $sp, 0x7F
    ctx->pc = 0x1482f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 127));
    // 0x1482fc: 0x24e791b0  addiu       $a3, $a3, -0x6E50
    ctx->pc = 0x1482fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294939056));
    // 0x148300: 0x2406ffe0  addiu       $a2, $zero, -0x20
    ctx->pc = 0x148300u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x148304: 0x2404fc1f  addiu       $a0, $zero, -0x3E1
    ctx->pc = 0x148304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966303));
    // 0x148308: 0x2403ff83  addiu       $v1, $zero, -0x7D
    ctx->pc = 0x148308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967171));
    // 0x14830c: 0x240eff7f  addiu       $t6, $zero, -0x81
    ctx->pc = 0x14830cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
label_148310:
    // 0x148310: 0x14082a  slt         $at, $zero, $s4
    ctx->pc = 0x148310u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x148314: 0x1020003d  beqz        $at, . + 4 + (0x3D << 2)
    ctx->pc = 0x148314u;
    {
        const bool branch_taken_0x148314 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x148318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148314u;
        // 0x148318: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148314) {
            ctx->pc = 0x14840Cu;
            goto label_14840c;
        }
    }
    ctx->pc = 0x14831Cu;
label_14831c:
    // 0x14831c: 0x92450000  lbu         $a1, 0x0($s2)
    ctx->pc = 0x14831cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x148320: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x148320u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x148324: 0x4a10004  bgez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x148324u;
    {
        const bool branch_taken_0x148324 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x148328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148324u;
        // 0x148328: 0x30af001f  andi        $t7, $a1, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x148324) {
            ctx->pc = 0x148338u;
            goto label_148338;
        }
    }
    ctx->pc = 0x14832Cu;
    // 0x14832c: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x14832Cu;
    {
        const bool branch_taken_0x14832c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x14832c) {
            ctx->pc = 0x148338u;
            goto label_148338;
        }
    }
    ctx->pc = 0x148334u;
    // 0x148334: 0x25efffe0  addiu       $t7, $t7, -0x20
    ctx->pc = 0x148334u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967264));
label_148338:
    // 0x148338: 0x5e10003  bgez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x148338u;
    {
        const bool branch_taken_0x148338 = (GPR_S64(ctx, 15) >= 0);
        ctx->pc = 0x14833Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148338u;
        // 0x14833c: 0xf68c3  sra         $t5, $t7, 3 (Delay Slot)
        SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 15), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148338) {
            ctx->pc = 0x148348u;
            goto label_148348;
        }
    }
    ctx->pc = 0x148340u;
    // 0x148340: 0x25ed0007  addiu       $t5, $t7, 0x7
    ctx->pc = 0x148340u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 7));
    // 0x148344: 0xd68c3  sra         $t5, $t5, 3
    ctx->pc = 0x148344u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 3));
label_148348:
    // 0x148348: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x148348u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x14834c: 0x904f0000  lbu         $t7, 0x0($v0)
    ctx->pc = 0x14834cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x148350: 0xed6821  addu        $t5, $a3, $t5
    ctx->pc = 0x148350u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 13)));
    // 0x148354: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x148354u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x148358: 0x8db50000  lw          $s5, 0x0($t5)
    ctx->pc = 0x148358u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x14835c: 0x1e6c824  and         $t9, $t7, $a2
    ctx->pc = 0x14835cu;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 15) & GPR_U64(ctx, 6));
    // 0x148360: 0xb52821  addu        $a1, $a1, $s5
    ctx->pc = 0x148360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 21)));
    // 0x148364: 0x194682a  slt         $t5, $t4, $s4
    ctx->pc = 0x148364u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x148368: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x148368u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x14836c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x14836cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x148370: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x148370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x148374: 0x90b80000  lbu         $t8, 0x0($a1)
    ctx->pc = 0x148374u;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x148378: 0x90b50001  lbu         $s5, 0x1($a1)
    ctx->pc = 0x148378u;
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x14837c: 0x90af0002  lbu         $t7, 0x2($a1)
    ctx->pc = 0x14837cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x148380: 0xa3b8007c  sb          $t8, 0x7C($sp)
    ctx->pc = 0x148380u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 124), (uint8_t)GPR_U32(ctx, 24));
    // 0x148384: 0xa3b5007d  sb          $s5, 0x7D($sp)
    ctx->pc = 0x148384u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 125), (uint8_t)GPR_U32(ctx, 21));
    // 0x148388: 0x93b5007c  lbu         $s5, 0x7C($sp)
    ctx->pc = 0x148388u;
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x14838c: 0x90a50003  lbu         $a1, 0x3($a1)
    ctx->pc = 0x14838cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x148390: 0xa3af007e  sb          $t7, 0x7E($sp)
    ctx->pc = 0x148390u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 126), (uint8_t)GPR_U32(ctx, 15));
    // 0x148394: 0x91380000  lbu         $t8, 0x0($t1)
    ctx->pc = 0x148394u;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x148398: 0x15a8c3  sra         $s5, $s5, 3
    ctx->pc = 0x148398u;
    SET_GPR_S32(ctx, 21, SRA32(GPR_S32(ctx, 21), 3));
    // 0x14839c: 0xa3a5007f  sb          $a1, 0x7F($sp)
    ctx->pc = 0x14839cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 127), (uint8_t)GPR_U32(ctx, 5));
    // 0x1483a0: 0x32b5001f  andi        $s5, $s5, 0x1F
    ctx->pc = 0x1483a0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)31);
    // 0x1483a4: 0x91450000  lbu         $a1, 0x0($t2)
    ctx->pc = 0x1483a4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1483a8: 0x335c825  or          $t9, $t9, $s5
    ctx->pc = 0x1483a8u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) | GPR_U64(ctx, 21));
    // 0x1483ac: 0xa0590000  sb          $t9, 0x0($v0)
    ctx->pc = 0x1483acu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 25));
    // 0x1483b0: 0x18c0c3  sra         $t8, $t8, 3
    ctx->pc = 0x1483b0u;
    SET_GPR_S32(ctx, 24, SRA32(GPR_S32(ctx, 24), 3));
    // 0x1483b4: 0x94590000  lhu         $t9, 0x0($v0)
    ctx->pc = 0x1483b4u;
    SET_GPR_ZE32(ctx, 25, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1483b8: 0x3318001f  andi        $t8, $t8, 0x1F
    ctx->pc = 0x1483b8u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)31);
    // 0x1483bc: 0x910f0000  lbu         $t7, 0x0($t0)
    ctx->pc = 0x1483bcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1483c0: 0x18c080  sll         $t8, $t8, 2
    ctx->pc = 0x1483c0u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 24), 2));
    // 0x1483c4: 0x528c3  sra         $a1, $a1, 3
    ctx->pc = 0x1483c4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 3));
    // 0x1483c8: 0x30a5001f  andi        $a1, $a1, 0x1F
    ctx->pc = 0x1483c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x1483cc: 0x52940  sll         $a1, $a1, 5
    ctx->pc = 0x1483ccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x1483d0: 0x324c824  and         $t9, $t9, $a0
    ctx->pc = 0x1483d0u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) & GPR_U64(ctx, 4));
    // 0x1483d4: 0x3252825  or          $a1, $t9, $a1
    ctx->pc = 0x1483d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 25) | GPR_U64(ctx, 5));
    // 0x1483d8: 0xf782b  sltu        $t7, $zero, $t7
    ctx->pc = 0x1483d8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1483dc: 0xa4450000  sh          $a1, 0x0($v0)
    ctx->pc = 0x1483dcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x1483e0: 0xf79c0  sll         $t7, $t7, 7
    ctx->pc = 0x1483e0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 7));
    // 0x1483e4: 0x90450001  lbu         $a1, 0x1($v0)
    ctx->pc = 0x1483e4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1483e8: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x1483e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1483ec: 0xb82825  or          $a1, $a1, $t8
    ctx->pc = 0x1483ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 24));
    // 0x1483f0: 0xa0450001  sb          $a1, 0x1($v0)
    ctx->pc = 0x1483f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x1483f4: 0x90450001  lbu         $a1, 0x1($v0)
    ctx->pc = 0x1483f4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1483f8: 0xae2824  and         $a1, $a1, $t6
    ctx->pc = 0x1483f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 14));
    // 0x1483fc: 0xaf2825  or          $a1, $a1, $t7
    ctx->pc = 0x1483fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 15));
    // 0x148400: 0xa0450001  sb          $a1, 0x1($v0)
    ctx->pc = 0x148400u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x148404: 0x15a0ffc5  bnez        $t5, . + 4 + (-0x3B << 2)
    ctx->pc = 0x148404u;
    {
        const bool branch_taken_0x148404 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x148408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148404u;
        // 0x148408: 0x24420002  addiu       $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148404) {
            ctx->pc = 0x14831Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14831c;
        }
    }
    ctx->pc = 0x14840Cu;
label_14840c:
    // 0x14840c: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x14840cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x148410: 0x173282a  slt         $a1, $t3, $s3
    ctx->pc = 0x148410u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x148414: 0x14a0ffbe  bnez        $a1, . + 4 + (-0x42 << 2)
    ctx->pc = 0x148414u;
    {
        const bool branch_taken_0x148414 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x148414) {
            ctx->pc = 0x148310u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148310;
        }
    }
    ctx->pc = 0x14841Cu;
label_14841c:
    // 0x14841c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x14841cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148420: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x148420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x148424: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x148424u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x148428: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x148428u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14842c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14842cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x148430: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x148430u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x148434: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x148434u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x148438: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x148438u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14843c: 0x3e00008  jr          $ra
    ctx->pc = 0x14843Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x148440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14843Cu;
        // 0x148440: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14843Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x148444u;
    // 0x148444: 0x0  nop
    ctx->pc = 0x148444u;
    // NOP
    // 0x148448: 0x0  nop
    ctx->pc = 0x148448u;
    // NOP
    // 0x14844c: 0x0  nop
    ctx->pc = 0x14844cu;
    // NOP
    ctx->pc = 0x148450u;
}
