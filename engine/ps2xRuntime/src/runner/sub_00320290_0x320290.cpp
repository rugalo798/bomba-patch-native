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

// Function: sub_00320290
// Address: 0x320290 - 0x320da0
void sub_00320290_0x320290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00320290_0x320290");
#endif

    switch (ctx->pc) {
        case 0x3202dcu: goto label_3202dc;
        case 0x3202ecu: goto label_3202ec;
        case 0x3202fcu: goto label_3202fc;
        case 0x320310u: goto label_320310;
        case 0x320324u: goto label_320324;
        case 0x320348u: goto label_320348;
        case 0x320360u: goto label_320360;
        case 0x320374u: goto label_320374;
        case 0x320380u: goto label_320380;
        case 0x320394u: goto label_320394;
        case 0x320398u: goto label_320398;
        case 0x3203a4u: goto label_3203a4;
        case 0x3203b8u: goto label_3203b8;
        case 0x3203ccu: goto label_3203cc;
        case 0x3203e0u: goto label_3203e0;
        case 0x3203f4u: goto label_3203f4;
        case 0x320408u: goto label_320408;
        case 0x32041cu: goto label_32041c;
        case 0x320430u: goto label_320430;
        case 0x320444u: goto label_320444;
        case 0x320458u: goto label_320458;
        case 0x320478u: goto label_320478;
        case 0x320488u: goto label_320488;
        case 0x32049cu: goto label_32049c;
        case 0x3204c4u: goto label_3204c4;
        case 0x3204d0u: goto label_3204d0;
        case 0x3204dcu: goto label_3204dc;
        case 0x3204f0u: goto label_3204f0;
        case 0x320504u: goto label_320504;
        case 0x320518u: goto label_320518;
        case 0x32052cu: goto label_32052c;
        case 0x320550u: goto label_320550;
        case 0x320574u: goto label_320574;
        case 0x320588u: goto label_320588;
        case 0x32059cu: goto label_32059c;
        case 0x3205b0u: goto label_3205b0;
        case 0x3205c4u: goto label_3205c4;
        case 0x3205d8u: goto label_3205d8;
        case 0x3205ecu: goto label_3205ec;
        case 0x320600u: goto label_320600;
        case 0x320614u: goto label_320614;
        case 0x320638u: goto label_320638;
        case 0x32066cu: goto label_32066c;
        case 0x320678u: goto label_320678;
        case 0x32069cu: goto label_32069c;
        case 0x3206c0u: goto label_3206c0;
        case 0x3206e0u: goto label_3206e0;
        case 0x3206e8u: goto label_3206e8;
        case 0x3206f8u: goto label_3206f8;
        case 0x32071cu: goto label_32071c;
        case 0x320724u: goto label_320724;
        case 0x320734u: goto label_320734;
        case 0x320758u: goto label_320758;
        case 0x320764u: goto label_320764;
        case 0x320774u: goto label_320774;
        case 0x32078cu: goto label_32078c;
        case 0x3207a4u: goto label_3207a4;
        case 0x3207b8u: goto label_3207b8;
        case 0x3207ccu: goto label_3207cc;
        case 0x3207e0u: goto label_3207e0;
        case 0x3207f0u: goto label_3207f0;
        case 0x320808u: goto label_320808;
        case 0x32082cu: goto label_32082c;
        case 0x32083cu: goto label_32083c;
        case 0x320854u: goto label_320854;
        case 0x320868u: goto label_320868;
        case 0x320898u: goto label_320898;
        case 0x3208a0u: goto label_3208a0;
        case 0x3208b0u: goto label_3208b0;
        case 0x3208c4u: goto label_3208c4;
        case 0x3208ecu: goto label_3208ec;
        case 0x320900u: goto label_320900;
        case 0x320910u: goto label_320910;
        case 0x320924u: goto label_320924;
        case 0x320938u: goto label_320938;
        case 0x320960u: goto label_320960;
        case 0x32098cu: goto label_32098c;
        case 0x3209a4u: goto label_3209a4;
        case 0x3209bcu: goto label_3209bc;
        case 0x3209d4u: goto label_3209d4;
        case 0x3209ecu: goto label_3209ec;
        case 0x320a04u: goto label_320a04;
        case 0x320a1cu: goto label_320a1c;
        case 0x320a40u: goto label_320a40;
        case 0x320a54u: goto label_320a54;
        case 0x320a5cu: goto label_320a5c;
        case 0x320a6cu: goto label_320a6c;
        case 0x320a74u: goto label_320a74;
        case 0x320a94u: goto label_320a94;
        case 0x320aa8u: goto label_320aa8;
        case 0x320abcu: goto label_320abc;
        case 0x320ad0u: goto label_320ad0;
        case 0x320ae4u: goto label_320ae4;
        case 0x320aecu: goto label_320aec;
        case 0x320b24u: goto label_320b24;
        case 0x320b4cu: goto label_320b4c;
        case 0x320b70u: goto label_320b70;
        case 0x320b98u: goto label_320b98;
        case 0x320bc0u: goto label_320bc0;
        case 0x320be8u: goto label_320be8;
        case 0x320c10u: goto label_320c10;
        case 0x320c24u: goto label_320c24;
        case 0x320c40u: goto label_320c40;
        case 0x320c60u: goto label_320c60;
        case 0x320c74u: goto label_320c74;
        case 0x320c88u: goto label_320c88;
        case 0x320c90u: goto label_320c90;
        case 0x320ca0u: goto label_320ca0;
        case 0x320cb4u: goto label_320cb4;
        case 0x320cc8u: goto label_320cc8;
        case 0x320cd8u: goto label_320cd8;
        case 0x320ce0u: goto label_320ce0;
        case 0x320ce8u: goto label_320ce8;
        case 0x320d04u: goto label_320d04;
        case 0x320d20u: goto label_320d20;
        case 0x320d30u: goto label_320d30;
        case 0x320d4cu: goto label_320d4c;
        case 0x320d5cu: goto label_320d5c;
        case 0x320d6cu: goto label_320d6c;
        default: break;
    }

    ctx->pc = 0x320290u;

    // 0x320290: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x320290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x320294: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x320294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x320298: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x320298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x32029c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x32029cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x3202a0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x3202a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x3202a4: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x3202a4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3202a8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3202a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x3202ac: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3202acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3202b0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3202b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3202b4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3202b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3202b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3202b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3202bc: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3202bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3202c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3202c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3202c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3202c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3202c8: 0x8ca20048  lw          $v0, 0x48($a1)
    ctx->pc = 0x3202c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 72)));
    // 0x3202cc: 0x8cb30044  lw          $s3, 0x44($a1)
    ctx->pc = 0x3202ccu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x3202d0: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x3202d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
    // 0x3202d4: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x3202D4u;
    SET_GPR_U32(ctx, 31, 0x3202DCu);
    ctx->pc = 0x3202D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3202D4u;
    // 0x3202d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x3202D4u, 0x3202DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3202DCu;
label_3202dc:
    // 0x3202dc: 0x305e00ff  andi        $fp, $v0, 0xFF
    ctx->pc = 0x3202dcu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3202e0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3202e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3202e4: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x3202E4u;
    SET_GPR_U32(ctx, 31, 0x3202ECu);
    ctx->pc = 0x3202E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3202E4u;
    // 0x3202e8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x3202E4u, 0x3202ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3202ECu;
label_3202ec:
    // 0x3202ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3202ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3202f0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3202f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3202f4: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x3202F4u;
    SET_GPR_U32(ctx, 31, 0x3202FCu);
    ctx->pc = 0x3202F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3202F4u;
    // 0x3202f8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x3202F4u, 0x3202FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3202FCu;
label_3202fc:
    // 0x3202fc: 0x8e700028  lw          $s0, 0x28($s3)
    ctx->pc = 0x3202fcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x320300: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x320300u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320304: 0x8e720000  lw          $s2, 0x0($s3)
    ctx->pc = 0x320304u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x320308: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x320308u;
    SET_GPR_U32(ctx, 31, 0x320310u);
    ctx->pc = 0x32030Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320308u;
    // 0x32030c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x320308u, 0x320310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320310u;
label_320310:
    // 0x320310: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x320310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x320314: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x320314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x320318: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x320318u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x32031c: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x32031Cu;
    SET_GPR_U32(ctx, 31, 0x320324u);
    ctx->pc = 0x320320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32031Cu;
    // 0x320320: 0x7fa200e0  sq          $v0, 0xE0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x32031Cu, 0x320324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320324u;
label_320324:
    // 0x320324: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x320324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x320328: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x320328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32032c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x32032cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x320330: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x320330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x320334: 0x8e62002c  lw          $v0, 0x2C($s3)
    ctx->pc = 0x320334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x320338: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x320338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x32033c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x32033cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320340: 0xc0c2700  jal         func_309C00
    ctx->pc = 0x320340u;
    SET_GPR_U32(ctx, 31, 0x320348u);
    ctx->pc = 0x320344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320340u;
    // 0x320344: 0xafa20100  sw          $v0, 0x100($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C00u, 0x320340u, 0x320348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320348u;
