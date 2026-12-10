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

// Function: sub_001372E0
// Address: 0x1372e0 - 0x137640
void sub_001372E0_0x1372e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001372E0_0x1372e0");
#endif

    switch (ctx->pc) {
        case 0x13732cu: goto label_13732c;
        case 0x137334u: goto label_137334;
        case 0x137350u: goto label_137350;
        case 0x137358u: goto label_137358;
        case 0x137360u: goto label_137360;
        case 0x137378u: goto label_137378;
        case 0x137380u: goto label_137380;
        case 0x137388u: goto label_137388;
        case 0x137394u: goto label_137394;
        case 0x1373a0u: goto label_1373a0;
        case 0x1373b4u: goto label_1373b4;
        case 0x1373c0u: goto label_1373c0;
        case 0x1373d0u: goto label_1373d0;
        case 0x137424u: goto label_137424;
        case 0x137440u: goto label_137440;
        case 0x13748cu: goto label_13748c;
        case 0x1374bcu: goto label_1374bc;
        case 0x1374c4u: goto label_1374c4;
        case 0x1374ccu: goto label_1374cc;
        case 0x1374d8u: goto label_1374d8;
        case 0x1374e4u: goto label_1374e4;
        case 0x1374f4u: goto label_1374f4;
        case 0x137504u: goto label_137504;
        case 0x137518u: goto label_137518;
        case 0x137520u: goto label_137520;
        case 0x137528u: goto label_137528;
        case 0x137538u: goto label_137538;
        case 0x137540u: goto label_137540;
        case 0x137548u: goto label_137548;
        case 0x137550u: goto label_137550;
        case 0x137558u: goto label_137558;
        case 0x137560u: goto label_137560;
        case 0x13756cu: goto label_13756c;
        case 0x137578u: goto label_137578;
        case 0x137588u: goto label_137588;
        case 0x137598u: goto label_137598;
        case 0x1375acu: goto label_1375ac;
        case 0x1375b4u: goto label_1375b4;
        case 0x1375bcu: goto label_1375bc;
        case 0x1375c8u: goto label_1375c8;
        case 0x1375d4u: goto label_1375d4;
        case 0x1375dcu: goto label_1375dc;
        case 0x1375e8u: goto label_1375e8;
        case 0x1375fcu: goto label_1375fc;
        case 0x137604u: goto label_137604;
        case 0x137610u: goto label_137610;
        case 0x137300u: goto label_137300;
        default: break;
    }

    ctx->pc = 0x1372e0u;

    // 0x1372e0: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x1372e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x1372e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1372e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1372e8: 0x2484cbf0  addiu       $a0, $a0, -0x3410
    ctx->pc = 0x1372e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953968));
    // 0x1372ec: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x1372ECu;
    ctx->pc = 0x1372F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1372ECu;
    // 0x1372f0: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x1372F4u;
    // 0x1372f4: 0x0  nop
    ctx->pc = 0x1372f4u;
    // NOP
    // 0x1372f8: 0x0  nop
    ctx->pc = 0x1372f8u;
    // NOP
    // 0x1372fc: 0x0  nop
    ctx->pc = 0x1372fcu;
    // NOP
label_137300:
    // 0x137300: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x137300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x137304: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x137304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x137308: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x137308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x13730c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x13730cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x137310: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x137310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x137314: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x137314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x137318: 0x27b40080  addiu       $s4, $sp, 0x80
    ctx->pc = 0x137318u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x13731c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13731cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x137320: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x137320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x137324: 0xc04d9d8  jal         func_136760
    ctx->pc = 0x137324u;
    SET_GPR_U32(ctx, 31, 0x13732Cu);
    ctx->pc = 0x137328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137324u;
    // 0x137328: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136760u, 0x137324u, 0x13732Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13732Cu;
label_13732c:
    // 0x13732c: 0xc04d198  jal         func_134660
    ctx->pc = 0x13732Cu;
    SET_GPR_U32(ctx, 31, 0x137334u);
    ctx->pc = 0x137330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13732Cu;
    // 0x137330: 0x24044000  addiu       $a0, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134660u, 0x13732Cu, 0x137334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137334u;
