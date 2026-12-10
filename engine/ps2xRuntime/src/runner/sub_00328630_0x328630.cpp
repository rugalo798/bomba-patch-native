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

// Function: sub_00328630
// Address: 0x328630 - 0x328bb0
void sub_00328630_0x328630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00328630_0x328630");
#endif

    switch (ctx->pc) {
        case 0x328684u: goto label_328684;
        case 0x32868cu: goto label_32868c;
        case 0x3286a4u: goto label_3286a4;
        case 0x3286bcu: goto label_3286bc;
        case 0x3286c8u: goto label_3286c8;
        case 0x3286d8u: goto label_3286d8;
        case 0x3286e8u: goto label_3286e8;
        case 0x3286f4u: goto label_3286f4;
        case 0x328718u: goto label_328718;
        case 0x328724u: goto label_328724;
        case 0x328730u: goto label_328730;
        case 0x32873cu: goto label_32873c;
        case 0x328760u: goto label_328760;
        case 0x328774u: goto label_328774;
        case 0x3287acu: goto label_3287ac;
        case 0x3287b8u: goto label_3287b8;
        case 0x3287ccu: goto label_3287cc;
        case 0x3287d8u: goto label_3287d8;
        case 0x3287e8u: goto label_3287e8;
        case 0x3287f0u: goto label_3287f0;
        case 0x328800u: goto label_328800;
        case 0x328824u: goto label_328824;
        case 0x328830u: goto label_328830;
        case 0x328844u: goto label_328844;
        case 0x328850u: goto label_328850;
        case 0x328860u: goto label_328860;
        case 0x328870u: goto label_328870;
        case 0x32887cu: goto label_32887c;
        case 0x32888cu: goto label_32888c;
        case 0x328894u: goto label_328894;
        case 0x3288acu: goto label_3288ac;
        case 0x3288ccu: goto label_3288cc;
        case 0x328914u: goto label_328914;
        case 0x32891cu: goto label_32891c;
        case 0x32892cu: goto label_32892c;
        case 0x328934u: goto label_328934;
        case 0x32895cu: goto label_32895c;
        case 0x328988u: goto label_328988;
        case 0x3289b4u: goto label_3289b4;
        case 0x3289c4u: goto label_3289c4;
        case 0x3289d8u: goto label_3289d8;
        case 0x3289ecu: goto label_3289ec;
        case 0x328a00u: goto label_328a00;
        case 0x328a14u: goto label_328a14;
        case 0x328a24u: goto label_328a24;
        case 0x328a34u: goto label_328a34;
        case 0x328a48u: goto label_328a48;
        case 0x328a5cu: goto label_328a5c;
        case 0x328a70u: goto label_328a70;
        case 0x328a84u: goto label_328a84;
        case 0x328a98u: goto label_328a98;
        case 0x328ac4u: goto label_328ac4;
        case 0x328accu: goto label_328acc;
        case 0x328adcu: goto label_328adc;
        case 0x328ae8u: goto label_328ae8;
        case 0x328afcu: goto label_328afc;
        case 0x328b18u: goto label_328b18;
        case 0x328b54u: goto label_328b54;
        case 0x328b64u: goto label_328b64;
        case 0x328b6cu: goto label_328b6c;
        default: break;
    }

    ctx->pc = 0x328630u;

    // 0x328630: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x328630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x328634: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x328634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x328638: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x328638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x32863c: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x32863cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x328640: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x328640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x328644: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x328644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x328648: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x328648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x32864c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x32864cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x328650: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x328650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x328654: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x328654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x328658: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x328658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x32865c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x32865cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x328660: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x328660u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x328664: 0xafa400ec  sw          $a0, 0xEC($sp)
    ctx->pc = 0x328664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 4));
    // 0x328668: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x328668u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x32866c: 0x8c82004c  lw          $v0, 0x4C($a0)
    ctx->pc = 0x32866cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x328670: 0x8c960040  lw          $s6, 0x40($a0)
    ctx->pc = 0x328670u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x328674: 0x8c940044  lw          $s4, 0x44($a0)
    ctx->pc = 0x328674u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x328678: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x328678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x32867c: 0xc0bd500  jal         func_2F5400
    ctx->pc = 0x32867Cu;
    SET_GPR_U32(ctx, 31, 0x328684u);
    ctx->pc = 0x328680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32867Cu;
    // 0x328680: 0x27a4011f  addiu       $a0, $sp, 0x11F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 287));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5400u, 0x32867Cu, 0x328684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328684u;
