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

// Function: sub_0025F870
// Address: 0x25f870 - 0x2603f0
void sub_0025F870_0x25f870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025F870_0x25f870");
#endif

    switch (ctx->pc) {
        case 0x25f884u: goto label_25f884;
        case 0x25f88cu: goto label_25f88c;
        case 0x25f89cu: goto label_25f89c;
        case 0x25f8d8u: goto label_25f8d8;
        case 0x25f8f8u: goto label_25f8f8;
        case 0x25f918u: goto label_25f918;
        case 0x25f940u: goto label_25f940;
        case 0x25f968u: goto label_25f968;
        case 0x25f9acu: goto label_25f9ac;
        case 0x25f9bcu: goto label_25f9bc;
        case 0x25f9c8u: goto label_25f9c8;
        case 0x25f9e4u: goto label_25f9e4;
        case 0x25f9f8u: goto label_25f9f8;
        case 0x25fa24u: goto label_25fa24;
        case 0x25fa38u: goto label_25fa38;
        case 0x25fa58u: goto label_25fa58;
        case 0x25fa6cu: goto label_25fa6c;
        case 0x25fa80u: goto label_25fa80;
        case 0x25fa88u: goto label_25fa88;
        case 0x25faa8u: goto label_25faa8;
        case 0x25fabcu: goto label_25fabc;
        case 0x25fad4u: goto label_25fad4;
        case 0x25faf4u: goto label_25faf4;
        case 0x25fb04u: goto label_25fb04;
        case 0x25fb28u: goto label_25fb28;
        case 0x25fb3cu: goto label_25fb3c;
        case 0x25fb44u: goto label_25fb44;
        case 0x25fb6cu: goto label_25fb6c;
        case 0x25fb84u: goto label_25fb84;
        case 0x25fbb4u: goto label_25fbb4;
        case 0x25fbc8u: goto label_25fbc8;
        case 0x25fbdcu: goto label_25fbdc;
        case 0x25fbe8u: goto label_25fbe8;
        case 0x25fbf0u: goto label_25fbf0;
        case 0x25fc10u: goto label_25fc10;
        case 0x25fc30u: goto label_25fc30;
        case 0x25fc38u: goto label_25fc38;
        case 0x25fc40u: goto label_25fc40;
        case 0x25fc4cu: goto label_25fc4c;
        case 0x25fc54u: goto label_25fc54;
        case 0x25fc5cu: goto label_25fc5c;
        case 0x25fc68u: goto label_25fc68;
        case 0x25fc70u: goto label_25fc70;
        case 0x25fc84u: goto label_25fc84;
        case 0x25fc98u: goto label_25fc98;
        case 0x25fca0u: goto label_25fca0;
        case 0x25fce8u: goto label_25fce8;
        case 0x25fcf0u: goto label_25fcf0;
        case 0x25fcfcu: goto label_25fcfc;
        case 0x25fd10u: goto label_25fd10;
        case 0x25fd30u: goto label_25fd30;
        case 0x25fd5cu: goto label_25fd5c;
        case 0x25fd6cu: goto label_25fd6c;
        case 0x25fd80u: goto label_25fd80;
        case 0x25fd98u: goto label_25fd98;
        case 0x25fdc0u: goto label_25fdc0;
        case 0x25fe18u: goto label_25fe18;
        case 0x25fe34u: goto label_25fe34;
        case 0x25fe54u: goto label_25fe54;
        case 0x25fe68u: goto label_25fe68;
        case 0x25fe88u: goto label_25fe88;
        case 0x25fe90u: goto label_25fe90;
        case 0x25fea8u: goto label_25fea8;
        case 0x25feb4u: goto label_25feb4;
        case 0x25fec4u: goto label_25fec4;
        case 0x25ff28u: goto label_25ff28;
        case 0x25ffd8u: goto label_25ffd8;
        case 0x260058u: goto label_260058;
        case 0x2600acu: goto label_2600ac;
        case 0x2600e4u: goto label_2600e4;
        case 0x260108u: goto label_260108;
        case 0x260130u: goto label_260130;
        case 0x26014cu: goto label_26014c;
        case 0x26018cu: goto label_26018c;
        case 0x2601b4u: goto label_2601b4;
        case 0x2601d0u: goto label_2601d0;
        case 0x2601f4u: goto label_2601f4;
        case 0x2601fcu: goto label_2601fc;
        case 0x260220u: goto label_260220;
        case 0x260254u: goto label_260254;
        case 0x260288u: goto label_260288;
        case 0x260298u: goto label_260298;
        case 0x2602a8u: goto label_2602a8;
        case 0x2602b4u: goto label_2602b4;
        case 0x2602c0u: goto label_2602c0;
        case 0x2602c8u: goto label_2602c8;
        case 0x2602d0u: goto label_2602d0;
        case 0x2602d8u: goto label_2602d8;
        case 0x260344u: goto label_260344;
        case 0x260354u: goto label_260354;
        case 0x260364u: goto label_260364;
        case 0x260370u: goto label_260370;
        case 0x26037cu: goto label_26037c;
        case 0x260384u: goto label_260384;
        case 0x2603a0u: goto label_2603a0;
        case 0x2603c0u: goto label_2603c0;
        case 0x2603d4u: goto label_2603d4;
        default: break;
    }

    ctx->pc = 0x25f870u;

label_25f870:
    // 0x25f870: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x25f870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x25f874: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x25f874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x25f878: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25f878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25f87c: 0xc3172f0  jal         func_C5CBC0
    ctx->pc = 0x25F87Cu;
    SET_GPR_U32(ctx, 31, 0x25F884u);
    ctx->pc = 0x25F880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F87Cu;
    // 0x25f880: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC5CBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC5CBC0u, 0x25F87Cu, 0x25F884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F884u;
label_25f884:
    // 0x25f884: 0xc3172b8  jal         func_C5CAE0
    ctx->pc = 0x25F884u;
    SET_GPR_U32(ctx, 31, 0x25F88Cu);
    ctx->pc = 0x25F888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F884u;
    // 0x25f888: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC5CAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC5CAE0u, 0x25F884u, 0x25F88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F88Cu;
label_25f88c:
    // 0x25f88c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x25f88cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x25f890: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x25f890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x25f894: 0xc233d90  jal         func_8CF640
    ctx->pc = 0x25F894u;
    SET_GPR_U32(ctx, 31, 0x25F89Cu);
    ctx->pc = 0x25F898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F894u;
    // 0x25f898: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CF640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CF640u, 0x25F894u, 0x25F89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F89Cu;
label_25f89c:
    // 0x25f89c: 0x27a30074  addiu       $v1, $sp, 0x74
    ctx->pc = 0x25f89cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x25f8a0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f8a4: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x25f8a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x25f8a8: 0x8c421270  lw          $v0, 0x1270($v0)
    ctx->pc = 0x25f8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x25f8ac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x25f8acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25f8b0: 0xc7a2007c  lwc1        $f2, 0x7C($sp)
    ctx->pc = 0x25f8b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x25f8b4: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x25f8b4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x25f8b8: 0xc4400020  lwc1        $f0, 0x20($v0)
    ctx->pc = 0x25f8b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x25f8bc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x25f8bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x25f8c0: 0x4600101c  madd.s      $f0, $f2, $f0
    ctx->pc = 0x25f8c0u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[0]));
    // 0x25f8c4: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x25f8c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x25f8c8: 0x8c440088  lw          $a0, 0x88($v0)
    ctx->pc = 0x25f8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
    // 0x25f8cc: 0xc46d0000  lwc1        $f13, 0x0($v1)
    ctx->pc = 0x25f8ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x25f8d0: 0xc0b2668  jal         func_2C99A0
    ctx->pc = 0x25F8D0u;
    SET_GPR_U32(ctx, 31, 0x25F8D8u);
    ctx->pc = 0x25F8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F8D0u;
    // 0x25f8d4: 0xc7ac0070  lwc1        $f12, 0x70($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C99A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C99A0u, 0x25F8D0u, 0x25F8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F8D8u;
label_25f8d8:
    // 0x25f8d8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f8dc: 0x8c431270  lw          $v1, 0x1270($v0)
    ctx->pc = 0x25f8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x391270u));
    // 0x25f8e0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x25f8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x25f8e4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25f8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25f8e8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x25f8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25f8ec: 0x8c440074  lw          $a0, 0x74($v0)
    ctx->pc = 0x25f8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
    // 0x25f8f0: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x25F8F0u;
    SET_GPR_U32(ctx, 31, 0x25F8F8u);
    ctx->pc = 0x25F8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F8F0u;
    // 0x25f8f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x25F8F0u, 0x25F8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F8F8u;
label_25f8f8:
    // 0x25f8f8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f8fc: 0x8c431270  lw          $v1, 0x1270($v0)
    ctx->pc = 0x25f8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x391270u));
    // 0x25f900: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x25f900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x25f904: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25f904u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25f908: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x25f908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25f90c: 0x8c44007c  lw          $a0, 0x7C($v0)
    ctx->pc = 0x25f90cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
    // 0x25f910: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x25F910u;
    SET_GPR_U32(ctx, 31, 0x25F918u);
    ctx->pc = 0x25F914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F910u;
    // 0x25f914: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x25F910u, 0x25F918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F918u;
label_25f918:
    // 0x25f918: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f91c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x25f91cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x25f920: 0x8c441270  lw          $a0, 0x1270($v0)
    ctx->pc = 0x25f920u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x391270u));
    // 0x25f924: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x25f924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x25f928: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x25f928u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25f92c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25f92cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25f930: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x25f930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x25f934: 0x8c440068  lw          $a0, 0x68($v0)
    ctx->pc = 0x25f934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 104)));
    // 0x25f938: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x25F938u;
    SET_GPR_U32(ctx, 31, 0x25F940u);
    ctx->pc = 0x25F93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F938u;
    // 0x25f93c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x25F938u, 0x25F940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F940u;