label_137334:
    // 0x137334: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x137334u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137338: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x137338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13733c: 0x15193c  dsll32      $v1, $s5, 4
    ctx->pc = 0x13733cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) << (32 + 4));
    // 0x137340: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x137340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x137344: 0x3193e  dsrl32      $v1, $v1, 4
    ctx->pc = 0x137344u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 4));
    // 0x137348: 0xc040d34  jal         func_1034D0
    ctx->pc = 0x137348u;
    SET_GPR_U32(ctx, 31, 0x137350u);
    ctx->pc = 0x13734Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137348u;
    // 0x13734c: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1034D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1034D0u, 0x137348u, 0x137350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137350u;
label_137350:
    // 0x137350: 0xc04dad0  jal         func_136B40
    ctx->pc = 0x137350u;
    SET_GPR_U32(ctx, 31, 0x137358u);
    ctx->pc = 0x136B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136B40u, 0x137350u, 0x137358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137358u;
label_137358:
    // 0x137358: 0xc04ee78  jal         func_13B9E0
    ctx->pc = 0x137358u;
    SET_GPR_U32(ctx, 31, 0x137360u);
    ctx->pc = 0x13735Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137358u;
    // 0x13735c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B9E0u, 0x137358u, 0x137360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137360u;
label_137360:
    // 0x137360: 0x1040005a  beqz        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x137360u;
    {
        const bool branch_taken_0x137360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x137360) {
            ctx->pc = 0x1374CCu;
            goto label_1374cc;
        }
    }
    ctx->pc = 0x137368u;
    // 0x137368: 0x16600003  bnez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x137368u;
    {
        const bool branch_taken_0x137368 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x137368) {
            ctx->pc = 0x137378u;
            goto label_137378;
        }
    }
    ctx->pc = 0x137370u;
    // 0x137370: 0xc04ddb0  jal         func_1376C0
    ctx->pc = 0x137370u;
    SET_GPR_U32(ctx, 31, 0x137378u);
    ctx->pc = 0x137374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137370u;
    // 0x137374: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1376C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376C0u, 0x137370u, 0x137378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137378u;
label_137378:
    // 0x137378: 0xc04ee48  jal         func_13B920
    ctx->pc = 0x137378u;
    SET_GPR_U32(ctx, 31, 0x137380u);
    ctx->pc = 0x13B920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B920u, 0x137378u, 0x137380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137380u;
label_137380:
    // 0x137380: 0xc04ee64  jal         func_13B990
    ctx->pc = 0x137380u;
    SET_GPR_U32(ctx, 31, 0x137388u);
    ctx->pc = 0x137384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137380u;
    // 0x137384: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B990u, 0x137380u, 0x137388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137388u;
label_137388:
    // 0x137388: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x137388u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x13738c: 0xc04ee60  jal         func_13B980
    ctx->pc = 0x13738Cu;
    SET_GPR_U32(ctx, 31, 0x137394u);
    ctx->pc = 0x137390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13738Cu;
    // 0x137390: 0x118c3f  dsra32      $s1, $s1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B980u, 0x13738Cu, 0x137394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137394u;
label_137394:
    // 0x137394: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x137394u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x137398: 0xc04ee68  jal         func_13B9A0
    ctx->pc = 0x137398u;
    SET_GPR_U32(ctx, 31, 0x1373A0u);
    ctx->pc = 0x13739Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137398u;
    // 0x13739c: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B9A0u, 0x137398u, 0x1373A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1373A0u;
label_1373a0:
    // 0x1373a0: 0x2b43c  dsll32      $s6, $v0, 16
    ctx->pc = 0x1373a0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1373a4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1373a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1373a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1373a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1373ac: 0xc040d4e  jal         func_103538
    ctx->pc = 0x1373ACu;
    SET_GPR_U32(ctx, 31, 0x1373B4u);
    ctx->pc = 0x1373B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1373ACu;
    // 0x1373b0: 0x16b43f  dsra32      $s6, $s6, 16 (Delay Slot)
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103538u, 0x1373ACu, 0x1373B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1373B4u;
label_1373b4:
    // 0x1373b4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1373b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1373b8: 0xc040dbc  jal         func_1036F0
    ctx->pc = 0x1373B8u;
    SET_GPR_U32(ctx, 31, 0x1373C0u);
    ctx->pc = 0x1373BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1373B8u;
    // 0x1373bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1036F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1036F0u, 0x1373B8u, 0x1373C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1373C0u;