label_328684:
    // 0x328684: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x328684u;
    SET_GPR_U32(ctx, 31, 0x32868Cu);
    ctx->pc = 0x328688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328684u;
    // 0x328688: 0x93a4011f  lbu         $a0, 0x11F($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 287)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x328684u, 0x32868Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32868Cu;
label_32868c:
    // 0x32868c: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x32868cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x328690: 0x93a4011f  lbu         $a0, 0x11F($sp)
    ctx->pc = 0x328690u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 287)));
    // 0x328694: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x328694u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x328698: 0xc44c1858  lwc1        $f12, 0x1858($v0)
    ctx->pc = 0x328698u;
    { uint32_t bits = FAST_READ32(0x571858u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x32869c: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x32869Cu;
    SET_GPR_U32(ctx, 31, 0x3286A4u);
    ctx->pc = 0x3286A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32869Cu;
    // 0x3286a0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x32869Cu, 0x3286A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3286A4u;
label_3286a4:
    // 0x3286a4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x3286a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x3286a8: 0x93a4011f  lbu         $a0, 0x11F($sp)
    ctx->pc = 0x3286a8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 287)));
    // 0x3286ac: 0xc44c1860  lwc1        $f12, 0x1860($v0)
    ctx->pc = 0x3286acu;
    { uint32_t bits = FAST_READ32(0x571860u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x3286b0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3286b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3286b4: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x3286B4u;
    SET_GPR_U32(ctx, 31, 0x3286BCu);
    ctx->pc = 0x3286B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3286B4u;
    // 0x3286b8: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x3286B4u, 0x3286BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3286BCu;
label_3286bc:
    // 0x3286bc: 0x93a4011f  lbu         $a0, 0x11F($sp)
    ctx->pc = 0x3286bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 287)));
    // 0x3286c0: 0xc0bd114  jal         func_2F4450
    ctx->pc = 0x3286C0u;
    SET_GPR_U32(ctx, 31, 0x3286C8u);
    ctx->pc = 0x3286C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3286C0u;
    // 0x3286c4: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4450u, 0x3286C0u, 0x3286C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3286C8u;
label_3286c8:
    // 0x3286c8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3286c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3286cc: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x3286ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3286d0: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x3286d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3286d4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3286d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3286d8:
    // 0x3286d8: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x3286d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x3286dc: 0x27a40118  addiu       $a0, $sp, 0x118
    ctx->pc = 0x3286dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x3286e0: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x3286E0u;
    SET_GPR_U32(ctx, 31, 0x3286E8u);
    ctx->pc = 0x3286E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3286E0u;
    // 0x3286e4: 0x27a50114  addiu       $a1, $sp, 0x114 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x3286E0u, 0x3286E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3286E8u;
label_3286e8:
    // 0x3286e8: 0xc7ad0114  lwc1        $f13, 0x114($sp)
    ctx->pc = 0x3286e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x3286ec: 0xc0c8fb4  jal         func_323ED0
    ctx->pc = 0x3286ECu;
    SET_GPR_U32(ctx, 31, 0x3286F4u);
    ctx->pc = 0x3286F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3286ECu;
    // 0x3286f0: 0xc7ac0118  lwc1        $f12, 0x118($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x323ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323ED0u, 0x3286ECu, 0x3286F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3286F4u;
label_3286f4:
    // 0x3286f4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3286F4u;
    {
        const bool branch_taken_0x3286f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3286f4) {
            ctx->pc = 0x328700u;
            goto label_328700;
        }
    }
    ctx->pc = 0x3286FCu;
    // 0x3286fc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3286fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_328700:
    // 0x328700: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x328700u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x328704: 0x2a42000b  slti        $v0, $s2, 0xB
    ctx->pc = 0x328704u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x328708: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x328708u;
    {
        const bool branch_taken_0x328708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32870Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328708u;
        // 0x32870c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328708) {
            ctx->pc = 0x3286D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3286d8;
        }
    }
    ctx->pc = 0x328710u;
    // 0x328710: 0xc0bcff4  jal         func_2F3FD0
    ctx->pc = 0x328710u;
    SET_GPR_U32(ctx, 31, 0x328718u);
    ctx->pc = 0x328714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328710u;
    // 0x328714: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3FD0u, 0x328710u, 0x328718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328718u;
