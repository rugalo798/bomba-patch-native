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

// Function: sub_00338100
// Address: 0x338100 - 0x338460
void sub_00338100_0x338100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00338100_0x338100");
#endif

    switch (ctx->pc) {
        case 0x338134u: goto label_338134;
        case 0x338144u: goto label_338144;
        case 0x338158u: goto label_338158;
        case 0x338168u: goto label_338168;
        case 0x338174u: goto label_338174;
        case 0x338184u: goto label_338184;
        case 0x338194u: goto label_338194;
        case 0x3381acu: goto label_3381ac;
        case 0x3381bcu: goto label_3381bc;
        case 0x3381d4u: goto label_3381d4;
        case 0x3381ecu: goto label_3381ec;
        case 0x338218u: goto label_338218;
        case 0x338230u: goto label_338230;
        case 0x33825cu: goto label_33825c;
        case 0x338274u: goto label_338274;
        case 0x33828cu: goto label_33828c;
        case 0x3382a4u: goto label_3382a4;
        case 0x3382bcu: goto label_3382bc;
        case 0x3382ccu: goto label_3382cc;
        case 0x3382e8u: goto label_3382e8;
        case 0x3382f8u: goto label_3382f8;
        case 0x338310u: goto label_338310;
        case 0x338324u: goto label_338324;
        case 0x338338u: goto label_338338;
        case 0x338348u: goto label_338348;
        case 0x338360u: goto label_338360;
        case 0x338378u: goto label_338378;
        case 0x338384u: goto label_338384;
        case 0x338394u: goto label_338394;
        case 0x3383a4u: goto label_3383a4;
        case 0x3383bcu: goto label_3383bc;
        case 0x3383d4u: goto label_3383d4;
        case 0x3383ecu: goto label_3383ec;
        case 0x3383f8u: goto label_3383f8;
        case 0x338408u: goto label_338408;
        case 0x338418u: goto label_338418;
        case 0x338428u: goto label_338428;
        case 0x338430u: goto label_338430;
        default: break;
    }

    ctx->pc = 0x338100u;

    // 0x338100: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x338100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x338104: 0x24050025  addiu       $a1, $zero, 0x25
    ctx->pc = 0x338104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x338108: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x338108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x33810c: 0x27a60078  addiu       $a2, $sp, 0x78
    ctx->pc = 0x33810cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x338110: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x338110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x338114: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x338114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x338118: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x338118u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33811c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33811cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x338120: 0x27b30060  addiu       $s3, $sp, 0x60
    ctx->pc = 0x338120u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x338124: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x338124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x338128: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x338128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33812c: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x33812Cu;
    SET_GPR_U32(ctx, 31, 0x338134u);
    ctx->pc = 0x338130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33812Cu;
    // 0x338130: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x33812Cu, 0x338134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338134u;
label_338134:
    // 0x338134: 0x9291002c  lbu         $s1, 0x2C($s4)
    ctx->pc = 0x338134u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 44)));
    // 0x338138: 0x8e920048  lw          $s2, 0x48($s4)
    ctx->pc = 0x338138u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 72)));
    // 0x33813c: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x33813Cu;
    SET_GPR_U32(ctx, 31, 0x338144u);
    ctx->pc = 0x338140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33813Cu;
    // 0x338140: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x33813Cu, 0x338144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338144u;
label_338144:
    // 0x338144: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x338144u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x338148: 0x27a4008f  addiu       $a0, $sp, 0x8F
    ctx->pc = 0x338148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 143));
    // 0x33814c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x33814cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x338150: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x338150u;
    SET_GPR_U32(ctx, 31, 0x338158u);
    ctx->pc = 0x338154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338150u;
    // 0x338154: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x338150u, 0x338158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338158u;
label_338158:
    // 0x338158: 0x27a40084  addiu       $a0, $sp, 0x84
    ctx->pc = 0x338158u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x33815c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x33815cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338160: 0xc0ce3ec  jal         func_338FB0
    ctx->pc = 0x338160u;
    SET_GPR_U32(ctx, 31, 0x338168u);
    ctx->pc = 0x338164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338160u;
    // 0x338164: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338FB0u, 0x338160u, 0x338168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338168u;
label_338168:
    // 0x338168: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x338168u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33816c: 0xc0cdffc  jal         func_337FF0
    ctx->pc = 0x33816Cu;
    SET_GPR_U32(ctx, 31, 0x338174u);
    ctx->pc = 0x338170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33816Cu;
    // 0x338170: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x337FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x337FF0u, 0x33816Cu, 0x338174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338174u;
label_338174:
    // 0x338174: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x338174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338178: 0x321200ff  andi        $s2, $s0, 0xFF
    ctx->pc = 0x338178u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x33817c: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x33817Cu;
    SET_GPR_U32(ctx, 31, 0x338184u);
    ctx->pc = 0x338180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33817Cu;
    // 0x338180: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x33817Cu, 0x338184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338184u;