label_1373c0:
    // 0x1373c0: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1373c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x1373c4: 0x78458950  lq          $a1, -0x76B0($v0)
    ctx->pc = 0x1373c4u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x358950u));
    // 0x1373c8: 0xc040dde  jal         func_103778
    ctx->pc = 0x1373C8u;
    SET_GPR_U32(ctx, 31, 0x1373D0u);
    ctx->pc = 0x1373CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1373C8u;
    // 0x1373cc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103778u, 0x1373C8u, 0x1373D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1373D0u;
label_1373d0:
    // 0x1373d0: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1373D0u;
    {
        const bool branch_taken_0x1373d0 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x1373D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1373D0u;
        // 0x1373d4: 0x1212c3  sra         $v0, $s2, 11 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 18), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1373d0) {
            ctx->pc = 0x1373E0u;
            goto label_1373e0;
        }
    }
    ctx->pc = 0x1373D8u;
    // 0x1373d8: 0x264207ff  addiu       $v0, $s2, 0x7FF
    ctx->pc = 0x1373d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 2047));
    // 0x1373dc: 0x212c3  sra         $v0, $v0, 11
    ctx->pc = 0x1373dcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 11));
label_1373e0:
    // 0x1373e0: 0x2203c  dsll32      $a0, $v0, 0
    ctx->pc = 0x1373e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1373e4: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1373e4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1373e8: 0x6210003  bgez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1373E8u;
    {
        const bool branch_taken_0x1373e8 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x1373ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1373E8u;
        // 0x1373ec: 0x111183  sra         $v0, $s1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 17), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1373e8) {
            ctx->pc = 0x1373F8u;
            goto label_1373f8;
        }
    }
    ctx->pc = 0x1373F0u;
    // 0x1373f0: 0x2622003f  addiu       $v0, $s1, 0x3F
    ctx->pc = 0x1373f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 63));
    // 0x1373f4: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x1373f4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_1373f8:
    // 0x1373f8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1373f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1373fc: 0x2405004c  addiu       $a1, $zero, 0x4C
    ctx->pc = 0x1373fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x137400: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x137400u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x137404: 0x16103c  dsll32      $v0, $s6, 0
    ctx->pc = 0x137404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 0));
    // 0x137408: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x137408u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13740c: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x13740cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x137410: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x137410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x137414: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x137414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x137418: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x137418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13741c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x13741Cu;
    SET_GPR_U32(ctx, 31, 0x137424u);
    ctx->pc = 0x137420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13741Cu;
    // 0x137420: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x13741Cu, 0x137424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137424u;
label_137424:
    // 0x137424: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x137424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x137428: 0x3c023a00  lui         $v0, 0x3A00
    ctx->pc = 0x137428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14848 << 16));
    // 0x13742c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x13742cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x137430: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x137430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137434: 0x2405004e  addiu       $a1, $zero, 0x4E
    ctx->pc = 0x137434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x137438: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x137438u;
    SET_GPR_U32(ctx, 31, 0x137440u);
    ctx->pc = 0x13743Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137438u;
    // 0x13743c: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x137438u, 0x137440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137440u;
label_137440:
    // 0x137440: 0x6210003  bgez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x137440u;
    {
        const bool branch_taken_0x137440 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x137444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137440u;
        // 0x137444: 0x112043  sra         $a0, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137440) {
            ctx->pc = 0x137450u;
            goto label_137450;
        }
    }
    ctx->pc = 0x137448u;
    // 0x137448: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x137448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x13744c: 0x22043  sra         $a0, $v0, 1
    ctx->pc = 0x13744cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 1));