label_25f940:
    // 0x25f940: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f940u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f944: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x25f944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x25f948: 0x8c441270  lw          $a0, 0x1270($v0)
    ctx->pc = 0x25f948u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x391270u));
    // 0x25f94c: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x25f94cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x25f950: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x25f950u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25f954: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25f954u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25f958: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x25f958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x25f95c: 0x8c440068  lw          $a0, 0x68($v0)
    ctx->pc = 0x25f95cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 104)));
    // 0x25f960: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x25F960u;
    SET_GPR_U32(ctx, 31, 0x25F968u);
    ctx->pc = 0x25F964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F960u;
    // 0x25f964: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x25F960u, 0x25F968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F968u;
label_25f968:
    // 0x25f968: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f96c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25f96cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25f970: 0x8042122a  lb          $v0, 0x122A($v0)
    ctx->pc = 0x25f970u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x39122Au));
    // 0x25f974: 0x2463dd04  addiu       $v1, $v1, -0x22FC
    ctx->pc = 0x25f974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958340));
    // 0x25f978: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x25f978u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x25f97c: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x25f97cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x25f980: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x25f980u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25f984: 0x12000090  beqz        $s0, . + 4 + (0x90 << 2)
    ctx->pc = 0x25F984u;
    {
        const bool branch_taken_0x25f984 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x25f984) {
            ctx->pc = 0x25FBC8u;
            goto label_25fbc8;
        }
    }
    ctx->pc = 0x25F98Cu;
    // 0x25f98c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f98cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f990: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25f990u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25f994: 0x8042122a  lb          $v0, 0x122A($v0)
    ctx->pc = 0x25f994u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x39122Au));
    // 0x25f998: 0x2463dd00  addiu       $v1, $v1, -0x2300
    ctx->pc = 0x25f998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958336));
    // 0x25f99c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x25f99cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x25f9a0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x25f9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25f9a4: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x25F9A4u;
    SET_GPR_U32(ctx, 31, 0x25F9ACu);
    ctx->pc = 0x25F9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F9A4u;
    // 0x25f9a8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x25F9A4u, 0x25F9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F9ACu;
label_25f9ac:
    // 0x25f9ac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x25f9acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f9b0: 0x3c02000e  lui         $v0, 0xE
    ctx->pc = 0x25f9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14 << 16));
    // 0x25f9b4: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x25F9B4u;
    SET_GPR_U32(ctx, 31, 0x25F9BCu);
    ctx->pc = 0x25F9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F9B4u;
    // 0x25f9b8: 0x34440018  ori         $a0, $v0, 0x18 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x25F9B4u, 0x25F9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F9BCu;
label_25f9bc:
    // 0x25f9bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25f9bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f9c0: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x25F9C0u;
    SET_GPR_U32(ctx, 31, 0x25F9C8u);
    ctx->pc = 0x25F9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F9C0u;
    // 0x25f9c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x25F9C0u, 0x25F9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F9C8u;
label_25f9c8:
    // 0x25f9c8: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x25f9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x25f9cc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x25f9ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f9d0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x25f9d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f9d4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x25f9d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f9d8: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x25f9d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x25f9dc: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x25F9DCu;
    SET_GPR_U32(ctx, 31, 0x25F9E4u);
    ctx->pc = 0x25F9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F9DCu;
    // 0x25f9e0: 0x24a5a788  addiu       $a1, $a1, -0x5878 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x25F9DCu, 0x25F9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F9E4u;
label_25f9e4:
    // 0x25f9e4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f9e8: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x25f9e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x25f9ec: 0x8c421270  lw          $v0, 0x1270($v0)
    ctx->pc = 0x25f9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x25f9f0: 0xc30f084  jal         func_C3C210
    ctx->pc = 0x25F9F0u;
    SET_GPR_U32(ctx, 31, 0x25F9F8u);
    ctx->pc = 0x25F9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F9F0u;
    // 0x25f9f4: 0x244400a0  addiu       $a0, $v0, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC3C210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC3C210u, 0x25F9F0u, 0x25F9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F9F8u;
label_25f9f8:
    // 0x25f9f8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f9fc: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25f9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25fa00: 0x8044122a  lb          $a0, 0x122A($v0)
    ctx->pc = 0x25fa00u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x39122Au));
    // 0x25fa04: 0x2463dcc8  addiu       $v1, $v1, -0x2338
    ctx->pc = 0x25fa04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958280));
    // 0x25fa08: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25fa08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25fa0c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x25fa0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x25fa10: 0x8c421270  lw          $v0, 0x1270($v0)
    ctx->pc = 0x25fa10u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x25fa14: 0x80700000  lb          $s0, 0x0($v1)
    ctx->pc = 0x25fa14u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25fa18: 0x8c440040  lw          $a0, 0x40($v0)
    ctx->pc = 0x25fa18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x25fa1c: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x25FA1Cu;
    SET_GPR_U32(ctx, 31, 0x25FA24u);
    ctx->pc = 0x25FA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FA1Cu;
    // 0x25fa20: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x25FA1Cu, 0x25FA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FA24u;
label_25fa24:
    // 0x25fa24: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25fa24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25fa28: 0x8c421270  lw          $v0, 0x1270($v0)
    ctx->pc = 0x25fa28u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x25fa2c: 0x8c440070  lw          $a0, 0x70($v0)
    ctx->pc = 0x25fa2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x25fa30: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x25FA30u;
    SET_GPR_U32(ctx, 31, 0x25FA38u);
    ctx->pc = 0x25FA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FA30u;
    // 0x25fa34: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x25FA30u, 0x25FA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FA38u;
label_25fa38:
    // 0x25fa38: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x25fa38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fa3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25fa3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25fa40: 0x50880a  movz        $s1, $v0, $s0
    ctx->pc = 0x25fa40u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x25fa44: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25fa44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25fa48: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25fa48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fa4c: 0x8c421270  lw          $v0, 0x1270($v0)
    ctx->pc = 0x25fa4cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x25fa50: 0xc30efb0  jal         func_C3BEC0
    ctx->pc = 0x25FA50u;
    SET_GPR_U32(ctx, 31, 0x25FA58u);
    ctx->pc = 0x25FA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FA50u;
    // 0x25fa54: 0x244400b0  addiu       $a0, $v0, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC3BEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC3BEC0u, 0x25FA50u, 0x25FA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FA58u;
label_25fa58:
    // 0x25fa58: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25fa58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25fa5c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25fa5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fa60: 0x8c421270  lw          $v0, 0x1270($v0)
    ctx->pc = 0x25fa60u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x25fa64: 0xc30efb0  jal         func_C3BEC0
    ctx->pc = 0x25FA64u;
    SET_GPR_U32(ctx, 31, 0x25FA6Cu);
    ctx->pc = 0x25FA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FA64u;
    // 0x25fa68: 0x244400b8  addiu       $a0, $v0, 0xB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 184));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC3BEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC3BEC0u, 0x25FA64u, 0x25FA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FA6Cu;
label_25fa6c:
    // 0x25fa6c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25fa6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25fa70: 0x8c421270  lw          $v0, 0x1270($v0)
    ctx->pc = 0x25fa70u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x25fa74: 0x8c440084  lw          $a0, 0x84($v0)
    ctx->pc = 0x25fa74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
    // 0x25fa78: 0xc0b3a5c  jal         func_2CE970
    ctx->pc = 0x25FA78u;
    SET_GPR_U32(ctx, 31, 0x25FA80u);
    ctx->pc = 0x25FA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FA78u;
    // 0x25fa7c: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CE970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CE970u, 0x25FA78u, 0x25FA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FA80u;
label_25fa80:
    // 0x25fa80: 0x1600005b  bnez        $s0, . + 4 + (0x5B << 2)
    ctx->pc = 0x25FA80u;
    {
        const bool branch_taken_0x25fa80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x25fa80) {
            ctx->pc = 0x25FBF0u;
            goto label_25fbf0;
        }
    }
    ctx->pc = 0x25FA88u;
label_25fa88:
    // 0x25fa88: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25fa88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25fa8c: 0x8046122c  lb          $a2, 0x122C($v0)
    ctx->pc = 0x25fa8cu;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x39122Cu));
    // 0x25fa90: 0x50c00069  beql        $a2, $zero, . + 4 + (0x69 << 2)
    ctx->pc = 0x25FA90u;
    {
        const bool branch_taken_0x25fa90 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x25fa90) {
            ctx->pc = 0x25FA94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25FA90u;
            // 0x25fa94: 0x3c02006c  lui         $v0, 0x6C (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)108 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25FC38u;
            goto label_25fc38;
        }
    }
    ctx->pc = 0x25FA98u;
    // 0x25fa98: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x25fa98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x25fa9c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x25fa9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x25faa0: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x25FAA0u;
    SET_GPR_U32(ctx, 31, 0x25FAA8u);
    ctx->pc = 0x25FAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FAA0u;
    // 0x25faa4: 0x24a5a790  addiu       $a1, $a1, -0x5870 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x25FAA0u, 0x25FAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FAA8u;