label_328718:
    // 0x328718: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x328718u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32871c: 0xc0bcff4  jal         func_2F3FD0
    ctx->pc = 0x32871Cu;
    SET_GPR_U32(ctx, 31, 0x328724u);
    ctx->pc = 0x328720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32871Cu;
    // 0x328720: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3FD0u, 0x32871Cu, 0x328724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328724u;
label_328724:
    // 0x328724: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x328724u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328728: 0xc0bd6d0  jal         func_2F5B40
    ctx->pc = 0x328728u;
    SET_GPR_U32(ctx, 31, 0x328730u);
    ctx->pc = 0x32872Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328728u;
    // 0x32872c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5B40u, 0x328728u, 0x328730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328730u;
label_328730:
    // 0x328730: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x328730u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328734: 0xc0bd6d0  jal         func_2F5B40
    ctx->pc = 0x328734u;
    SET_GPR_U32(ctx, 31, 0x32873Cu);
    ctx->pc = 0x328738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328734u;
    // 0x328738: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5B40u, 0x328734u, 0x32873Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32873Cu;
label_32873c:
    // 0x32873c: 0x2501821  addu        $v1, $s2, $s0
    ctx->pc = 0x32873cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x328740: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x328740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x328744: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x328744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x328748: 0x401026  xor         $v0, $v0, $zero
    ctx->pc = 0x328748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x32874c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x32874cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x328750: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x328750u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x328754: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x328754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x328758: 0xc0c9060  jal         func_324180
    ctx->pc = 0x328758u;
    SET_GPR_U32(ctx, 31, 0x328760u);
    ctx->pc = 0x32875Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328758u;
    // 0x32875c: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x324180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324180u, 0x328758u, 0x328760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328760u;
label_328760:
    // 0x328760: 0x327e00ff  andi        $fp, $s3, 0xFF
    ctx->pc = 0x328760u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x328764: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x328764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x328768: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x328768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32876c: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x32876Cu;
    SET_GPR_U32(ctx, 31, 0x328774u);
    ctx->pc = 0x328770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32876Cu;
    // 0x328770: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x32876Cu, 0x328774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328774u;
label_328774:
    // 0x328774: 0x2857000d  slti        $s7, $v0, 0xD
    ctx->pc = 0x328774u;
    SET_GPR_U64(ctx, 23, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x328778: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x328778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x32877c: 0x90507fc2  lbu         $s0, 0x7FC2($v0)
    ctx->pc = 0x32877cu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)FAST_READ8(0xC77FC2u));
    // 0x328780: 0x3c0245d2  lui         $v0, 0x45D2
    ctx->pc = 0x328780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17874 << 16));
    // 0x328784: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x328784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x328788: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x328788u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x32878c: 0x0  nop
    ctx->pc = 0x32878cu;
    // NOP
    // 0x328790: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x328790u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x328794: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x328794u;
    {
        const bool branch_taken_0x328794 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x328798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328794u;
        // 0x328798: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328794) {
            ctx->pc = 0x3287A0u;
            goto label_3287a0;
        }
    }
    ctx->pc = 0x32879Cu;
    // 0x32879c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x32879cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3287a0:
    // 0x3287a0: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x3287a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x3287a4: 0xc0c94d4  jal         func_325350
    ctx->pc = 0x3287A4u;
    SET_GPR_U32(ctx, 31, 0x3287ACu);
    ctx->pc = 0x3287A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3287A4u;
    // 0x3287a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x325350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325350u, 0x3287A4u, 0x3287ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3287ACu;
label_3287ac:
    // 0x3287ac: 0x27a40104  addiu       $a0, $sp, 0x104
    ctx->pc = 0x3287acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x3287b0: 0xc0c94d4  jal         func_325350
    ctx->pc = 0x3287B0u;
    SET_GPR_U32(ctx, 31, 0x3287B8u);
    ctx->pc = 0x3287B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3287B0u;
    // 0x3287b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x325350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325350u, 0x3287B0u, 0x3287B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3287B8u;
label_3287b8:
    // 0x3287b8: 0x27b500f0  addiu       $s5, $sp, 0xF0
    ctx->pc = 0x3287b8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x3287bc: 0x24050039  addiu       $a1, $zero, 0x39
    ctx->pc = 0x3287bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x3287c0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3287c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3287c4: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x3287C4u;
    SET_GPR_U32(ctx, 31, 0x3287CCu);
    ctx->pc = 0x3287C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3287C4u;
    // 0x3287c8: 0x27a60108  addiu       $a2, $sp, 0x108 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x3287C4u, 0x3287CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3287CCu;
