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

// Function: sub_002FE720
// Address: 0x2fe720 - 0x2fe910
void sub_002FE720_0x2fe720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FE720_0x2fe720");
#endif

    switch (ctx->pc) {
        case 0x2fe75cu: goto label_2fe75c;
        case 0x2fe768u: goto label_2fe768;
        case 0x2fe778u: goto label_2fe778;
        case 0x2fe788u: goto label_2fe788;
        case 0x2fe798u: goto label_2fe798;
        case 0x2fe7b0u: goto label_2fe7b0;
        case 0x2fe7bcu: goto label_2fe7bc;
        case 0x2fe7e0u: goto label_2fe7e0;
        case 0x2fe80cu: goto label_2fe80c;
        case 0x2fe820u: goto label_2fe820;
        case 0x2fe844u: goto label_2fe844;
        case 0x2fe868u: goto label_2fe868;
        case 0x2fe874u: goto label_2fe874;
        case 0x2fe888u: goto label_2fe888;
        case 0x2fe894u: goto label_2fe894;
        case 0x2fe8a4u: goto label_2fe8a4;
        case 0x2fe8acu: goto label_2fe8ac;
        case 0x2fe8c4u: goto label_2fe8c4;
        case 0x2fe8d8u: goto label_2fe8d8;
        case 0x2fe8e0u: goto label_2fe8e0;
        default: break;
    }

    ctx->pc = 0x2fe720u;

    // 0x2fe720: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2fe720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2fe724: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2fe724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2fe728: 0x27a50094  addiu       $a1, $sp, 0x94
    ctx->pc = 0x2fe728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x2fe72c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2fe72cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2fe730: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2fe730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2fe734: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2fe734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2fe738: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2fe738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2fe73c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2fe73cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2fe740: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2fe740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2fe744: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2fe744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2fe748: 0x8c95003c  lw          $s5, 0x3C($a0)
    ctx->pc = 0x2fe748u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x2fe74c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2fe74cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe750: 0x90860030  lbu         $a2, 0x30($a0)
    ctx->pc = 0x2fe750u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x2fe754: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x2FE754u;
    SET_GPR_U32(ctx, 31, 0x2FE75Cu);
    ctx->pc = 0x2FE758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE754u;
    // 0x2fe758: 0x27a40098  addiu       $a0, $sp, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x2FE754u, 0x2FE75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE75Cu;
label_2fe75c:
    // 0x2fe75c: 0xc7ad0094  lwc1        $f13, 0x94($sp)
    ctx->pc = 0x2fe75cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2fe760: 0xc0c9060  jal         func_324180
    ctx->pc = 0x2FE760u;
    SET_GPR_U32(ctx, 31, 0x2FE768u);
    ctx->pc = 0x2FE764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE760u;
    // 0x2fe764: 0xc7ac0098  lwc1        $f12, 0x98($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x324180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324180u, 0x2FE760u, 0x2FE768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE768u;
label_2fe768:
    // 0x2fe768: 0xc7ac0098  lwc1        $f12, 0x98($sp)
    ctx->pc = 0x2fe768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2fe76c: 0xc7ad0094  lwc1        $f13, 0x94($sp)
    ctx->pc = 0x2fe76cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2fe770: 0xc0c8fa0  jal         func_323E80
    ctx->pc = 0x2FE770u;
    SET_GPR_U32(ctx, 31, 0x2FE778u);
    ctx->pc = 0x2FE774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE770u;
    // 0x2fe774: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x323E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323E80u, 0x2FE770u, 0x2FE778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE778u;
label_2fe778:
    // 0x2fe778: 0xc7ac0098  lwc1        $f12, 0x98($sp)
    ctx->pc = 0x2fe778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2fe77c: 0xc7ad0094  lwc1        $f13, 0x94($sp)
    ctx->pc = 0x2fe77cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2fe780: 0xc0c8fb4  jal         func_323ED0
    ctx->pc = 0x2FE780u;
    SET_GPR_U32(ctx, 31, 0x2FE788u);
    ctx->pc = 0x2FE784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE780u;
    // 0x2fe784: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x323ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323ED0u, 0x2FE780u, 0x2FE788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE788u;
label_2fe788:
    // 0x2fe788: 0x8e12002c  lw          $s2, 0x2C($s0)
    ctx->pc = 0x2fe788u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2fe78c: 0x8e110030  lw          $s1, 0x30($s0)
    ctx->pc = 0x2fe78cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x2fe790: 0xc0c6424  jal         func_319090
    ctx->pc = 0x2FE790u;
    SET_GPR_U32(ctx, 31, 0x2FE798u);
    ctx->pc = 0x2FE794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE790u;
    // 0x2fe794: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x2FE790u, 0x2FE798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE798u;