label_137450:
    // 0x137450: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x137450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x137454: 0x101843  sra         $v1, $s0, 1
    ctx->pc = 0x137454u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 16), 1));
    // 0x137458: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x137458u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x13745c: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13745Cu;
    {
        const bool branch_taken_0x13745c = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x137460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13745Cu;
        // 0x137460: 0x23100  sll         $a2, $v0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13745c) {
            ctx->pc = 0x13746Cu;
            goto label_13746c;
        }
    }
    ctx->pc = 0x137464u;
    // 0x137464: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x137464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x137468: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x137468u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_13746c:
    // 0x13746c: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x13746cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x137470: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x137470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137474: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x137474u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x137478: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x137478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x13747c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x13747cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x137480: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x137480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x137484: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x137484u;
    SET_GPR_U32(ctx, 31, 0x13748Cu);
    ctx->pc = 0x137488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137484u;
    // 0x137488: 0xc23025  or          $a2, $a2, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x137484u, 0x13748Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13748Cu;
label_13748c:
    // 0x13748c: 0x2623ffff  addiu       $v1, $s1, -0x1
    ctx->pc = 0x13748cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x137490: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x137490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x137494: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x137494u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x137498: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x137498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13749c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13749cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1374a0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1374a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1374a4: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1374a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1374a8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1374a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1374ac: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x1374acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1374b0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1374b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1374b4: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1374B4u;
    SET_GPR_U32(ctx, 31, 0x1374BCu);
    ctx->pc = 0x1374B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1374B4u;
    // 0x1374b8: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1374B4u, 0x1374BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1374BCu;
label_1374bc:
    // 0x1374bc: 0xc040de4  jal         func_103790
    ctx->pc = 0x1374BCu;
    SET_GPR_U32(ctx, 31, 0x1374C4u);
    ctx->pc = 0x1374C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1374BCu;
    // 0x1374c0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103790u, 0x1374BCu, 0x1374C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1374C4u;
label_1374c4:
    // 0x1374c4: 0xc040dd2  jal         func_103748
    ctx->pc = 0x1374C4u;
    SET_GPR_U32(ctx, 31, 0x1374CCu);
    ctx->pc = 0x1374C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1374C4u;
    // 0x1374c8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103748u, 0x1374C4u, 0x1374CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1374CCu;
label_1374cc:
    // 0x1374cc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1374ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1374d0: 0xc040d4e  jal         func_103538
    ctx->pc = 0x1374D0u;
    SET_GPR_U32(ctx, 31, 0x1374D8u);
    ctx->pc = 0x1374D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1374D0u;
    // 0x1374d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103538u, 0x1374D0u, 0x1374D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1374D8u;
label_1374d8:
    // 0x1374d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1374d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1374dc: 0xc040dbc  jal         func_1036F0
    ctx->pc = 0x1374DCu;
    SET_GPR_U32(ctx, 31, 0x1374E4u);
    ctx->pc = 0x1374E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1374DCu;
    // 0x1374e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1036F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1036F0u, 0x1374DCu, 0x1374E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1374E4u;
label_1374e4:
    // 0x1374e4: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1374e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x1374e8: 0x78458960  lq          $a1, -0x76A0($v0)
    ctx->pc = 0x1374e8u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x358960u));
    // 0x1374ec: 0xc040dde  jal         func_103778
    ctx->pc = 0x1374ECu;
    SET_GPR_U32(ctx, 31, 0x1374F4u);
    ctx->pc = 0x1374F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1374ECu;
    // 0x1374f0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103778u, 0x1374ECu, 0x1374F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1374F4u;
label_1374f4:
    // 0x1374f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1374f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1374f8: 0x24050042  addiu       $a1, $zero, 0x42
    ctx->pc = 0x1374f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x1374fc: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1374FCu;
    SET_GPR_U32(ctx, 31, 0x137504u);
    ctx->pc = 0x137500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1374FCu;
    // 0x137500: 0x24060044  addiu       $a2, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1374FCu, 0x137504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137504u;
label_137504:
    // 0x137504: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x137504u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x137508: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x137508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13750c: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x13750cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x137510: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x137510u;
    SET_GPR_U32(ctx, 31, 0x137518u);
    ctx->pc = 0x137514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137510u;
    // 0x137514: 0x34460003  ori         $a2, $v0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x137510u, 0x137518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137518u;
label_137518:
    // 0x137518: 0xc040de4  jal         func_103790
    ctx->pc = 0x137518u;
    SET_GPR_U32(ctx, 31, 0x137520u);
    ctx->pc = 0x13751Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137518u;
    // 0x13751c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103790u, 0x137518u, 0x137520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137520u;