label_320348:
    // 0x320348: 0x8fa40120  lw          $a0, 0x120($sp)
    ctx->pc = 0x320348u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x32034c: 0xafa2011c  sw          $v0, 0x11C($sp)
    ctx->pc = 0x32034cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 2));
    // 0x320350: 0x33c200ff  andi        $v0, $fp, 0xFF
    ctx->pc = 0x320350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x320354: 0xafa200f0  sw          $v0, 0xF0($sp)
    ctx->pc = 0x320354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
    // 0x320358: 0xc0c5ce4  jal         func_317390
    ctx->pc = 0x320358u;
    SET_GPR_U32(ctx, 31, 0x320360u);
    ctx->pc = 0x32035Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320358u;
    // 0x32035c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317390u, 0x320358u, 0x320360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320360u;
label_320360:
    // 0x320360: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x320360u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x320364: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x320364u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320368: 0x27a4013c  addiu       $a0, $sp, 0x13C
    ctx->pc = 0x320368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 316));
    // 0x32036c: 0xc0c27e4  jal         func_309F90
    ctx->pc = 0x32036Cu;
    SET_GPR_U32(ctx, 31, 0x320374u);
    ctx->pc = 0x320370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32036Cu;
    // 0x320370: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309F90u, 0x32036Cu, 0x320374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320374u;
label_320374:
    // 0x320374: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x320374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320378: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x320378u;
    SET_GPR_U32(ctx, 31, 0x320380u);
    ctx->pc = 0x32037Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320378u;
    // 0x32037c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x320378u, 0x320380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320380u;
label_320380:
    // 0x320380: 0x8ee30044  lw          $v1, 0x44($s7)
    ctx->pc = 0x320380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 68)));
    // 0x320384: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x320384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x320388: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x320388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x32038c: 0x54620254  bnel        $v1, $v0, . + 4 + (0x254 << 2)
    ctx->pc = 0x32038Cu;
    {
        const bool branch_taken_0x32038c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x32038c) {
            ctx->pc = 0x320390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32038Cu;
            // 0x320390: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x320CE0u;
            goto label_320ce0;
        }
    }
    ctx->pc = 0x320394u;
label_320394:
    // 0x320394: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x320394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_320398:
    // 0x320398: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32039c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32039Cu;
    SET_GPR_U32(ctx, 31, 0x3203A4u);
    ctx->pc = 0x3203A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32039Cu;
    // 0x3203a0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32039Cu, 0x3203A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3203A4u;
label_3203a4:
    // 0x3203a4: 0x3aa20001  xori        $v0, $s5, 0x1
    ctx->pc = 0x3203a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)1);
    // 0x3203a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3203a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3203ac: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3203acu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3203b0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3203B0u;
    SET_GPR_U32(ctx, 31, 0x3203B8u);
    ctx->pc = 0x3203B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3203B0u;
    // 0x3203b4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3203B0u, 0x3203B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3203B8u;
label_3203b8:
    // 0x3203b8: 0x3a420006  xori        $v0, $s2, 0x6
    ctx->pc = 0x3203b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)6);
    // 0x3203bc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3203bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3203c0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3203c0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3203c4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3203C4u;
    SET_GPR_U32(ctx, 31, 0x3203CCu);
    ctx->pc = 0x3203C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3203C4u;
    // 0x3203c8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3203C4u, 0x3203CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3203CCu;
label_3203cc:
    // 0x3203cc: 0x2a22000e  slti        $v0, $s1, 0xE
    ctx->pc = 0x3203ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x3203d0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3203d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3203d4: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x3203d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3203d8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3203D8u;
    SET_GPR_U32(ctx, 31, 0x3203E0u);
    ctx->pc = 0x3203DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3203D8u;
    // 0x3203dc: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3203D8u, 0x3203E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3203E0u;
label_3203e0:
    // 0x3203e0: 0x3a02000f  xori        $v0, $s0, 0xF
    ctx->pc = 0x3203e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)15);
    // 0x3203e4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3203e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3203e8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3203e8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3203ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3203ECu;
    SET_GPR_U32(ctx, 31, 0x3203F4u);
    ctx->pc = 0x3203F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3203ECu;
    // 0x3203f0: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3203ECu, 0x3203F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3203F4u;
label_3203f4:
    // 0x3203f4: 0x3a020012  xori        $v0, $s0, 0x12
    ctx->pc = 0x3203f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)18);
    // 0x3203f8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3203f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3203fc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3203fcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320400: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320400u;
    SET_GPR_U32(ctx, 31, 0x320408u);
    ctx->pc = 0x320404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320400u;
    // 0x320404: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320400u, 0x320408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320408u;
label_320408:
    // 0x320408: 0x3a020014  xori        $v0, $s0, 0x14
    ctx->pc = 0x320408u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)20);
    // 0x32040c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x32040cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320410: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320410u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320414: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320414u;
    SET_GPR_U32(ctx, 31, 0x32041Cu);
    ctx->pc = 0x320418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320414u;
    // 0x320418: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320414u, 0x32041Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32041Cu;
label_32041c:
    // 0x32041c: 0x3a020016  xori        $v0, $s0, 0x16
    ctx->pc = 0x32041cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)22);
    // 0x320420: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320424: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320424u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320428: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320428u;
    SET_GPR_U32(ctx, 31, 0x320430u);
    ctx->pc = 0x32042Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320428u;
    // 0x32042c: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320428u, 0x320430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320430u;
label_320430:
    // 0x320430: 0x3a02001a  xori        $v0, $s0, 0x1A
    ctx->pc = 0x320430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)26);
    // 0x320434: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320438: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320438u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32043c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32043Cu;
    SET_GPR_U32(ctx, 31, 0x320444u);
    ctx->pc = 0x320440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32043Cu;
    // 0x320440: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32043Cu, 0x320444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320444u;
label_320444:
    // 0x320444: 0x3a020018  xori        $v0, $s0, 0x18
    ctx->pc = 0x320444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)24);
    // 0x320448: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32044c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32044cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320450: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320450u;
    SET_GPR_U32(ctx, 31, 0x320458u);
    ctx->pc = 0x320454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320450u;
    // 0x320454: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320450u, 0x320458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320458u;
label_320458:
    // 0x320458: 0x3a03000b  xori        $v1, $s0, 0xB
    ctx->pc = 0x320458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)11);
    // 0x32045c: 0x3a02000d  xori        $v0, $s0, 0xD
    ctx->pc = 0x32045cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)13);
    // 0x320460: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x320460u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320464: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x320464u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320468: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x320468u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x32046c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x32046cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320470: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320470u;
    SET_GPR_U32(ctx, 31, 0x320478u);
    ctx->pc = 0x320474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320470u;
    // 0x320474: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320470u, 0x320478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320478u;
label_320478:
    // 0x320478: 0x2a26000d  slti        $a2, $s1, 0xD
    ctx->pc = 0x320478u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x32047c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x32047cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320480: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320480u;
    SET_GPR_U32(ctx, 31, 0x320488u);
    ctx->pc = 0x320484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320480u;
    // 0x320484: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320480u, 0x320488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320488u;
label_320488:
    // 0x320488: 0x3a22000d  xori        $v0, $s1, 0xD
    ctx->pc = 0x320488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)13);
    // 0x32048c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x32048cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320490: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320490u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320494: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320494u;
    SET_GPR_U32(ctx, 31, 0x32049Cu);
    ctx->pc = 0x320498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320494u;
    // 0x320498: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320494u, 0x32049Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32049Cu;
label_32049c:
    // 0x32049c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x32049cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x3204a0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3204a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3204a4: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x3204a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x3204a8: 0x10620228  beq         $v1, $v0, . + 4 + (0x228 << 2)
    ctx->pc = 0x3204A8u;
    {
        const bool branch_taken_0x3204a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3204ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3204A8u;
        // 0x3204ac: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3204a8) {
            ctx->pc = 0x320D4Cu;
            goto label_320d4c;
        }
    }
    ctx->pc = 0x3204B0u;
    // 0x3204b0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x3204b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3204b4: 0x10620225  beq         $v1, $v0, . + 4 + (0x225 << 2)
    ctx->pc = 0x3204B4u;
    {
        const bool branch_taken_0x3204b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3204b4) {
            ctx->pc = 0x320D4Cu;
            goto label_320d4c;
        }
    }
    ctx->pc = 0x3204BCu;
    // 0x3204bc: 0x10000223  b           . + 4 + (0x223 << 2)
    ctx->pc = 0x3204BCu;
    {
        const bool branch_taken_0x3204bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3204C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3204BCu;
        // 0x3204c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3204bc) {
            ctx->pc = 0x320D4Cu;
            goto label_320d4c;
        }
    }
    ctx->pc = 0x3204C4u;