label_3287cc:
    // 0x3287cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3287ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3287d0: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x3287D0u;
    SET_GPR_U32(ctx, 31, 0x3287D8u);
    ctx->pc = 0x3287D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3287D0u;
    // 0x3287d4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x3287D0u, 0x3287D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3287D8u;
label_3287d8:
    // 0x3287d8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3287d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3287dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3287dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3287e0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3287E0u;
    SET_GPR_U32(ctx, 31, 0x3287E8u);
    ctx->pc = 0x3287E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3287E0u;
    // 0x3287e4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3287E0u, 0x3287E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3287E8u;
label_3287e8:
    // 0x3287e8: 0xc0c280c  jal         func_30A030
    ctx->pc = 0x3287E8u;
    SET_GPR_U32(ctx, 31, 0x3287F0u);
    ctx->pc = 0x3287ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3287E8u;
    // 0x3287ec: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A030u, 0x3287E8u, 0x3287F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3287F0u;
label_3287f0:
    // 0x3287f0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3287f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3287f4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3287f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3287f8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3287F8u;
    SET_GPR_U32(ctx, 31, 0x328800u);
    ctx->pc = 0x3287FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3287F8u;
    // 0x3287fc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3287F8u, 0x328800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328800u;
label_328800:
    // 0x328800: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x328800u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x328804: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x328804u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x328808: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x328808u;
    {
        const bool branch_taken_0x328808 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x328808) {
            ctx->pc = 0x328818u;
            goto label_328818;
        }
    }
    ctx->pc = 0x328810u;
    // 0x328810: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x328810u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x328814: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x328814u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_328818:
    // 0x328818: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x328818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32881c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32881Cu;
    SET_GPR_U32(ctx, 31, 0x328824u);
    ctx->pc = 0x328820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32881Cu;
    // 0x328820: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32881Cu, 0x328824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328824u;
label_328824:
    // 0x328824: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x328824u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x328828: 0xc0c90a4  jal         func_324290
    ctx->pc = 0x328828u;
    SET_GPR_U32(ctx, 31, 0x328830u);
    ctx->pc = 0x32882Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328828u;
    // 0x32882c: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x324290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324290u, 0x328828u, 0x328830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328830u;
label_328830:
    // 0x328830: 0x7ba300b0  lq          $v1, 0xB0($sp)
    ctx->pc = 0x328830u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x328834: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x328834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328838: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x328838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x32883c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32883Cu;
    SET_GPR_U32(ctx, 31, 0x328844u);
    ctx->pc = 0x328840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32883Cu;
    // 0x328840: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32883Cu, 0x328844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328844u;
label_328844:
    // 0x328844: 0x93a5011f  lbu         $a1, 0x11F($sp)
    ctx->pc = 0x328844u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 287)));
    // 0x328848: 0xc0c2828  jal         func_30A0A0
    ctx->pc = 0x328848u;
    SET_GPR_U32(ctx, 31, 0x328850u);
    ctx->pc = 0x32884Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328848u;
    // 0x32884c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A0A0u, 0x328848u, 0x328850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328850u;
label_328850:
    // 0x328850: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x328850u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328854: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x328854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328858: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x328858u;
    SET_GPR_U32(ctx, 31, 0x328860u);
    ctx->pc = 0x32885Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328858u;
    // 0x32885c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x328858u, 0x328860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328860u;
label_328860:
    // 0x328860: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x328860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328864: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x328864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x328868: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x328868u;
    SET_GPR_U32(ctx, 31, 0x328870u);
    ctx->pc = 0x32886Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328868u;
    // 0x32886c: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x328868u, 0x328870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328870u;
label_328870:
    // 0x328870: 0x93a5011f  lbu         $a1, 0x11F($sp)
    ctx->pc = 0x328870u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 287)));
    // 0x328874: 0xc0c2818  jal         func_30A060
    ctx->pc = 0x328874u;
    SET_GPR_U32(ctx, 31, 0x32887Cu);
    ctx->pc = 0x328878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328874u;
    // 0x328878: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A060u, 0x328874u, 0x32887Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32887Cu;
label_32887c:
    // 0x32887c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x32887cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328880: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x328880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328884: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x328884u;
    SET_GPR_U32(ctx, 31, 0x32888Cu);
    ctx->pc = 0x328888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328884u;
    // 0x328888: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x328884u, 0x32888Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32888Cu;