label_137520:
    // 0x137520: 0xc040dd2  jal         func_103748
    ctx->pc = 0x137520u;
    SET_GPR_U32(ctx, 31, 0x137528u);
    ctx->pc = 0x137524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137520u;
    // 0x137524: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103748u, 0x137520u, 0x137528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137528u;
label_137528:
    // 0x137528: 0x16600007  bnez        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x137528u;
    {
        const bool branch_taken_0x137528 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x137528) {
            ctx->pc = 0x137548u;
            goto label_137548;
        }
    }
    ctx->pc = 0x137530u;
    // 0x137530: 0xc04d5a8  jal         func_1356A0
    ctx->pc = 0x137530u;
    SET_GPR_U32(ctx, 31, 0x137538u);
    ctx->pc = 0x137534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137530u;
    // 0x137534: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1356A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1356A0u, 0x137530u, 0x137538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137538u;
label_137538:
    // 0x137538: 0xc04d4d8  jal         func_135360
    ctx->pc = 0x137538u;
    SET_GPR_U32(ctx, 31, 0x137540u);
    ctx->pc = 0x13753Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137538u;
    // 0x13753c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x135360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x135360u, 0x137538u, 0x137540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137540u;
label_137540:
    // 0x137540: 0xc04db34  jal         func_136CD0
    ctx->pc = 0x137540u;
    SET_GPR_U32(ctx, 31, 0x137548u);
    ctx->pc = 0x137544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137540u;
    // 0x137544: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136CD0u, 0x137540u, 0x137548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137548u;
label_137548:
    // 0x137548: 0xc04d964  jal         func_136590
    ctx->pc = 0x137548u;
    SET_GPR_U32(ctx, 31, 0x137550u);
    ctx->pc = 0x13754Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137548u;
    // 0x13754c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136590u, 0x137548u, 0x137550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137550u;
label_137550:
    // 0x137550: 0xc04e4e0  jal         func_139380
    ctx->pc = 0x137550u;
    SET_GPR_U32(ctx, 31, 0x137558u);
    ctx->pc = 0x137554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137550u;
    // 0x137554: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139380u, 0x137550u, 0x137558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137558u;
label_137558:
    // 0x137558: 0xc04d8cc  jal         func_136330
    ctx->pc = 0x137558u;
    SET_GPR_U32(ctx, 31, 0x137560u);
    ctx->pc = 0x13755Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137558u;
    // 0x13755c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136330u, 0x137558u, 0x137560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137560u;
label_137560:
    // 0x137560: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x137560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137564: 0xc040d4e  jal         func_103538
    ctx->pc = 0x137564u;
    SET_GPR_U32(ctx, 31, 0x13756Cu);
    ctx->pc = 0x137568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137564u;
    // 0x137568: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103538u, 0x137564u, 0x13756Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13756Cu;
label_13756c:
    // 0x13756c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x13756cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137570: 0xc040dbc  jal         func_1036F0
    ctx->pc = 0x137570u;
    SET_GPR_U32(ctx, 31, 0x137578u);
    ctx->pc = 0x137574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137570u;
    // 0x137574: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1036F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1036F0u, 0x137570u, 0x137578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137578u;
label_137578:
    // 0x137578: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x137578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x13757c: 0x78458960  lq          $a1, -0x76A0($v0)
    ctx->pc = 0x13757cu;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x358960u));
    // 0x137580: 0xc040dde  jal         func_103778
    ctx->pc = 0x137580u;
    SET_GPR_U32(ctx, 31, 0x137588u);
    ctx->pc = 0x137584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137580u;
    // 0x137584: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103778u, 0x137580u, 0x137588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137588u;
label_137588:
    // 0x137588: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x137588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13758c: 0x24050042  addiu       $a1, $zero, 0x42
    ctx->pc = 0x13758cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x137590: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x137590u;
    SET_GPR_U32(ctx, 31, 0x137598u);
    ctx->pc = 0x137594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137590u;
    // 0x137594: 0x24060044  addiu       $a2, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x137590u, 0x137598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137598u;