label_3204c4:
    // 0x3204c4: 0x12420002  beq         $s2, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3204C4u;
    {
        const bool branch_taken_0x3204c4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x3204c4) {
            ctx->pc = 0x3204D0u;
            goto label_3204d0;
        }
    }
    ctx->pc = 0x3204CCu;
    // 0x3204cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3204ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3204d0:
    // 0x3204d0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3204d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3204d4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3204D4u;
    SET_GPR_U32(ctx, 31, 0x3204DCu);
    ctx->pc = 0x3204D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3204D4u;
    // 0x3204d8: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3204D4u, 0x3204DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3204DCu;
label_3204dc:
    // 0x3204dc: 0x3a020009  xori        $v0, $s0, 0x9
    ctx->pc = 0x3204dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)9);
    // 0x3204e0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3204e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3204e4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3204e4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3204e8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3204E8u;
    SET_GPR_U32(ctx, 31, 0x3204F0u);
    ctx->pc = 0x3204ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3204E8u;
    // 0x3204ec: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3204E8u, 0x3204F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3204F0u;
label_3204f0:
    // 0x3204f0: 0x3a020004  xori        $v0, $s0, 0x4
    ctx->pc = 0x3204f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)4);
    // 0x3204f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3204f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3204f8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3204f8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3204fc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3204FCu;
    SET_GPR_U32(ctx, 31, 0x320504u);
    ctx->pc = 0x320500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3204FCu;
    // 0x320500: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3204FCu, 0x320504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320504u;
label_320504:
    // 0x320504: 0x3a020003  xori        $v0, $s0, 0x3
    ctx->pc = 0x320504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)3);
    // 0x320508: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32050c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32050cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320510: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320510u;
    SET_GPR_U32(ctx, 31, 0x320518u);
    ctx->pc = 0x320514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320510u;
    // 0x320514: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320510u, 0x320518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320518u;
label_320518:
    // 0x320518: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x320518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x32051c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x32051cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320520: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320520u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320524: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320524u;
    SET_GPR_U32(ctx, 31, 0x32052Cu);
    ctx->pc = 0x320528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320524u;
    // 0x320528: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320524u, 0x32052Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32052Cu;
label_32052c:
    // 0x32052c: 0x3a020005  xori        $v0, $s0, 0x5
    ctx->pc = 0x32052cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)5);
    // 0x320530: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320530u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320534: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x320534u;
    {
        const bool branch_taken_0x320534 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x320534) {
            ctx->pc = 0x320544u;
            goto label_320544;
        }
    }
    ctx->pc = 0x32053Cu;
    // 0x32053c: 0x3a020006  xori        $v0, $s0, 0x6
    ctx->pc = 0x32053cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)6);
    // 0x320540: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320540u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_320544:
    // 0x320544: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320548: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320548u;
    SET_GPR_U32(ctx, 31, 0x320550u);
    ctx->pc = 0x32054Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320548u;
    // 0x32054c: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320548u, 0x320550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320550u;
label_320550:
    // 0x320550: 0x3a020008  xori        $v0, $s0, 0x8
    ctx->pc = 0x320550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)8);
    // 0x320554: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320554u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320558: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x320558u;
    {
        const bool branch_taken_0x320558 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x320558) {
            ctx->pc = 0x320568u;
            goto label_320568;
        }
    }
    ctx->pc = 0x320560u;
    // 0x320560: 0x3a020005  xori        $v0, $s0, 0x5
    ctx->pc = 0x320560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)5);
    // 0x320564: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320564u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_320568:
    // 0x320568: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32056c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32056Cu;
    SET_GPR_U32(ctx, 31, 0x320574u);
    ctx->pc = 0x320570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32056Cu;
    // 0x320570: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32056Cu, 0x320574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320574u;
label_320574:
    // 0x320574: 0x3a020006  xori        $v0, $s0, 0x6
    ctx->pc = 0x320574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)6);
    // 0x320578: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32057c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32057cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320580: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320580u;
    SET_GPR_U32(ctx, 31, 0x320588u);
    ctx->pc = 0x320584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320580u;
    // 0x320584: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320580u, 0x320588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320588u;
label_320588:
    // 0x320588: 0x3a020011  xori        $v0, $s0, 0x11
    ctx->pc = 0x320588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)17);
    // 0x32058c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x32058cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320590: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320590u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320594: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320594u;
    SET_GPR_U32(ctx, 31, 0x32059Cu);
    ctx->pc = 0x320598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320594u;
    // 0x320598: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320594u, 0x32059Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32059Cu;
label_32059c:
    // 0x32059c: 0x3a020015  xori        $v0, $s0, 0x15
    ctx->pc = 0x32059cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)21);
    // 0x3205a0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3205a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3205a4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3205a4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3205a8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3205A8u;
    SET_GPR_U32(ctx, 31, 0x3205B0u);
    ctx->pc = 0x3205ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3205A8u;
    // 0x3205ac: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3205A8u, 0x3205B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3205B0u;
label_3205b0:
    // 0x3205b0: 0x3a02001b  xori        $v0, $s0, 0x1B
    ctx->pc = 0x3205b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)27);
    // 0x3205b4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3205b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3205b8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3205b8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3205bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3205BCu;
    SET_GPR_U32(ctx, 31, 0x3205C4u);
    ctx->pc = 0x3205C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3205BCu;
    // 0x3205c0: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3205BCu, 0x3205C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3205C4u;
label_3205c4:
    // 0x3205c4: 0x3a020013  xori        $v0, $s0, 0x13
    ctx->pc = 0x3205c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)19);
    // 0x3205c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3205c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3205cc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3205ccu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3205d0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3205D0u;
    SET_GPR_U32(ctx, 31, 0x3205D8u);
    ctx->pc = 0x3205D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3205D0u;
    // 0x3205d4: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3205D0u, 0x3205D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3205D8u;
label_3205d8:
    // 0x3205d8: 0x3a020019  xori        $v0, $s0, 0x19
    ctx->pc = 0x3205d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)25);
    // 0x3205dc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3205dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3205e0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3205e0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3205e4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3205E4u;
    SET_GPR_U32(ctx, 31, 0x3205ECu);
    ctx->pc = 0x3205E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3205E4u;
    // 0x3205e8: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3205E4u, 0x3205ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3205ECu;
label_3205ec:
    // 0x3205ec: 0x3a020017  xori        $v0, $s0, 0x17
    ctx->pc = 0x3205ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)23);
    // 0x3205f0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3205f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3205f4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3205f4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3205f8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3205F8u;
    SET_GPR_U32(ctx, 31, 0x320600u);
    ctx->pc = 0x3205FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3205F8u;
    // 0x3205fc: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3205F8u, 0x320600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320600u;
label_320600:
    // 0x320600: 0x3a02002e  xori        $v0, $s0, 0x2E
    ctx->pc = 0x320600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)46);
    // 0x320604: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320608: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320608u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32060c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32060Cu;
    SET_GPR_U32(ctx, 31, 0x320614u);
    ctx->pc = 0x320610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32060Cu;
    // 0x320610: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32060Cu, 0x320614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320614u;
label_320614:
    // 0x320614: 0x3a02000e  xori        $v0, $s0, 0xE
    ctx->pc = 0x320614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)14);
    // 0x320618: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320618u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32061c: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x32061Cu;
    {
        const bool branch_taken_0x32061c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x32061c) {
            ctx->pc = 0x32062Cu;
            goto label_32062c;
        }
    }
    ctx->pc = 0x320624u;
    // 0x320624: 0x3a02000c  xori        $v0, $s0, 0xC
    ctx->pc = 0x320624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)12);
    // 0x320628: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320628u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_32062c:
    // 0x32062c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x32062cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320630: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320630u;
    SET_GPR_U32(ctx, 31, 0x320638u);
    ctx->pc = 0x320634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320630u;
    // 0x320634: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320630u, 0x320638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320638u;
label_320638:
    // 0x320638: 0x33c200ff  andi        $v0, $fp, 0xFF
    ctx->pc = 0x320638u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x32063c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x32063cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x320640: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x320640u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x320644: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x320644u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320648: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x320648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x32064c: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x32064cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x320650: 0x106401c2  beq         $v1, $a0, . + 4 + (0x1C2 << 2)
    ctx->pc = 0x320650u;
    {
        const bool branch_taken_0x320650 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x320654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320650u;
        // 0x320654: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x320650) {
            ctx->pc = 0x320D5Cu;
            goto label_320d5c;
        }
    }
    ctx->pc = 0x320658u;
    // 0x320658: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x320658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32065c: 0x106201bf  beq         $v1, $v0, . + 4 + (0x1BF << 2)
    ctx->pc = 0x32065Cu;
    {
        const bool branch_taken_0x32065c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x32065c) {
            ctx->pc = 0x320D5Cu;
            goto label_320d5c;
        }
    }
    ctx->pc = 0x320664u;
    // 0x320664: 0x100001bd  b           . + 4 + (0x1BD << 2)
    ctx->pc = 0x320664u;
    {
        const bool branch_taken_0x320664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x320668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320664u;
        // 0x320668: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x320664) {
            ctx->pc = 0x320D5Cu;
            goto label_320d5c;
        }
    }
    ctx->pc = 0x32066Cu;