label_25faa8:
    // 0x25faa8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25faa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25faac: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x25faacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x25fab0: 0x8c421270  lw          $v0, 0x1270($v0)
    ctx->pc = 0x25fab0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x25fab4: 0xc30f084  jal         func_C3C210
    ctx->pc = 0x25FAB4u;
    SET_GPR_U32(ctx, 31, 0x25FABCu);
    ctx->pc = 0x25FAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FAB4u;
    // 0x25fab8: 0x244400b8  addiu       $a0, $v0, 0xB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 184));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC3C210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC3C210u, 0x25FAB4u, 0x25FABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FABCu;
label_25fabc:
    // 0x25fabc: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25fabcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25fac0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25fac0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25fac4: 0x8c631270  lw          $v1, 0x1270($v1)
    ctx->pc = 0x25fac4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x391270u));
    // 0x25fac8: 0x8c64006c  lw          $a0, 0x6C($v1)
    ctx->pc = 0x25fac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
    // 0x25facc: 0xc073878  jal         func_1CE1E0
    ctx->pc = 0x25FACCu;
    SET_GPR_U32(ctx, 31, 0x25FAD4u);
    ctx->pc = 0x25FAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FACCu;
    // 0x25fad0: 0x8045122c  lb          $a1, 0x122C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4652)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1E0u, 0x25FACCu, 0x25FAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FAD4u;
label_25fad4:
    // 0x25fad4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25fad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25fad8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x25fad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x25fadc: 0x8050122b  lb          $s0, 0x122B($v0)
    ctx->pc = 0x25fadcu;
    SET_GPR_S32(ctx, 16, (int8_t)FAST_READ8(0x39122Bu));
    // 0x25fae0: 0x5203005c  beql        $s0, $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x25FAE0u;
    {
        const bool branch_taken_0x25fae0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x25fae0) {
            ctx->pc = 0x25FAE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25FAE0u;
            // 0x25fae4: 0x3c02000e  lui         $v0, 0xE (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25FC54u;
            goto label_25fc54;
        }
    }
    ctx->pc = 0x25FAE8u;
    // 0x25fae8: 0x3c02006c  lui         $v0, 0x6C
    ctx->pc = 0x25fae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)108 << 16));
    // 0x25faec: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x25FAECu;
    SET_GPR_U32(ctx, 31, 0x25FAF4u);
    ctx->pc = 0x25FAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FAECu;
    // 0x25faf0: 0x34440067  ori         $a0, $v0, 0x67 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)103);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x25FAECu, 0x25FAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FAF4u;
label_25faf4:
    // 0x25faf4: 0x26060001  addiu       $a2, $s0, 0x1
    ctx->pc = 0x25faf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x25faf8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x25faf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fafc: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x25FAFCu;
    SET_GPR_U32(ctx, 31, 0x25FB04u);
    ctx->pc = 0x25FB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FAFCu;
    // 0x25fb00: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x25FAFCu, 0x25FB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FB04u;
label_25fb04:
    // 0x25fb04: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25fb04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25fb08: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x25fb08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x25fb0c: 0x8042122a  lb          $v0, 0x122A($v0)
    ctx->pc = 0x25fb0cu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x39122Au));
    // 0x25fb10: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x25FB10u;
    {
        const bool branch_taken_0x25fb10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x25fb10) {
            ctx->pc = 0x25FB28u;
            goto label_25fb28;
        }
    }
    ctx->pc = 0x25FB18u;
    // 0x25fb18: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x25fb18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x25fb1c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x25fb1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x25fb20: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x25FB20u;
    SET_GPR_U32(ctx, 31, 0x25FB28u);
    ctx->pc = 0x25FB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FB20u;
    // 0x25fb24: 0x24a5a798  addiu       $a1, $a1, -0x5868 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x25FB20u, 0x25FB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FB28u;
label_25fb28:
    // 0x25fb28: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25fb28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25fb2c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x25fb2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x25fb30: 0x8c421270  lw          $v0, 0x1270($v0)
    ctx->pc = 0x25fb30u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x25fb34: 0xc30f084  jal         func_C3C210
    ctx->pc = 0x25FB34u;
    SET_GPR_U32(ctx, 31, 0x25FB3Cu);
    ctx->pc = 0x25FB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FB34u;
    // 0x25fb38: 0x244400a8  addiu       $a0, $v0, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC3C210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC3C210u, 0x25FB34u, 0x25FB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FB3Cu;
label_25fb3c:
    // 0x25fb3c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x25fb3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fb40: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x25fb40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25fb44:
    // 0x25fb44: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25fb44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25fb48: 0x8c421270  lw          $v0, 0x1270($v0)
    ctx->pc = 0x25fb48u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x25fb4c: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x25fb4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x25fb50: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x25fb50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x25fb54: 0x84830094  lh          $v1, 0x94($a0)
    ctx->pc = 0x25fb54u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 148)));
    // 0x25fb58: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x25FB58u;
    {
        const bool branch_taken_0x25fb58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x25fb58) {
            ctx->pc = 0x25FB5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25FB58u;
            // 0x25fb5c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25FB64u;
            goto label_25fb64;
        }
    }
    ctx->pc = 0x25FB60u;
    // 0x25fb60: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x25fb60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_25fb64:
    // 0x25fb64: 0xc30efb0  jal         func_C3BEC0
    ctx->pc = 0x25FB64u;
    SET_GPR_U32(ctx, 31, 0x25FB6Cu);
    ctx->pc = 0x25FB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FB64u;
    // 0x25fb68: 0x24840090  addiu       $a0, $a0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC3BEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC3BEC0u, 0x25FB64u, 0x25FB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FB6Cu;
label_25fb6c:
    // 0x25fb6c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x25fb6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x25fb70: 0x2a210004  slti        $at, $s1, 0x4
    ctx->pc = 0x25fb70u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x25fb74: 0x1420fff3  bnez        $at, . + 4 + (-0xD << 2)
    ctx->pc = 0x25FB74u;
    {
        const bool branch_taken_0x25fb74 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x25FB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FB74u;
        // 0x25fb78: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fb74) {
            ctx->pc = 0x25FB44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25fb44;
        }
    }
    ctx->pc = 0x25FB7Cu;
    // 0x25fb7c: 0xc0981bc  jal         func_2606F0
    ctx->pc = 0x25FB7Cu;
    SET_GPR_U32(ctx, 31, 0x25FB84u);
    ctx->pc = 0x2606F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2606F0u, 0x25FB7Cu, 0x25FB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FB84u;
label_25fb84:
    // 0x25fb84: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x25FB84u;
    {
        const bool branch_taken_0x25fb84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25fb84) {
            ctx->pc = 0x25FC70u;
            goto label_25fc70;
        }
    }
    ctx->pc = 0x25FB8Cu;
    // 0x25fb8c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25fb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25fb90: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x25fb90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x25fb94: 0x8063122a  lb          $v1, 0x122A($v1)
    ctx->pc = 0x25fb94u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x39122Au));
    // 0x25fb98: 0x10640035  beq         $v1, $a0, . + 4 + (0x35 << 2)
    ctx->pc = 0x25FB98u;
    {
        const bool branch_taken_0x25fb98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x25fb98) {
            ctx->pc = 0x25FC70u;
            goto label_25fc70;
        }
    }
    ctx->pc = 0x25FBA0u;
    // 0x25fba0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25fba0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25fba4: 0x8c631270  lw          $v1, 0x1270($v1)
    ctx->pc = 0x25fba4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x391270u));
    // 0x25fba8: 0x806300c0  lb          $v1, 0xC0($v1)
    ctx->pc = 0x25fba8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 192)));
    // 0x25fbac: 0x14600030  bnez        $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x25FBACu;
    {
        const bool branch_taken_0x25fbac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x25fbac) {
            ctx->pc = 0x25FC70u;
            goto label_25fc70;
        }
    }
    ctx->pc = 0x25FBB4u;
label_25fbb4:
    // 0x25fbb4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25fbb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25fbb8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x25fbb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25fbbc: 0x8c631270  lw          $v1, 0x1270($v1)
    ctx->pc = 0x25fbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x391270u));
    // 0x25fbc0: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x25FBC0u;
    {
        const bool branch_taken_0x25fbc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FBC0u;
        // 0x25fbc4: 0xa06400c4  sb          $a0, 0xC4($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 196), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fbc0) {
            ctx->pc = 0x25FCA0u;
            goto label_25fca0;
        }
    }
    ctx->pc = 0x25FBC8u;
label_25fbc8:
    // 0x25fbc8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25fbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25fbcc: 0x2442dd00  addiu       $v0, $v0, -0x2300
    ctx->pc = 0x25fbccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958336));
    // 0x25fbd0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x25fbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x25fbd4: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x25FBD4u;
    SET_GPR_U32(ctx, 31, 0x25FBDCu);
    ctx->pc = 0x25FBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FBD4u;
    // 0x25fbd8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x25FBD4u, 0x25FBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FBDCu;
label_25fbdc:
    // 0x25fbdc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x25fbdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fbe0: 0xc070482  jal         func_1C1208
    ctx->pc = 0x25FBE0u;
    SET_GPR_U32(ctx, 31, 0x25FBE8u);
    ctx->pc = 0x25FBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FBE0u;
    // 0x25fbe4: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x25FBE0u, 0x25FBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FBE8u;
label_25fbe8:
    // 0x25fbe8: 0x1000ff7e  b           . + 4 + (-0x82 << 2)
    ctx->pc = 0x25FBE8u;
    {
        const bool branch_taken_0x25fbe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25fbe8) {
            ctx->pc = 0x25F9E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25f9e4;
        }
    }
    ctx->pc = 0x25FBF0u;