label_32888c:
    // 0x32888c: 0xc0bcc58  jal         func_2F3160
    ctx->pc = 0x32888Cu;
    SET_GPR_U32(ctx, 31, 0x328894u);
    ctx->pc = 0x2F3160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3160u, 0x32888Cu, 0x328894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328894u;
label_328894:
    // 0x328894: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x328894u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x328898: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x328898u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32889c: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x32889Cu;
    {
        const bool branch_taken_0x32889c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32889c) {
            ctx->pc = 0x3288B4u;
            goto label_3288b4;
        }
    }
    ctx->pc = 0x3288A4u;
    // 0x3288a4: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x3288A4u;
    SET_GPR_U32(ctx, 31, 0x3288ACu);
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x3288A4u, 0x3288ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3288ACu;
label_3288ac:
    // 0x3288ac: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3288acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3288b0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3288b0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3288b4:
    // 0x3288b4: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x3288B4u;
    {
        const bool branch_taken_0x3288b4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3288b4) {
            ctx->pc = 0x3288C0u;
            goto label_3288c0;
        }
    }
    ctx->pc = 0x3288BCu;
    // 0x3288bc: 0x17302b  sltu        $a2, $zero, $s7
    ctx->pc = 0x3288bcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
label_3288c0:
    // 0x3288c0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3288c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3288c4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3288C4u;
    SET_GPR_U32(ctx, 31, 0x3288CCu);
    ctx->pc = 0x3288C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3288C4u;
    // 0x3288c8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3288C4u, 0x3288CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3288CCu;
label_3288cc:
    // 0x3288cc: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x3288ccu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3288d0: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x3288d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x3288d4: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x3288d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x3288d8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3288d8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3288dc: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x3288DCu;
    {
        const bool branch_taken_0x3288dc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3288dc) {
            ctx->pc = 0x328908u;
            goto label_328908;
        }
    }
    ctx->pc = 0x3288E4u;
    // 0x3288e4: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x3288e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x3288e8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x3288e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3288ec: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3288ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3288f0: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x3288f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x3288f4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3288f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3288f8: 0x8c630100  lw          $v1, 0x100($v1)
    ctx->pc = 0x3288f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 256)));
    // 0x3288fc: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x3288fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x328900: 0x8c420100  lw          $v0, 0x100($v0)
    ctx->pc = 0x328900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 256)));
    // 0x328904: 0x62302a  slt         $a2, $v1, $v0
    ctx->pc = 0x328904u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_328908:
    // 0x328908: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x328908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32890c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32890Cu;
    SET_GPR_U32(ctx, 31, 0x328914u);
    ctx->pc = 0x328910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32890Cu;
    // 0x328910: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32890Cu, 0x328914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328914u;
label_328914:
    // 0x328914: 0xc0c93d0  jal         func_324F40
    ctx->pc = 0x328914u;
    SET_GPR_U32(ctx, 31, 0x32891Cu);
    ctx->pc = 0x328918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328914u;
    // 0x328918: 0x93a4011f  lbu         $a0, 0x11F($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 287)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324F40u, 0x328914u, 0x32891Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32891Cu;
label_32891c:
    // 0x32891c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x32891cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328920: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x328920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328924: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x328924u;
    SET_GPR_U32(ctx, 31, 0x32892Cu);
    ctx->pc = 0x328928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328924u;
    // 0x328928: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x328924u, 0x32892Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32892Cu;
label_32892c:
    // 0x32892c: 0xc0bd850  jal         func_2F6140
    ctx->pc = 0x32892Cu;
    SET_GPR_U32(ctx, 31, 0x328934u);
    ctx->pc = 0x328930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32892Cu;
    // 0x328930: 0x93a4011f  lbu         $a0, 0x11F($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 287)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F6140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6140u, 0x32892Cu, 0x328934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328934u;
label_328934:
    // 0x328934: 0x3c024c10  lui         $v0, 0x4C10
    ctx->pc = 0x328934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19472 << 16));
    // 0x328938: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x328938u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x32893c: 0x0  nop
    ctx->pc = 0x32893cu;
    // NOP
    // 0x328940: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x328940u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x328944: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x328944u;
    {
        const bool branch_taken_0x328944 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x328948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328944u;
        // 0x328948: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328944) {
            ctx->pc = 0x328950u;
            goto label_328950;
        }
    }
    ctx->pc = 0x32894Cu;
    // 0x32894c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32894cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_328950:
    // 0x328950: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x328950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328954: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x328954u;
    SET_GPR_U32(ctx, 31, 0x32895Cu);
    ctx->pc = 0x328958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328954u;
    // 0x328958: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x328954u, 0x32895Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32895Cu;