label_32066c:
    // 0x32066c: 0x12a20002  beq         $s5, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x32066Cu;
    {
        const bool branch_taken_0x32066c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x32066c) {
            ctx->pc = 0x320678u;
            goto label_320678;
        }
    }
    ctx->pc = 0x320674u;
    // 0x320674: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x320674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_320678:
    // 0x320678: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x320678u;
    {
        const bool branch_taken_0x320678 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x320678) {
            ctx->pc = 0x320690u;
            goto label_320690;
        }
    }
    ctx->pc = 0x320680u;
    // 0x320680: 0x2a21000d  slti        $at, $s1, 0xD
    ctx->pc = 0x320680u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x320684: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x320684u;
    {
        const bool branch_taken_0x320684 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x320684) {
            ctx->pc = 0x320690u;
            goto label_320690;
        }
    }
    ctx->pc = 0x32068Cu;
    // 0x32068c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x32068cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_320690:
    // 0x320690: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320694: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320694u;
    SET_GPR_U32(ctx, 31, 0x32069Cu);
    ctx->pc = 0x320698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320694u;
    // 0x320698: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320694u, 0x32069Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32069Cu;
label_32069c:
    // 0x32069c: 0x2a22000e  slti        $v0, $s1, 0xE
    ctx->pc = 0x32069cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x3206a0: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x3206a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3206a4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3206A4u;
    {
        const bool branch_taken_0x3206a4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3206a4) {
            ctx->pc = 0x3206B4u;
            goto label_3206b4;
        }
    }
    ctx->pc = 0x3206ACu;
    // 0x3206ac: 0x3aa20006  xori        $v0, $s5, 0x6
    ctx->pc = 0x3206acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)6);
    // 0x3206b0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3206b0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3206b4:
    // 0x3206b4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3206b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3206b8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3206B8u;
    SET_GPR_U32(ctx, 31, 0x3206C0u);
    ctx->pc = 0x3206BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3206B8u;
    // 0x3206bc: 0x24050089  addiu       $a1, $zero, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3206B8u, 0x3206C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3206C0u;
label_3206c0:
    // 0x3206c0: 0x2a26000d  slti        $a2, $s1, 0xD
    ctx->pc = 0x3206c0u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x3206c4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3206C4u;
    {
        const bool branch_taken_0x3206c4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3206c4) {
            ctx->pc = 0x3206D4u;
            goto label_3206d4;
        }
    }
    ctx->pc = 0x3206CCu;
    // 0x3206cc: 0x3aa20002  xori        $v0, $s5, 0x2
    ctx->pc = 0x3206ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)2);
    // 0x3206d0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3206d0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3206d4:
    // 0x3206d4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3206d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3206d8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3206D8u;
    SET_GPR_U32(ctx, 31, 0x3206E0u);
    ctx->pc = 0x3206DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3206D8u;
    // 0x3206dc: 0x2405008a  addiu       $a1, $zero, 0x8A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3206D8u, 0x3206E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3206E0u;
label_3206e0:
    // 0x3206e0: 0xc0c2740  jal         func_309D00
    ctx->pc = 0x3206E0u;
    SET_GPR_U32(ctx, 31, 0x3206E8u);
    ctx->pc = 0x3206E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3206E0u;
    // 0x3206e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309D00u, 0x3206E0u, 0x3206E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3206E8u;
label_3206e8:
    // 0x3206e8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3206e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3206ec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3206ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3206f0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3206F0u;
    SET_GPR_U32(ctx, 31, 0x3206F8u);
    ctx->pc = 0x3206F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3206F0u;
    // 0x3206f4: 0x2405008b  addiu       $a1, $zero, 0x8B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3206F0u, 0x3206F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3206F8u;
label_3206f8:
    // 0x3206f8: 0x3a22000d  xori        $v0, $s1, 0xD
    ctx->pc = 0x3206f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)13);
    // 0x3206fc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3206fcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320700: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x320700u;
    {
        const bool branch_taken_0x320700 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x320700) {
            ctx->pc = 0x320710u;
            goto label_320710;
        }
    }
    ctx->pc = 0x320708u;
    // 0x320708: 0x3aa20002  xori        $v0, $s5, 0x2
    ctx->pc = 0x320708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)2);
    // 0x32070c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32070cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_320710:
    // 0x320710: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320714: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320714u;
    SET_GPR_U32(ctx, 31, 0x32071Cu);
    ctx->pc = 0x320718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320714u;
    // 0x320718: 0x2405008d  addiu       $a1, $zero, 0x8D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320714u, 0x32071Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32071Cu;
label_32071c:
    // 0x32071c: 0xc0c2740  jal         func_309D00
    ctx->pc = 0x32071Cu;
    SET_GPR_U32(ctx, 31, 0x320724u);
    ctx->pc = 0x320720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32071Cu;
    // 0x320720: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309D00u, 0x32071Cu, 0x320724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320724u;
label_320724:
    // 0x320724: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x320724u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320728: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32072c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32072Cu;
    SET_GPR_U32(ctx, 31, 0x320734u);
    ctx->pc = 0x320730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32072Cu;
    // 0x320730: 0x2405008e  addiu       $a1, $zero, 0x8E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 142));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32072Cu, 0x320734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320734u;
label_320734:
    // 0x320734: 0x3a22000d  xori        $v0, $s1, 0xD
    ctx->pc = 0x320734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)13);
    // 0x320738: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320738u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32073c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x32073Cu;
    {
        const bool branch_taken_0x32073c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32073c) {
            ctx->pc = 0x32074Cu;
            goto label_32074c;
        }
    }
    ctx->pc = 0x320744u;
    // 0x320744: 0x3aa20006  xori        $v0, $s5, 0x6
    ctx->pc = 0x320744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)6);
    // 0x320748: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320748u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_32074c:
    // 0x32074c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x32074cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320750: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320750u;
    SET_GPR_U32(ctx, 31, 0x320758u);
    ctx->pc = 0x320754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320750u;
    // 0x320754: 0x24050090  addiu       $a1, $zero, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320750u, 0x320758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320758u;
label_320758:
    // 0x320758: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32075c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32075Cu;
    SET_GPR_U32(ctx, 31, 0x320764u);
    ctx->pc = 0x320760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32075Cu;
    // 0x320760: 0x24050089  addiu       $a1, $zero, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32075Cu, 0x320764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320764u;
label_320764:
    // 0x320764: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x320764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x320768: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32076c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32076Cu;
    SET_GPR_U32(ctx, 31, 0x320774u);
    ctx->pc = 0x320770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32076Cu;
    // 0x320770: 0x2405008a  addiu       $a1, $zero, 0x8A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32076Cu, 0x320774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320774u;
label_320774:
    // 0x320774: 0x7ba300c0  lq          $v1, 0xC0($sp)
    ctx->pc = 0x320774u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x320778: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32077c: 0x2405008d  addiu       $a1, $zero, 0x8D
    ctx->pc = 0x32077cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
    // 0x320780: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x320780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x320784: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x320784u;
    SET_GPR_U32(ctx, 31, 0x32078Cu);
    ctx->pc = 0x320788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320784u;
    // 0x320788: 0x7fa200b0  sq          $v0, 0xB0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x320784u, 0x32078Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32078Cu;
label_32078c:
    // 0x32078c: 0x7ba300b0  lq          $v1, 0xB0($sp)
    ctx->pc = 0x32078cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x320790: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320794: 0x24050090  addiu       $a1, $zero, 0x90
    ctx->pc = 0x320794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x320798: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x320798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x32079c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32079Cu;
    SET_GPR_U32(ctx, 31, 0x3207A4u);
    ctx->pc = 0x3207A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32079Cu;
    // 0x3207a0: 0x7fa200a0  sq          $v0, 0xA0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32079Cu, 0x3207A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3207A4u;
label_3207a4:
    // 0x3207a4: 0x7ba300a0  lq          $v1, 0xA0($sp)
    ctx->pc = 0x3207a4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3207a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3207a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3207ac: 0x24050088  addiu       $a1, $zero, 0x88
    ctx->pc = 0x3207acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    // 0x3207b0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3207B0u;
    SET_GPR_U32(ctx, 31, 0x3207B8u);
    ctx->pc = 0x3207B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3207B0u;
    // 0x3207b4: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3207B0u, 0x3207B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3207B8u;