label_338184:
    // 0x338184: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x338184u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338188: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x338188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33818c: 0xc0bd464  jal         func_2F5190
    ctx->pc = 0x33818Cu;
    SET_GPR_U32(ctx, 31, 0x338194u);
    ctx->pc = 0x338190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33818Cu;
    // 0x338190: 0x27a40088  addiu       $a0, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5190u, 0x33818Cu, 0x338194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338194u;
label_338194:
    // 0x338194: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x338194u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x338198: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x338198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x33819c: 0x904215c3  lbu         $v0, 0x15C3($v0)
    ctx->pc = 0x33819cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715C3u));
    // 0x3381a0: 0x629026  xor         $s2, $v1, $v0
    ctx->pc = 0x3381a0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x3381a4: 0xc0c642c  jal         func_3190B0
    ctx->pc = 0x3381A4u;
    SET_GPR_U32(ctx, 31, 0x3381ACu);
    ctx->pc = 0x3381A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3381A4u;
    // 0x3381a8: 0x12902b  sltu        $s2, $zero, $s2 (Delay Slot)
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3190B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3190B0u, 0x3381A4u, 0x3381ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3381ACu;
label_3381ac:
    // 0x3381ac: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3381acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3381b0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3381b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3381b4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3381B4u;
    SET_GPR_U32(ctx, 31, 0x3381BCu);
    ctx->pc = 0x3381B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3381B4u;
    // 0x3381b8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3381B4u, 0x3381BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3381BCu;
label_3381bc:
    // 0x3381bc: 0x8fa20084  lw          $v0, 0x84($sp)
    ctx->pc = 0x3381bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x3381c0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3381c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3381c4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x3381c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3381c8: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x3381c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x3381cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3381CCu;
    SET_GPR_U32(ctx, 31, 0x3381D4u);
    ctx->pc = 0x3381D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3381CCu;
    // 0x3381d0: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3381CCu, 0x3381D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3381D4u;
label_3381d4:
    // 0x3381d4: 0x8fa20084  lw          $v0, 0x84($sp)
    ctx->pc = 0x3381d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x3381d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3381d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3381dc: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x3381dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x3381e0: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x3381e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x3381e4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3381E4u;
    SET_GPR_U32(ctx, 31, 0x3381ECu);
    ctx->pc = 0x3381E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3381E4u;
    // 0x3381e8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3381E4u, 0x3381ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3381ECu;
label_3381ec:
    // 0x3381ec: 0x8fa30084  lw          $v1, 0x84($sp)
    ctx->pc = 0x3381ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x3381f0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3381f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3381f4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3381F4u;
    {
        const bool branch_taken_0x3381f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3381F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3381F4u;
        // 0x3381f8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3381f4) {
            ctx->pc = 0x33820Cu;
            goto label_33820c;
        }
    }
    ctx->pc = 0x3381FCu;
    // 0x3381fc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3381fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x338200: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x338200u;
    {
        const bool branch_taken_0x338200 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x338200) {
            ctx->pc = 0x33820Cu;
            goto label_33820c;
        }
    }
    ctx->pc = 0x338208u;
    // 0x338208: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x338208u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33820c:
    // 0x33820c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x33820cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338210: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338210u;
    SET_GPR_U32(ctx, 31, 0x338218u);
    ctx->pc = 0x338214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338210u;
    // 0x338214: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338210u, 0x338218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338218u;
label_338218:
    // 0x338218: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x338218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x33821c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x33821cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338220: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x338220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x338224: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x338224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x338228: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338228u;
    SET_GPR_U32(ctx, 31, 0x338230u);
    ctx->pc = 0x33822Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338228u;
    // 0x33822c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338228u, 0x338230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338230u;
label_338230:
    // 0x338230: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x338230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x338234: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x338234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x338238: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x338238u;
    {
        const bool branch_taken_0x338238 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33823Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338238u;
        // 0x33823c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338238) {
            ctx->pc = 0x338250u;
            goto label_338250;
        }
    }
    ctx->pc = 0x338240u;
    // 0x338240: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x338240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x338244: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x338244u;
    {
        const bool branch_taken_0x338244 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x338244) {
            ctx->pc = 0x338250u;
            goto label_338250;
        }
    }
    ctx->pc = 0x33824Cu;
    // 0x33824c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x33824cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_338250:
    // 0x338250: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x338250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338254: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338254u;
    SET_GPR_U32(ctx, 31, 0x33825Cu);
    ctx->pc = 0x338258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338254u;
    // 0x338258: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338254u, 0x33825Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33825Cu;