label_32895c:
    // 0x32895c: 0x3c0245d0  lui         $v0, 0x45D0
    ctx->pc = 0x32895cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17872 << 16));
    // 0x328960: 0x3442c800  ori         $v0, $v0, 0xC800
    ctx->pc = 0x328960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x328964: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x328964u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x328968: 0x0  nop
    ctx->pc = 0x328968u;
    // NOP
    // 0x32896c: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x32896cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x328970: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x328970u;
    {
        const bool branch_taken_0x328970 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x328974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328970u;
        // 0x328974: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328970) {
            ctx->pc = 0x32897Cu;
            goto label_32897c;
        }
    }
    ctx->pc = 0x328978u;
    // 0x328978: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x328978u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32897c:
    // 0x32897c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32897cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328980: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x328980u;
    SET_GPR_U32(ctx, 31, 0x328988u);
    ctx->pc = 0x328984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328980u;
    // 0x328984: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x328980u, 0x328988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328988u;
label_328988:
    // 0x328988: 0x3c0245d0  lui         $v0, 0x45D0
    ctx->pc = 0x328988u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17872 << 16));
    // 0x32898c: 0x3442c800  ori         $v0, $v0, 0xC800
    ctx->pc = 0x32898cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x328990: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x328990u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x328994: 0x0  nop
    ctx->pc = 0x328994u;
    // NOP
    // 0x328998: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x328998u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32899c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x32899Cu;
    {
        const bool branch_taken_0x32899c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x3289A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32899Cu;
        // 0x3289a0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32899c) {
            ctx->pc = 0x3289A8u;
            goto label_3289a8;
        }
    }
    ctx->pc = 0x3289A4u;
    // 0x3289a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3289a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3289a8:
    // 0x3289a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3289a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3289ac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3289ACu;
    SET_GPR_U32(ctx, 31, 0x3289B4u);
    ctx->pc = 0x3289B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3289ACu;
    // 0x3289b0: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3289ACu, 0x3289B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3289B4u;
label_3289b4:
    // 0x3289b4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3289b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3289b8: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x3289b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x3289bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3289BCu;
    SET_GPR_U32(ctx, 31, 0x3289C4u);
    ctx->pc = 0x3289C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3289BCu;
    // 0x3289c0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3289BCu, 0x3289C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3289C4u;
label_3289c4:
    // 0x3289c4: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x3289c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x3289c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3289c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3289cc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3289ccu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3289d0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3289D0u;
    SET_GPR_U32(ctx, 31, 0x3289D8u);
    ctx->pc = 0x3289D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3289D0u;
    // 0x3289d4: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3289D0u, 0x3289D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3289D8u;
label_3289d8:
    // 0x3289d8: 0x3a020003  xori        $v0, $s0, 0x3
    ctx->pc = 0x3289d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)3);
    // 0x3289dc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3289dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3289e0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3289e0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3289e4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3289E4u;
    SET_GPR_U32(ctx, 31, 0x3289ECu);
    ctx->pc = 0x3289E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3289E4u;
    // 0x3289e8: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3289E4u, 0x3289ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3289ECu;
label_3289ec:
    // 0x3289ec: 0x3a020004  xori        $v0, $s0, 0x4
    ctx->pc = 0x3289ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)4);
    // 0x3289f0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3289f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3289f4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3289f4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3289f8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3289F8u;
    SET_GPR_U32(ctx, 31, 0x328A00u);
    ctx->pc = 0x3289FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3289F8u;
    // 0x3289fc: 0x24050022  addiu       $a1, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3289F8u, 0x328A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328A00u;
label_328a00:
    // 0x328a00: 0x3a020005  xori        $v0, $s0, 0x5
    ctx->pc = 0x328a00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)5);
    // 0x328a04: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x328a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328a08: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x328a08u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x328a0c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x328A0Cu;
    SET_GPR_U32(ctx, 31, 0x328A14u);
    ctx->pc = 0x328A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328A0Cu;
    // 0x328a10: 0x24050023  addiu       $a1, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x328A0Cu, 0x328A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328A14u;
label_328a14:
    // 0x328a14: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x328a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328a18: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x328a18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x328a1c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x328A1Cu;
    SET_GPR_U32(ctx, 31, 0x328A24u);
    ctx->pc = 0x328A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328A1Cu;
    // 0x328a20: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x328A1Cu, 0x328A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328A24u;