label_25fbf0:
    // 0x25fbf0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25fbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25fbf4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25fbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25fbf8: 0x8c631270  lw          $v1, 0x1270($v1)
    ctx->pc = 0x25fbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x391270u));
    // 0x25fbfc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25fbfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fc00: 0x8042122c  lb          $v0, 0x122C($v0)
    ctx->pc = 0x25fc00u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x39122Cu));
    // 0x25fc04: 0x8c640084  lw          $a0, 0x84($v1)
    ctx->pc = 0x25fc04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
    // 0x25fc08: 0xc0b3a24  jal         func_2CE890
    ctx->pc = 0x25FC08u;
    SET_GPR_U32(ctx, 31, 0x25FC10u);
    ctx->pc = 0x25FC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FC08u;
    // 0x25fc0c: 0x2302a  slt         $a2, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CE890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CE890u, 0x25FC08u, 0x25FC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FC10u;
label_25fc10:
    // 0x25fc10: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25fc10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25fc14: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25fc14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25fc18: 0x8c631270  lw          $v1, 0x1270($v1)
    ctx->pc = 0x25fc18u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x391270u));
    // 0x25fc1c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x25fc1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25fc20: 0x8042122c  lb          $v0, 0x122C($v0)
    ctx->pc = 0x25fc20u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x39122Cu));
    // 0x25fc24: 0x8c640084  lw          $a0, 0x84($v1)
    ctx->pc = 0x25fc24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
    // 0x25fc28: 0xc0b3a24  jal         func_2CE890
    ctx->pc = 0x25FC28u;
    SET_GPR_U32(ctx, 31, 0x25FC30u);
    ctx->pc = 0x25FC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FC28u;
    // 0x25fc2c: 0x28460009  slti        $a2, $v0, 0x9 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CE890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CE890u, 0x25FC28u, 0x25FC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FC30u;
label_25fc30:
    // 0x25fc30: 0x1000ff95  b           . + 4 + (-0x6B << 2)
    ctx->pc = 0x25FC30u;
    {
        const bool branch_taken_0x25fc30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25fc30) {
            ctx->pc = 0x25FA88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25fa88;
        }
    }
    ctx->pc = 0x25FC38u;
label_25fc38:
    // 0x25fc38: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x25FC38u;
    SET_GPR_U32(ctx, 31, 0x25FC40u);
    ctx->pc = 0x25FC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FC38u;
    // 0x25fc3c: 0x34440038  ori         $a0, $v0, 0x38 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)56);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x25FC38u, 0x25FC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FC40u;
label_25fc40:
    // 0x25fc40: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x25fc40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fc44: 0xc070482  jal         func_1C1208
    ctx->pc = 0x25FC44u;
    SET_GPR_U32(ctx, 31, 0x25FC4Cu);
    ctx->pc = 0x25FC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FC44u;
    // 0x25fc48: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x25FC44u, 0x25FC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FC4Cu;
label_25fc4c:
    // 0x25fc4c: 0x1000ff96  b           . + 4 + (-0x6A << 2)
    ctx->pc = 0x25FC4Cu;
    {
        const bool branch_taken_0x25fc4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25fc4c) {
            ctx->pc = 0x25FAA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25faa8;
        }
    }
    ctx->pc = 0x25FC54u;
label_25fc54:
    // 0x25fc54: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x25FC54u;
    SET_GPR_U32(ctx, 31, 0x25FC5Cu);
    ctx->pc = 0x25FC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FC54u;
    // 0x25fc58: 0x34440017  ori         $a0, $v0, 0x17 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)23);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x25FC54u, 0x25FC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FC5Cu;
label_25fc5c:
    // 0x25fc5c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x25fc5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fc60: 0xc070482  jal         func_1C1208
    ctx->pc = 0x25FC60u;
    SET_GPR_U32(ctx, 31, 0x25FC68u);
    ctx->pc = 0x25FC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FC60u;
    // 0x25fc64: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x25FC60u, 0x25FC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FC68u;
label_25fc68:
    // 0x25fc68: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x25FC68u;
    {
        const bool branch_taken_0x25fc68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25fc68) {
            ctx->pc = 0x25FB04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25fb04;
        }
    }
    ctx->pc = 0x25FC70u;
label_25fc70:
    // 0x25fc70: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25fc70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25fc74: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x25fc74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25fc78: 0x8c421270  lw          $v0, 0x1270($v0)
    ctx->pc = 0x25fc78u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x25fc7c: 0xc30efb0  jal         func_C3BEC0
    ctx->pc = 0x25FC7Cu;
    SET_GPR_U32(ctx, 31, 0x25FC84u);
    ctx->pc = 0x25FC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FC7Cu;
    // 0x25fc80: 0x24440098  addiu       $a0, $v0, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC3BEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC3BEC0u, 0x25FC7Cu, 0x25FC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FC84u;
label_25fc84:
    // 0x25fc84: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25fc84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25fc88: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x25fc88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25fc8c: 0x8c421270  lw          $v0, 0x1270($v0)
    ctx->pc = 0x25fc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x25fc90: 0xc30efb0  jal         func_C3BEC0
    ctx->pc = 0x25FC90u;
    SET_GPR_U32(ctx, 31, 0x25FC98u);
    ctx->pc = 0x25FC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FC90u;
    // 0x25fc94: 0x244400a8  addiu       $a0, $v0, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC3BEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC3BEC0u, 0x25FC90u, 0x25FC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FC98u;
label_25fc98:
    // 0x25fc98: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x25FC98u;
    {
        const bool branch_taken_0x25fc98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25fc98) {
            ctx->pc = 0x25FBB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25fbb4;
        }
    }
    ctx->pc = 0x25FCA0u;
label_25fca0:
    // 0x25fca0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x25fca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25fca4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25fca4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25fca8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25fca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25fcac: 0x3e00008  jr          $ra
    ctx->pc = 0x25FCACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25FCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FCACu;
        // 0x25fcb0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FCACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25FCB4u;
    // 0x25fcb4: 0x0  nop
    ctx->pc = 0x25fcb4u;
    // NOP
    // 0x25fcb8: 0x0  nop
    ctx->pc = 0x25fcb8u;
    // NOP
    // 0x25fcbc: 0x0  nop
    ctx->pc = 0x25fcbcu;
    // NOP
    // 0x25fcc0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x25fcc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x25fcc4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25fcc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25fcc8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x25fcc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x25fccc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x25fcccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x25fcd0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x25fcd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x25fcd4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x25fcd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x25fcd8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25fcd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25fcdc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x25fcdcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x25fce0: 0xc06ded8  jal         func_1B7B60
    ctx->pc = 0x25FCE0u;
    SET_GPR_U32(ctx, 31, 0x25FCE8u);
    ctx->pc = 0x25FCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FCE0u;
    // 0x25fce4: 0xa04417b6  sb          $a0, 0x17B6($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 6070), (uint8_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7B60u, 0x25FCE0u, 0x25FCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FCE8u;
label_25fce8:
    // 0x25fce8: 0xc233dac  jal         func_8CF6B0
    ctx->pc = 0x25FCE8u;
    SET_GPR_U32(ctx, 31, 0x25FCF0u);
    ctx->pc = 0x25FCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FCE8u;
    // 0x25fcec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CF6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CF6B0u, 0x25FCE8u, 0x25FCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FCF0u;
label_25fcf0:
    // 0x25fcf0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x25fcf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25fcf4: 0xc053d10  jal         func_14F440
    ctx->pc = 0x25FCF4u;
    SET_GPR_U32(ctx, 31, 0x25FCFCu);
    ctx->pc = 0x25FCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FCF4u;
    // 0x25fcf8: 0x240500d0  addiu       $a1, $zero, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x25FCF4u, 0x25FCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FCFCu;
label_25fcfc:
    // 0x25fcfc: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25fcfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25fd00: 0x3c048402  lui         $a0, 0x8402
    ctx->pc = 0x25fd00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)33794 << 16));
    // 0x25fd04: 0xac621270  sw          $v0, 0x1270($v1)
    ctx->pc = 0x25fd04u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4720), GPR_U32(ctx, 2));
    // 0x25fd08: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x25FD08u;
    SET_GPR_U32(ctx, 31, 0x25FD10u);
    ctx->pc = 0x25FD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FD08u;
    // 0x25fd0c: 0x34848400  ori         $a0, $a0, 0x8400 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)33792);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x25FD08u, 0x25FD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FD10u;
label_25fd10:
    // 0x25fd10: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x25fd10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25fd14: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25fd14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25fd18: 0x806417b6  lb          $a0, 0x17B6($v1)
    ctx->pc = 0x25fd18u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x5717B6u));
    // 0x25fd1c: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x25fd1cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x25fd20: 0x8c451270  lw          $a1, 0x1270($v0)
    ctx->pc = 0x25fd20u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x391270u));
    // 0x25fd24: 0x24c6dce0  addiu       $a2, $a2, -0x2320
    ctx->pc = 0x25fd24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958304));
    // 0x25fd28: 0xc09839c  jal         func_260E70
    ctx->pc = 0x25FD28u;
    SET_GPR_U32(ctx, 31, 0x25FD30u);
    ctx->pc = 0x25FD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FD28u;
    // 0x25fd2c: 0x24070008  addiu       $a3, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260E70u, 0x25FD28u, 0x25FD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FD30u;