label_3207b8:
    // 0x3207b8: 0x3a22000d  xori        $v0, $s1, 0xD
    ctx->pc = 0x3207b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)13);
    // 0x3207bc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3207bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3207c0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3207c0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3207c4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3207C4u;
    SET_GPR_U32(ctx, 31, 0x3207CCu);
    ctx->pc = 0x3207C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3207C4u;
    // 0x3207c8: 0x24050023  addiu       $a1, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3207C4u, 0x3207CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3207CCu;
label_3207cc:
    // 0x3207cc: 0x3a420006  xori        $v0, $s2, 0x6
    ctx->pc = 0x3207ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)6);
    // 0x3207d0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3207d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3207d4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3207d4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3207d8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3207D8u;
    SET_GPR_U32(ctx, 31, 0x3207E0u);
    ctx->pc = 0x3207DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3207D8u;
    // 0x3207dc: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3207D8u, 0x3207E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3207E0u;
label_3207e0:
    // 0x3207e0: 0x8fa60100  lw          $a2, 0x100($sp)
    ctx->pc = 0x3207e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3207e4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3207e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3207e8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3207E8u;
    SET_GPR_U32(ctx, 31, 0x3207F0u);
    ctx->pc = 0x3207ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3207E8u;
    // 0x3207ec: 0x24050025  addiu       $a1, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3207E8u, 0x3207F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3207F0u;
label_3207f0:
    // 0x3207f0: 0x8e62002c  lw          $v0, 0x2C($s3)
    ctx->pc = 0x3207f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x3207f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3207f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3207f8: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x3207f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x3207fc: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x3207fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x320800: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320800u;
    SET_GPR_U32(ctx, 31, 0x320808u);
    ctx->pc = 0x320804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320800u;
    // 0x320804: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320800u, 0x320808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320808u;
label_320808:
    // 0x320808: 0x3a420007  xori        $v0, $s2, 0x7
    ctx->pc = 0x320808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)7);
    // 0x32080c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32080cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320810: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x320810u;
    {
        const bool branch_taken_0x320810 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x320810) {
            ctx->pc = 0x320820u;
            goto label_320820;
        }
    }
    ctx->pc = 0x320818u;
    // 0x320818: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x320818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x32081c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x32081cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_320820:
    // 0x320820: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320824: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320824u;
    SET_GPR_U32(ctx, 31, 0x32082Cu);
    ctx->pc = 0x320828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320824u;
    // 0x320828: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320824u, 0x32082Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32082Cu;
label_32082c:
    // 0x32082c: 0x8fa6011c  lw          $a2, 0x11C($sp)
    ctx->pc = 0x32082cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x320830: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320834: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320834u;
    SET_GPR_U32(ctx, 31, 0x32083Cu);
    ctx->pc = 0x320838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320834u;
    // 0x320838: 0x24050029  addiu       $a1, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320834u, 0x32083Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32083Cu;
label_32083c:
    // 0x32083c: 0x33de00ff  andi        $fp, $fp, 0xFF
    ctx->pc = 0x32083cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x320840: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320844: 0x3c03026  xor         $a2, $fp, $zero
    ctx->pc = 0x320844u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 30) ^ GPR_U64(ctx, 0));
    // 0x320848: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x320848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x32084c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32084Cu;
    SET_GPR_U32(ctx, 31, 0x320854u);
    ctx->pc = 0x320850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32084Cu;
    // 0x320850: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32084Cu, 0x320854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320854u;
label_320854:
    // 0x320854: 0x3bc20001  xori        $v0, $fp, 0x1
    ctx->pc = 0x320854u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) ^ (uint64_t)(uint16_t)1);
    // 0x320858: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32085c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32085cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320860: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320860u;
    SET_GPR_U32(ctx, 31, 0x320868u);
    ctx->pc = 0x320864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320860u;
    // 0x320864: 0x2405002b  addiu       $a1, $zero, 0x2B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320860u, 0x320868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320868u;
label_320868:
    // 0x320868: 0x7ba300e0  lq          $v1, 0xE0($sp)
    ctx->pc = 0x320868u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x32086c: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x32086cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x320870: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x320870u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x320874: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x320874u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320878: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x320878u;
    {
        const bool branch_taken_0x320878 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x320878) {
            ctx->pc = 0x32088Cu;
            goto label_32088c;
        }
    }
    ctx->pc = 0x320880u;
    // 0x320880: 0x70601628  paddub      $v0, $v1, $zero
    ctx->pc = 0x320880u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x320884: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x320884u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x320888: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x320888u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_32088c:
    // 0x32088c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x32088cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320890: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320890u;
    SET_GPR_U32(ctx, 31, 0x320898u);
    ctx->pc = 0x320894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320890u;
    // 0x320894: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320890u, 0x320898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320898u;
label_320898:
    // 0x320898: 0xc0c5cd0  jal         func_317340
    ctx->pc = 0x320898u;
    SET_GPR_U32(ctx, 31, 0x3208A0u);
    ctx->pc = 0x32089Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320898u;
    // 0x32089c: 0x8fa40120  lw          $a0, 0x120($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317340u, 0x320898u, 0x3208A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3208A0u;
label_3208a0:
    // 0x3208a0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3208a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3208a4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3208a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3208a8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3208A8u;
    SET_GPR_U32(ctx, 31, 0x3208B0u);
    ctx->pc = 0x3208ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3208A8u;
    // 0x3208ac: 0x2405002d  addiu       $a1, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3208A8u, 0x3208B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3208B0u;
label_3208b0:
    // 0x3208b0: 0x2a22000e  slti        $v0, $s1, 0xE
    ctx->pc = 0x3208b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x3208b4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3208b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3208b8: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x3208b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3208bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3208BCu;
    SET_GPR_U32(ctx, 31, 0x3208C4u);
    ctx->pc = 0x3208C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3208BCu;
    // 0x3208c0: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3208BCu, 0x3208C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3208C4u;
label_3208c4:
    // 0x3208c4: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x3208c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3208c8: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x3208c8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3208cc: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3208CCu;
    {
        const bool branch_taken_0x3208cc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3208cc) {
            ctx->pc = 0x3208DCu;
            goto label_3208dc;
        }
    }
    ctx->pc = 0x3208D4u;
    // 0x3208d4: 0x3a420006  xori        $v0, $s2, 0x6
    ctx->pc = 0x3208d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)6);
    // 0x3208d8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3208d8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3208dc:
    // 0x3208dc: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x3208DCu;
    {
        const bool branch_taken_0x3208dc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3208dc) {
            ctx->pc = 0x3208F4u;
            goto label_3208f4;
        }
    }
    ctx->pc = 0x3208E4u;
    // 0x3208e4: 0xc0c2764  jal         func_309D90
    ctx->pc = 0x3208E4u;
    SET_GPR_U32(ctx, 31, 0x3208ECu);
    ctx->pc = 0x3208E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3208E4u;
    // 0x3208e8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309D90u, 0x3208E4u, 0x3208ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3208ECu;
label_3208ec:
    // 0x3208ec: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3208ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3208f0: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x3208f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_3208f4:
    // 0x3208f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3208f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3208f8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3208F8u;
    SET_GPR_U32(ctx, 31, 0x320900u);
    ctx->pc = 0x3208FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3208F8u;
    // 0x3208fc: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3208F8u, 0x320900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320900u;
label_320900:
    // 0x320900: 0x8fa6011c  lw          $a2, 0x11C($sp)
    ctx->pc = 0x320900u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x320904: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320908: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320908u;
    SET_GPR_U32(ctx, 31, 0x320910u);
    ctx->pc = 0x32090Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320908u;
    // 0x32090c: 0x24050031  addiu       $a1, $zero, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320908u, 0x320910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320910u;
label_320910:
    // 0x320910: 0x3c03026  xor         $a2, $fp, $zero
    ctx->pc = 0x320910u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 30) ^ GPR_U64(ctx, 0));
    // 0x320914: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320918: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x320918u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32091c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32091Cu;
    SET_GPR_U32(ctx, 31, 0x320924u);
    ctx->pc = 0x320920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32091Cu;
    // 0x320920: 0x24050032  addiu       $a1, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32091Cu, 0x320924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320924u;
label_320924:
    // 0x320924: 0x3bc20001  xori        $v0, $fp, 0x1
    ctx->pc = 0x320924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) ^ (uint64_t)(uint16_t)1);
    // 0x320928: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32092c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32092cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320930: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320930u;
    SET_GPR_U32(ctx, 31, 0x320938u);
    ctx->pc = 0x320934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320930u;
    // 0x320934: 0x24050033  addiu       $a1, $zero, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320930u, 0x320938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320938u;
