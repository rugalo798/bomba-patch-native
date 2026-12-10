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

// Function: sub_003282B0
// Address: 0x3282b0 - 0x328440
void sub_003282B0_0x3282b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003282B0_0x3282b0");
#endif

    switch (ctx->pc) {
        case 0x3282f0u: goto label_3282f0;
        case 0x3282f8u: goto label_3282f8;
        case 0x328304u: goto label_328304;
        case 0x328320u: goto label_328320;
        case 0x328338u: goto label_328338;
        case 0x328344u: goto label_328344;
        case 0x328358u: goto label_328358;
        case 0x328384u: goto label_328384;
        case 0x328394u: goto label_328394;
        case 0x3283b4u: goto label_3283b4;
        case 0x3283bcu: goto label_3283bc;
        case 0x3283d0u: goto label_3283d0;
        case 0x3283e4u: goto label_3283e4;
        case 0x3283f8u: goto label_3283f8;
        case 0x328408u: goto label_328408;
        case 0x328410u: goto label_328410;
        default: break;
    }

    ctx->pc = 0x3282b0u;

    // 0x3282b0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x3282b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x3282b4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x3282b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3282b8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x3282b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x3282bc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x3282bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x3282c0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x3282c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x3282c4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3282c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x3282c8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3282c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3282cc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3282ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3282d0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3282d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3282d4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3282d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3282d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3282d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3282dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3282dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3282e0: 0x8c900044  lw          $s0, 0x44($a0)
    ctx->pc = 0x3282e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x3282e4: 0x8c960040  lw          $s6, 0x40($a0)
    ctx->pc = 0x3282e4u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x3282e8: 0xc0bd500  jal         func_2F5400
    ctx->pc = 0x3282E8u;
    SET_GPR_U32(ctx, 31, 0x3282F0u);
    ctx->pc = 0x3282ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3282E8u;
    // 0x3282ec: 0x27a400af  addiu       $a0, $sp, 0xAF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 175));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5400u, 0x3282E8u, 0x3282F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3282F0u;
label_3282f0:
    // 0x3282f0: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x3282F0u;
    SET_GPR_U32(ctx, 31, 0x3282F8u);
    ctx->pc = 0x3282F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3282F0u;
    // 0x3282f4: 0x93a400af  lbu         $a0, 0xAF($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x3282F0u, 0x3282F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3282F8u;
label_3282f8:
    // 0x3282f8: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x3282f8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3282fc: 0xc0c5cd0  jal         func_317340
    ctx->pc = 0x3282FCu;
    SET_GPR_U32(ctx, 31, 0x328304u);
    ctx->pc = 0x328300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3282FCu;
    // 0x328300: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317340u, 0x3282FCu, 0x328304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328304u;
label_328304:
    // 0x328304: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x328304u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328308: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x328308u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x32830c: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x32830cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x328310: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x328310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x328314: 0x8c570018  lw          $s7, 0x18($v0)
    ctx->pc = 0x328314u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x328318: 0xc0c5ccc  jal         func_317330
    ctx->pc = 0x328318u;
    SET_GPR_U32(ctx, 31, 0x328320u);
    ctx->pc = 0x32831Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328318u;
    // 0x32831c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317330u, 0x328318u, 0x328320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328320u;
label_328320:
    // 0x328320: 0x27b40090  addiu       $s4, $sp, 0x90
    ctx->pc = 0x328320u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x328324: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x328324u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328328: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x328328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32832c: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x32832cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x328330: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x328330u;
    SET_GPR_U32(ctx, 31, 0x328338u);
    ctx->pc = 0x328334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328330u;
    // 0x328334: 0x27a600a8  addiu       $a2, $sp, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x328330u, 0x328338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328338u;
label_328338:
    // 0x328338: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x328338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32833c: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x32833Cu;
    SET_GPR_U32(ctx, 31, 0x328344u);
    ctx->pc = 0x328340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32833Cu;
    // 0x328340: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x32833Cu, 0x328344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328344u;
label_328344:
    // 0x328344: 0x3a42000d  xori        $v0, $s2, 0xD
    ctx->pc = 0x328344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)13);
    // 0x328348: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x328348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32834c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32834cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x328350: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x328350u;
    SET_GPR_U32(ctx, 31, 0x328358u);
    ctx->pc = 0x328354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328350u;
    // 0x328354: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x328350u, 0x328358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328358u;