label_328a24:
    // 0x328a24: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x328a24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328a28: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x328a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328a2c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x328A2Cu;
    SET_GPR_U32(ctx, 31, 0x328A34u);
    ctx->pc = 0x328A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328A2Cu;
    // 0x328a30: 0x24050025  addiu       $a1, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x328A2Cu, 0x328A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328A34u;
label_328a34:
    // 0x328a34: 0x3a220002  xori        $v0, $s1, 0x2
    ctx->pc = 0x328a34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)2);
    // 0x328a38: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x328a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328a3c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x328a3cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x328a40: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x328A40u;
    SET_GPR_U32(ctx, 31, 0x328A48u);
    ctx->pc = 0x328A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328A40u;
    // 0x328a44: 0x24050026  addiu       $a1, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x328A40u, 0x328A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328A48u;
label_328a48:
    // 0x328a48: 0x3a220003  xori        $v0, $s1, 0x3
    ctx->pc = 0x328a48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)3);
    // 0x328a4c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x328a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328a50: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x328a50u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x328a54: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x328A54u;
    SET_GPR_U32(ctx, 31, 0x328A5Cu);
    ctx->pc = 0x328A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328A54u;
    // 0x328a58: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x328A54u, 0x328A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328A5Cu;
label_328a5c:
    // 0x328a5c: 0x3a220004  xori        $v0, $s1, 0x4
    ctx->pc = 0x328a5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)4);
    // 0x328a60: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x328a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328a64: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x328a64u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x328a68: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x328A68u;
    SET_GPR_U32(ctx, 31, 0x328A70u);
    ctx->pc = 0x328A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328A68u;
    // 0x328a6c: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x328A68u, 0x328A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328A70u;
label_328a70:
    // 0x328a70: 0x3a220005  xori        $v0, $s1, 0x5
    ctx->pc = 0x328a70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)5);
    // 0x328a74: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x328a74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328a78: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x328a78u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x328a7c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x328A7Cu;
    SET_GPR_U32(ctx, 31, 0x328A84u);
    ctx->pc = 0x328A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328A7Cu;
    // 0x328a80: 0x24050029  addiu       $a1, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x328A7Cu, 0x328A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328A84u;
label_328a84:
    // 0x328a84: 0x3a220006  xori        $v0, $s1, 0x6
    ctx->pc = 0x328a84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)6);
    // 0x328a88: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x328a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328a8c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x328a8cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x328a90: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x328A90u;
    SET_GPR_U32(ctx, 31, 0x328A98u);
    ctx->pc = 0x328A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328A90u;
    // 0x328a94: 0x2405002a  addiu       $a1, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x328A90u, 0x328A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328A98u;
label_328a98:
    // 0x328a98: 0x3c0245f8  lui         $v0, 0x45F8
    ctx->pc = 0x328a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17912 << 16));
    // 0x328a9c: 0x3442c800  ori         $v0, $v0, 0xC800
    ctx->pc = 0x328a9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x328aa0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x328aa0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x328aa4: 0x0  nop
    ctx->pc = 0x328aa4u;
    // NOP
    // 0x328aa8: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x328aa8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x328aac: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x328AACu;
    {
        const bool branch_taken_0x328aac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x328AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328AACu;
        // 0x328ab0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328aac) {
            ctx->pc = 0x328AB8u;
            goto label_328ab8;
        }
    }
    ctx->pc = 0x328AB4u;
    // 0x328ab4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x328ab4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_328ab8:
    // 0x328ab8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x328ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328abc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x328ABCu;
    SET_GPR_U32(ctx, 31, 0x328AC4u);
    ctx->pc = 0x328AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328ABCu;
    // 0x328ac0: 0x2405002b  addiu       $a1, $zero, 0x2B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x328ABCu, 0x328AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328AC4u;
label_328ac4:
    // 0x328ac4: 0xc0c5cd0  jal         func_317340
    ctx->pc = 0x328AC4u;
    SET_GPR_U32(ctx, 31, 0x328ACCu);
    ctx->pc = 0x328AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328AC4u;
    // 0x328ac8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317340u, 0x328AC4u, 0x328ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328ACCu;
label_328acc:
    // 0x328acc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x328accu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328ad0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x328ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328ad4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x328AD4u;
    SET_GPR_U32(ctx, 31, 0x328ADCu);
    ctx->pc = 0x328AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328AD4u;
    // 0x328ad8: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x328AD4u, 0x328ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328ADCu;