label_320938:
    // 0x320938: 0x3a420006  xori        $v0, $s2, 0x6
    ctx->pc = 0x320938u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)6);
    // 0x32093c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32093cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320940: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x320940u;
    {
        const bool branch_taken_0x320940 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x320940) {
            ctx->pc = 0x320954u;
            goto label_320954;
        }
    }
    ctx->pc = 0x320948u;
    // 0x320948: 0x8e62002c  lw          $v0, 0x2C($s3)
    ctx->pc = 0x320948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x32094c: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x32094cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x320950: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320950u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_320954:
    // 0x320954: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320958: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320958u;
    SET_GPR_U32(ctx, 31, 0x320960u);
    ctx->pc = 0x32095Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320958u;
    // 0x32095c: 0x24050034  addiu       $a1, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320958u, 0x320960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320960u;
label_320960:
    // 0x320960: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x320960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x320964: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x320964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x320968: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x320968u;
    {
        const bool branch_taken_0x320968 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x32096Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320968u;
        // 0x32096c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x320968) {
            ctx->pc = 0x320980u;
            goto label_320980;
        }
    }
    ctx->pc = 0x320970u;
    // 0x320970: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x320970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x320974: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x320974u;
    {
        const bool branch_taken_0x320974 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x320974) {
            ctx->pc = 0x320980u;
            goto label_320980;
        }
    }
    ctx->pc = 0x32097Cu;
    // 0x32097c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32097cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_320980:
    // 0x320980: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320984: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320984u;
    SET_GPR_U32(ctx, 31, 0x32098Cu);
    ctx->pc = 0x320988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320984u;
    // 0x320988: 0x24050035  addiu       $a1, $zero, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320984u, 0x32098Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32098Cu;
label_32098c:
    // 0x32098c: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x32098cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x320990: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320994: 0x24050036  addiu       $a1, $zero, 0x36
    ctx->pc = 0x320994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x320998: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x320998u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32099c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32099Cu;
    SET_GPR_U32(ctx, 31, 0x3209A4u);
    ctx->pc = 0x3209A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32099Cu;
    // 0x3209a0: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32099Cu, 0x3209A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3209A4u;
label_3209a4:
    // 0x3209a4: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x3209a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x3209a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3209a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3209ac: 0x24050037  addiu       $a1, $zero, 0x37
    ctx->pc = 0x3209acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x3209b0: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x3209b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x3209b4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3209B4u;
    SET_GPR_U32(ctx, 31, 0x3209BCu);
    ctx->pc = 0x3209B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3209B4u;
    // 0x3209b8: 0x2302b  sltu        $a2, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3209B4u, 0x3209BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3209BCu;
label_3209bc:
    // 0x3209bc: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x3209bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x3209c0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3209c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3209c4: 0x24050039  addiu       $a1, $zero, 0x39
    ctx->pc = 0x3209c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x3209c8: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x3209c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x3209cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3209CCu;
    SET_GPR_U32(ctx, 31, 0x3209D4u);
    ctx->pc = 0x3209D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3209CCu;
    // 0x3209d0: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3209CCu, 0x3209D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3209D4u;
label_3209d4:
    // 0x3209d4: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x3209d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x3209d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3209d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3209dc: 0x2405003a  addiu       $a1, $zero, 0x3A
    ctx->pc = 0x3209dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x3209e0: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x3209e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x3209e4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3209E4u;
    SET_GPR_U32(ctx, 31, 0x3209ECu);
    ctx->pc = 0x3209E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3209E4u;
    // 0x3209e8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3209E4u, 0x3209ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3209ECu;
label_3209ec:
    // 0x3209ec: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x3209ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x3209f0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3209f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3209f4: 0x2405003b  addiu       $a1, $zero, 0x3B
    ctx->pc = 0x3209f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x3209f8: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x3209f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x3209fc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3209FCu;
    SET_GPR_U32(ctx, 31, 0x320A04u);
    ctx->pc = 0x320A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3209FCu;
    // 0x320a00: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3209FCu, 0x320A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320A04u;
label_320a04:
    // 0x320a04: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x320a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x320a08: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320a0c: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x320a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x320a10: 0x38420008  xori        $v0, $v0, 0x8
    ctx->pc = 0x320a10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)8);
    // 0x320a14: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320A14u;
    SET_GPR_U32(ctx, 31, 0x320A1Cu);
    ctx->pc = 0x320A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320A14u;
    // 0x320a18: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320A14u, 0x320A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320A1Cu;
label_320a1c:
    // 0x320a1c: 0x3a420007  xori        $v0, $s2, 0x7
    ctx->pc = 0x320a1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)7);
    // 0x320a20: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320a20u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320a24: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x320A24u;
    {
        const bool branch_taken_0x320a24 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x320a24) {
            ctx->pc = 0x320A34u;
            goto label_320a34;
        }
    }
    ctx->pc = 0x320A2Cu;
    // 0x320a2c: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x320a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x320a30: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x320a30u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_320a34:
    // 0x320a34: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320a38: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320A38u;
    SET_GPR_U32(ctx, 31, 0x320A40u);
    ctx->pc = 0x320A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320A38u;
    // 0x320a3c: 0x2405003d  addiu       $a1, $zero, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320A38u, 0x320A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320A40u;
label_320a40:
    // 0x320a40: 0x3aa20002  xori        $v0, $s5, 0x2
    ctx->pc = 0x320a40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)2);
    // 0x320a44: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320a48: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320a48u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320a4c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320A4Cu;
    SET_GPR_U32(ctx, 31, 0x320A54u);
    ctx->pc = 0x320A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320A4Cu;
    // 0x320a50: 0x2405003e  addiu       $a1, $zero, 0x3E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320A4Cu, 0x320A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320A54u;
label_320a54:
    // 0x320a54: 0xc0c2730  jal         func_309CC0
    ctx->pc = 0x320A54u;
    SET_GPR_U32(ctx, 31, 0x320A5Cu);
    ctx->pc = 0x320A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320A54u;
    // 0x320a58: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309CC0u, 0x320A54u, 0x320A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320A5Cu;
label_320a5c:
    // 0x320a5c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x320a5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320a60: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320a64: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320A64u;
    SET_GPR_U32(ctx, 31, 0x320A6Cu);
    ctx->pc = 0x320A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320A64u;
    // 0x320a68: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320A64u, 0x320A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320A6Cu;
label_320a6c:
    // 0x320a6c: 0xc0c2764  jal         func_309D90
    ctx->pc = 0x320A6Cu;
    SET_GPR_U32(ctx, 31, 0x320A74u);
    ctx->pc = 0x320A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320A6Cu;
    // 0x320a70: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309D90u, 0x320A6Cu, 0x320A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320A74u;
label_320a74:
    // 0x320a74: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x320a74u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x320a78: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x320A78u;
    {
        const bool branch_taken_0x320a78 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x320a78) {
            ctx->pc = 0x320A88u;
            goto label_320a88;
        }
    }
    ctx->pc = 0x320A80u;
    // 0x320a80: 0x3a020033  xori        $v0, $s0, 0x33
    ctx->pc = 0x320a80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)51);
    // 0x320a84: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320a84u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_320a88:
    // 0x320a88: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320a8c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320A8Cu;
    SET_GPR_U32(ctx, 31, 0x320A94u);
    ctx->pc = 0x320A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320A8Cu;
    // 0x320a90: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320A8Cu, 0x320A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320A94u;
label_320a94:
    // 0x320a94: 0x3a02000a  xori        $v0, $s0, 0xA
    ctx->pc = 0x320a94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)10);
    // 0x320a98: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320a98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320a9c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320a9cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320aa0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320AA0u;
    SET_GPR_U32(ctx, 31, 0x320AA8u);
    ctx->pc = 0x320AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320AA0u;
    // 0x320aa4: 0x24050041  addiu       $a1, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320AA0u, 0x320AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320AA8u;
label_320aa8:
    // 0x320aa8: 0x3a020007  xori        $v0, $s0, 0x7
    ctx->pc = 0x320aa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)7);
    // 0x320aac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320ab0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320ab0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320ab4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320AB4u;
    SET_GPR_U32(ctx, 31, 0x320ABCu);
    ctx->pc = 0x320AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320AB4u;
    // 0x320ab8: 0x24050042  addiu       $a1, $zero, 0x42 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320AB4u, 0x320ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320ABCu;
label_320abc:
    // 0x320abc: 0x3aa20003  xori        $v0, $s5, 0x3
    ctx->pc = 0x320abcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)3);
    // 0x320ac0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320ac4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320ac4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320ac8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320AC8u;
    SET_GPR_U32(ctx, 31, 0x320AD0u);
    ctx->pc = 0x320ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320AC8u;
    // 0x320acc: 0x24050043  addiu       $a1, $zero, 0x43 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320AC8u, 0x320AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320AD0u;
label_320ad0:
    // 0x320ad0: 0x3aa20004  xori        $v0, $s5, 0x4
    ctx->pc = 0x320ad0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)4);
    // 0x320ad4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320ad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320ad8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320ad8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320adc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320ADCu;
    SET_GPR_U32(ctx, 31, 0x320AE4u);
    ctx->pc = 0x320AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320ADCu;
    // 0x320ae0: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320ADCu, 0x320AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320AE4u;