label_25fd30:
    // 0x25fd30: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25fd30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25fd34: 0x3c080090  lui         $t0, 0x90
    ctx->pc = 0x25fd34u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)144 << 16));
    // 0x25fd38: 0x8c431270  lw          $v1, 0x1270($v0)
    ctx->pc = 0x25fd38u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x391270u));
    // 0x25fd3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x25fd3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fd40: 0x250821a0  addiu       $t0, $t0, 0x21A0
    ctx->pc = 0x25fd40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8608));
    // 0x25fd44: 0x2409000f  addiu       $t1, $zero, 0xF
    ctx->pc = 0x25fd44u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x25fd48: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25fd48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25fd4c: 0x24640064  addiu       $a0, $v1, 0x64
    ctx->pc = 0x25fd4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
    // 0x25fd50: 0x8c47123c  lw          $a3, 0x123C($v0)
    ctx->pc = 0x25fd50u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x39123Cu));
    // 0x25fd54: 0xc30f1b8  jal         func_C3C6E0
    ctx->pc = 0x25FD54u;
    SET_GPR_U32(ctx, 31, 0x25FD5Cu);
    ctx->pc = 0x25FD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FD54u;
    // 0x25fd58: 0x24650090  addiu       $a1, $v1, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC3C6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC3C6E0u, 0x25FD54u, 0x25FD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FD5Cu;
label_25fd5c:
    // 0x25fd5c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x25fd5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x25fd60: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x25fd60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25fd64: 0xc233d90  jal         func_8CF640
    ctx->pc = 0x25FD64u;
    SET_GPR_U32(ctx, 31, 0x25FD6Cu);
    ctx->pc = 0x25FD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FD64u;
    // 0x25fd68: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CF640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CF640u, 0x25FD64u, 0x25FD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FD6Cu;
label_25fd6c:
    // 0x25fd6c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25fd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25fd70: 0x8c421270  lw          $v0, 0x1270($v0)
    ctx->pc = 0x25fd70u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x25fd74: 0x8c440088  lw          $a0, 0x88($v0)
    ctx->pc = 0x25fd74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
    // 0x25fd78: 0xc0b24ec  jal         func_2C93B0
    ctx->pc = 0x25FD78u;
    SET_GPR_U32(ctx, 31, 0x25FD80u);
    ctx->pc = 0x25FD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FD78u;
    // 0x25fd7c: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C93B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C93B0u, 0x25FD78u, 0x25FD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FD80u;
label_25fd80:
    // 0x25fd80: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x25fd80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x25fd84: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x25fd84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x25fd88: 0x2484f440  addiu       $a0, $a0, -0xBC0
    ctx->pc = 0x25fd88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964288));
    // 0x25fd8c: 0x24a5f3d0  addiu       $a1, $a1, -0xC30
    ctx->pc = 0x25fd8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964176));
    // 0x25fd90: 0xc098354  jal         func_260D50
    ctx->pc = 0x25FD90u;
    SET_GPR_U32(ctx, 31, 0x25FD98u);
    ctx->pc = 0x25FD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FD90u;
    // 0x25fd94: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260D50u, 0x25FD90u, 0x25FD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FD98u;
label_25fd98:
    // 0x25fd98: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25fd98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25fd9c: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x25fd9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x25fda0: 0x8c661270  lw          $a2, 0x1270($v1)
    ctx->pc = 0x25fda0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x391270u));
    // 0x25fda4: 0xacc200c8  sw          $v0, 0xC8($a2)
    ctx->pc = 0x25fda4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 200), GPR_U32(ctx, 2));
    // 0x25fda8: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x25fda8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x25fdac: 0x8c821270  lw          $v0, 0x1270($a0)
    ctx->pc = 0x25fdacu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x25fdb0: 0x946621a6  lhu         $a2, 0x21A6($v1)
    ctx->pc = 0x25fdb0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x9021A6u));
    // 0x25fdb4: 0x8c44006c  lw          $a0, 0x6C($v0)
    ctx->pc = 0x25fdb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x25fdb8: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x25FDB8u;
    SET_GPR_U32(ctx, 31, 0x25FDC0u);
    ctx->pc = 0x25FDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FDB8u;
    // 0x25fdbc: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x25FDB8u, 0x25FDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FDC0u;
label_25fdc0:
    // 0x25fdc0: 0xc7a00088  lwc1        $f0, 0x88($sp)
    ctx->pc = 0x25fdc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x25fdc4: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x25fdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x25fdc8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x25fdc8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x25fdcc: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x25fdccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x25fdd0: 0xc7a10080  lwc1        $f1, 0x80($sp)
    ctx->pc = 0x25fdd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x25fdd4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25fdd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25fdd8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25fdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25fddc: 0x8c451270  lw          $a1, 0x1270($v0)
    ctx->pc = 0x25fddcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x391270u));
    // 0x25fde0: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x25fde0u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x25fde4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x25fde4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x25fde8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x25fde8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x25fdec: 0xe4a00030  swc1        $f0, 0x30($a1)
    ctx->pc = 0x25fdecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 48), bits); }
    // 0x25fdf0: 0xc7a0008c  lwc1        $f0, 0x8C($sp)
    ctx->pc = 0x25fdf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x25fdf4: 0x8c841270  lw          $a0, 0x1270($a0)
    ctx->pc = 0x25fdf4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x391270u));
    // 0x25fdf8: 0xc7a10084  lwc1        $f1, 0x84($sp)
    ctx->pc = 0x25fdf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x25fdfc: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x25fdfcu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x25fe00: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x25fe00u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x25fe04: 0xe4800034  swc1        $f0, 0x34($a0)
    ctx->pc = 0x25fe04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 52), bits); }
    // 0x25fe08: 0x8c631270  lw          $v1, 0x1270($v1)
    ctx->pc = 0x25fe08u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x391270u));
    // 0x25fe0c: 0x8c64006c  lw          $a0, 0x6C($v1)
    ctx->pc = 0x25fe0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
    // 0x25fe10: 0xc073780  jal         func_1CDE00
    ctx->pc = 0x25FE10u;
    SET_GPR_U32(ctx, 31, 0x25FE18u);
    ctx->pc = 0x25FE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FE10u;
    // 0x25fe14: 0x944521a6  lhu         $a1, 0x21A6($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8614)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE00u, 0x25FE10u, 0x25FE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FE18u;
label_25fe18:
    // 0x25fe18: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25fe18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25fe1c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25fe1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25fe20: 0x8c631270  lw          $v1, 0x1270($v1)
    ctx->pc = 0x25fe20u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x391270u));
    // 0x25fe24: 0xe4600038  swc1        $f0, 0x38($v1)
    ctx->pc = 0x25fe24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 56), bits); }
    // 0x25fe28: 0x8c421270  lw          $v0, 0x1270($v0)
    ctx->pc = 0x25fe28u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x25fe2c: 0xc0791b4  jal         func_1E46D0
    ctx->pc = 0x25FE2Cu;
    SET_GPR_U32(ctx, 31, 0x25FE34u);
    ctx->pc = 0x25FE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FE2Cu;
    // 0x25fe30: 0xac40003c  sw          $zero, 0x3C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E46D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E46D0u, 0x25FE2Cu, 0x25FE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FE34u;
label_25fe34:
    // 0x25fe34: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x25fe34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x25fe38: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25fe38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25fe3c: 0x8c841270  lw          $a0, 0x1270($a0)
    ctx->pc = 0x25fe3cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x391270u));
    // 0x25fe40: 0xac820040  sw          $v0, 0x40($a0)
    ctx->pc = 0x25fe40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 2));
    // 0x25fe44: 0x8c621270  lw          $v0, 0x1270($v1)
    ctx->pc = 0x25fe44u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x25fe48: 0x8c440040  lw          $a0, 0x40($v0)
    ctx->pc = 0x25fe48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x25fe4c: 0xc078f90  jal         func_1E3E40
    ctx->pc = 0x25FE4Cu;
    SET_GPR_U32(ctx, 31, 0x25FE54u);
    ctx->pc = 0x25FE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FE4Cu;
    // 0x25fe50: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E40u, 0x25FE4Cu, 0x25FE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FE54u;
label_25fe54:
    // 0x25fe54: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25fe54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25fe58: 0x8c421270  lw          $v0, 0x1270($v0)
    ctx->pc = 0x25fe58u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x25fe5c: 0x8c440040  lw          $a0, 0x40($v0)
    ctx->pc = 0x25fe5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x25fe60: 0xc07900c  jal         func_1E4030
    ctx->pc = 0x25FE60u;
    SET_GPR_U32(ctx, 31, 0x25FE68u);
    ctx->pc = 0x25FE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FE60u;
    // 0x25fe64: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4030u, 0x25FE60u, 0x25FE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FE68u;
label_25fe68:
    // 0x25fe68: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25fe68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25fe6c: 0x8c421270  lw          $v0, 0x1270($v0)
    ctx->pc = 0x25fe6cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x25fe70: 0x8c520040  lw          $s2, 0x40($v0)
    ctx->pc = 0x25fe70u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x25fe74: 0x12400018  beqz        $s2, . + 4 + (0x18 << 2)
    ctx->pc = 0x25FE74u;
    {
        const bool branch_taken_0x25fe74 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FE74u;
        // 0x25fe78: 0x24510044  addiu       $s1, $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fe74) {
            ctx->pc = 0x25FED8u;
            goto label_25fed8;
        }
    }
    ctx->pc = 0x25FE7Cu;
    // 0x25fe7c: 0x12200016  beqz        $s1, . + 4 + (0x16 << 2)
    ctx->pc = 0x25FE7Cu;
    {
        const bool branch_taken_0x25fe7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x25fe7c) {
            ctx->pc = 0x25FED8u;
            goto label_25fed8;
        }
    }
    ctx->pc = 0x25FE84u;
    // 0x25fe84: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x25fe84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25fe88:
    // 0x25fe88: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x25FE88u;
    SET_GPR_U32(ctx, 31, 0x25FE90u);
    ctx->pc = 0x25FE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FE88u;
    // 0x25fe8c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x25FE88u, 0x25FE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FE90u;