label_328adc:
    // 0x328adc: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x328adcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328ae0: 0xc0c5ccc  jal         func_317330
    ctx->pc = 0x328AE0u;
    SET_GPR_U32(ctx, 31, 0x328AE8u);
    ctx->pc = 0x328AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328AE0u;
    // 0x328ae4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317330u, 0x328AE0u, 0x328AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328AE8u;
label_328ae8:
    // 0x328ae8: 0x3842000d  xori        $v0, $v0, 0xD
    ctx->pc = 0x328ae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)13);
    // 0x328aec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x328aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328af0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x328af0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x328af4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x328AF4u;
    SET_GPR_U32(ctx, 31, 0x328AFCu);
    ctx->pc = 0x328AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328AF4u;
    // 0x328af8: 0x2405002d  addiu       $a1, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x328AF4u, 0x328AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328AFCu;
label_328afc:
    // 0x328afc: 0x92830035  lbu         $v1, 0x35($s4)
    ctx->pc = 0x328afcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 53)));
    // 0x328b00: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x328b00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x328b04: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x328b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328b08: 0x24050032  addiu       $a1, $zero, 0x32
    ctx->pc = 0x328b08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x328b0c: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x328b0cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x328b10: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x328B10u;
    SET_GPR_U32(ctx, 31, 0x328B18u);
    ctx->pc = 0x328B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328B10u;
    // 0x328b14: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x328B10u, 0x328B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328B18u;
label_328b18:
    // 0x328b18: 0x3c0245f8  lui         $v0, 0x45F8
    ctx->pc = 0x328b18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17912 << 16));
    // 0x328b1c: 0x3442c800  ori         $v0, $v0, 0xC800
    ctx->pc = 0x328b1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x328b20: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x328b20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x328b24: 0x0  nop
    ctx->pc = 0x328b24u;
    // NOP
    // 0x328b28: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x328b28u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x328b2c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x328B2Cu;
    {
        const bool branch_taken_0x328b2c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x328B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328B2Cu;
        // 0x328b30: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328b2c) {
            ctx->pc = 0x328B38u;
            goto label_328b38;
        }
    }
    ctx->pc = 0x328B34u;
    // 0x328b34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x328b34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_328b38:
    // 0x328b38: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x328B38u;
    {
        const bool branch_taken_0x328b38 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x328b38) {
            ctx->pc = 0x328B48u;
            goto label_328b48;
        }
    }
    ctx->pc = 0x328B40u;
    // 0x328b40: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x328b40u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x328b44: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x328b44u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_328b48:
    // 0x328b48: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x328b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328b4c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x328B4Cu;
    SET_GPR_U32(ctx, 31, 0x328B54u);
    ctx->pc = 0x328B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328B4Cu;
    // 0x328b50: 0x24050033  addiu       $a1, $zero, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x328B4Cu, 0x328B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328B54u;
label_328b54:
    // 0x328b54: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x328b54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328b58: 0x2404003a  addiu       $a0, $zero, 0x3A
    ctx->pc = 0x328b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x328b5c: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x328B5Cu;
    SET_GPR_U32(ctx, 31, 0x328B64u);
    ctx->pc = 0x328B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328B5Cu;
    // 0x328b60: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x328B5Cu, 0x328B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328B64u;
label_328b64:
    // 0x328b64: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x328B64u;
    SET_GPR_U32(ctx, 31, 0x328B6Cu);
    ctx->pc = 0x328B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328B64u;
    // 0x328b68: 0x8fa400ec  lw          $a0, 0xEC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x328B64u, 0x328B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328B6Cu;
label_328b6c:
    // 0x328b6c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x328b6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x328b70: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x328b70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x328b74: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x328b74u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x328b78: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x328b78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x328b7c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x328b7cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x328b80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x328b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x328b84: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x328b84u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x328b88: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x328b88u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x328b8c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x328b8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x328b90: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x328b90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x328b94: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x328b94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x328b98: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x328b98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x328b9c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x328b9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x328ba0: 0x3e00008  jr          $ra
    ctx->pc = 0x328BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328BA0u;
        // 0x328ba4: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328BA8u;
    // 0x328ba8: 0x0  nop
    ctx->pc = 0x328ba8u;
    // NOP
    // 0x328bac: 0x0  nop
    ctx->pc = 0x328bacu;
    // NOP
    ctx->pc = 0x328bb0u;
}