label_2fe798:
    // 0x2fe798: 0xac51101c  sw          $s1, 0x101C($v0)
    ctx->pc = 0x2fe798u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4124), GPR_U32(ctx, 17));
    // 0x2fe79c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2fe79cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2fe7a0: 0x27b10080  addiu       $s1, $sp, 0x80
    ctx->pc = 0x2fe7a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2fe7a4: 0x27a6009c  addiu       $a2, $sp, 0x9C
    ctx->pc = 0x2fe7a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x2fe7a8: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x2FE7A8u;
    SET_GPR_U32(ctx, 31, 0x2FE7B0u);
    ctx->pc = 0x2FE7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE7A8u;
    // 0x2fe7ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x2FE7A8u, 0x2FE7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE7B0u;
label_2fe7b0:
    // 0x2fe7b0: 0x92050030  lbu         $a1, 0x30($s0)
    ctx->pc = 0x2fe7b0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x2fe7b4: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x2FE7B4u;
    SET_GPR_U32(ctx, 31, 0x2FE7BCu);
    ctx->pc = 0x2FE7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE7B4u;
    // 0x2fe7b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x2FE7B4u, 0x2FE7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE7BCu;
label_2fe7bc:
    // 0x2fe7bc: 0x12302b  sltu        $a2, $zero, $s2
    ctx->pc = 0x2fe7bcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x2fe7c0: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FE7C0u;
    {
        const bool branch_taken_0x2fe7c0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fe7c0) {
            ctx->pc = 0x2FE7D4u;
            goto label_2fe7d4;
        }
    }
    ctx->pc = 0x2FE7C8u;
    // 0x2fe7c8: 0x2761025  or          $v0, $s3, $s6
    ctx->pc = 0x2fe7c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) | GPR_U64(ctx, 22));
    // 0x2fe7cc: 0x2821025  or          $v0, $s4, $v0
    ctx->pc = 0x2fe7ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x2fe7d0: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fe7d0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fe7d4:
    // 0x2fe7d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fe7d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe7d8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FE7D8u;
    SET_GPR_U32(ctx, 31, 0x2FE7E0u);
    ctx->pc = 0x2FE7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE7D8u;
    // 0x2fe7dc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FE7D8u, 0x2FE7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE7E0u;
label_2fe7e0:
    // 0x2fe7e0: 0x3a420003  xori        $v0, $s2, 0x3
    ctx->pc = 0x2fe7e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)3);
    // 0x2fe7e4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fe7e4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fe7e8: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FE7E8u;
    {
        const bool branch_taken_0x2fe7e8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fe7e8) {
            ctx->pc = 0x2FE7F8u;
            goto label_2fe7f8;
        }
    }
    ctx->pc = 0x2FE7F0u;
    // 0x2fe7f0: 0x3a420001  xori        $v0, $s2, 0x1
    ctx->pc = 0x2fe7f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x2fe7f4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fe7f4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fe7f8:
    // 0x2fe7f8: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2FE7F8u;
    {
        const bool branch_taken_0x2fe7f8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fe7f8) {
            ctx->pc = 0x2FE814u;
            goto label_2fe814;
        }
    }
    ctx->pc = 0x2FE800u;
    // 0x2fe800: 0xc7ad0094  lwc1        $f13, 0x94($sp)
    ctx->pc = 0x2fe800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2fe804: 0xc0c90a4  jal         func_324290
    ctx->pc = 0x2FE804u;
    SET_GPR_U32(ctx, 31, 0x2FE80Cu);
    ctx->pc = 0x2FE808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE804u;
    // 0x2fe808: 0xc7ac0098  lwc1        $f12, 0x98($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x324290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324290u, 0x2FE804u, 0x2FE80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE80Cu;
label_2fe80c:
    // 0x2fe80c: 0x2821025  or          $v0, $s4, $v0
    ctx->pc = 0x2fe80cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x2fe810: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fe810u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fe814:
    // 0x2fe814: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fe814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe818: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FE818u;
    SET_GPR_U32(ctx, 31, 0x2FE820u);
    ctx->pc = 0x2FE81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE818u;
    // 0x2fe81c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FE818u, 0x2FE820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE820u;
label_2fe820:
    // 0x2fe820: 0x3a420002  xori        $v0, $s2, 0x2
    ctx->pc = 0x2fe820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)2);
    // 0x2fe824: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fe824u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fe828: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FE828u;
    {
        const bool branch_taken_0x2fe828 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fe828) {
            ctx->pc = 0x2FE838u;
            goto label_2fe838;
        }
    }
    ctx->pc = 0x2FE830u;
    // 0x2fe830: 0x14102b  sltu        $v0, $zero, $s4
    ctx->pc = 0x2fe830u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x2fe834: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fe834u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2fe838:
    // 0x2fe838: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fe838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe83c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FE83Cu;
    SET_GPR_U32(ctx, 31, 0x2FE844u);
    ctx->pc = 0x2FE840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE83Cu;
    // 0x2fe840: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FE83Cu, 0x2FE844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE844u;