label_25fe90:
    // 0x25fe90: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x25fe90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x25fe94: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x25fe94u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x25fe98: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x25fe98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x25fe9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25fe9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fea0: 0xc079760  jal         func_1E5D80
    ctx->pc = 0x25FEA0u;
    SET_GPR_U32(ctx, 31, 0x25FEA8u);
    ctx->pc = 0x25FEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FEA0u;
    // 0x25fea4: 0x24c6d190  addiu       $a2, $a2, -0x2E70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5D80u, 0x25FEA0u, 0x25FEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FEA8u;
label_25fea8:
    // 0x25fea8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x25fea8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x25feac: 0xc079510  jal         func_1E5440
    ctx->pc = 0x25FEACu;
    SET_GPR_U32(ctx, 31, 0x25FEB4u);
    ctx->pc = 0x25FEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FEACu;
    // 0x25feb0: 0x27858130  addiu       $a1, $gp, -0x7ED0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5440u, 0x25FEACu, 0x25FEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FEB4u;
label_25feb4:
    // 0x25feb4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x25feb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x25feb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25feb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25febc: 0xc0795c0  jal         func_1E5700
    ctx->pc = 0x25FEBCu;
    SET_GPR_U32(ctx, 31, 0x25FEC4u);
    ctx->pc = 0x25FEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FEBCu;
    // 0x25fec0: 0x2786812c  addiu       $a2, $gp, -0x7ED4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934828));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5700u, 0x25FEBCu, 0x25FEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FEC4u;
label_25fec4:
    // 0x25fec4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x25fec4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x25fec8: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x25fec8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x25fecc: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x25FECCu;
    {
        const bool branch_taken_0x25fecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25FED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FECCu;
        // 0x25fed0: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fecc) {
            ctx->pc = 0x25FE88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25fe88;
        }
    }
    ctx->pc = 0x25FED4u;
    // 0x25fed4: 0x0  nop
    ctx->pc = 0x25fed4u;
    // NOP
label_25fed8:
    // 0x25fed8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25fed8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25fedc: 0x8c531270  lw          $s3, 0x1270($v0)
    ctx->pc = 0x25fedcu;
    SET_GPR_S32(ctx, 19, (int32_t)FAST_READ32(0x391270u));
    // 0x25fee0: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x25fee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x25fee4: 0x8e720040  lw          $s2, 0x40($s3)
    ctx->pc = 0x25fee4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x25fee8: 0x8c447290  lw          $a0, 0x7290($v0)
    ctx->pc = 0x25fee8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3D7290u));
    // 0x25feec: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x25feecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x25fef0: 0x34430fdb  ori         $v1, $v0, 0xFDB
    ctx->pc = 0x25fef0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x25fef4: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x25fef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x25fef8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x25fef8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25fefc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x25fefcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x25ff00: 0x41200  sll         $v0, $a0, 8
    ctx->pc = 0x25ff00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x25ff04: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x25ff04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x25ff08: 0x0  nop
    ctx->pc = 0x25ff08u;
    // NOP
    // 0x25ff0c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x25ff0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x25ff10: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x25ff10u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x25ff14: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x25ff14u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x25ff18: 0x0  nop
    ctx->pc = 0x25ff18u;
    // NOP
    // 0x25ff1c: 0x0  nop
    ctx->pc = 0x25ff1cu;
    // NOP
    // 0x25ff20: 0xc047466  jal         func_11D198
    ctx->pc = 0x25FF20u;
    SET_GPR_U32(ctx, 31, 0x25FF28u);
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x25FF20u, 0x25FF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FF28u;
label_25ff28:
    // 0x25ff28: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25ff28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25ff2c: 0x3c036666  lui         $v1, 0x6666
    ctx->pc = 0x25ff2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26214 << 16));
    // 0x25ff30: 0x8044122c  lb          $a0, 0x122C($v0)
    ctx->pc = 0x25ff30u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x39122Cu));
    // 0x25ff34: 0x34626667  ori         $v0, $v1, 0x6667
    ctx->pc = 0x25ff34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26215);
    // 0x25ff38: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x25ff38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x25ff3c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x25ff3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x25ff40: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x25ff40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x25ff44: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x25ff44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x25ff48: 0x31a40  sll         $v1, $v1, 9
    ctx->pc = 0x25ff48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 9));
    // 0x25ff4c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x25ff4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x25ff50: 0x337c2  srl         $a2, $v1, 31
    ctx->pc = 0x25ff50u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x25ff54: 0x0  nop
    ctx->pc = 0x25ff54u;
    // NOP
    // 0x25ff58: 0x1810  mfhi        $v1
    ctx->pc = 0x25ff58u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x25ff5c: 0x3c024680  lui         $v0, 0x4680
    ctx->pc = 0x25ff5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18048 << 16));
    // 0x25ff60: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x25ff60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x25ff64: 0x7a640030  lq          $a0, 0x30($s3)
    ctx->pc = 0x25ff64u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x25ff68: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x25ff68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x25ff6c: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x25ff6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x25ff70: 0x32883  sra         $a1, $v1, 2
    ctx->pc = 0x25ff70u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 2));
    // 0x25ff74: 0x8c437290  lw          $v1, 0x7290($v0)
    ctx->pc = 0x25ff74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29328)));
    // 0x25ff78: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x25ff78u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x25ff7c: 0x7fa40060  sq          $a0, 0x60($sp)
    ctx->pc = 0x25ff7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 4));
    // 0x25ff80: 0xa61021  addu        $v0, $a1, $a2
    ctx->pc = 0x25ff80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x25ff84: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x25ff84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x25ff88: 0x24451000  addiu       $a1, $v0, 0x1000
    ctx->pc = 0x25ff88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4096));
    // 0x25ff8c: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x25ff8cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x25ff90: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x25ff90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x25ff94: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x25ff94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x25ff98: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x25ff98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x25ff9c: 0x4600101d  msub.s      $f0, $f2, $f0
    ctx->pc = 0x25ff9cu;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[0]));
    // 0x25ffa0: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x25ffa0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x25ffa4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x25ffa4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x25ffa8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x25ffa8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x25ffac: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x25ffacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x25ffb0: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x25ffb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x25ffb4: 0x44110000  mfc1        $s1, $f0
    ctx->pc = 0x25ffb4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
    // 0x25ffb8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x25ffb8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x25ffbc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x25ffbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25ffc0: 0x0  nop
    ctx->pc = 0x25ffc0u;
    // NOP
    // 0x25ffc4: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x25ffc4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x25ffc8: 0x0  nop
    ctx->pc = 0x25ffc8u;
    // NOP
    // 0x25ffcc: 0x0  nop
    ctx->pc = 0x25ffccu;
    // NOP
    // 0x25ffd0: 0xc047466  jal         func_11D198
    ctx->pc = 0x25FFD0u;
    SET_GPR_U32(ctx, 31, 0x25FFD8u);
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x25FFD0u, 0x25FFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FFD8u;
label_25ffd8:
    // 0x25ffd8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25ffd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25ffdc: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x25ffdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x25ffe0: 0x8043122c  lb          $v1, 0x122C($v0)
    ctx->pc = 0x25ffe0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x39122Cu));
    // 0x25ffe4: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x25ffe4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x25ffe8: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x25ffe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x25ffec: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x25ffecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x25fff0: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x25fff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x25fff4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x25fff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x25fff8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x25fff8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x25fffc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x25fffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x260000: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x260000u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x260004: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x260004u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x260008: 0x327c2  srl         $a0, $v1, 31
    ctx->pc = 0x260008u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x26000c: 0x0  nop
    ctx->pc = 0x26000cu;
    // NOP
    // 0x260010: 0x1810  mfhi        $v1
    ctx->pc = 0x260010u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x260014: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x260014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x260018: 0xc7a20060  lwc1        $f2, 0x60($sp)
    ctx->pc = 0x260018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x26001c: 0x27b00064  addiu       $s0, $sp, 0x64
    ctx->pc = 0x26001cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x260020: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x260020u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x260024: 0x8c421270  lw          $v0, 0x1270($v0)
    ctx->pc = 0x260024u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x260028: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x260028u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
    // 0x26002c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x26002cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x260030: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x260030u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x260034: 0x0  nop
    ctx->pc = 0x260034u;
    // NOP
    // 0x260038: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x260038u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x26003c: 0x46801860  cvt.s.w     $f1, $f3
    ctx->pc = 0x26003cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x260040: 0x4600081c  madd.s      $f0, $f1, $f0
    ctx->pc = 0x260040u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[0]));
    // 0x260044: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x260044u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x260048: 0x8c440070  lw          $a0, 0x70($v0)
    ctx->pc = 0x260048u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x26004c: 0xc7ac0060  lwc1        $f12, 0x60($sp)
    ctx->pc = 0x26004cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x260050: 0xc30efc8  jal         func_C3BF20
    ctx->pc = 0x260050u;
    SET_GPR_U32(ctx, 31, 0x260058u);
    ctx->pc = 0x260054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260050u;
    // 0x260054: 0xc60d0000  lwc1        $f13, 0x0($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0xC3BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC3BF20u, 0x260050u, 0x260058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260058u;