label_33825c:
    // 0x33825c: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x33825cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x338260: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x338260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338264: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x338264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x338268: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x338268u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x33826c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33826Cu;
    SET_GPR_U32(ctx, 31, 0x338274u);
    ctx->pc = 0x338270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33826Cu;
    // 0x338270: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33826Cu, 0x338274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338274u;
label_338274:
    // 0x338274: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x338274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x338278: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x338278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33827c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x33827cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x338280: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x338280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x338284: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338284u;
    SET_GPR_U32(ctx, 31, 0x33828Cu);
    ctx->pc = 0x338288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338284u;
    // 0x338288: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338284u, 0x33828Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33828Cu;
label_33828c:
    // 0x33828c: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x33828cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x338290: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x338290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338294: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x338294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x338298: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x338298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x33829c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33829Cu;
    SET_GPR_U32(ctx, 31, 0x3382A4u);
    ctx->pc = 0x3382A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33829Cu;
    // 0x3382a0: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33829Cu, 0x3382A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3382A4u;
label_3382a4:
    // 0x3382a4: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x3382a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3382a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3382a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3382ac: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x3382acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3382b0: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x3382b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x3382b4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3382B4u;
    SET_GPR_U32(ctx, 31, 0x3382BCu);
    ctx->pc = 0x3382B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3382B4u;
    // 0x3382b8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3382B4u, 0x3382BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3382BCu;
label_3382bc:
    // 0x3382bc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3382bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3382c0: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x3382c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x3382c4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3382C4u;
    SET_GPR_U32(ctx, 31, 0x3382CCu);
    ctx->pc = 0x3382C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3382C4u;
    // 0x3382c8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3382C4u, 0x3382CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3382CCu;
label_3382cc:
    // 0x3382cc: 0x93a2008f  lbu         $v0, 0x8F($sp)
    ctx->pc = 0x3382ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x3382d0: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x3382d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x3382d4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3382d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3382d8: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x3382d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x3382dc: 0x503026  xor         $a2, $v0, $s0
    ctx->pc = 0x3382dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 16));
    // 0x3382e0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3382E0u;
    SET_GPR_U32(ctx, 31, 0x3382E8u);
    ctx->pc = 0x3382E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3382E0u;
    // 0x3382e4: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3382E0u, 0x3382E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3382E8u;
label_3382e8:
    // 0x3382e8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3382e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3382ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3382ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3382f0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3382F0u;
    SET_GPR_U32(ctx, 31, 0x3382F8u);
    ctx->pc = 0x3382F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3382F0u;
    // 0x3382f4: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3382F0u, 0x3382F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3382F8u;
label_3382f8:
    // 0x3382f8: 0x93a2008f  lbu         $v0, 0x8F($sp)
    ctx->pc = 0x3382f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x3382fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3382fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338300: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x338300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x338304: 0x503026  xor         $a2, $v0, $s0
    ctx->pc = 0x338304u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 16));
    // 0x338308: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338308u;
    SET_GPR_U32(ctx, 31, 0x338310u);
    ctx->pc = 0x33830Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338308u;
    // 0x33830c: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338308u, 0x338310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338310u;
label_338310:
    // 0x338310: 0x3a22000d  xori        $v0, $s1, 0xD
    ctx->pc = 0x338310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)13);
    // 0x338314: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x338314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338318: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x338318u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x33831c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33831Cu;
    SET_GPR_U32(ctx, 31, 0x338324u);
    ctx->pc = 0x338320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33831Cu;
    // 0x338320: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33831Cu, 0x338324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338324u;
label_338324:
    // 0x338324: 0x2a22000e  slti        $v0, $s1, 0xE
    ctx->pc = 0x338324u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x338328: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x338328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33832c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x33832cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x338330: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338330u;
    SET_GPR_U32(ctx, 31, 0x338338u);
    ctx->pc = 0x338334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338330u;
    // 0x338334: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338330u, 0x338338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338338u;
label_338338:
    // 0x338338: 0x2a26000d  slti        $a2, $s1, 0xD
    ctx->pc = 0x338338u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x33833c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x33833cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338340: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338340u;
    SET_GPR_U32(ctx, 31, 0x338348u);
    ctx->pc = 0x338344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338340u;
    // 0x338344: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338340u, 0x338348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338348u;
label_338348:
    // 0x338348: 0x8fa20084  lw          $v0, 0x84($sp)
    ctx->pc = 0x338348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x33834c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x33834cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338350: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x338350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x338354: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x338354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x338358: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338358u;
    SET_GPR_U32(ctx, 31, 0x338360u);
    ctx->pc = 0x33835Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338358u;
    // 0x33835c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338358u, 0x338360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338360u;
label_338360:
    // 0x338360: 0x8fa20084  lw          $v0, 0x84($sp)
    ctx->pc = 0x338360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x338364: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x338364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338368: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x338368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x33836c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x33836cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x338370: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338370u;
    SET_GPR_U32(ctx, 31, 0x338378u);
    ctx->pc = 0x338374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338370u;
    // 0x338374: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338370u, 0x338378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338378u;