label_2fe844:
    // 0x2fe844: 0x3a420003  xori        $v0, $s2, 0x3
    ctx->pc = 0x2fe844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)3);
    // 0x2fe848: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fe848u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fe84c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FE84Cu;
    {
        const bool branch_taken_0x2fe84c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fe84c) {
            ctx->pc = 0x2FE85Cu;
            goto label_2fe85c;
        }
    }
    ctx->pc = 0x2FE854u;
    // 0x2fe854: 0x14102b  sltu        $v0, $zero, $s4
    ctx->pc = 0x2fe854u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x2fe858: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fe858u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2fe85c:
    // 0x2fe85c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fe85cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe860: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FE860u;
    SET_GPR_U32(ctx, 31, 0x2FE868u);
    ctx->pc = 0x2FE864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE860u;
    // 0x2fe864: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FE860u, 0x2FE868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE868u;
label_2fe868:
    // 0x2fe868: 0xc7ad0094  lwc1        $f13, 0x94($sp)
    ctx->pc = 0x2fe868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2fe86c: 0xc0c9060  jal         func_324180
    ctx->pc = 0x2FE86Cu;
    SET_GPR_U32(ctx, 31, 0x2FE874u);
    ctx->pc = 0x2FE870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE86Cu;
    // 0x2fe870: 0xc7ac0098  lwc1        $f12, 0x98($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x324180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324180u, 0x2FE86Cu, 0x2FE874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE874u;
label_2fe874:
    // 0x2fe874: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fe874u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fe878: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fe878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe87c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fe87cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fe880: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FE880u;
    SET_GPR_U32(ctx, 31, 0x2FE888u);
    ctx->pc = 0x2FE884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE880u;
    // 0x2fe884: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FE880u, 0x2FE888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE888u;
label_2fe888:
    // 0x2fe888: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x2fe888u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x2fe88c: 0xc0c2818  jal         func_30A060
    ctx->pc = 0x2FE88Cu;
    SET_GPR_U32(ctx, 31, 0x2FE894u);
    ctx->pc = 0x2FE890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE88Cu;
    // 0x2fe890: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A060u, 0x2FE88Cu, 0x2FE894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE894u;
label_2fe894:
    // 0x2fe894: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fe894u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe898: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fe898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe89c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FE89Cu;
    SET_GPR_U32(ctx, 31, 0x2FE8A4u);
    ctx->pc = 0x2FE8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE89Cu;
    // 0x2fe8a0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FE89Cu, 0x2FE8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE8A4u;
label_2fe8a4:
    // 0x2fe8a4: 0xc0c5834  jal         func_3160D0
    ctx->pc = 0x2FE8A4u;
    SET_GPR_U32(ctx, 31, 0x2FE8ACu);
    ctx->pc = 0x3160D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3160D0u, 0x2FE8A4u, 0x2FE8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE8ACu;
label_2fe8ac:
    // 0x2fe8ac: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2FE8ACu;
    {
        const bool branch_taken_0x2fe8ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fe8ac) {
            ctx->pc = 0x2FE8D8u;
            goto label_2fe8d8;
        }
    }
    ctx->pc = 0x2FE8B4u;
    // 0x2fe8b4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2fe8b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe8b8: 0x2404004b  addiu       $a0, $zero, 0x4B
    ctx->pc = 0x2fe8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x2fe8bc: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x2FE8BCu;
    SET_GPR_U32(ctx, 31, 0x2FE8C4u);
    ctx->pc = 0x2FE8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE8BCu;
    // 0x2fe8c0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x2FE8BCu, 0x2FE8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE8C4u;
label_2fe8c4:
    // 0x2fe8c4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FE8C4u;
    {
        const bool branch_taken_0x2fe8c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fe8c4) {
            ctx->pc = 0x2FE8D8u;
            goto label_2fe8d8;
        }
    }
    ctx->pc = 0x2FE8CCu;
    // 0x2fe8cc: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x2fe8ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2fe8d0: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x2FE8D0u;
    SET_GPR_U32(ctx, 31, 0x2FE8D8u);
    ctx->pc = 0x2FE8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE8D0u;
    // 0x2fe8d4: 0x240500b4  addiu       $a1, $zero, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x2FE8D0u, 0x2FE8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE8D8u;
label_2fe8d8:
    // 0x2fe8d8: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x2FE8D8u;
    SET_GPR_U32(ctx, 31, 0x2FE8E0u);
    ctx->pc = 0x2FE8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE8D8u;
    // 0x2fe8dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x2FE8D8u, 0x2FE8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE8E0u;
label_2fe8e0:
    // 0x2fe8e0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2fe8e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2fe8e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2fe8e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe8e8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2fe8e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2fe8ec: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2fe8ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2fe8f0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2fe8f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2fe8f4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2fe8f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2fe8f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2fe8f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2fe8fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2fe8fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2fe900: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2fe900u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2fe904: 0x3e00008  jr          $ra
    ctx->pc = 0x2FE904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FE908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE904u;
        // 0x2fe908: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FE904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FE90Cu;
    // 0x2fe90c: 0x0  nop
    ctx->pc = 0x2fe90cu;
    // NOP
    ctx->pc = 0x2fe910u;
}