label_260058:
    // 0x260058: 0x2622c000  addiu       $v0, $s1, -0x4000
    ctx->pc = 0x260058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294950912));
    // 0x26005c: 0x3c034700  lui         $v1, 0x4700
    ctx->pc = 0x26005cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18176 << 16));
    // 0x260060: 0x21023  negu        $v0, $v0
    ctx->pc = 0x260060u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x260064: 0xafa00094  sw          $zero, 0x94($sp)
    ctx->pc = 0x260064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 0));
    // 0x260068: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x260068u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26006c: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x26006cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x260070: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x260070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x260074: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x260074u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x260078: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x260078u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x26007c: 0x34440fdb  ori         $a0, $v0, 0xFDB
    ctx->pc = 0x26007cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x260080: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x260080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x260084: 0x8c421270  lw          $v0, 0x1270($v0)
    ctx->pc = 0x260084u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x260088: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x260088u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x26008c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26008cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x260090: 0x0  nop
    ctx->pc = 0x260090u;
    // NOP
    // 0x260094: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x260094u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x260098: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x260098u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x26009c: 0x0  nop
    ctx->pc = 0x26009cu;
    // NOP
    // 0x2600a0: 0xe7a00098  swc1        $f0, 0x98($sp)
    ctx->pc = 0x2600a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x2600a4: 0xc0736e0  jal         func_1CDB80
    ctx->pc = 0x2600A4u;
    SET_GPR_U32(ctx, 31, 0x2600ACu);
    ctx->pc = 0x2600A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2600A4u;
    // 0x2600a8: 0x8c440070  lw          $a0, 0x70($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDB80u, 0x2600A4u, 0x2600ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2600ACu;
label_2600ac:
    // 0x2600ac: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x2600acu;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2600b0: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x2600b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x2600b4: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x2600b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x2600b8: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x2600b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x2600bc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2600bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2600c0: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2600c0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2600c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2600c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2600c8: 0x0  nop
    ctx->pc = 0x2600c8u;
    // NOP
    // 0x2600cc: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x2600ccu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x2600d0: 0x46000d03  div.s       $f20, $f1, $f0
    ctx->pc = 0x2600d0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2600d4: 0x0  nop
    ctx->pc = 0x2600d4u;
    // NOP
    // 0x2600d8: 0x0  nop
    ctx->pc = 0x2600d8u;
    // NOP
    // 0x2600dc: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x2600DCu;
    SET_GPR_U32(ctx, 31, 0x2600E4u);
    ctx->pc = 0x2600E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2600DCu;
    // 0x2600e0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x2600DCu, 0x2600E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2600E4u;
label_2600e4:
    // 0x2600e4: 0xc7a20060  lwc1        $f2, 0x60($sp)
    ctx->pc = 0x2600e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2600e8: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x2600e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x2600ec: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2600ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2600f0: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2600f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2600f4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x2600f4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2600f8: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x2600f8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x2600fc: 0x4600181c  madd.s      $f0, $f3, $f0
    ctx->pc = 0x2600fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[0]));
    // 0x260100: 0xc047466  jal         func_11D198
    ctx->pc = 0x260100u;
    SET_GPR_U32(ctx, 31, 0x260108u);
    ctx->pc = 0x260104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260100u;
    // 0x260104: 0xe7a00060  swc1        $f0, 0x60($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x260100u, 0x260108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260108u;
label_260108:
    // 0x260108: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x260108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x26010c: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x26010cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x260110: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x260110u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x260114: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x260114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260118: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x260118u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x26011c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x26011cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x260120: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x260120u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x260124: 0x4600181d  msub.s      $f0, $f3, $f0
    ctx->pc = 0x260124u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[0]));
    // 0x260128: 0xc079014  jal         func_1E4050
    ctx->pc = 0x260128u;
    SET_GPR_U32(ctx, 31, 0x260130u);
    ctx->pc = 0x26012Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260128u;
    // 0x26012c: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4050u, 0x260128u, 0x260130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260130u;
label_260130:
    // 0x260130: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x260130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x260134: 0x26640044  addiu       $a0, $s3, 0x44
    ctx->pc = 0x260134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 68));
    // 0x260138: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x260138u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x26013c: 0x2625df00  addiu       $a1, $s1, -0x2100
    ctx->pc = 0x26013cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294958848));
    // 0x260140: 0x26262100  addiu       $a2, $s1, 0x2100
    ctx->pc = 0x260140u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8448));
    // 0x260144: 0xc097a8c  jal         func_25EA30
    ctx->pc = 0x260144u;
    SET_GPR_U32(ctx, 31, 0x26014Cu);
    ctx->pc = 0x260148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260144u;
    // 0x260148: 0x24070008  addiu       $a3, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25EA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25EA30u, 0x260144u, 0x26014Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26014Cu;
label_26014c:
    // 0x26014c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26014cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x260150: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x260150u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x260154: 0x90482143  lbu         $t0, 0x2143($v0)
    ctx->pc = 0x260154u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)FAST_READ8(0x572143u));
    // 0x260158: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x260158u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x26015c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26015cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x260160: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x260160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x260164: 0xa0a8122a  sb          $t0, 0x122A($a1)
    ctx->pc = 0x260164u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x39122Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x39122Au, _value); } while (0);
    // 0x260168: 0x8c472150  lw          $a3, 0x2150($v0)
    ctx->pc = 0x260168u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x572150u));
    // 0x26016c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26016cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x260170: 0xa087122b  sb          $a3, 0x122B($a0)
    ctx->pc = 0x260170u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x39122Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x39122Bu, _value); } while (0);
    // 0x260174: 0x90462144  lbu         $a2, 0x2144($v0)
    ctx->pc = 0x260174u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x572144u));
    // 0x260178: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x260178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x26017c: 0xa066122c  sb          $a2, 0x122C($v1)
    ctx->pc = 0x26017cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x39122Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x39122Cu, _value); } while (0);
    // 0x260180: 0x8c421270  lw          $v0, 0x1270($v0)
    ctx->pc = 0x260180u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x260184: 0xc0981bc  jal         func_2606F0
    ctx->pc = 0x260184u;
    SET_GPR_U32(ctx, 31, 0x26018Cu);
    ctx->pc = 0x260188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260184u;
    // 0x260188: 0xa04000c0  sb          $zero, 0xC0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 192), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2606F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2606F0u, 0x260184u, 0x26018Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26018Cu;
label_26018c:
    // 0x26018c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x26018cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x260190: 0x14430013  bne         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x260190u;
    {
        const bool branch_taken_0x260190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x260190) {
            ctx->pc = 0x2601E0u;
            goto label_2601e0;
        }
    }
    ctx->pc = 0x260198u;
    // 0x260198: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x260198u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x26019c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x26019cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2601a0: 0x8c421270  lw          $v0, 0x1270($v0)
    ctx->pc = 0x2601a0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x2601a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2601a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2601a8: 0x24842200  addiu       $a0, $a0, 0x2200
    ctx->pc = 0x2601a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8704));
    // 0x2601ac: 0xa04300c0  sb          $v1, 0xC0($v0)
    ctx->pc = 0x2601acu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 192), (uint8_t)GPR_U32(ctx, 3));
    // 0x2601b0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2601b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2601b4:
    // 0x2601b4: 0x90820010  lbu         $v0, 0x10($a0)
    ctx->pc = 0x2601b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2601b8: 0x50430005  beql        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2601B8u;
    {
        const bool branch_taken_0x2601b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2601b8) {
            ctx->pc = 0x2601BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2601B8u;
            // 0x2601bc: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2601D0u;
            goto label_2601d0;
        }
    }
    ctx->pc = 0x2601C0u;
    // 0x2601c0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2601c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2601c4: 0x8c421270  lw          $v0, 0x1270($v0)
    ctx->pc = 0x2601c4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x2601c8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2601C8u;
    {
        const bool branch_taken_0x2601c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2601CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2601C8u;
        // 0x2601cc: 0xa04000c0  sb          $zero, 0xC0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 192), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2601c8) {
            ctx->pc = 0x2601E0u;
            goto label_2601e0;
        }
    }
    ctx->pc = 0x2601D0u;
label_2601d0:
    // 0x2601d0: 0x28a20008  slti        $v0, $a1, 0x8
    ctx->pc = 0x2601d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2601d4: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2601D4u;
    {
        const bool branch_taken_0x2601d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2601D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2601D4u;
        // 0x2601d8: 0x24840028  addiu       $a0, $a0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2601d4) {
            ctx->pc = 0x2601B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2601b4;
        }
    }
    ctx->pc = 0x2601DCu;
    // 0x2601dc: 0x0  nop
    ctx->pc = 0x2601dcu;
    // NOP
label_2601e0:
    // 0x2601e0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2601e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2601e4: 0x8c421270  lw          $v0, 0x1270($v0)
    ctx->pc = 0x2601e4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x2601e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2601e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2601ec: 0xc097e1c  jal         func_25F870
    ctx->pc = 0x2601ECu;
    SET_GPR_U32(ctx, 31, 0x2601F4u);
    ctx->pc = 0x2601F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2601ECu;
    // 0x2601f0: 0xa04300c3  sb          $v1, 0xC3($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 195), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F870u;
    goto label_25f870;
    ctx->pc = 0x2601F4u;
label_2601f4:
    // 0x2601f4: 0xc097d10  jal         func_25F440
    ctx->pc = 0x2601F4u;
    SET_GPR_U32(ctx, 31, 0x2601FCu);
    ctx->pc = 0x2601F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2601F4u;
    // 0x2601f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F440u, 0x2601F4u, 0x2601FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2601FCu;
label_2601fc:
    // 0x2601fc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2601fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x260200: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x260200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x260204: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x260204u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x260208: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x260208u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26020c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x26020cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x260210: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x260210u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x260214: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x260214u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x260218: 0x3e00008  jr          $ra
    ctx->pc = 0x260218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26021Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260218u;
        // 0x26021c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260220u;