label_137598:
    // 0x137598: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x137598u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x13759c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x13759cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1375a0: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x1375a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x1375a4: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1375A4u;
    SET_GPR_U32(ctx, 31, 0x1375ACu);
    ctx->pc = 0x1375A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1375A4u;
    // 0x1375a8: 0x34460003  ori         $a2, $v0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1375A4u, 0x1375ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1375ACu;
label_1375ac:
    // 0x1375ac: 0xc040de4  jal         func_103790
    ctx->pc = 0x1375ACu;
    SET_GPR_U32(ctx, 31, 0x1375B4u);
    ctx->pc = 0x1375B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1375ACu;
    // 0x1375b0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103790u, 0x1375ACu, 0x1375B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1375B4u;
label_1375b4:
    // 0x1375b4: 0xc040dd2  jal         func_103748
    ctx->pc = 0x1375B4u;
    SET_GPR_U32(ctx, 31, 0x1375BCu);
    ctx->pc = 0x1375B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1375B4u;
    // 0x1375b8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103748u, 0x1375B4u, 0x1375BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1375BCu;
label_1375bc:
    // 0x1375bc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1375bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1375c0: 0xc040da6  jal         func_103698
    ctx->pc = 0x1375C0u;
    SET_GPR_U32(ctx, 31, 0x1375C8u);
    ctx->pc = 0x1375C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1375C0u;
    // 0x1375c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103698u, 0x1375C0u, 0x1375C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1375C8u;
label_1375c8:
    // 0x1375c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1375c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1375cc: 0xc040e34  jal         func_1038D0
    ctx->pc = 0x1375CCu;
    SET_GPR_U32(ctx, 31, 0x1375D4u);
    ctx->pc = 0x1375D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1375CCu;
    // 0x1375d0: 0x3c051300  lui         $a1, 0x1300 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4864 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038D0u, 0x1375CCu, 0x1375D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1375D4u;
label_1375d4:
    // 0x1375d4: 0xc040d38  jal         func_1034E0
    ctx->pc = 0x1375D4u;
    SET_GPR_U32(ctx, 31, 0x1375DCu);
    ctx->pc = 0x1375D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1375D4u;
    // 0x1375d8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1034E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1034E0u, 0x1375D4u, 0x1375DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1375DCu;
label_1375dc:
    // 0x1375dc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1375dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1375e0: 0xc050010  jal         func_140040
    ctx->pc = 0x1375E0u;
    SET_GPR_U32(ctx, 31, 0x1375E8u);
    ctx->pc = 0x1375E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1375E0u;
    // 0x1375e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140040u, 0x1375E0u, 0x1375E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1375E8u;
label_1375e8:
    // 0x1375e8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1375e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1375ec: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1375ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1375f0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1375f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1375f4: 0xc050048  jal         func_140120
    ctx->pc = 0x1375F4u;
    SET_GPR_U32(ctx, 31, 0x1375FCu);
    ctx->pc = 0x1375F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1375F4u;
    // 0x1375f8: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140120u, 0x1375F4u, 0x1375FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1375FCu;
label_1375fc:
    // 0x1375fc: 0xc050014  jal         func_140050
    ctx->pc = 0x1375FCu;
    SET_GPR_U32(ctx, 31, 0x137604u);
    ctx->pc = 0x140050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140050u, 0x1375FCu, 0x137604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137604u;
label_137604:
    // 0x137604: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x137604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x137608: 0xc050010  jal         func_140040
    ctx->pc = 0x137608u;
    SET_GPR_U32(ctx, 31, 0x137610u);
    ctx->pc = 0x13760Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137608u;
    // 0x13760c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140040u, 0x137608u, 0x137610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137610u;
label_137610:
    // 0x137610: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x137610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x137614: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x137614u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x137618: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x137618u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13761c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13761cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x137620: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x137620u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x137624: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x137624u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x137628: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x137628u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13762c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13762cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x137630: 0x3e00008  jr          $ra
    ctx->pc = 0x137630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137630u;
        // 0x137634: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137638u;
    // 0x137638: 0x0  nop
    ctx->pc = 0x137638u;
    // NOP
    // 0x13763c: 0x0  nop
    ctx->pc = 0x13763cu;
    // NOP
    ctx->pc = 0x137640u;
}