label_328358:
    // 0x328358: 0x2a42000e  slti        $v0, $s2, 0xE
    ctx->pc = 0x328358u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x32835c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x32835cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x328360: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x328360u;
    {
        const bool branch_taken_0x328360 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x328360) {
            ctx->pc = 0x328378u;
            goto label_328378;
        }
    }
    ctx->pc = 0x328368u;
    // 0x328368: 0x92030035  lbu         $v1, 0x35($s0)
    ctx->pc = 0x328368u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 53)));
    // 0x32836c: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x32836cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x328370: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x328370u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x328374: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x328374u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_328378:
    // 0x328378: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x328378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32837c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32837Cu;
    SET_GPR_U32(ctx, 31, 0x328384u);
    ctx->pc = 0x328380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32837Cu;
    // 0x328380: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32837Cu, 0x328384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328384u;
label_328384:
    // 0x328384: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x328384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328388: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x328388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x32838c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32838Cu;
    SET_GPR_U32(ctx, 31, 0x328394u);
    ctx->pc = 0x328390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32838Cu;
    // 0x328390: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32838Cu, 0x328394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328394u;
label_328394:
    // 0x328394: 0x2ae30011  slti        $v1, $s7, 0x11
    ctx->pc = 0x328394u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x328398: 0x11102b  sltu        $v0, $zero, $s1
    ctx->pc = 0x328398u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x32839c: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x32839cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x3283a0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3283a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3283a4: 0x623024  and         $a2, $v1, $v0
    ctx->pc = 0x3283a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x3283a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3283a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3283ac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3283ACu;
    SET_GPR_U32(ctx, 31, 0x3283B4u);
    ctx->pc = 0x3283B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3283ACu;
    // 0x3283b0: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3283ACu, 0x3283B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3283B4u;
label_3283b4:
    // 0x3283b4: 0xc0c27c4  jal         func_309F10
    ctx->pc = 0x3283B4u;
    SET_GPR_U32(ctx, 31, 0x3283BCu);
    ctx->pc = 0x3283B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3283B4u;
    // 0x3283b8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309F10u, 0x3283B4u, 0x3283BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3283BCu;
label_3283bc:
    // 0x3283bc: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x3283bcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3283c0: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x3283C0u;
    {
        const bool branch_taken_0x3283c0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3283c0) {
            ctx->pc = 0x3283D4u;
            goto label_3283d4;
        }
    }
    ctx->pc = 0x3283C8u;
    // 0x3283c8: 0xc0c9248  jal         func_324920
    ctx->pc = 0x3283C8u;
    SET_GPR_U32(ctx, 31, 0x3283D0u);
    ctx->pc = 0x3283CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3283C8u;
    // 0x3283cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324920u, 0x3283C8u, 0x3283D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3283D0u;
label_3283d0:
    // 0x3283d0: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x3283d0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3283d4:
    // 0x3283d4: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x3283D4u;
    {
        const bool branch_taken_0x3283d4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3283d4) {
            ctx->pc = 0x3283ECu;
            goto label_3283ec;
        }
    }
    ctx->pc = 0x3283DCu;
    // 0x3283dc: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x3283DCu;
    SET_GPR_U32(ctx, 31, 0x3283E4u);
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x3283DCu, 0x3283E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3283E4u;
label_3283e4:
    // 0x3283e4: 0x2842004c  slti        $v0, $v0, 0x4C
    ctx->pc = 0x3283e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)76) ? 1 : 0);
    // 0x3283e8: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x3283e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_3283ec:
    // 0x3283ec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3283ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3283f0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3283F0u;
    SET_GPR_U32(ctx, 31, 0x3283F8u);
    ctx->pc = 0x3283F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3283F0u;
    // 0x3283f4: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3283F0u, 0x3283F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3283F8u;
label_3283f8:
    // 0x3283f8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3283f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3283fc: 0x2404003d  addiu       $a0, $zero, 0x3D
    ctx->pc = 0x3283fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x328400: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x328400u;
    SET_GPR_U32(ctx, 31, 0x328408u);
    ctx->pc = 0x328404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328400u;
    // 0x328404: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x328400u, 0x328408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328408u;
label_328408:
    // 0x328408: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x328408u;
    SET_GPR_U32(ctx, 31, 0x328410u);
    ctx->pc = 0x32840Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328408u;
    // 0x32840c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x328408u, 0x328410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328410u;
label_328410:
    // 0x328410: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x328410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x328414: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x328414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x328418: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x328418u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x32841c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x32841cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x328420: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x328420u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x328424: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x328424u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x328428: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x328428u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32842c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x32842cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x328430: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x328430u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x328434: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x328434u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x328438: 0x3e00008  jr          $ra
    ctx->pc = 0x328438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32843Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328438u;
        // 0x32843c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328440u;
}