label_338378:
    // 0x338378: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x338378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33837c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x33837Cu;
    SET_GPR_U32(ctx, 31, 0x338384u);
    ctx->pc = 0x338380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33837Cu;
    // 0x338380: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x33837Cu, 0x338384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338384u;
label_338384:
    // 0x338384: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x338384u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338388: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x338388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33838c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x33838Cu;
    SET_GPR_U32(ctx, 31, 0x338394u);
    ctx->pc = 0x338390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33838Cu;
    // 0x338390: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x33838Cu, 0x338394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338394u;
label_338394:
    // 0x338394: 0x2223025  or          $a2, $s1, $v0
    ctx->pc = 0x338394u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x338398: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x338398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33839c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33839Cu;
    SET_GPR_U32(ctx, 31, 0x3383A4u);
    ctx->pc = 0x3383A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33839Cu;
    // 0x3383a0: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33839Cu, 0x3383A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3383A4u;
label_3383a4:
    // 0x3383a4: 0x8fa20084  lw          $v0, 0x84($sp)
    ctx->pc = 0x3383a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x3383a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3383a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3383ac: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x3383acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x3383b0: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x3383b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x3383b4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3383B4u;
    SET_GPR_U32(ctx, 31, 0x3383BCu);
    ctx->pc = 0x3383B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3383B4u;
    // 0x3383b8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3383B4u, 0x3383BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3383BCu;
label_3383bc:
    // 0x3383bc: 0x8fa20084  lw          $v0, 0x84($sp)
    ctx->pc = 0x3383bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x3383c0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3383c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3383c4: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x3383c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x3383c8: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x3383c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x3383cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3383CCu;
    SET_GPR_U32(ctx, 31, 0x3383D4u);
    ctx->pc = 0x3383D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3383CCu;
    // 0x3383d0: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3383CCu, 0x3383D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3383D4u;
label_3383d4:
    // 0x3383d4: 0x93a2008f  lbu         $v0, 0x8F($sp)
    ctx->pc = 0x3383d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x3383d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3383d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3383dc: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x3383dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x3383e0: 0x503026  xor         $a2, $v0, $s0
    ctx->pc = 0x3383e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 16));
    // 0x3383e4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3383E4u;
    SET_GPR_U32(ctx, 31, 0x3383ECu);
    ctx->pc = 0x3383E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3383E4u;
    // 0x3383e8: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3383E4u, 0x3383ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3383ECu;
label_3383ec:
    // 0x3383ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3383ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3383f0: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x3383F0u;
    SET_GPR_U32(ctx, 31, 0x3383F8u);
    ctx->pc = 0x3383F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3383F0u;
    // 0x3383f4: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x3383F0u, 0x3383F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3383F8u;
label_3383f8:
    // 0x3383f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3383f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3383fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3383fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338400: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x338400u;
    SET_GPR_U32(ctx, 31, 0x338408u);
    ctx->pc = 0x338404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338400u;
    // 0x338404: 0x24050022  addiu       $a1, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x338400u, 0x338408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338408u;
label_338408:
    // 0x338408: 0x2023025  or          $a2, $s0, $v0
    ctx->pc = 0x338408u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x33840c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x33840cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338410: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338410u;
    SET_GPR_U32(ctx, 31, 0x338418u);
    ctx->pc = 0x338414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338410u;
    // 0x338414: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338410u, 0x338418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338418u;
label_338418:
    // 0x338418: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x338418u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33841c: 0x24040092  addiu       $a0, $zero, 0x92
    ctx->pc = 0x33841cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
    // 0x338420: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x338420u;
    SET_GPR_U32(ctx, 31, 0x338428u);
    ctx->pc = 0x338424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338420u;
    // 0x338424: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x338420u, 0x338428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338428u;
label_338428:
    // 0x338428: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x338428u;
    SET_GPR_U32(ctx, 31, 0x338430u);
    ctx->pc = 0x33842Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338428u;
    // 0x33842c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x338428u, 0x338430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338430u;
label_338430:
    // 0x338430: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x338430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x338434: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x338434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x338438: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x338438u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x33843c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33843cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x338440: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x338440u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x338444: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x338444u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x338448: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x338448u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33844c: 0x3e00008  jr          $ra
    ctx->pc = 0x33844Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x338450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33844Cu;
        // 0x338450: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33844Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x338454u;
    // 0x338454: 0x0  nop
    ctx->pc = 0x338454u;
    // NOP
    // 0x338458: 0x0  nop
    ctx->pc = 0x338458u;
    // NOP
    // 0x33845c: 0x0  nop
    ctx->pc = 0x33845cu;
    // NOP
    ctx->pc = 0x338460u;
}