label_320ae4:
    // 0x320ae4: 0xc0c26f0  jal         func_309BC0
    ctx->pc = 0x320AE4u;
    SET_GPR_U32(ctx, 31, 0x320AECu);
    ctx->pc = 0x320AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320AE4u;
    // 0x320ae8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC0u, 0x320AE4u, 0x320AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320AECu;
label_320aec:
    // 0x320aec: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x320aecu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x320af0: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x320AF0u;
    {
        const bool branch_taken_0x320af0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x320af0) {
            ctx->pc = 0x320B00u;
            goto label_320b00;
        }
    }
    ctx->pc = 0x320AF8u;
    // 0x320af8: 0x2a22000e  slti        $v0, $s1, 0xE
    ctx->pc = 0x320af8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x320afc: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x320afcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_320b00:
    // 0x320b00: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x320B00u;
    {
        const bool branch_taken_0x320b00 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x320b00) {
            ctx->pc = 0x320B18u;
            goto label_320b18;
        }
    }
    ctx->pc = 0x320B08u;
    // 0x320b08: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x320b08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x320b0c: 0x90421911  lbu         $v0, 0x1911($v0)
    ctx->pc = 0x320b0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571911u));
    // 0x320b10: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x320b10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x320b14: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x320b14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_320b18:
    // 0x320b18: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320b18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320b1c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320B1Cu;
    SET_GPR_U32(ctx, 31, 0x320B24u);
    ctx->pc = 0x320B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320B1Cu;
    // 0x320b20: 0x24050045  addiu       $a1, $zero, 0x45 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320B1Cu, 0x320B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320B24u;
label_320b24:
    // 0x320b24: 0x8fa2013c  lw          $v0, 0x13C($sp)
    ctx->pc = 0x320b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x320b28: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x320b28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x320b2c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320b2cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320b30: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x320B30u;
    {
        const bool branch_taken_0x320b30 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x320b30) {
            ctx->pc = 0x320B40u;
            goto label_320b40;
        }
    }
    ctx->pc = 0x320B38u;
    // 0x320b38: 0x2ac2000e  slti        $v0, $s6, 0xE
    ctx->pc = 0x320b38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x320b3c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x320b3cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_320b40:
    // 0x320b40: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320b40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320b44: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320B44u;
    SET_GPR_U32(ctx, 31, 0x320B4Cu);
    ctx->pc = 0x320B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320B44u;
    // 0x320b48: 0x24050046  addiu       $a1, $zero, 0x46 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320B44u, 0x320B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320B4Cu;
label_320b4c:
    // 0x320b4c: 0x8fa2013c  lw          $v0, 0x13C($sp)
    ctx->pc = 0x320b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x320b50: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x320b50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x320b54: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320b54u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320b58: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x320B58u;
    {
        const bool branch_taken_0x320b58 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x320b58) {
            ctx->pc = 0x320B64u;
            goto label_320b64;
        }
    }
    ctx->pc = 0x320B60u;
    // 0x320b60: 0x2ac6000d  slti        $a2, $s6, 0xD
    ctx->pc = 0x320b60u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)13) ? 1 : 0);
label_320b64:
    // 0x320b64: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320b68: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320B68u;
    SET_GPR_U32(ctx, 31, 0x320B70u);
    ctx->pc = 0x320B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320B68u;
    // 0x320b6c: 0x24050047  addiu       $a1, $zero, 0x47 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320B68u, 0x320B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320B70u;
label_320b70:
    // 0x320b70: 0x8fa2013c  lw          $v0, 0x13C($sp)
    ctx->pc = 0x320b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x320b74: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x320b74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x320b78: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320b78u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320b7c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x320B7Cu;
    {
        const bool branch_taken_0x320b7c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x320b7c) {
            ctx->pc = 0x320B8Cu;
            goto label_320b8c;
        }
    }
    ctx->pc = 0x320B84u;
    // 0x320b84: 0x3ac2000d  xori        $v0, $s6, 0xD
    ctx->pc = 0x320b84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)13);
    // 0x320b88: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320b88u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_320b8c:
    // 0x320b8c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320b90: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320B90u;
    SET_GPR_U32(ctx, 31, 0x320B98u);
    ctx->pc = 0x320B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320B90u;
    // 0x320b94: 0x24050048  addiu       $a1, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320B90u, 0x320B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320B98u;
label_320b98:
    // 0x320b98: 0x8fa2013c  lw          $v0, 0x13C($sp)
    ctx->pc = 0x320b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x320b9c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x320b9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x320ba0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320ba0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320ba4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x320BA4u;
    {
        const bool branch_taken_0x320ba4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x320ba4) {
            ctx->pc = 0x320BB4u;
            goto label_320bb4;
        }
    }
    ctx->pc = 0x320BACu;
    // 0x320bac: 0x2ac2000e  slti        $v0, $s6, 0xE
    ctx->pc = 0x320bacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x320bb0: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x320bb0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_320bb4:
    // 0x320bb4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320bb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320bb8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320BB8u;
    SET_GPR_U32(ctx, 31, 0x320BC0u);
    ctx->pc = 0x320BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320BB8u;
    // 0x320bbc: 0x24050049  addiu       $a1, $zero, 0x49 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320BB8u, 0x320BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320BC0u;
label_320bc0:
    // 0x320bc0: 0x8fa2013c  lw          $v0, 0x13C($sp)
    ctx->pc = 0x320bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x320bc4: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x320bc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x320bc8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320bc8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320bcc: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x320BCCu;
    {
        const bool branch_taken_0x320bcc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x320bcc) {
            ctx->pc = 0x320BDCu;
            goto label_320bdc;
        }
    }
    ctx->pc = 0x320BD4u;
    // 0x320bd4: 0x2ac2000e  slti        $v0, $s6, 0xE
    ctx->pc = 0x320bd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x320bd8: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x320bd8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_320bdc:
    // 0x320bdc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320be0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320BE0u;
    SET_GPR_U32(ctx, 31, 0x320BE8u);
    ctx->pc = 0x320BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320BE0u;
    // 0x320be4: 0x2405004a  addiu       $a1, $zero, 0x4A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320BE0u, 0x320BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320BE8u;
label_320be8:
    // 0x320be8: 0x8fa2013c  lw          $v0, 0x13C($sp)
    ctx->pc = 0x320be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x320bec: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x320becu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x320bf0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320bf0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320bf4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x320BF4u;
    {
        const bool branch_taken_0x320bf4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x320bf4) {
            ctx->pc = 0x320C04u;
            goto label_320c04;
        }
    }
    ctx->pc = 0x320BFCu;
    // 0x320bfc: 0x3ac2000d  xori        $v0, $s6, 0xD
    ctx->pc = 0x320bfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)13);
    // 0x320c00: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320c00u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_320c04:
    // 0x320c04: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320c08: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320C08u;
    SET_GPR_U32(ctx, 31, 0x320C10u);
    ctx->pc = 0x320C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320C08u;
    // 0x320c0c: 0x2405004b  addiu       $a1, $zero, 0x4B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320C08u, 0x320C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320C10u;
label_320c10:
    // 0x320c10: 0x3a420006  xori        $v0, $s2, 0x6
    ctx->pc = 0x320c10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)6);
    // 0x320c14: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320c18: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320c18u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320c1c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320C1Cu;
    SET_GPR_U32(ctx, 31, 0x320C24u);
    ctx->pc = 0x320C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320C1Cu;
    // 0x320c20: 0x2405004d  addiu       $a1, $zero, 0x4D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320C1Cu, 0x320C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320C24u;
label_320c24:
    // 0x320c24: 0x8fa20120  lw          $v0, 0x120($sp)
    ctx->pc = 0x320c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x320c28: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320c2c: 0x2405004e  addiu       $a1, $zero, 0x4E
    ctx->pc = 0x320c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x320c30: 0x90420037  lbu         $v0, 0x37($v0)
    ctx->pc = 0x320c30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 55)));
    // 0x320c34: 0x3c23026  xor         $a2, $fp, $v0
    ctx->pc = 0x320c34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 30) ^ GPR_U64(ctx, 2));
    // 0x320c38: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320C38u;
    SET_GPR_U32(ctx, 31, 0x320C40u);
    ctx->pc = 0x320C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320C38u;
    // 0x320c3c: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320C38u, 0x320C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320C40u;
label_320c40:
    // 0x320c40: 0x7ba300e0  lq          $v1, 0xE0($sp)
    ctx->pc = 0x320c40u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x320c44: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320c44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320c48: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x320c48u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x320c4c: 0x2405004f  addiu       $a1, $zero, 0x4F
    ctx->pc = 0x320c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x320c50: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x320c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x320c54: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x320c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x320c58: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320C58u;
    SET_GPR_U32(ctx, 31, 0x320C60u);
    ctx->pc = 0x320C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320C58u;
    // 0x320c5c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320C58u, 0x320C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320C60u;