label_260220:
    // 0x260220: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x260220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x260224: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x260224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x260228: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x260228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x26022c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x26022cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x260230: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x260230u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260234: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x260234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x260238: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x260238u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26023c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x26023cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x260240: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x260240u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260244: 0x12400020  beqz        $s2, . + 4 + (0x20 << 2)
    ctx->pc = 0x260244u;
    {
        const bool branch_taken_0x260244 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x260248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260244u;
        // 0x260248: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260244) {
            ctx->pc = 0x2602C8u;
            goto label_2602c8;
        }
    }
    ctx->pc = 0x26024Cu;
    // 0x26024c: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x26024Cu;
    SET_GPR_U32(ctx, 31, 0x260254u);
    ctx->pc = 0x260250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26024Cu;
    // 0x260250: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x26024Cu, 0x260254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260254u;
label_260254:
    // 0x260254: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x260254u;
    {
        const bool branch_taken_0x260254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x260254) {
            ctx->pc = 0x2602D0u;
            goto label_2602d0;
        }
    }
    ctx->pc = 0x26025Cu;
    // 0x26025c: 0x1240001c  beqz        $s2, . + 4 + (0x1C << 2)
    ctx->pc = 0x26025Cu;
    {
        const bool branch_taken_0x26025c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x26025c) {
            ctx->pc = 0x2602D0u;
            goto label_2602d0;
        }
    }
    ctx->pc = 0x260264u;
    // 0x260264: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x260264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x260268: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x260268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26026c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26026cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260270: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x260270u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x260274: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x260274u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260278: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x260278u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x26027c: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x26027cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x260280: 0xc07a034  jal         func_1E80D0
    ctx->pc = 0x260280u;
    SET_GPR_U32(ctx, 31, 0x260288u);
    ctx->pc = 0x260284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260280u;
    // 0x260284: 0xe7a0005c  swc1        $f0, 0x5C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E80D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E80D0u, 0x260280u, 0x260288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260288u;
label_260288:
    // 0x260288: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x260288u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26028c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x26028cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x260290: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x260290u;
    SET_GPR_U32(ctx, 31, 0x260298u);
    ctx->pc = 0x260294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260290u;
    // 0x260294: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x260290u, 0x260298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260298u;
label_260298:
    // 0x260298: 0xc64c0008  lwc1        $f12, 0x8($s2)
    ctx->pc = 0x260298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x26029c: 0xc64d000c  lwc1        $f13, 0xC($s2)
    ctx->pc = 0x26029cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2602a0: 0xc079f40  jal         func_1E7D00
    ctx->pc = 0x2602A0u;
    SET_GPR_U32(ctx, 31, 0x2602A8u);
    ctx->pc = 0x2602A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2602A0u;
    // 0x2602a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7D00u, 0x2602A0u, 0x2602A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2602A8u;
label_2602a8:
    // 0x2602a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2602a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2602ac: 0xc079fc4  jal         func_1E7F10
    ctx->pc = 0x2602ACu;
    SET_GPR_U32(ctx, 31, 0x2602B4u);
    ctx->pc = 0x2602B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2602ACu;
    // 0x2602b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F10u, 0x2602ACu, 0x2602B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2602B4u;
label_2602b4:
    // 0x2602b4: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x2602b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x2602b8: 0xc075508  jal         func_1D5420
    ctx->pc = 0x2602B8u;
    SET_GPR_U32(ctx, 31, 0x2602C0u);
    ctx->pc = 0x2602BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2602B8u;
    // 0x2602bc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5420u, 0x2602B8u, 0x2602C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2602C0u;
label_2602c0:
    // 0x2602c0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2602C0u;
    {
        const bool branch_taken_0x2602c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2602C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2602C0u;
        // 0x2602c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2602c0) {
            ctx->pc = 0x2602D8u;
            goto label_2602d8;
        }
    }
    ctx->pc = 0x2602C8u;
label_2602c8:
    // 0x2602c8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2602C8u;
    {
        const bool branch_taken_0x2602c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2602CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2602C8u;
        // 0x2602cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2602c8) {
            ctx->pc = 0x2602D8u;
            goto label_2602d8;
        }
    }
    ctx->pc = 0x2602D0u;
label_2602d0:
    // 0x2602d0: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x2602D0u;
    {
        const bool branch_taken_0x2602d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2602D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2602D0u;
        // 0x2602d4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2602d0) {
            ctx->pc = 0x2602C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2602c0;
        }
    }
    ctx->pc = 0x2602D8u;
label_2602d8:
    // 0x2602d8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2602d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2602dc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2602dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2602e0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2602e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2602e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2602e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2602e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2602e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2602ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2602ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2602F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2602ECu;
        // 0x2602f0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2602ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2602F4u;
    // 0x2602f4: 0x0  nop
    ctx->pc = 0x2602f4u;
    // NOP
    // 0x2602f8: 0x0  nop
    ctx->pc = 0x2602f8u;
    // NOP
    // 0x2602fc: 0x0  nop
    ctx->pc = 0x2602fcu;
    // NOP
    // 0x260300: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x260300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x260304: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x260304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x260308: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x260308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x26030c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x26030cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x260310: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x260310u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260314: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x260314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x260318: 0x1100001a  beqz        $t0, . + 4 + (0x1A << 2)
    ctx->pc = 0x260318u;
    {
        const bool branch_taken_0x260318 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x26031Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260318u;
        // 0x26031c: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260318) {
            ctx->pc = 0x260384u;
            goto label_260384;
        }
    }
    ctx->pc = 0x260320u;
    // 0x260320: 0x12400018  beqz        $s2, . + 4 + (0x18 << 2)
    ctx->pc = 0x260320u;
    {
        const bool branch_taken_0x260320 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x260320) {
            ctx->pc = 0x260384u;
            goto label_260384;
        }
    }
    ctx->pc = 0x260328u;
    // 0x260328: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x260328u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26032c: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x26032cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260330: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x260330u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x260334: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x260334u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x260338: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x260338u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26033c: 0xc07a034  jal         func_1E80D0
    ctx->pc = 0x26033Cu;
    SET_GPR_U32(ctx, 31, 0x260344u);
    ctx->pc = 0x260340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26033Cu;
    // 0x260340: 0xe7a0004c  swc1        $f0, 0x4C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E80D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E80D0u, 0x26033Cu, 0x260344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260344u;
label_260344:
    // 0x260344: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x260344u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260348: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x260348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26034c: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x26034Cu;
    SET_GPR_U32(ctx, 31, 0x260354u);
    ctx->pc = 0x260350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26034Cu;
    // 0x260350: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x26034Cu, 0x260354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260354u;
label_260354:
    // 0x260354: 0xc64c0008  lwc1        $f12, 0x8($s2)
    ctx->pc = 0x260354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x260358: 0xc64d000c  lwc1        $f13, 0xC($s2)
    ctx->pc = 0x260358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x26035c: 0xc079f40  jal         func_1E7D00
    ctx->pc = 0x26035Cu;
    SET_GPR_U32(ctx, 31, 0x260364u);
    ctx->pc = 0x260360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26035Cu;
    // 0x260360: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7D00u, 0x26035Cu, 0x260364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260364u;
label_260364:
    // 0x260364: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x260364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260368: 0xc079fc4  jal         func_1E7F10
    ctx->pc = 0x260368u;
    SET_GPR_U32(ctx, 31, 0x260370u);
    ctx->pc = 0x26036Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260368u;
    // 0x26036c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F10u, 0x260368u, 0x260370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260370u;
label_260370:
    // 0x260370: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x260370u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x260374: 0xc075508  jal         func_1D5420
    ctx->pc = 0x260374u;
    SET_GPR_U32(ctx, 31, 0x26037Cu);
    ctx->pc = 0x260378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260374u;
    // 0x260378: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5420u, 0x260374u, 0x26037Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26037Cu;
label_26037c:
    // 0x26037c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x26037Cu;
    {
        const bool branch_taken_0x26037c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26037Cu;
        // 0x260380: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26037c) {
            ctx->pc = 0x260388u;
            goto label_260388;
        }
    }
    ctx->pc = 0x260384u;
label_260384:
    // 0x260384: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x260384u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_260388:
    // 0x260388: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x260388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26038c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x26038cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x260390: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x260390u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x260394: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x260394u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x260398: 0x3e00008  jr          $ra
    ctx->pc = 0x260398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26039Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260398u;
        // 0x26039c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2603A0u;
label_2603a0:
    // 0x2603a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2603a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2603a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2603a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2603a8: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x2603a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2603ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2603acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2603b0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2603b0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2603b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2603b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2603b8: 0xc07a8f8  jal         func_1EA3E0
    ctx->pc = 0x2603B8u;
    SET_GPR_U32(ctx, 31, 0x2603C0u);
    ctx->pc = 0x2603BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2603B8u;
    // 0x2603bc: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3E0u, 0x2603B8u, 0x2603C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2603C0u;
label_2603c0:
    // 0x2603c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2603c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2603c4: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x2603c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2603c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2603c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2603cc: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2603CCu;
    SET_GPR_U32(ctx, 31, 0x2603D4u);
    ctx->pc = 0x2603D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2603CCu;
    // 0x2603d0: 0xe7b40034  swc1        $f20, 0x34($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2603CCu, 0x2603D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2603D4u;
label_2603d4:
    // 0x2603d4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2603d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2603d8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2603d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2603dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2603dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2603e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2603E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2603E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2603E0u;
        // 0x2603e4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2603E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2603E8u;
    // 0x2603e8: 0x0  nop
    ctx->pc = 0x2603e8u;
    // NOP
    // 0x2603ec: 0x0  nop
    ctx->pc = 0x2603ecu;
    // NOP
    ctx->pc = 0x2603f0u;
}