label_320c60:
    // 0x320c60: 0x3a220010  xori        $v0, $s1, 0x10
    ctx->pc = 0x320c60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)16);
    // 0x320c64: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320c68: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320c68u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320c6c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320C6Cu;
    SET_GPR_U32(ctx, 31, 0x320C74u);
    ctx->pc = 0x320C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320C6Cu;
    // 0x320c70: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320C6Cu, 0x320C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320C74u;
label_320c74:
    // 0x320c74: 0x2a220012  slti        $v0, $s1, 0x12
    ctx->pc = 0x320c74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x320c78: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320c7c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x320c7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x320c80: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320C80u;
    SET_GPR_U32(ctx, 31, 0x320C88u);
    ctx->pc = 0x320C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320C80u;
    // 0x320c84: 0x24050051  addiu       $a1, $zero, 0x51 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320C80u, 0x320C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320C88u;
label_320c88:
    // 0x320c88: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x320C88u;
    SET_GPR_U32(ctx, 31, 0x320C90u);
    ctx->pc = 0x320C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320C88u;
    // 0x320c8c: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x320C88u, 0x320C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320C90u;
label_320c90:
    // 0x320c90: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x320c90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320c94: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320c98: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320C98u;
    SET_GPR_U32(ctx, 31, 0x320CA0u);
    ctx->pc = 0x320C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320C98u;
    // 0x320c9c: 0x24050052  addiu       $a1, $zero, 0x52 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320C98u, 0x320CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320CA0u;
label_320ca0:
    // 0x320ca0: 0x3a420012  xori        $v0, $s2, 0x12
    ctx->pc = 0x320ca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)18);
    // 0x320ca4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320ca8: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x320ca8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x320cac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320CACu;
    SET_GPR_U32(ctx, 31, 0x320CB4u);
    ctx->pc = 0x320CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320CACu;
    // 0x320cb0: 0x24050053  addiu       $a1, $zero, 0x53 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320CACu, 0x320CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320CB4u;
label_320cb4:
    // 0x320cb4: 0x3a420012  xori        $v0, $s2, 0x12
    ctx->pc = 0x320cb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)18);
    // 0x320cb8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320cb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320cbc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320cbcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320cc0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320CC0u;
    SET_GPR_U32(ctx, 31, 0x320CC8u);
    ctx->pc = 0x320CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320CC0u;
    // 0x320cc4: 0x24050054  addiu       $a1, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320CC0u, 0x320CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320CC8u;
label_320cc8:
    // 0x320cc8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x320cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320ccc: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x320cccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320cd0: 0xc0c7f70  jal         func_31FDC0
    ctx->pc = 0x320CD0u;
    SET_GPR_U32(ctx, 31, 0x320CD8u);
    ctx->pc = 0x320CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320CD0u;
    // 0x320cd4: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31FDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31FDC0u, 0x320CD0u, 0x320CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320CD8u;
label_320cd8:
    // 0x320cd8: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x320CD8u;
    {
        const bool branch_taken_0x320cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x320CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320CD8u;
        // 0x320cdc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x320cd8) {
            ctx->pc = 0x320D6Cu;
            goto label_320d6c;
        }
    }
    ctx->pc = 0x320CE0u;
label_320ce0:
    // 0x320ce0: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x320CE0u;
    SET_GPR_U32(ctx, 31, 0x320CE8u);
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x320CE0u, 0x320CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320CE8u;
label_320ce8:
    // 0x320ce8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x320ce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x320cec: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x320cecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x320cf0: 0x2841000b  slti        $at, $v0, 0xB
    ctx->pc = 0x320cf0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x320cf4: 0x1020fda7  beqz        $at, . + 4 + (-0x259 << 2)
    ctx->pc = 0x320CF4u;
    {
        const bool branch_taken_0x320cf4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x320cf4) {
            ctx->pc = 0x320394u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_320394;
        }
    }
    ctx->pc = 0x320CFCu;
    // 0x320cfc: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x320CFCu;
    SET_GPR_U32(ctx, 31, 0x320D04u);
    ctx->pc = 0x320D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320CFCu;
    // 0x320d00: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x320CFCu, 0x320D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320D04u;
label_320d04:
    // 0x320d04: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x320d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x320d08: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x320d08u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x320d0c: 0x2841000b  slti        $at, $v0, 0xB
    ctx->pc = 0x320d0cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x320d10: 0x1020fda0  beqz        $at, . + 4 + (-0x260 << 2)
    ctx->pc = 0x320D10u;
    {
        const bool branch_taken_0x320d10 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x320d10) {
            ctx->pc = 0x320394u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_320394;
        }
    }
    ctx->pc = 0x320D18u;
    // 0x320d18: 0xc0bc920  jal         func_2F2480
    ctx->pc = 0x320D18u;
    SET_GPR_U32(ctx, 31, 0x320D20u);
    ctx->pc = 0x2F2480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2480u, 0x320D18u, 0x320D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320D20u;
label_320d20:
    // 0x320d20: 0x1440fd9c  bnez        $v0, . + 4 + (-0x264 << 2)
    ctx->pc = 0x320D20u;
    {
        const bool branch_taken_0x320d20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x320d20) {
            ctx->pc = 0x320394u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_320394;
        }
    }
    ctx->pc = 0x320D28u;
    // 0x320d28: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x320D28u;
    SET_GPR_U32(ctx, 31, 0x320D30u);
    ctx->pc = 0x320D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320D28u;
    // 0x320d2c: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x320D28u, 0x320D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320D30u;
label_320d30:
    // 0x320d30: 0x1440fd98  bnez        $v0, . + 4 + (-0x268 << 2)
    ctx->pc = 0x320D30u;
    {
        const bool branch_taken_0x320d30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x320d30) {
            ctx->pc = 0x320394u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_320394;
        }
    }
    ctx->pc = 0x320D38u;
    // 0x320d38: 0x8f82a180  lw          $v0, -0x5E80($gp)
    ctx->pc = 0x320d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943104)));
    // 0x320d3c: 0x1440fd95  bnez        $v0, . + 4 + (-0x26B << 2)
    ctx->pc = 0x320D3Cu;
    {
        const bool branch_taken_0x320d3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x320d3c) {
            ctx->pc = 0x320394u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_320394;
        }
    }
    ctx->pc = 0x320D44u;
    // 0x320d44: 0x1000fd94  b           . + 4 + (-0x26C << 2)
    ctx->pc = 0x320D44u;
    {
        const bool branch_taken_0x320d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x320D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320D44u;
        // 0x320d48: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x320d44) {
            ctx->pc = 0x320398u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_320398;
        }
    }
    ctx->pc = 0x320D4Cu;
label_320d4c:
    // 0x320d4c: 0x1480fde0  bnez        $a0, . + 4 + (-0x220 << 2)
    ctx->pc = 0x320D4Cu;
    {
        const bool branch_taken_0x320d4c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x320d4c) {
            ctx->pc = 0x3204D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3204d0;
        }
    }
    ctx->pc = 0x320D54u;
    // 0x320d54: 0x1000fddb  b           . + 4 + (-0x225 << 2)
    ctx->pc = 0x320D54u;
    {
        const bool branch_taken_0x320d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x320D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320D54u;
        // 0x320d58: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x320d54) {
            ctx->pc = 0x3204C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3204c4;
        }
    }
    ctx->pc = 0x320D5Cu;
label_320d5c:
    // 0x320d5c: 0x1080fe46  beqz        $a0, . + 4 + (-0x1BA << 2)
    ctx->pc = 0x320D5Cu;
    {
        const bool branch_taken_0x320d5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x320d5c) {
            ctx->pc = 0x320678u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_320678;
        }
    }
    ctx->pc = 0x320D64u;
    // 0x320d64: 0x1000fe41  b           . + 4 + (-0x1BF << 2)
    ctx->pc = 0x320D64u;
    {
        const bool branch_taken_0x320d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x320D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320D64u;
        // 0x320d68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x320d64) {
            ctx->pc = 0x32066Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32066c;
        }
    }
    ctx->pc = 0x320D6Cu;
label_320d6c:
    // 0x320d6c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x320d6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x320d70: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x320d70u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x320d74: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x320d74u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x320d78: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x320d78u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x320d7c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x320d7cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x320d80: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x320d80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x320d84: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x320d84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x320d88: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x320d88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x320d8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x320d8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x320d90: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x320d90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x320d94: 0x3e00008  jr          $ra
    ctx->pc = 0x320D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x320D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320D94u;
        // 0x320d98: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x320D94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x320D9Cu;
    // 0x320d9c: 0x0  nop
    ctx->pc = 0x320d9cu;
    // NOP
    ctx->pc = 0x320da0u;
}
